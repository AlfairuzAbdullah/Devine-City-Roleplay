#define MAX_DYNAMIC_MAPICONS 1000

enum E_RYU_MAPICON
{
    bool:RyuValid,
    RyuModelID,
    Float:RyuPosX,
    Float:RyuPosY,
    Float:RyuPosZ,
    RyuDescription[128],
    RyuMapIconID
}
new RyuMapIconData[MAX_DYNAMIC_MAPICONS][E_RYU_MAPICON];

forward RyuLoadMapIcons();
public RyuLoadMapIcons()
{
    for(new i = 0; i < MAX_DYNAMIC_MAPICONS; i++)
    {
        if(RyuMapIconData[i][RyuValid])
        {
            DestroyDynamicMapIcon(RyuMapIconData[i][RyuMapIconID]);
            RyuMapIconData[i][RyuValid] = false;
        }
    }
    mysql_tquery(g_SQL, "SELECT * FROM `icon_map`", "RyuOnMapIconsLoaded");
    return 1;
}

forward RyuOnMapIconsLoaded();
public RyuOnMapIconsLoaded()
{
    new rows = cache_num_rows();
    for(new i = 0; i < rows; i++)
    {
        new iconid;
        cache_get_value_name_int(i, "id", iconid);
        cache_get_value_name_int(i, "modelid", RyuMapIconData[iconid][RyuModelID]);
        cache_get_value_name(i, "description", RyuMapIconData[iconid][RyuDescription], 128);
        cache_get_value_name_float(i, "pos_x", RyuMapIconData[iconid][RyuPosX]);
        cache_get_value_name_float(i, "pos_y", RyuMapIconData[iconid][RyuPosY]);
        cache_get_value_name_float(i, "pos_z", RyuMapIconData[iconid][RyuPosZ]);
        RyuMapIconData[iconid][RyuMapIconID] = CreateDynamicMapIcon(RyuMapIconData[iconid][RyuPosX], RyuMapIconData[iconid][RyuPosY], RyuMapIconData[iconid][RyuPosZ], RyuMapIconData[iconid][RyuModelID], 0, -1, -1, -1, 100.0);
        RyuMapIconData[iconid][RyuValid] = true;
    }
    printf("Loaded %d map icons from database.", rows);
    return 1;
}

forward RyuSaveMapIcon(iconid);
public RyuSaveMapIcon(iconid)
{
    new query[256];
    mysql_format(g_SQL, query, sizeof(query), "UPDATE `icon_map` SET `modelid`=%d, `description`='%e', `pos_x`=%f, `pos_y`=%f, `pos_z`=%f WHERE `id`=%d", RyuMapIconData[iconid][RyuModelID], RyuMapIconData[iconid][RyuDescription], RyuMapIconData[iconid][RyuPosX], RyuMapIconData[iconid][RyuPosY], RyuMapIconData[iconid][RyuPosZ], iconid);
    mysql_tquery(g_SQL, query);
    return 1;
}

forward RyuOnMapIconCreated(playerid);
public RyuOnMapIconCreated(playerid)
{
    new iconid = cache_insert_id();
    cache_get_value_name(0, "description", RyuMapIconData[iconid][RyuDescription], 128);
    cache_get_value_name_int(0, "modelid", RyuMapIconData[iconid][RyuModelID]);
    cache_get_value_name_float(0, "pos_x", RyuMapIconData[iconid][RyuPosX]);
    cache_get_value_name_float(0, "pos_y", RyuMapIconData[iconid][RyuPosY]);
    cache_get_value_name_float(0, "pos_z", RyuMapIconData[iconid][RyuPosZ]);
    RyuMapIconData[iconid][RyuMapIconID] = CreateDynamicMapIcon(RyuMapIconData[iconid][RyuPosX], RyuMapIconData[iconid][RyuPosY], RyuMapIconData[iconid][RyuPosZ], RyuMapIconData[iconid][RyuModelID], 0, -1, -1, -1, 100.0);
    RyuMapIconData[iconid][RyuValid] = true;
    SendClientMessage(playerid, 0x00FF00FF, "Map icon created successfully.");
    return 1;
}

