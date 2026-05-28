#define MAX_CIRLE_TD (52)

#define CIRCLE_POS_X                    (0.0) //(470.0)
#define CIRCLE_POS_Y                    (0.0) //(-320.0)

new PlayerText:healthCircle[MAX_PLAYERS][MAX_CIRLE_TD];
new PlayerText:armourCircle[MAX_PLAYERS][MAX_CIRLE_TD];
new PlayerText:hungerCircle[MAX_PLAYERS][MAX_CIRLE_TD];
new PlayerText:thirstCircle[MAX_PLAYERS][MAX_CIRLE_TD];
new PlayerText:stressCircle[MAX_PLAYERS][MAX_CIRLE_TD];

enum e_cirle_data
{
	bool:cHealth,
	bool:cArmour,
	bool:cHunger,
	bool:cThirst,
	bool:cStress
};
new CircleData[MAX_CIRLE_TD][e_cirle_data];
new PlayerText:SpedoJaden[MAX_PLAYERS][33],
    Text:StressTD;

static stock ctd(Float:angle, Float:distance, Float:sx, Float:sy, & Float:x, & Float:y)
{
	x = sx + (distance * floatsin(-angle, degrees));
	y = sy + (distance * floatcos(angle, degrees));
	return 1;
}

stock ShowHealthCircle(playerid, value, Float:pos_x, Float:pos_y, color = 0xFF0000FF, background_color = 168432895, Float:size = 9.0, Float:thickness = 0.3)
{
	new count = 0, Float:x, Float:y, percent;
	if (IsPlayerNPC(playerid)) return 0;
	value = value < 0 ? 0 : value;
	value = value > 100 ? 100 : value;
	percent = (60 * value) / 100;

	for(new i = 0; i < MAX_CIRLE_TD; i ++)
	{
		PlayerTextDrawDestroy(playerid, healthCircle[playerid][i]);
	}

	for (new Float:i = 0.0; i < 360.0; i += 7.0)
	{
		if(count < MAX_CIRLE_TD)
		{
			ctd(i + 180.0, size, pos_x, pos_y, x, y);
			healthCircle[playerid][count] = CreatePlayerTextDraw(playerid, x + 230.0, y, ".");
			PlayerTextDrawAlignment(playerid, healthCircle[playerid][count], 2);
			PlayerTextDrawLetterSize(playerid, healthCircle[playerid][count], thickness, thickness * 3.0);
			PlayerTextDrawSetShadow(playerid, healthCircle[playerid][count], 0);
			PlayerTextDrawColor(playerid, healthCircle[playerid][count], percent <= count ? (background_color) : (color));
			PlayerTextDrawShow(playerid, healthCircle[playerid][count]);
			CircleData[count][cHealth] = true;
			count ++;
		}
	}
	return 1;
}

stock ShowArmourCircle(playerid, value, Float:pos_x, Float:pos_y, color = 0xFF0000FF, background_color = 168432895, Float:size = 9.0, Float:thickness = 0.3)
{
	new count = 0, Float:x, Float:y, percent;
	if (IsPlayerNPC(playerid)) return 0;
	value = value < 0 ? 0 : value;
	value = value > 100 ? 100 : value;
	percent = (60 * value) / 100;

	for(new i = 0; i < MAX_CIRLE_TD; i ++)
	{
		PlayerTextDrawDestroy(playerid, armourCircle[playerid][i]);
	}

	for (new Float:i = 0.0; i < 360.0; i += 7.0)
	{
		if(count < MAX_CIRLE_TD)
		{
			ctd(i + 180.0, size, pos_x, pos_y, x, y);
			armourCircle[playerid][count] = CreatePlayerTextDraw(playerid, x + 230.0, y, ".");
			PlayerTextDrawAlignment(playerid, armourCircle[playerid][count], 2);
			PlayerTextDrawLetterSize(playerid, armourCircle[playerid][count], thickness, thickness * 3.0);
			PlayerTextDrawSetShadow(playerid, armourCircle[playerid][count], 0);
			PlayerTextDrawColor(playerid, armourCircle[playerid][count], percent <= count ? (background_color) : (color));
			PlayerTextDrawShow(playerid, armourCircle[playerid][count]);
			CircleData[count][cArmour] = true;
			count ++;
		}
	}

	return 1;
}

stock ShowHungerCircle(playerid, value, Float:pos_x, Float:pos_y, color = 0xFF0000FF, background_color = 168432895, Float:size = 9.0, Float:thickness = 0.3)
{
	new count = 0, Float:x, Float:y, percent;
	if (IsPlayerNPC(playerid)) return 0;
	value = value < 0 ? 0 : value;
	value = value > 100 ? 100 : value;
	percent = (60 * value) / 100;

	for(new i = 0; i < MAX_CIRLE_TD; i ++)
	{
		PlayerTextDrawDestroy(playerid, hungerCircle[playerid][i]);
	}

	for (new Float:i = 0.0; i < 360.0; i += 7.0)
	{
		if(count < MAX_CIRLE_TD)
		{
			ctd(i + 180.0, size, pos_x, pos_y, x, y);
			hungerCircle[playerid][count] = CreatePlayerTextDraw(playerid, x + 230.0, y, ".");
			PlayerTextDrawAlignment(playerid, hungerCircle[playerid][count], 2);
			PlayerTextDrawLetterSize(playerid, hungerCircle[playerid][count], thickness, thickness * 3.0);
			PlayerTextDrawSetShadow(playerid, hungerCircle[playerid][count], 0);
			PlayerTextDrawColor(playerid, hungerCircle[playerid][count], percent <= count ? (background_color) : (color));
			PlayerTextDrawShow(playerid, hungerCircle[playerid][count]);
			CircleData[count][cHunger] = true;
			count ++;
		}
	}

	return 1;
}

stock ShowThirstCircle(playerid, value, Float:pos_x, Float:pos_y, color = 0xFF0000FF, background_color = 168432895, Float:size = 9.0, Float:thickness = 0.3)
{
	new count = 0, Float:x, Float:y, percent;
	if (IsPlayerNPC(playerid)) return 0;
	value = value < 0 ? 0 : value;
	value = value > 100 ? 100 : value;
	percent = (60 * value) / 100;

	for(new i = 0; i < MAX_CIRLE_TD; i ++)
	{
		PlayerTextDrawDestroy(playerid, thirstCircle[playerid][i]);
	}

	for (new Float:i = 0.0; i < 360.0; i += 7.0)
	{
		if(count < MAX_CIRLE_TD)
		{
			ctd(i + 180.0, size, pos_x, pos_y, x, y);
			thirstCircle[playerid][count] = CreatePlayerTextDraw(playerid, x + 230.0, y, ".");
			PlayerTextDrawAlignment(playerid, thirstCircle[playerid][count], 2);
			PlayerTextDrawLetterSize(playerid, thirstCircle[playerid][count], thickness, thickness * 3.0);
			PlayerTextDrawSetShadow(playerid, thirstCircle[playerid][count], 0);
			PlayerTextDrawColor(playerid, thirstCircle[playerid][count], percent <= count ? (background_color) : (color));
			PlayerTextDrawShow(playerid, thirstCircle[playerid][count]);
			CircleData[count][cThirst] = true;
			count ++;
		}
	}

	return 1;
}

stock ShowStressCircle(playerid, value, Float:pos_x, Float:pos_y, color = 0xFF0000FF, background_color = 168432895, Float:size = 9.0, Float:thickness = 0.3)
{
	new count = 0, Float:x, Float:y, percent;
	if (IsPlayerNPC(playerid)) return 0;
	value = value < 0 ? 0 : value;
	value = value > 100 ? 100 : value;
	percent = (60 * value) / 100;

	for(new i = 0; i < MAX_CIRLE_TD; i ++)
	{
		PlayerTextDrawDestroy(playerid, stressCircle[playerid][i]);
	}

	for (new Float:i = 0.0; i < 360.0; i += 7.0)
	{
		if(count < MAX_CIRLE_TD)
		{
			ctd(i + 180.0, size, pos_x, pos_y, x, y);
			stressCircle[playerid][count] = CreatePlayerTextDraw(playerid, x + 230.0, y, ".");
			PlayerTextDrawAlignment(playerid, stressCircle[playerid][count], 2);
			PlayerTextDrawLetterSize(playerid, stressCircle[playerid][count], thickness, thickness * 3.0);
			PlayerTextDrawSetShadow(playerid, stressCircle[playerid][count], 0);
			PlayerTextDrawColor(playerid, stressCircle[playerid][count], percent <= count ? (background_color) : (color));
			PlayerTextDrawShow(playerid, stressCircle[playerid][count]);
			CircleData[count][cStress] = true;
			count ++;
		}
	}

	return 1;
}

stock DestroyHungerCircleProgress(playerid)
{
	if (IsPlayerNPC(playerid)) return 0;

	for (new x = 0; x < MAX_CIRLE_TD; x++)
	{
		PlayerTextDrawDestroy(playerid, hungerCircle[playerid][x]);
		hungerCircle[playerid][x] = PlayerText:0xFFFF;
		CircleData[x][cHealth] = false;

		PlayerTextDrawDestroy(playerid, thirstCircle[playerid][x]);
		thirstCircle[playerid][x] = PlayerText:0xFFFF;
		CircleData[x][cArmour] = false;

		PlayerTextDrawDestroy(playerid, hungerCircle[playerid][x]);
		hungerCircle[playerid][x] = PlayerText:0xFFFF;
		CircleData[x][cHunger] = false;

		PlayerTextDrawDestroy(playerid, thirstCircle[playerid][x]);
		thirstCircle[playerid][x] = PlayerText:0xFFFF;
		CircleData[x][cThirst] = false;
		
		PlayerTextDrawDestroy(playerid, stressCircle[playerid][x]);
		stressCircle[playerid][x] = PlayerText:0xFFFF;
		CircleData[x][cStress] = false;
	}
	return 1;
}

CreateSpeedoTD(playerid)
{
    SpedoJaden[playerid][0] = CreatePlayerTextDraw(playerid, 290.000, 695.000, "Gambar teks baru");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][0], 0.300, 1.500);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][0], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][0], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][0], 1);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][0], 1);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][0], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][0], 1);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][0], 1);

    SpedoJaden[playerid][1] = CreatePlayerTextDraw(playerid, 147.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][1], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][1], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][1], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][1], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][1], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][1], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][1], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][1], 1);

    SpedoJaden[playerid][2] = CreatePlayerTextDraw(playerid, 150.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][2], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][2], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][2], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][2], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][2], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][2], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][2], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][2], 1);

    SpedoJaden[playerid][3] = CreatePlayerTextDraw(playerid, 153.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][3], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][3], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][3], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][3], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][3], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][3], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][3], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][3], 1);

    SpedoJaden[playerid][4] = CreatePlayerTextDraw(playerid, 156.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][4], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][4], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][4], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][4], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][4], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][4], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][4], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][4], 1);

    SpedoJaden[playerid][5] = CreatePlayerTextDraw(playerid, 159.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][5], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][5], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][5], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][5], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][5], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][5], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][5], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][5], 1);

    SpedoJaden[playerid][6] = CreatePlayerTextDraw(playerid, 162.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][6], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][6], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][6], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][6], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][6], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][6], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][6], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][6], 1);

    SpedoJaden[playerid][7] = CreatePlayerTextDraw(playerid, 165.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][7], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][7], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][7], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][7], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][7], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][7], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][7], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][7], 1);

    SpedoJaden[playerid][8] = CreatePlayerTextDraw(playerid, 168.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][8], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][8], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][8], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][8], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][8], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][8], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][8], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][8], 1);

    SpedoJaden[playerid][9] = CreatePlayerTextDraw(playerid, 171.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][9], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][9], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][9], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][9], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][9], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][9], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][9], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][9], 1);

    SpedoJaden[playerid][10] = CreatePlayerTextDraw(playerid, 174.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][10], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][10], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][10], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][10], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][10], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][10], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][10], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][10], 1);

    SpedoJaden[playerid][11] = CreatePlayerTextDraw(playerid, 177.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][11], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][11], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][11], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][11], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][11], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][11], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][11], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][11], 1);

    SpedoJaden[playerid][12] = CreatePlayerTextDraw(playerid, 180.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][12], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][12], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][12], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][12], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][12], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][12], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][12], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][12], 1);

    SpedoJaden[playerid][13] = CreatePlayerTextDraw(playerid, 183.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][13], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][13], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][13], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][13], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][13], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][13], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][13], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][13], 1);

    SpedoJaden[playerid][14] = CreatePlayerTextDraw(playerid, 186.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][14], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][14], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][14], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][14], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][14], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][14], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][14], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][14], 1);

    SpedoJaden[playerid][15] = CreatePlayerTextDraw(playerid, 189.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][15], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][15], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][15], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][15], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][15], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][15], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][15], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][15], 1);

    SpedoJaden[playerid][16] = CreatePlayerTextDraw(playerid, 192.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][16], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][16], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][16], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][16], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][16], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][16], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][16], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][16], 1);

    SpedoJaden[playerid][17] = CreatePlayerTextDraw(playerid, 195.000, 417.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][17], 2.000, 20.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][17], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][17], 100);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][17], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][17], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][17], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][17], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][17], 1);

    SpedoJaden[playerid][18] = CreatePlayerTextDraw(playerid, 199.000, 399.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][18], 3.000, 38.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][18], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][18], 0xFFFFFFFF);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][18], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][18], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][18], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][18], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][18], 1);

    SpedoJaden[playerid][19] = CreatePlayerTextDraw(playerid, 200.000, 436.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][19], 1.000, -36.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][19], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][19], 0xFF0000FF);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][19], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][19], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][19], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][19], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][19], 1);

    SpedoJaden[playerid][20] = CreatePlayerTextDraw(playerid, 147.000, 398.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][20], 11.000, 16.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][20], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][20], 0xFFFF00AA);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][20], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][20], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][20], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][20], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][20], 1);

    SpedoJaden[playerid][21] = CreatePlayerTextDraw(playerid, 151.000, 399.000, "D");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][21], 0.140, 0.699);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][21], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][21], 572729343);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][21], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][21], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][21], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][21], 1);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][21], 1);

    SpedoJaden[playerid][22] = CreatePlayerTextDraw(playerid, 152.000, 404.000, "l");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][22], 0.140, 0.999);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][22], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][22], 572729343);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][22], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][22], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][22], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][22], 1);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][22], 1);

    SpedoJaden[playerid][23] = CreatePlayerTextDraw(playerid, 152.000, 404.000, "-");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][23], 0.200, 0.799);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][23], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][23], 572729343);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][23], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][23], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][23], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][23], 1);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][23], 1);

    SpedoJaden[playerid][24] = CreatePlayerTextDraw(playerid, 166.000, 398.000, "024");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][24], 0.238, 1.500);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][24], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][24], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][24], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][24], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][24], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][24], 2);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][24], 1);

    SpedoJaden[playerid][25] = CreatePlayerTextDraw(playerid, 183.000, 393.000, "MPH");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][25], 0.119, 0.799);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][25], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][25], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][25], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][25], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][25], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][25], 2);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][25], 1);

    SpedoJaden[playerid][26] = CreatePlayerTextDraw(playerid, 199.000, 394.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][26], 4.000, 4.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][26], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][26], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][26], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][26], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][26], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][26], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][26], 1);

    SpedoJaden[playerid][27] = CreatePlayerTextDraw(playerid, 199.000, 391.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][27], 1.000, 3.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][27], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][27], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][27], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][27], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][27], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][27], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][27], 1);

    SpedoJaden[playerid][28] = CreatePlayerTextDraw(playerid, 199.000, 390.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][28], 1.000, 4.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][28], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][28], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][28], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][28], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][28], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][28], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][28], 1);

    SpedoJaden[playerid][29] = CreatePlayerTextDraw(playerid, 202.000, 390.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][29], 1.000, 4.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][29], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][29], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][29], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][29], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][29], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][29], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][29], 1);

    SpedoJaden[playerid][30] = CreatePlayerTextDraw(playerid, 200.000, 390.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][30], 3.000, 1.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][30], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][30], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][30], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][30], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][30], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][30], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][30], 1);

    SpedoJaden[playerid][31] = CreatePlayerTextDraw(playerid, 202.000, 389.000, "2");
    PlayerTextDrawLetterSize(playerid, SpedoJaden[playerid][31], 0.128, 0.799);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][31], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][31], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][31], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][31], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][31], 150);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][31], 1);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][31], 1);

    SpedoJaden[playerid][32] = CreatePlayerTextDraw(playerid, 200.000, 397.000, "LD_BUM:blkdot");
    PlayerTextDrawTextSize(playerid, SpedoJaden[playerid][32], 4.000, 1.000);
    PlayerTextDrawAlignment(playerid, SpedoJaden[playerid][32], 1);
    PlayerTextDrawColor(playerid, SpedoJaden[playerid][32], -1);
    PlayerTextDrawSetShadow(playerid, SpedoJaden[playerid][32], 0);
    PlayerTextDrawSetOutline(playerid, SpedoJaden[playerid][32], 0);
    PlayerTextDrawBackgroundColor(playerid, SpedoJaden[playerid][32], 255);
    PlayerTextDrawFont(playerid, SpedoJaden[playerid][32], 4);
    PlayerTextDrawSetProportional(playerid, SpedoJaden[playerid][32], 1);
}

CreateStressTD()
{
    StressTD = TextDrawCreate(322.000000, -1.000000, "_");
    TextDrawFont(StressTD, true);
    TextDrawLetterSize(StressTD, 0.600000, 56.800003);
    TextDrawTextSize(StressTD, 298.500000, 675.000000);
    TextDrawSetOutline(StressTD, true);
    TextDrawSetShadow(StressTD, false);
    TextDrawAlignment(StressTD, 2);
    TextDrawColor(StressTD, -1);
    TextDrawBackgroundColor(StressTD,  155);
    TextDrawBoxColor(StressTD, 35634);
    TextDrawUseBox(StressTD, true);
    TextDrawSetProportional(StressTD, true);
    TextDrawSetSelectable(StressTD, false);
}

ShowHBETD(playerid)
{
	new Float:health, Float:armour;
	GetPlayerHealth(playerid, health);
	GetPlayerArmour(playerid, armour);

	ShowHealthCircle(playerid, floatround(health / 100 * 100.0), 5.00 + CIRCLE_POS_X, 428.259460 + CIRCLE_POS_Y, X11_RED);
	ShowArmourCircle(playerid, floatround(armour / 100 * 100.0), 27.00 + CIRCLE_POS_X + 4.0, 428.259460 + CIRCLE_POS_Y, X11_AQUAMARINE);
	ShowHungerCircle(playerid, floatround(AccountData[playerid][pHunger] / 100 * 100.0), 49.00 + CIRCLE_POS_X + 8.0, 428.259460 + CIRCLE_POS_Y, X11_YELLOW);
	ShowThirstCircle(playerid, floatround(AccountData[playerid][pThirst] / 100 * 100.0), 71.00 + CIRCLE_POS_X + 8.0, 428.259460 + CIRCLE_POS_Y, COLOR_LIGHTBLUE);
	ShowStressCircle(playerid, floatround(AccountData[playerid][pStress] / 100 * 100.0), 93.00 + CIRCLE_POS_X + 8.0, 428.259460 + CIRCLE_POS_Y, X11_GRAY);
	HBETDHidden[playerid] = false;
}

HideHBETD(playerid)
{
	DestroyHungerCircleProgress(playerid);
	HBETDHidden[playerid] = true;
}

ShowSpeedoTD(playerid)
{
    for(new x; x < 33; x++)
    {
        PlayerTextDrawShow(playerid, SpedoJaden[playerid][x]);
	}
}

HideSpeedoTD(playerid)
{
    for(new x; x < 33; x++)
    {
        PlayerTextDrawHide(playerid, SpedoJaden[playerid][x]);
	}
}

ShowStressEffectTD(playerid)
{
    TextDrawShowForPlayer(playerid, StressTD);
}

HideStressEffectTD(playerid)
{
    TextDrawHideForPlayer(playerid, StressTD);
}