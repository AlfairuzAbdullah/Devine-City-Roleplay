CMD:createiconp(playerid, params[])
{
    new modelid, description[128], Float:x, Float:y, Float:z;
    if(sscanf(params, "ds[128]F(0)F(0)F(0)", modelid, description, x, y, z)) return SendClientMessage(playerid, 0xFF0000FF, "Usage: /createiconp <Model-ID> <Description> [X] [Y] [Z]");
    
    if(x == 0.0 && y == 0.0 && z == 0.0) GetPlayerPos(playerid, x, y, z);
    
    new query[256];
    mysql_format(g_SQL, query, sizeof(query), "INSERT INTO `icon_point` (`modelid`, `description`, `pos_x`, `pos_y`, `pos_z`) VALUES (%d, '%e', %f, %f, %f)", modelid, description, x, y, z);
    mysql_tquery(g_SQL, query, "RyuOnPointCreated", "i", playerid);
    return 1;
}

CMD:searchiconp(playerid, params[])
{
    new Float:px, Float:py, Float:pz, count = 0, string[512], dialog[1024];
    GetPlayerPos(playerid, px, py, pz);
    
    strcat(dialog, "ID\tDescription\n");
    for(new i = 0; i < MAX_DYNAMIC_PICKUPS; i++)
    {
        if(RyuPointData[i][RyuValid])
        {
            if(GetPlayerDistanceFromPoint(playerid, RyuPointData[i][RyuPosX], RyuPointData[i][RyuPosY], RyuPointData[i][RyuPosZ]) <= 100.0)
            {
                format(string, sizeof(string), "%d\t%s\n", i, RyuPointData[i][RyuDescription]);
                strcat(dialog, string);
                count++;
            }
        }
    }
    
    if(count == 0) SendClientMessage(playerid, 0xFF0000FF, "No pickup points found nearby.");
    else ShowPlayerDialog(playerid, 0, DIALOG_STYLE_TABLIST_HEADERS, "Nearby Pickup Points", dialog, "Close", "");
    return 1;
}

CMD:editiconp(playerid, params[])
{
    new pointid, type[16], value;
    if(sscanf(params, "ds[16]d", pointid, type, value)) return SendClientMessage(playerid, 0xFF0000FF, "Usage: /editiconp <ID> <Type> [Value]");
    
    if(!RyuPointData[pointid][RyuValid]) return SendClientMessage(playerid, 0xFF0000FF, "Invalid pickup point ID.");
    
    if(!strcmp(type, "icon", true))
    {
        RyuPointData[pointid][RyuModelID] = value;
        DestroyDynamicPickup(RyuPointData[pointid][RyuPickupID]);
        RyuPointData[pointid][RyuPickupID] = CreateDynamicPickup(RyuPointData[pointid][RyuModelID], 1, RyuPointData[pointid][RyuPosX], RyuPointData[pointid][RyuPosY], RyuPointData[pointid][RyuPosZ], -1, -1, -1, 100.0);
        RyuSavePoint(pointid);
        SendClientMessage(playerid, 0x00FF00FF, "Pickup point model updated.");
    }
    else if(!strcmp(type, "delete", true))
    {
        new query[128];
        mysql_format(g_SQL, query, sizeof(query), "DELETE FROM `icon_point` WHERE `id`=%d", pointid);
        mysql_tquery(g_SQL, query);
        DestroyDynamicPickup(RyuPointData[pointid][RyuPickupID]);
        RyuPointData[pointid][RyuValid] = false;
        SendClientMessage(playerid, 0x00FF00FF, "Pickup point deleted.");
    }
    else SendClientMessage(playerid, 0xFF0000FF, "Invalid edit type. Use 'icon' or 'delete'.");
    return 1;
}