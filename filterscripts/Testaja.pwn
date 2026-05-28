#define FILTERSCRIPT

#include <a_samp>

#include "./core/admin/executive.inc"
#include <streamer>
#define MAX_HOUSES         100
#define MAX_OBJECTS_PER_HOUSE 500

new gHouseObjects[MAX_HOUSES][MAX_OBJECTS_PER_HOUSE],
    gHouseObjectCount[MAX_HOUSES],
	bool:gHouseMapLoaded[MAX_HOUSES];

stock LoadHouseMap(houseid)
{
    if(houseid < 0 || houseid >= MAX_HOUSES) return;
    if(gHouseMapLoaded[houseid]) return;

    // Contoh mapping untuk houseid = 0
    if(houseid == 0)
    {
        gHouseObjects[houseid][0] = CreateObject(987, 1500.0, -1500.0, 14.0, 0.0, 0.0, 0.0);
        gHouseObjects[houseid][1] = CreateObject(987, 1505.0, -1500.0, 14.0, 0.0, 0.0, 90.0);
        gHouseObjectCount[houseid] = 2;
    }

    // houseid == 1
    else if(houseid == 1)
    {
        gHouseObjects[houseid][0] = CreateObject(1337, 1000.0, -1000.0, 15.0, 0.0, 0.0, 0.0);
        gHouseObjectCount[houseid] = 1;
    }

    gHouseMapLoaded[houseid] = true;
}

stock UnloadHouseMap(houseid)
{
    if(houseid < 0 || houseid >= MAX_HOUSES) return;
    if(!gHouseMapLoaded[houseid]) return;

    for(new i = 0; i < gHouseObjectCount[houseid]; i++)
    {
        if(IsValidObject(gHouseObjects[houseid][i]))
        {
            DestroyObject(gHouseObjects[houseid][i]);
        }
    }

    gHouseObjectCount[houseid] = 0;
    gHouseMapLoaded[houseid] = false;
}