#include <YSI_Coding\y_hooks>

new SweeperVeh[3],
    SweeperRute[MAX_PLAYERS],
    SweeperCPPath[MAX_PLAYERS],
    STREAMER_TAG_CP: SweeperCP[MAX_PLAYERS];

#define sweeperrute1cp1 915.1367,-1660.5232,13.3828
#define sweeperrute1cp2 914.6127,-1767.2347,13.3828
#define sweeperrute1cp3 875.6605,-1768.4546,13.3828
#define sweeperrute1cp4 813.2009,-1765.7352,13.3984
#define sweeperrute1cp5 812.7920,-1726.8591,13.3828
#define sweeperrute1cp6 812.5391,-1681.9823,13.3828
#define sweeperrute1cp7 815.2630,-1647.0208,13.3906
#define sweeperrute1cp8 849.2361,-1605.1511,13.3828
#define sweeperrute1cp9 893.1639,-1574.8759,13.3828
#define sweeperrute1cp10 915.1454,-1583.5590,13.3828
#define sweeperrute1cp11 915.2697,-1628.2693,13.3828
#define sweeperrute1cp12 899.6714,-1672.2596,14.4135
#define sweeperfinish 868.4585,-1664.2867,14.4135

#define sweeperrute2cp1 919.5290,-1654.9257,13.3828
#define sweeperrute2cp2 922.8443,-1574.2493,13.3828
#define sweeperrute2cp3 979.3891,-1574.5774,13.3828
#define sweeperrute2cp4 1034.9772,-1577.8688,13.3828
#define sweeperrute2cp5 1035.0479,-1673.0122,13.3828
#define sweeperrute2cp6 1035.2606,-1736.2916,13.3811
#define sweeperrute2cp7 1022.5454,-1794.7373,13.7395
#define sweeperrute2cp8 943.0657,-1774.2345,13.7910
#define sweeperrute2cp9 919.7783,-1752.6371,13.3790
#define sweeperrute2cp10 896.3765,-1672.7354,14.4135
#define sweeperrute2cp11 868.7416,-1666.0902,14.4135

hook OnGameModeInit()
{
    SweeperVeh[0] = AddStaticVehicleEx(574,870.7034,-1654.7404,14.4135,180.1213,1,0,60000,false);
	SweeperVeh[1] = AddStaticVehicleEx(574,870.7034 + 3.500,-1654.7404, 14.4135,180.1213,1,0,60000,false);
	SweeperVeh[2] = AddStaticVehicleEx(574,870.7034 + 6.500,-1654.7404, 14.4135,180.1213,1,0,60000,false);

    static string[144];
    for(new x; x < sizeof(SweeperVeh);x++)
    {
        format(string, sizeof(string), "{E75480}SWP-%d", x+1);
        SetVehicleNumberPlate(SweeperVeh[x], string);
        SetTimerEx("RespawnPV", 1000, false, "d", SweeperVeh[x]);
        SetVehicleSpeedCap(SweeperVeh[x], 48.0);
    }
    CreateDynamicPickup(1239, 23, 861.5510,-1679.2094,14.3935, 0, 0, -1, 30.00, -1, 0);
    CreateDynamic3DTextLabel("[ Sweeper Sidejob Point ]", 0xFFFF00AA, 861.5510,-1679.2094,14.3935+0.5, 10.00, INVALID_PLAYER_ID, INVALID_VEHICLE_ID, 1, 0, 0, -1, 10.00, -1, 0);
    return 1;
}

hook OnPlayerEnterDynamicCP(playerid, STREAMER_TAG_CP:checkpointid)
{
    if(AccountData[playerid][pSideJob] == SIDEJOB_SWEEPER)
    {
        if(SweeperRute[playerid] == 0)
        {
            switch(SweeperCPPath[playerid])
            {
                case 1:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 2;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp1, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 2:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 3;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp2, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 3:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 4;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp3, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 4:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 5;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp4, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 5:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 6;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp5, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 6:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 7;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp6, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 7:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 8;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp7, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 8:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 9;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp8, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 9:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 10;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp9, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 10:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 11;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp10, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 11:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 12;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp11, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 12:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 13;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp12, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 13:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 14;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperfinish, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 14:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    AccountData[playerid][pSideJob] = SIDEJOB_NONE;
                    SweeperCPPath[playerid] = 0;
                    SweeperRute[playerid] = -1;
                    AccountData[playerid][pSweeperSidejobDelay] = 1800;

                    SetTimerEx("RespawnPV", 1000, false, "d", SavingVehID[playerid]);

                    GivePlayerMoneyEx(playerid, 525);

                    ShowItemBox(playerid, "Cash", "Received $525x", 1212, 1);

                    PlayerPlaySound(playerid, 183, 0.0, 0.0, 0.0);
                    GameTextForPlayer(playerid, "mission passed!~n~~w~$525", 8900, 0);
                    SetTimerEx("StopMissPassed", 8000, false, "i", playerid);
                }
            }
        }
        else if(SweeperRute[playerid] == 1)
        {
            switch(SweeperCPPath[playerid])
            {
                case 1:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 2;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp1, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 2:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 3;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp2, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 3:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 4;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp3, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 4:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 5;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp4, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 5:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 6;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp5, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 6:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 7;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp6, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 7:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 8;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp7, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 8:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 9;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp8, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 9:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 10;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp9, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 10:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 11;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp10, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 11:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 12;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp11, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 12:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    SweeperCPPath[playerid] = 13;
                    PlayerPlaySound(playerid, SOUND_CHECKPOINT, 0.0, 0.0, 0.0);
                    SweeperCP[playerid] = CreateDynamicCP(sweeperfinish, 3.5, 0, 0, playerid, 10000.00, -1, 0);
                }
                case 13:
                {
                    if(DestroyDynamicCP(SweeperCP[playerid]))
                        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;

                    AccountData[playerid][pSideJob] = SIDEJOB_NONE;
                    SweeperCPPath[playerid] = 0;
                    SweeperRute[playerid] = -1;
                    AccountData[playerid][pSweeperSidejobDelay] = 1800;

                    SetTimerEx("RespawnPV", 1000, false, "d", SavingVehID[playerid]);

                    GivePlayerMoneyEx(playerid, 525);

                    ShowItemBox(playerid, "Cash", "Received $525x", 1212, 1);

                    PlayerPlaySound(playerid, 183, 0.0, 0.0, 0.0);
                    GameTextForPlayer(playerid, "mission passed!~n~~w~$525", 8900, 0);
                    SetTimerEx("StopMissPassed", 8000, false, "i", playerid);
                }
            }
        }
    }
    return 1;
}

IsASweeperSidejobVeh(carid)
{
	for(new v; v < sizeof(SweeperVeh); v++) 
	{
	    if(carid == SweeperVeh[v]) return 1;
	}
	return 0;
}

StartSweeperSidejob(playerid)
{
    if(DestroyDynamicCP(SweeperCP[playerid]))
        SweeperCP[playerid] = STREAMER_TAG_CP: INVALID_STREAMER_ID;
    
    AccountData[playerid][pSideJob] = SIDEJOB_SWEEPER;
    SweeperCPPath[playerid] = 1;
    SweeperRute[playerid] = random(2);

    switch(SweeperRute[playerid])
    {
        case 0:
        {
            SweeperCP[playerid] = CreateDynamicCP(sweeperrute1cp1, 3.5, 0, 0, playerid, 10000.00, -1, 0);
        }
        case 1:
        {
            SweeperCP[playerid] = CreateDynamicCP(sweeperrute2cp1, 3.5, 0, 0, playerid, 10000.00, -1, 0);
        }
    }
    return 1;
}