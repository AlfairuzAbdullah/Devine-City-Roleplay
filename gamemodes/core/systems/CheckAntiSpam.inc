new SpamCountCommand[MAX_PLAYERS];
new ChatSpamTimeCommand[MAX_PLAYERS][3];

stock ChekingSpamCommand(playerid)
{
    SpamCountCommand[playerid]++;
    switch (SpamCountCommand[playerid])
    {
        case 1:
        {
            ChatSpamTimeCommand[playerid][0] = gettime();
        }
        case 2:
        {
            if((gettime() - ChatSpamTimeCommand[playerid][0]) < 3)
            {
                SendClientMessage(playerid, Y_RED, "Dont Spam Command!");
                ChatSpamTimeCommand[playerid][1] = gettime();
                return 0; 
            }
            else SpamCountCommand[playerid] = 0;
        }
        case 3:
        {
            if((gettime() - ChatSpamTimeCommand[playerid][1]) < 3)
            {
                SendClientMessage(playerid, Y_RED, "Dont Spam Command!");
                ChatSpamTimeCommand[playerid][2] = gettime();
                return 0; 
            }
            else SpamCountCommand[playerid] = 0;
        }
        case 4..50:
        {
            if((gettime() - ChatSpamTimeCommand[playerid][2]) < 3)
            {
                SendClientMessage(playerid, Y_RED, "Dont Spam Command!");
                return 0; 
            }
            else SpamCountCommand[playerid] = 0;
        }
    }
    return 1;
}