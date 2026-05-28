#define MAX_DYNAMIC_PICKUPS 1000

enum E_RYU_POINT
{
    bool:RyuValid,
    RyuModelID,
    Float:RyuPosX,
    Float:RyuPosY,
    Float:RyuPosZ,
    RyuDescription[128],
    RyuPickupID
}
new RyuPointData[MAX_DYNAMIC_PICKUPS][E_RYU_POINT];

forward RyuLoadPoints();
public RyuLoadPoints()
{
    for(new i = 0; i < MAX_DYNAMIC_PICKUPS; i++)
    {
        if(RyuPointData[i][RyuValid])
        {
            DestroyDynamicPickup(RyuPointData[i][RyuPickupID]);
            RyuPointData[i][RyuValid] = false;
        }
    }
    mysql_tquery(g_SQL, "SELECT * FROM `icon_point`", "RyuOnPointsLoaded");
    return 1;
}

forward RyuOnPointsLoaded();
public RyuOnPointsLoaded()
{
    new rows = cache_num_rows();
    for(new i = 0; i < rows; i++)
    {
        new pointid;
        cache_get_value_name_int(i, "id", pointid);
        cache_get_value_name_int(i, "modelid", RyuPointData[pointid][RyuModelID]);
        cache_get_value_name(i, "description", RyuPointData[pointid][RyuDescription], 128);
        cache_get_value_name_float(i, "pos_x", RyuPointData[pointid][RyuPosX]);
        cache_get_value_name_float(i, "pos_y", RyuPointData[pointid][RyuPosY]);
        cache_get_value_name_float(i, "pos_z", RyuPointData[pointid][RyuPosZ]);
        RyuPointData[pointid][RyuPickupID] = CreateDynamicPickup(RyuPointData[pointid][RyuModelID], 1, RyuPointData[pointid][RyuPosX], RyuPointData[pointid][RyuPosY], RyuPointData[pointid][RyuPosZ], -1, -1, -1, 100.0);
        RyuPointData[pointid][RyuValid] = true;
    }
    printf("Loaded %d pickup points from database.", rows);
    return 1;
}

forward RyuSavePoint(pointid);
public RyuSavePoint(pointid)
{
    new query[256];
    mysql_format(g_SQL, query, sizeof(query), "UPDATE `icon_point` SET `modelid`=%d, `description`='%e', `pos_x`=%f, `pos_y`=%f, `pos_z`=%f WHERE `id`=%d", RyuPointData[pointid][RyuModelID], RyuPointData[pointid][RyuDescription], RyuPointData[pointid][RyuPosX], RyuPointData[pointid][RyuPosY], RyuPointData[pointid][RyuPosZ], pointid);
    mysql_tquery(g_SQL, query);
    return 1;
}

forward RyuOnPointCreated(playerid);
public RyuOnPointCreated(playerid)
{
    new pointid = cache_insert_id();
    cache_get_value_name(0, "description", RyuPointData[pointid][RyuDescription], 128);
    cache_get_value_name_int(0, "modelid", RyuPointData[pointid][RyuModelID]);
    cache_get_value_name_float(0, "pos_x", RyuPointData[pointid][RyuPosX]);
    cache_get_value_name_float(0, "pos_y", RyuPointData[pointid][RyuPosY]);
    cache_get_value_name_float(0, "pos_z", RyuPointData[pointid][RyuPosZ]);
    printf("[DEBUG] pickup created: modelid=%d pos=%.2f,%.2f,%.2f",
    RyuPointData[pointid][RyuModelID],
    RyuPointData[pointid][RyuPosX],
    RyuPointData[pointid][RyuPosY],
    RyuPointData[pointid][RyuPosZ]);
    RyuPointData[pointid][RyuPickupID] = CreateDynamicPickup(RyuPointData[pointid][RyuModelID], 1, RyuPointData[pointid][RyuPosX], RyuPointData[pointid][RyuPosY], RyuPointData[pointid][RyuPosZ], -1, -1, -1, 100.0);
    RyuPointData[pointid][RyuValid] = true;
    SendClientMessage(playerid, 0x00FF00FF, "Pickup point created successfully.");
    return 1;
}