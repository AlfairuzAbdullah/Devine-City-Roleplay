CMD:createiconm(playerid, params[])
{
    new modelid, description[128], Float:x, Float:y, Float:z;
    if(sscanf(params, "ds[128]F(0)F(0)F(0)", modelid, description, x, y, z)) return SendClientMessage(playerid, 0xFF0000FF, "Usage: /createiconm <Model-ID> <Description> [X] [Y] [Z]");
    
    if(x == 0.0 && y == 0.0 && z == 0.0) GetPlayerPos(playerid, x, y, z);
    
    new query[256];
    mysql_format(g_SQL, query, sizeof(query), "INSERT INTO `icon_map` (`modelid`, `description`, `pos_x`, `pos_y`, `pos_z`) VALUES (%d, '%e', %f, %f, %f)", modelid, description, x, y, z);
    mysql_tquery(g_SQL, query, "RyuOnMapIconCreated", "i", playerid);
    return 1;
}

CMD:searchiconm(playerid, params[])
{
    new Float:px, Float:py, Float:pz, count = 0, string[512], dialog[1024];
    GetPlayerPos(playerid, px, py, pz);
    
    strcat(dialog, "ID\tDescription\n");
    for(new i = 0; i < MAX_DYNAMIC_MAPICONS; i++)
    {
        if(RyuMapIconData[i][RyuValid])
        {
            if(GetPlayerDistanceFromPoint(playerid, RyuMapIconData[i][RyuPosX], RyuMapIconData[i][RyuPosY], RyuMapIconData[i][RyuPosZ]) <= 100.0)
            {
                format(string, sizeof(string), "%d\t%s\n", i, RyuMapIconData[i][RyuDescription]);
                strcat(dialog, string);
                count++;
            }
        }
    }
    
    if(count == 0) SendClientMessage(playerid, 0xFF0000FF, "No map icons found nearby.");
    else ShowPlayerDialog(playerid, 0, DIALOG_STYLE_TABLIST_HEADERS, "Nearby Map Icons", dialog, "Close", "");
    return 1;
}

CMD:editiconm(playerid, params[])
{
    new iconid, type[16], value;
    if(sscanf(params, "ds[16]d", iconid, type, value)) return SendClientMessage(playerid, 0xFF0000FF, "Usage: /editiconm <ID> <Type> [Value]");
    
    if(!RyuMapIconData[iconid][RyuValid]) return SendClientMessage(playerid, 0xFF0000FF, "Invalid map icon ID.");
    
    if(!strcmp(type, "icon", true))
    {
        RyuMapIconData[iconid][RyuModelID] = value;
        Streamer_SetIntData(STREAMER_TYPE_MAP_ICON, RyuMapIconData[iconid][RyuMapIconID], E_STREAMER_MODEL_ID, value);
        RyuSaveMapIcon(iconid);
        SendClientMessage(playerid, 0x00FF00FF, "Map icon model updated.");
    }
    else if(!strcmp(type, "delete", true))
    {
        new query[128];
        mysql_format(g_SQL, query, sizeof(query), "DELETE FROM `icon_map` WHERE `id`=%d", iconid);
        mysql_tquery(g_SQL, query);
        DestroyDynamicMapIcon(RyuMapIconData[iconid][RyuMapIconID]);
        RyuMapIconData[iconid][RyuValid] = false;
        SendClientMessage(playerid, 0x00FF00FF, "Map icon deleted.");
    }
    else SendClientMessage(playerid, 0xFF0000FF, "Invalid edit type. Use 'icon' or 'delete'.");
    return 1;
}