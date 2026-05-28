new Text:LogoServerByMuro[2];

CreateServerNameTD()
{    
	LogoServerByMuro[0] = TextDrawCreate(500.000, 4.000, "DevineCity");
	TextDrawLetterSize(LogoServerByMuro[0], 0.280, 1.700);
	TextDrawAlignment(LogoServerByMuro[0], 1);
	TextDrawColor(LogoServerByMuro[0], -2686721);
	TextDrawSetShadow(LogoServerByMuro[0], 1);
	TextDrawSetOutline(LogoServerByMuro[0], 1);
	TextDrawBackgroundColor(LogoServerByMuro[0], 150);
	TextDrawFont(LogoServerByMuro[0], 1);
	TextDrawSetProportional(LogoServerByMuro[0], 1);

	LogoServerByMuro[1] = TextDrawCreate(559.000, 4.000, "Community");
	TextDrawLetterSize(LogoServerByMuro[1], 0.280, 1.700);
	TextDrawAlignment(LogoServerByMuro[1], 1);
	TextDrawColor(LogoServerByMuro[1], -1);
	TextDrawSetShadow(LogoServerByMuro[1], 1);
	TextDrawSetOutline(LogoServerByMuro[1], 1);
	TextDrawBackgroundColor(LogoServerByMuro[1], 150);
	TextDrawFont(LogoServerByMuro[1], 1);
	TextDrawSetProportional(LogoServerByMuro[1], 1);   
}

ShowServerNameTD(playerid)
{
	for(new x; x < 2; x++)
    {
    	TextDrawShowForPlayer(playerid, LogoServerByMuro[x]);
	}
}

HideServerNameTD(playerid)
{
    for(new x; x < 2; x++)
    {
        TextDrawHideForPlayer(playerid, LogoServerByMuro[x]);
    }
}