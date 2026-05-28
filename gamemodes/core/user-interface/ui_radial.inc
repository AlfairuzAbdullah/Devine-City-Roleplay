new Text:RADIALMENUMTH[81],
	Text:RADIALMENUCLOT[46],
	Text:RADIALMENUVEH[54],
	Text:RADIALMENUKTP[38];

CreateRadialTD()
{
	RADIALMENUMTH[0] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[0], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[0], 1);
	TextDrawColor(RADIALMENUMTH[0], 0);
	TextDrawSetShadow(RADIALMENUMTH[0], 0);
	TextDrawSetOutline(RADIALMENUMTH[0], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[0], 150);
	TextDrawFont(RADIALMENUMTH[0], 1);
	TextDrawSetProportional(RADIALMENUMTH[0], 1);

	RADIALMENUMTH[1] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[1], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[1], 1);
	TextDrawColor(RADIALMENUMTH[1], 0);
	TextDrawSetShadow(RADIALMENUMTH[1], 0);
	TextDrawSetOutline(RADIALMENUMTH[1], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[1], 150);
	TextDrawFont(RADIALMENUMTH[1], 1);
	TextDrawSetProportional(RADIALMENUMTH[1], 1);

	RADIALMENUMTH[2] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[2], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[2], 1);
	TextDrawColor(RADIALMENUMTH[2], 0);
	TextDrawSetShadow(RADIALMENUMTH[2], 0);
	TextDrawSetOutline(RADIALMENUMTH[2], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[2], 150);
	TextDrawFont(RADIALMENUMTH[2], 1);
	TextDrawSetProportional(RADIALMENUMTH[2], 1);

	RADIALMENUMTH[3] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[3], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[3], 1);
	TextDrawColor(RADIALMENUMTH[3], 0);
	TextDrawSetShadow(RADIALMENUMTH[3], 0);
	TextDrawSetOutline(RADIALMENUMTH[3], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[3], 150);
	TextDrawFont(RADIALMENUMTH[3], 1);
	TextDrawSetProportional(RADIALMENUMTH[3], 1);

	RADIALMENUMTH[4] = TextDrawCreate(522.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[4], 120.000, 449.000);
	TextDrawAlignment(RADIALMENUMTH[4], 1);
	TextDrawColor(RADIALMENUMTH[4], -5963655);
	TextDrawSetShadow(RADIALMENUMTH[4], 0);
	TextDrawSetOutline(RADIALMENUMTH[4], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[4], 255);
	TextDrawFont(RADIALMENUMTH[4], 4);
	TextDrawSetProportional(RADIALMENUMTH[4], 1);

	RADIALMENUMTH[5] = TextDrawCreate(530.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[5], 31.000, 33.000);
	TextDrawAlignment(RADIALMENUMTH[5], 1);
	TextDrawColor(RADIALMENUMTH[5], 150);
	TextDrawSetShadow(RADIALMENUMTH[5], 0);
	TextDrawSetOutline(RADIALMENUMTH[5], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[5], 255);
	TextDrawFont(RADIALMENUMTH[5], 4);
	TextDrawSetProportional(RADIALMENUMTH[5], 1);
	TextDrawSetSelectable(RADIALMENUMTH[5], 1);

	RADIALMENUMTH[6] = TextDrawCreate(567.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[6], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUMTH[6], 1);
	TextDrawColor(RADIALMENUMTH[6], 150);
	TextDrawSetShadow(RADIALMENUMTH[6], 0);
	TextDrawSetOutline(RADIALMENUMTH[6], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[6], 255);
	TextDrawFont(RADIALMENUMTH[6], 4);
	TextDrawSetProportional(RADIALMENUMTH[6], 1);
	TextDrawSetSelectable(RADIALMENUMTH[6], 1);

	RADIALMENUMTH[7] = TextDrawCreate(604.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[7], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUMTH[7], 1);
	TextDrawColor(RADIALMENUMTH[7], 150);
	TextDrawSetShadow(RADIALMENUMTH[7], 0);
	TextDrawSetOutline(RADIALMENUMTH[7], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[7], 255);
	TextDrawFont(RADIALMENUMTH[7], 4);
	TextDrawSetProportional(RADIALMENUMTH[7], 1);
	TextDrawSetSelectable(RADIALMENUMTH[7], 1);

	RADIALMENUMTH[8] = TextDrawCreate(604.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[8], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUMTH[8], 1);
	TextDrawColor(RADIALMENUMTH[8], 150);
	TextDrawSetShadow(RADIALMENUMTH[8], 0);
	TextDrawSetOutline(RADIALMENUMTH[8], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[8], 255);
	TextDrawFont(RADIALMENUMTH[8], 4);
	TextDrawSetProportional(RADIALMENUMTH[8], 1);
	TextDrawSetSelectable(RADIALMENUMTH[8], 1);

	RADIALMENUMTH[9] = TextDrawCreate(567.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[9], 30.000, 34.000);
	TextDrawAlignment(RADIALMENUMTH[9], 1);
	TextDrawColor(RADIALMENUMTH[9], 150);
	TextDrawSetShadow(RADIALMENUMTH[9], 0);
	TextDrawSetOutline(RADIALMENUMTH[9], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[9], 255);
	TextDrawFont(RADIALMENUMTH[9], 4);
	TextDrawSetProportional(RADIALMENUMTH[9], 1);
	TextDrawSetSelectable(RADIALMENUMTH[9], 1);

	RADIALMENUMTH[10] = TextDrawCreate(530.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[10], 31.000, 34.000);
	TextDrawAlignment(RADIALMENUMTH[10], 1);
	TextDrawColor(RADIALMENUMTH[10], 150);
	TextDrawSetShadow(RADIALMENUMTH[10], 0);
	TextDrawSetOutline(RADIALMENUMTH[10], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[10], 255);
	TextDrawFont(RADIALMENUMTH[10], 4);
	TextDrawSetProportional(RADIALMENUMTH[10], 1);
	TextDrawSetSelectable(RADIALMENUMTH[10], 1);

	RADIALMENUMTH[11] = TextDrawCreate(567.000, 218.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[11], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUMTH[11], 1);
	TextDrawColor(RADIALMENUMTH[11], 150);
	TextDrawSetShadow(RADIALMENUMTH[11], 0);
	TextDrawSetOutline(RADIALMENUMTH[11], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[11], 255);
	TextDrawFont(RADIALMENUMTH[11], 4);
	TextDrawSetProportional(RADIALMENUMTH[11], 1);
	TextDrawSetSelectable(RADIALMENUMTH[11], 1);

	RADIALMENUMTH[12] = TextDrawCreate(565.000, 255.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[12], 34.000, 40.000);
	TextDrawAlignment(RADIALMENUMTH[12], 1);
	TextDrawColor(RADIALMENUMTH[12], 150);
	TextDrawSetShadow(RADIALMENUMTH[12], 0);
	TextDrawSetOutline(RADIALMENUMTH[12], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[12], 255);
	TextDrawFont(RADIALMENUMTH[12], 4);
	TextDrawSetProportional(RADIALMENUMTH[12], 1);
	TextDrawSetSelectable(RADIALMENUMTH[12], 1);

	RADIALMENUMTH[13] = TextDrawCreate(539.000, 144.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[13], 14.000, 25.000);
	TextDrawAlignment(RADIALMENUMTH[13], 1);
	TextDrawColor(RADIALMENUMTH[13], -1);
	TextDrawSetShadow(RADIALMENUMTH[13], 0);
	TextDrawSetOutline(RADIALMENUMTH[13], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[13], 255);
	TextDrawFont(RADIALMENUMTH[13], 4);
	TextDrawSetProportional(RADIALMENUMTH[13], 1);

	RADIALMENUMTH[14] = TextDrawCreate(541.000, 146.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[14], 10.000, 21.000);
	TextDrawAlignment(RADIALMENUMTH[14], 1);
	TextDrawColor(RADIALMENUMTH[14], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[14], 0);
	TextDrawSetOutline(RADIALMENUMTH[14], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[14], 255);
	TextDrawFont(RADIALMENUMTH[14], 4);
	TextDrawSetProportional(RADIALMENUMTH[14], 1);

	RADIALMENUMTH[15] = TextDrawCreate(544.000, 160.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[15], 5.000, 6.000);
	TextDrawAlignment(RADIALMENUMTH[15], 1);
	TextDrawColor(RADIALMENUMTH[15], -1);
	TextDrawSetShadow(RADIALMENUMTH[15], 0);
	TextDrawSetOutline(RADIALMENUMTH[15], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[15], 255);
	TextDrawFont(RADIALMENUMTH[15], 4);
	TextDrawSetProportional(RADIALMENUMTH[15], 1);

	RADIALMENUMTH[16] = TextDrawCreate(570.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[16], 3.000, 8.000);
	TextDrawAlignment(RADIALMENUMTH[16], 1);
	TextDrawColor(RADIALMENUMTH[16], -1);
	TextDrawSetShadow(RADIALMENUMTH[16], 0);
	TextDrawSetOutline(RADIALMENUMTH[16], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[16], 255);
	TextDrawFont(RADIALMENUMTH[16], 4);
	TextDrawSetProportional(RADIALMENUMTH[16], 1);

	RADIALMENUMTH[17] = TextDrawCreate(574.000, 150.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[17], 16.000, 17.000);
	TextDrawAlignment(RADIALMENUMTH[17], 1);
	TextDrawColor(RADIALMENUMTH[17], -1);
	TextDrawSetShadow(RADIALMENUMTH[17], 0);
	TextDrawSetOutline(RADIALMENUMTH[17], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[17], 255);
	TextDrawFont(RADIALMENUMTH[17], 4);
	TextDrawSetProportional(RADIALMENUMTH[17], 1);

	RADIALMENUMTH[18] = TextDrawCreate(591.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[18], 3.000, 8.000);
	TextDrawAlignment(RADIALMENUMTH[18], 1);
	TextDrawColor(RADIALMENUMTH[18], -1);
	TextDrawSetShadow(RADIALMENUMTH[18], 0);
	TextDrawSetOutline(RADIALMENUMTH[18], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[18], 255);
	TextDrawFont(RADIALMENUMTH[18], 4);
	TextDrawSetProportional(RADIALMENUMTH[18], 1);

	RADIALMENUMTH[19] = TextDrawCreate(577.000, 150.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[19], 2.000, 6.000);
	TextDrawAlignment(RADIALMENUMTH[19], 1);
	TextDrawColor(RADIALMENUMTH[19], 255);
	TextDrawSetShadow(RADIALMENUMTH[19], 0);
	TextDrawSetOutline(RADIALMENUMTH[19], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[19], 255);
	TextDrawFont(RADIALMENUMTH[19], 4);
	TextDrawSetProportional(RADIALMENUMTH[19], 1);

	RADIALMENUMTH[20] = TextDrawCreate(577.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[20], 10.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[20], 1);
	TextDrawColor(RADIALMENUMTH[20], 255);
	TextDrawSetShadow(RADIALMENUMTH[20], 0);
	TextDrawSetOutline(RADIALMENUMTH[20], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[20], 255);
	TextDrawFont(RADIALMENUMTH[20], 4);
	TextDrawSetProportional(RADIALMENUMTH[20], 1);

	RADIALMENUMTH[21] = TextDrawCreate(585.000, 158.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[21], 2.000, -8.000);
	TextDrawAlignment(RADIALMENUMTH[21], 1);
	TextDrawColor(RADIALMENUMTH[21], 255);
	TextDrawSetShadow(RADIALMENUMTH[21], 0);
	TextDrawSetOutline(RADIALMENUMTH[21], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[21], 255);
	TextDrawFont(RADIALMENUMTH[21], 4);
	TextDrawSetProportional(RADIALMENUMTH[21], 1);

	RADIALMENUMTH[22] = TextDrawCreate(581.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[22], 2.000, 5.000);
	TextDrawAlignment(RADIALMENUMTH[22], 1);
	TextDrawColor(RADIALMENUMTH[22], 255);
	TextDrawSetShadow(RADIALMENUMTH[22], 0);
	TextDrawSetOutline(RADIALMENUMTH[22], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[22], 255);
	TextDrawFont(RADIALMENUMTH[22], 4);
	TextDrawSetProportional(RADIALMENUMTH[22], 1);

	RADIALMENUMTH[23] = TextDrawCreate(575.000, 144.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[23], 14.000, 9.000);
	TextDrawAlignment(RADIALMENUMTH[23], 1);
	TextDrawColor(RADIALMENUMTH[23], -1);
	TextDrawSetShadow(RADIALMENUMTH[23], 0);
	TextDrawSetOutline(RADIALMENUMTH[23], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[23], 255);
	TextDrawFont(RADIALMENUMTH[23], 4);
	TextDrawSetProportional(RADIALMENUMTH[23], 1);

	RADIALMENUMTH[24] = TextDrawCreate(576.000, 146.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[24], 12.000, 5.000);
	TextDrawAlignment(RADIALMENUMTH[24], 1);
	TextDrawColor(RADIALMENUMTH[24], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[24], 0);
	TextDrawSetOutline(RADIALMENUMTH[24], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[24], 255);
	TextDrawFont(RADIALMENUMTH[24], 4);
	TextDrawSetProportional(RADIALMENUMTH[24], 1);

	RADIALMENUMTH[25] = TextDrawCreate(615.000, 142.000, "u");
	TextDrawLetterSize(RADIALMENUMTH[25], 0.479, 1.500);
	TextDrawAlignment(RADIALMENUMTH[25], 1);
	TextDrawColor(RADIALMENUMTH[25], -1);
	TextDrawSetShadow(RADIALMENUMTH[25], 0);
	TextDrawSetOutline(RADIALMENUMTH[25], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[25], 150);
	TextDrawFont(RADIALMENUMTH[25], 1);
	TextDrawSetProportional(RADIALMENUMTH[25], 1);

	RADIALMENUMTH[26] = TextDrawCreate(611.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[26], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[26], 1);
	TextDrawColor(RADIALMENUMTH[26], -1);
	TextDrawSetShadow(RADIALMENUMTH[26], 0);
	TextDrawSetOutline(RADIALMENUMTH[26], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[26], 255);
	TextDrawFont(RADIALMENUMTH[26], 4);
	TextDrawSetProportional(RADIALMENUMTH[26], 1);

	RADIALMENUMTH[27] = TextDrawCreate(621.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[27], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[27], 1);
	TextDrawColor(RADIALMENUMTH[27], -1);
	TextDrawSetShadow(RADIALMENUMTH[27], 0);
	TextDrawSetOutline(RADIALMENUMTH[27], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[27], 255);
	TextDrawFont(RADIALMENUMTH[27], 4);
	TextDrawSetProportional(RADIALMENUMTH[27], 1);

	RADIALMENUMTH[28] = TextDrawCreate(608.000, 147.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[28], 0.280, 0.799);
	TextDrawAlignment(RADIALMENUMTH[28], 1);
	TextDrawColor(RADIALMENUMTH[28], -1);
	TextDrawSetShadow(RADIALMENUMTH[28], 0);
	TextDrawSetOutline(RADIALMENUMTH[28], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[28], 150);
	TextDrawFont(RADIALMENUMTH[28], 1);
	TextDrawSetProportional(RADIALMENUMTH[28], 1);

	RADIALMENUMTH[29] = TextDrawCreate(607.000, 150.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[29], 0.280, 0.799);
	TextDrawAlignment(RADIALMENUMTH[29], 1);
	TextDrawColor(RADIALMENUMTH[29], -1);
	TextDrawSetShadow(RADIALMENUMTH[29], 0);
	TextDrawSetOutline(RADIALMENUMTH[29], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[29], 150);
	TextDrawFont(RADIALMENUMTH[29], 1);
	TextDrawSetProportional(RADIALMENUMTH[29], 1);

	RADIALMENUMTH[30] = TextDrawCreate(608.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[30], 5.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[30], 1);
	TextDrawColor(RADIALMENUMTH[30], -1);
	TextDrawSetShadow(RADIALMENUMTH[30], 0);
	TextDrawSetOutline(RADIALMENUMTH[30], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[30], 255);
	TextDrawFont(RADIALMENUMTH[30], 4);
	TextDrawSetProportional(RADIALMENUMTH[30], 1);

	RADIALMENUMTH[31] = TextDrawCreate(612.000, 153.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[31], 0.280, 0.499);
	TextDrawAlignment(RADIALMENUMTH[31], 1);
	TextDrawColor(RADIALMENUMTH[31], -1);
	TextDrawSetShadow(RADIALMENUMTH[31], 0);
	TextDrawSetOutline(RADIALMENUMTH[31], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[31], 150);
	TextDrawFont(RADIALMENUMTH[31], 1);
	TextDrawSetProportional(RADIALMENUMTH[31], 1);

	RADIALMENUMTH[32] = TextDrawCreate(615.000, 154.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[32], 1.000, 11.000);
	TextDrawAlignment(RADIALMENUMTH[32], 1);
	TextDrawColor(RADIALMENUMTH[32], -1);
	TextDrawSetShadow(RADIALMENUMTH[32], 0);
	TextDrawSetOutline(RADIALMENUMTH[32], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[32], 255);
	TextDrawFont(RADIALMENUMTH[32], 4);
	TextDrawSetProportional(RADIALMENUMTH[32], 1);

	RADIALMENUMTH[33] = TextDrawCreate(615.000, 165.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[33], 9.000, 1.000);
	TextDrawAlignment(RADIALMENUMTH[33], 1);
	TextDrawColor(RADIALMENUMTH[33], -1);
	TextDrawSetShadow(RADIALMENUMTH[33], 0);
	TextDrawSetOutline(RADIALMENUMTH[33], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[33], 255);
	TextDrawFont(RADIALMENUMTH[33], 4);
	TextDrawSetProportional(RADIALMENUMTH[33], 1);

	RADIALMENUMTH[34] = TextDrawCreate(626.000, 153.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[34], -0.250, 0.499);
	TextDrawAlignment(RADIALMENUMTH[34], 1);
	TextDrawColor(RADIALMENUMTH[34], -1);
	TextDrawSetShadow(RADIALMENUMTH[34], 0);
	TextDrawSetOutline(RADIALMENUMTH[34], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[34], 150);
	TextDrawFont(RADIALMENUMTH[34], 1);
	TextDrawSetProportional(RADIALMENUMTH[34], 1);

	RADIALMENUMTH[35] = TextDrawCreate(631.000, 147.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[35], -0.308, 0.799);
	TextDrawAlignment(RADIALMENUMTH[35], 1);
	TextDrawColor(RADIALMENUMTH[35], -1);
	TextDrawSetShadow(RADIALMENUMTH[35], 0);
	TextDrawSetOutline(RADIALMENUMTH[35], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[35], 150);
	TextDrawFont(RADIALMENUMTH[35], 1);
	TextDrawSetProportional(RADIALMENUMTH[35], 1);

	RADIALMENUMTH[36] = TextDrawCreate(632.000, 150.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[36], -0.250, 0.799);
	TextDrawAlignment(RADIALMENUMTH[36], 1);
	TextDrawColor(RADIALMENUMTH[36], -1);
	TextDrawSetShadow(RADIALMENUMTH[36], 0);
	TextDrawSetOutline(RADIALMENUMTH[36], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[36], 150);
	TextDrawFont(RADIALMENUMTH[36], 1);
	TextDrawSetProportional(RADIALMENUMTH[36], 1);

	RADIALMENUMTH[37] = TextDrawCreate(625.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[37], 6.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[37], 1);
	TextDrawColor(RADIALMENUMTH[37], -1);
	TextDrawSetShadow(RADIALMENUMTH[37], 0);
	TextDrawSetOutline(RADIALMENUMTH[37], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[37], 255);
	TextDrawFont(RADIALMENUMTH[37], 4);
	TextDrawSetProportional(RADIALMENUMTH[37], 1);

	RADIALMENUMTH[38] = TextDrawCreate(623.000, 154.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[38], 1.000, 11.000);
	TextDrawAlignment(RADIALMENUMTH[38], 1);
	TextDrawColor(RADIALMENUMTH[38], -1);
	TextDrawSetShadow(RADIALMENUMTH[38], 0);
	TextDrawSetOutline(RADIALMENUMTH[38], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[38], 255);
	TextDrawFont(RADIALMENUMTH[38], 4);
	TextDrawSetProportional(RADIALMENUMTH[38], 1);

	RADIALMENUMTH[39] = TextDrawCreate(540.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[39], 10.000, 23.000);
	TextDrawAlignment(RADIALMENUMTH[39], 1);
	TextDrawColor(RADIALMENUMTH[39], -1);
	TextDrawSetShadow(RADIALMENUMTH[39], 0);
	TextDrawSetOutline(RADIALMENUMTH[39], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[39], 255);
	TextDrawFont(RADIALMENUMTH[39], 4);
	TextDrawSetProportional(RADIALMENUMTH[39], 1);

	RADIALMENUMTH[40] = TextDrawCreate(543.000, 189.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[40], 10.000, 17.000);
	TextDrawAlignment(RADIALMENUMTH[40], 1);
	TextDrawColor(RADIALMENUMTH[40], -1);
	TextDrawSetShadow(RADIALMENUMTH[40], 0);
	TextDrawSetOutline(RADIALMENUMTH[40], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[40], 255);
	TextDrawFont(RADIALMENUMTH[40], 4);
	TextDrawSetProportional(RADIALMENUMTH[40], 1);

	RADIALMENUMTH[41] = TextDrawCreate(541.000, 192.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[41], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[41], 1);
	TextDrawColor(RADIALMENUMTH[41], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[41], 0);
	TextDrawSetOutline(RADIALMENUMTH[41], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[41], 255);
	TextDrawFont(RADIALMENUMTH[41], 4);
	TextDrawSetProportional(RADIALMENUMTH[41], 1);

	RADIALMENUMTH[42] = TextDrawCreate(541.000, 195.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[42], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[42], 1);
	TextDrawColor(RADIALMENUMTH[42], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[42], 0);
	TextDrawSetOutline(RADIALMENUMTH[42], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[42], 255);
	TextDrawFont(RADIALMENUMTH[42], 4);
	TextDrawSetProportional(RADIALMENUMTH[42], 1);

	RADIALMENUMTH[43] = TextDrawCreate(541.000, 198.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[43], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[43], 1);
	TextDrawColor(RADIALMENUMTH[43], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[43], 0);
	TextDrawSetOutline(RADIALMENUMTH[43], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[43], 255);
	TextDrawFont(RADIALMENUMTH[43], 4);
	TextDrawSetProportional(RADIALMENUMTH[43], 1);

	RADIALMENUMTH[44] = TextDrawCreate(550.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[44], 3.000, 6.000);
	TextDrawAlignment(RADIALMENUMTH[44], 1);
	TextDrawColor(RADIALMENUMTH[44], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[44], 0);
	TextDrawSetOutline(RADIALMENUMTH[44], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[44], 255);
	TextDrawFont(RADIALMENUMTH[44], 4);
	TextDrawSetProportional(RADIALMENUMTH[44], 1);

	RADIALMENUMTH[45] = TextDrawCreate(553.000, 182.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[45], -0.219, 0.799);
	TextDrawAlignment(RADIALMENUMTH[45], 1);
	TextDrawColor(RADIALMENUMTH[45], -1);
	TextDrawSetShadow(RADIALMENUMTH[45], 0);
	TextDrawSetOutline(RADIALMENUMTH[45], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[45], 150);
	TextDrawFont(RADIALMENUMTH[45], 1);
	TextDrawSetProportional(RADIALMENUMTH[45], 1);

	RADIALMENUMTH[46] = TextDrawCreate(576.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[46], 13.000, 23.000);
	TextDrawAlignment(RADIALMENUMTH[46], 1);
	TextDrawColor(RADIALMENUMTH[46], -1);
	TextDrawSetShadow(RADIALMENUMTH[46], 0);
	TextDrawSetOutline(RADIALMENUMTH[46], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[46], 255);
	TextDrawFont(RADIALMENUMTH[46], 4);
	TextDrawSetProportional(RADIALMENUMTH[46], 1);

	RADIALMENUMTH[47] = TextDrawCreate(578.000, 195.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[47], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[47], 1);
	TextDrawColor(RADIALMENUMTH[47], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[47], 0);
	TextDrawSetOutline(RADIALMENUMTH[47], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[47], 255);
	TextDrawFont(RADIALMENUMTH[47], 4);
	TextDrawSetProportional(RADIALMENUMTH[47], 1);

	RADIALMENUMTH[48] = TextDrawCreate(578.000, 198.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[48], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[48], 1);
	TextDrawColor(RADIALMENUMTH[48], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[48], 0);
	TextDrawSetOutline(RADIALMENUMTH[48], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[48], 255);
	TextDrawFont(RADIALMENUMTH[48], 4);
	TextDrawSetProportional(RADIALMENUMTH[48], 1);

	RADIALMENUMTH[49] = TextDrawCreate(578.000, 201.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[49], 9.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[49], 1);
	TextDrawColor(RADIALMENUMTH[49], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[49], 0);
	TextDrawSetOutline(RADIALMENUMTH[49], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[49], 255);
	TextDrawFont(RADIALMENUMTH[49], 4);
	TextDrawSetProportional(RADIALMENUMTH[49], 1);

	RADIALMENUMTH[50] = TextDrawCreate(580.000, 184.000, "$");
	TextDrawLetterSize(RADIALMENUMTH[50], 0.259, 1.098);
	TextDrawAlignment(RADIALMENUMTH[50], 1);
	TextDrawColor(RADIALMENUMTH[50], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[50], 0);
	TextDrawSetOutline(RADIALMENUMTH[50], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[50], 150);
	TextDrawFont(RADIALMENUMTH[50], 1);
	TextDrawSetProportional(RADIALMENUMTH[50], 1);

	RADIALMENUMTH[51] = TextDrawCreate(610.000, 187.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[51], 18.000, 14.000);
	TextDrawAlignment(RADIALMENUMTH[51], 1);
	TextDrawColor(RADIALMENUMTH[51], -1);
	TextDrawSetShadow(RADIALMENUMTH[51], 0);
	TextDrawSetOutline(RADIALMENUMTH[51], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[51], 255);
	TextDrawFont(RADIALMENUMTH[51], 4);
	TextDrawSetProportional(RADIALMENUMTH[51], 1);

	RADIALMENUMTH[52] = TextDrawCreate(611.000, 188.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[52], 7.000, 8.000);
	TextDrawAlignment(RADIALMENUMTH[52], 1);
	TextDrawColor(RADIALMENUMTH[52], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[52], 0);
	TextDrawSetOutline(RADIALMENUMTH[52], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[52], 255);
	TextDrawFont(RADIALMENUMTH[52], 4);
	TextDrawSetProportional(RADIALMENUMTH[52], 1);

	RADIALMENUMTH[53] = TextDrawCreate(620.000, 188.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[53], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[53], 1);
	TextDrawColor(RADIALMENUMTH[53], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[53], 0);
	TextDrawSetOutline(RADIALMENUMTH[53], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[53], 255);
	TextDrawFont(RADIALMENUMTH[53], 4);
	TextDrawSetProportional(RADIALMENUMTH[53], 1);

	RADIALMENUMTH[54] = TextDrawCreate(620.000, 191.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[54], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[54], 1);
	TextDrawColor(RADIALMENUMTH[54], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[54], 0);
	TextDrawSetOutline(RADIALMENUMTH[54], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[54], 255);
	TextDrawFont(RADIALMENUMTH[54], 4);
	TextDrawSetProportional(RADIALMENUMTH[54], 1);

	RADIALMENUMTH[55] = TextDrawCreate(620.000, 194.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[55], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[55], 1);
	TextDrawColor(RADIALMENUMTH[55], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[55], 0);
	TextDrawSetOutline(RADIALMENUMTH[55], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[55], 255);
	TextDrawFont(RADIALMENUMTH[55], 4);
	TextDrawSetProportional(RADIALMENUMTH[55], 1);

	RADIALMENUMTH[56] = TextDrawCreate(573.000, 231.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[56], 18.000, 11.000);
	TextDrawAlignment(RADIALMENUMTH[56], 1);
	TextDrawColor(RADIALMENUMTH[56], -1);
	TextDrawSetShadow(RADIALMENUMTH[56], 0);
	TextDrawSetOutline(RADIALMENUMTH[56], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[56], 255);
	TextDrawFont(RADIALMENUMTH[56], 4);
	TextDrawSetProportional(RADIALMENUMTH[56], 1);

	RADIALMENUMTH[57] = TextDrawCreate(573.000, 231.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[57], 4.000, 15.000);
	TextDrawAlignment(RADIALMENUMTH[57], 1);
	TextDrawColor(RADIALMENUMTH[57], -1);
	TextDrawSetShadow(RADIALMENUMTH[57], 0);
	TextDrawSetOutline(RADIALMENUMTH[57], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[57], 255);
	TextDrawFont(RADIALMENUMTH[57], 4);
	TextDrawSetProportional(RADIALMENUMTH[57], 1);

	RADIALMENUMTH[58] = TextDrawCreate(587.000, 231.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[58], 4.000, 15.000);
	TextDrawAlignment(RADIALMENUMTH[58], 1);
	TextDrawColor(RADIALMENUMTH[58], -1);
	TextDrawSetShadow(RADIALMENUMTH[58], 0);
	TextDrawSetOutline(RADIALMENUMTH[58], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[58], 255);
	TextDrawFont(RADIALMENUMTH[58], 4);
	TextDrawSetProportional(RADIALMENUMTH[58], 1);

	RADIALMENUMTH[59] = TextDrawCreate(573.000, 219.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[59], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[59], 1);
	TextDrawColor(RADIALMENUMTH[59], -1);
	TextDrawSetShadow(RADIALMENUMTH[59], 0);
	TextDrawSetOutline(RADIALMENUMTH[59], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[59], 150);
	TextDrawFont(RADIALMENUMTH[59], 1);
	TextDrawSetProportional(RADIALMENUMTH[59], 1);

	RADIALMENUMTH[60] = TextDrawCreate(591.000, 219.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[60], -0.298, 1.500);
	TextDrawAlignment(RADIALMENUMTH[60], 1);
	TextDrawColor(RADIALMENUMTH[60], -1);
	TextDrawSetShadow(RADIALMENUMTH[60], 0);
	TextDrawSetOutline(RADIALMENUMTH[60], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[60], 150);
	TextDrawFont(RADIALMENUMTH[60], 1);
	TextDrawSetProportional(RADIALMENUMTH[60], 1);

	RADIALMENUMTH[61] = TextDrawCreate(576.000, 222.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[61], 12.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[61], 1);
	TextDrawColor(RADIALMENUMTH[61], -1);
	TextDrawSetShadow(RADIALMENUMTH[61], 0);
	TextDrawSetOutline(RADIALMENUMTH[61], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[61], 255);
	TextDrawFont(RADIALMENUMTH[61], 4);
	TextDrawSetProportional(RADIALMENUMTH[61], 1);

	RADIALMENUMTH[62] = TextDrawCreate(573.000, 232.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[62], 6.000, 7.000);
	TextDrawAlignment(RADIALMENUMTH[62], 1);
	TextDrawColor(RADIALMENUMTH[62], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[62], 0);
	TextDrawSetOutline(RADIALMENUMTH[62], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[62], 255);
	TextDrawFont(RADIALMENUMTH[62], 4);
	TextDrawSetProportional(RADIALMENUMTH[62], 1);

	RADIALMENUMTH[63] = TextDrawCreate(585.000, 232.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUMTH[63], 6.000, 7.000);
	TextDrawAlignment(RADIALMENUMTH[63], 1);
	TextDrawColor(RADIALMENUMTH[63], 1768516095);
	TextDrawSetShadow(RADIALMENUMTH[63], 0);
	TextDrawSetOutline(RADIALMENUMTH[63], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[63], 255);
	TextDrawFont(RADIALMENUMTH[63], 4);
	TextDrawSetProportional(RADIALMENUMTH[63], 1);

	RADIALMENUMTH[64] = TextDrawCreate(578.000, 263.000, "x");
	TextDrawLetterSize(RADIALMENUMTH[64], 0.379, 1.899);
	TextDrawAlignment(RADIALMENUMTH[64], 1);
	TextDrawColor(RADIALMENUMTH[64], -1);
	TextDrawSetShadow(RADIALMENUMTH[64], 0);
	TextDrawSetOutline(RADIALMENUMTH[64], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[64], 150);
	TextDrawFont(RADIALMENUMTH[64], 1);
	TextDrawSetProportional(RADIALMENUMTH[64], 1);

	RADIALMENUMTH[65] = TextDrawCreate(554.000, 4.000, "Radial Menu");
	TextDrawLetterSize(RADIALMENUMTH[65], 0.349, 1.500);
	TextDrawAlignment(RADIALMENUMTH[65], 1);
	TextDrawColor(RADIALMENUMTH[65], -1);
	TextDrawSetShadow(RADIALMENUMTH[65], 0);
	TextDrawSetOutline(RADIALMENUMTH[65], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[65], 150);
	TextDrawFont(RADIALMENUMTH[65], 1);
	TextDrawSetProportional(RADIALMENUMTH[65], 1);

	RADIALMENUMTH[66] = TextDrawCreate(547.000, 18.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[66], 80.000, 2.000);
	TextDrawAlignment(RADIALMENUMTH[66], 1);
	TextDrawColor(RADIALMENUMTH[66], -1);
	TextDrawSetShadow(RADIALMENUMTH[66], 0);
	TextDrawSetOutline(RADIALMENUMTH[66], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[66], 255);
	TextDrawFont(RADIALMENUMTH[66], 4);
	TextDrawSetProportional(RADIALMENUMTH[66], 1);

	RADIALMENUMTH[67] = TextDrawCreate(537.000, 430.000, "Devine City ONTOP");
	TextDrawLetterSize(RADIALMENUMTH[67], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[67], 1);
	TextDrawColor(RADIALMENUMTH[67], -1);
	TextDrawSetShadow(RADIALMENUMTH[67], 0);
	TextDrawSetOutline(RADIALMENUMTH[67], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[67], 150);
	TextDrawFont(RADIALMENUMTH[67], 1);
	TextDrawSetProportional(RADIALMENUMTH[67], 1);

	RADIALMENUMTH[68] = TextDrawCreate(502.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[68], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUMTH[68], 1);
	TextDrawColor(RADIALMENUMTH[68], -5963735);
	TextDrawSetShadow(RADIALMENUMTH[68], 0);
	TextDrawSetOutline(RADIALMENUMTH[68], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[68], 255);
	TextDrawFont(RADIALMENUMTH[68], 4);
	TextDrawSetProportional(RADIALMENUMTH[68], 1);

	RADIALMENUMTH[69] = TextDrawCreate(492.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[69], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUMTH[69], 1);
	TextDrawColor(RADIALMENUMTH[69], -5963755);
	TextDrawSetShadow(RADIALMENUMTH[69], 0);
	TextDrawSetOutline(RADIALMENUMTH[69], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[69], 255);
	TextDrawFont(RADIALMENUMTH[69], 4);
	TextDrawSetProportional(RADIALMENUMTH[69], 1);

	RADIALMENUMTH[70] = TextDrawCreate(518.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[70], 4.000, 449.000);
	TextDrawAlignment(RADIALMENUMTH[70], 1);
	TextDrawColor(RADIALMENUMTH[70], -5963721);
	TextDrawSetShadow(RADIALMENUMTH[70], 0);
	TextDrawSetOutline(RADIALMENUMTH[70], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[70], 255);
	TextDrawFont(RADIALMENUMTH[70], 4);
	TextDrawSetProportional(RADIALMENUMTH[70], 1);

	RADIALMENUMTH[71] = TextDrawCreate(512.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUMTH[71], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUMTH[71], 1);
	TextDrawColor(RADIALMENUMTH[71], -5963716);
	TextDrawSetShadow(RADIALMENUMTH[71], 0);
	TextDrawSetOutline(RADIALMENUMTH[71], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[71], 255);
	TextDrawFont(RADIALMENUMTH[71], 4);
	TextDrawSetProportional(RADIALMENUMTH[71], 1);

	RADIALMENUMTH[72] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[72], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[72], 1);
	TextDrawColor(RADIALMENUMTH[72], 0);
	TextDrawSetShadow(RADIALMENUMTH[72], 0);
	TextDrawSetOutline(RADIALMENUMTH[72], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[72], 150);
	TextDrawFont(RADIALMENUMTH[72], 1);
	TextDrawSetProportional(RADIALMENUMTH[72], 1);

	RADIALMENUMTH[73] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[73], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[73], 1);
	TextDrawColor(RADIALMENUMTH[73], 0);
	TextDrawSetShadow(RADIALMENUMTH[73], 0);
	TextDrawSetOutline(RADIALMENUMTH[73], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[73], 150);
	TextDrawFont(RADIALMENUMTH[73], 1);
	TextDrawSetProportional(RADIALMENUMTH[73], 1);

	RADIALMENUMTH[74] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[74], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[74], 1);
	TextDrawColor(RADIALMENUMTH[74], 0);
	TextDrawSetShadow(RADIALMENUMTH[74], 0);
	TextDrawSetOutline(RADIALMENUMTH[74], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[74], 150);
	TextDrawFont(RADIALMENUMTH[74], 1);
	TextDrawSetProportional(RADIALMENUMTH[74], 1);

	RADIALMENUMTH[75] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[75], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[75], 1);
	TextDrawColor(RADIALMENUMTH[75], 0);
	TextDrawSetShadow(RADIALMENUMTH[75], 0);
	TextDrawSetOutline(RADIALMENUMTH[75], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[75], 150);
	TextDrawFont(RADIALMENUMTH[75], 1);
	TextDrawSetProportional(RADIALMENUMTH[75], 1);

	RADIALMENUMTH[76] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[76], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[76], 1);
	TextDrawColor(RADIALMENUMTH[76], 0);
	TextDrawSetShadow(RADIALMENUMTH[76], 0);
	TextDrawSetOutline(RADIALMENUMTH[76], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[76], 150);
	TextDrawFont(RADIALMENUMTH[76], 1);
	TextDrawSetProportional(RADIALMENUMTH[76], 1);

	RADIALMENUMTH[77] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[77], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[77], 1);
	TextDrawColor(RADIALMENUMTH[77], 0);
	TextDrawSetShadow(RADIALMENUMTH[77], 0);
	TextDrawSetOutline(RADIALMENUMTH[77], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[77], 150);
	TextDrawFont(RADIALMENUMTH[77], 1);
	TextDrawSetProportional(RADIALMENUMTH[77], 1);

	RADIALMENUMTH[78] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[78], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[78], 1);
	TextDrawColor(RADIALMENUMTH[78], 0);
	TextDrawSetShadow(RADIALMENUMTH[78], 0);
	TextDrawSetOutline(RADIALMENUMTH[78], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[78], 150);
	TextDrawFont(RADIALMENUMTH[78], 1);
	TextDrawSetProportional(RADIALMENUMTH[78], 1);

	RADIALMENUMTH[79] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[79], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[79], 1);
	TextDrawColor(RADIALMENUMTH[79], 0);
	TextDrawSetShadow(RADIALMENUMTH[79], 0);
	TextDrawSetOutline(RADIALMENUMTH[79], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[79], 150);
	TextDrawFont(RADIALMENUMTH[79], 1);
	TextDrawSetProportional(RADIALMENUMTH[79], 1);

	RADIALMENUMTH[80] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUMTH[80], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUMTH[80], 1);
	TextDrawColor(RADIALMENUMTH[80], 0);
	TextDrawSetShadow(RADIALMENUMTH[80], 0);
	TextDrawSetOutline(RADIALMENUMTH[80], 0);
	TextDrawBackgroundColor(RADIALMENUMTH[80], 150);
	TextDrawFont(RADIALMENUMTH[80], 1);
	TextDrawSetProportional(RADIALMENUMTH[80], 1);
}

CreateRadialFashionTD()
{
	RADIALMENUCLOT[0] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[0], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[0], 1);
	TextDrawColor(RADIALMENUCLOT[0], 0);
	TextDrawSetShadow(RADIALMENUCLOT[0], 0);
	TextDrawSetOutline(RADIALMENUCLOT[0], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[0], 150);
	TextDrawFont(RADIALMENUCLOT[0], 1);
	TextDrawSetProportional(RADIALMENUCLOT[0], 1);

	RADIALMENUCLOT[1] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[1], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[1], 1);
	TextDrawColor(RADIALMENUCLOT[1], 0);
	TextDrawSetShadow(RADIALMENUCLOT[1], 0);
	TextDrawSetOutline(RADIALMENUCLOT[1], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[1], 150);
	TextDrawFont(RADIALMENUCLOT[1], 1);
	TextDrawSetProportional(RADIALMENUCLOT[1], 1);

	RADIALMENUCLOT[2] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[2], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[2], 1);
	TextDrawColor(RADIALMENUCLOT[2], 0);
	TextDrawSetShadow(RADIALMENUCLOT[2], 0);
	TextDrawSetOutline(RADIALMENUCLOT[2], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[2], 150);
	TextDrawFont(RADIALMENUCLOT[2], 1);
	TextDrawSetProportional(RADIALMENUCLOT[2], 1);

	RADIALMENUCLOT[3] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[3], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[3], 1);
	TextDrawColor(RADIALMENUCLOT[3], 0);
	TextDrawSetShadow(RADIALMENUCLOT[3], 0);
	TextDrawSetOutline(RADIALMENUCLOT[3], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[3], 150);
	TextDrawFont(RADIALMENUCLOT[3], 1);
	TextDrawSetProportional(RADIALMENUCLOT[3], 1);

	RADIALMENUCLOT[4] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[4], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[4], 1);
	TextDrawColor(RADIALMENUCLOT[4], 0);
	TextDrawSetShadow(RADIALMENUCLOT[4], 0);
	TextDrawSetOutline(RADIALMENUCLOT[4], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[4], 150);
	TextDrawFont(RADIALMENUCLOT[4], 1);
	TextDrawSetProportional(RADIALMENUCLOT[4], 1);

	RADIALMENUCLOT[5] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[5], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[5], 1);
	TextDrawColor(RADIALMENUCLOT[5], 0);
	TextDrawSetShadow(RADIALMENUCLOT[5], 0);
	TextDrawSetOutline(RADIALMENUCLOT[5], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[5], 150);
	TextDrawFont(RADIALMENUCLOT[5], 1);
	TextDrawSetProportional(RADIALMENUCLOT[5], 1);

	RADIALMENUCLOT[6] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[6], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[6], 1);
	TextDrawColor(RADIALMENUCLOT[6], 0);
	TextDrawSetShadow(RADIALMENUCLOT[6], 0);
	TextDrawSetOutline(RADIALMENUCLOT[6], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[6], 150);
	TextDrawFont(RADIALMENUCLOT[6], 1);
	TextDrawSetProportional(RADIALMENUCLOT[6], 1);

	RADIALMENUCLOT[7] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[7], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[7], 1);
	TextDrawColor(RADIALMENUCLOT[7], 0);
	TextDrawSetShadow(RADIALMENUCLOT[7], 0);
	TextDrawSetOutline(RADIALMENUCLOT[7], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[7], 150);
	TextDrawFont(RADIALMENUCLOT[7], 1);
	TextDrawSetProportional(RADIALMENUCLOT[7], 1);

	RADIALMENUCLOT[8] = TextDrawCreate(270.000, 170.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[8], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[8], 1);
	TextDrawColor(RADIALMENUCLOT[8], 0);
	TextDrawSetShadow(RADIALMENUCLOT[8], 0);
	TextDrawSetOutline(RADIALMENUCLOT[8], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[8], 150);
	TextDrawFont(RADIALMENUCLOT[8], 1);
	TextDrawSetProportional(RADIALMENUCLOT[8], 1);

	RADIALMENUCLOT[9] = TextDrawCreate(522.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[9], 120.000, 449.000);
	TextDrawAlignment(RADIALMENUCLOT[9], 1);
	TextDrawColor(RADIALMENUCLOT[9], -5963655);
	TextDrawSetShadow(RADIALMENUCLOT[9], 0);
	TextDrawSetOutline(RADIALMENUCLOT[9], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[9], 255);
	TextDrawFont(RADIALMENUCLOT[9], 4);
	TextDrawSetProportional(RADIALMENUCLOT[9], 1);

	RADIALMENUCLOT[10] = TextDrawCreate(512.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[10], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUCLOT[10], 1);
	TextDrawColor(RADIALMENUCLOT[10], -5963716);
	TextDrawSetShadow(RADIALMENUCLOT[10], 0);
	TextDrawSetOutline(RADIALMENUCLOT[10], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[10], 255);
	TextDrawFont(RADIALMENUCLOT[10], 4);
	TextDrawSetProportional(RADIALMENUCLOT[10], 1);

	RADIALMENUCLOT[11] = TextDrawCreate(502.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[11], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUCLOT[11], 1);
	TextDrawColor(RADIALMENUCLOT[11], -5963735);
	TextDrawSetShadow(RADIALMENUCLOT[11], 0);
	TextDrawSetOutline(RADIALMENUCLOT[11], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[11], 255);
	TextDrawFont(RADIALMENUCLOT[11], 4);
	TextDrawSetProportional(RADIALMENUCLOT[11], 1);

	RADIALMENUCLOT[12] = TextDrawCreate(492.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[12], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUCLOT[12], 1);
	TextDrawColor(RADIALMENUCLOT[12], -5963755);
	TextDrawSetShadow(RADIALMENUCLOT[12], 0);
	TextDrawSetOutline(RADIALMENUCLOT[12], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[12], 255);
	TextDrawFont(RADIALMENUCLOT[12], 4);
	TextDrawSetProportional(RADIALMENUCLOT[12], 1);

	RADIALMENUCLOT[13] = TextDrawCreate(518.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[13], 4.000, 449.000);
	TextDrawAlignment(RADIALMENUCLOT[13], 1);
	TextDrawColor(RADIALMENUCLOT[13], -5963721);
	TextDrawSetShadow(RADIALMENUCLOT[13], 0);
	TextDrawSetOutline(RADIALMENUCLOT[13], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[13], 255);
	TextDrawFont(RADIALMENUCLOT[13], 4);
	TextDrawSetProportional(RADIALMENUCLOT[13], 1);

	RADIALMENUCLOT[14] = TextDrawCreate(530.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[14], 31.000, 33.000);
	TextDrawAlignment(RADIALMENUCLOT[14], 1);
	TextDrawColor(RADIALMENUCLOT[14], 150);
	TextDrawSetShadow(RADIALMENUCLOT[14], 0);
	TextDrawSetOutline(RADIALMENUCLOT[14], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[14], 255);
	TextDrawFont(RADIALMENUCLOT[14], 4);
	TextDrawSetProportional(RADIALMENUCLOT[14], 1);
	TextDrawSetSelectable(RADIALMENUCLOT[14], 1);

	RADIALMENUCLOT[15] = TextDrawCreate(567.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[15], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUCLOT[15], 1);
	TextDrawColor(RADIALMENUCLOT[15], 150);
	TextDrawSetShadow(RADIALMENUCLOT[15], 0);
	TextDrawSetOutline(RADIALMENUCLOT[15], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[15], 255);
	TextDrawFont(RADIALMENUCLOT[15], 4);
	TextDrawSetProportional(RADIALMENUCLOT[15], 1);
	TextDrawSetSelectable(RADIALMENUCLOT[15], 1);

	RADIALMENUCLOT[16] = TextDrawCreate(604.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[16], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUCLOT[16], 1);
	TextDrawColor(RADIALMENUCLOT[16], 150);
	TextDrawSetShadow(RADIALMENUCLOT[16], 0);
	TextDrawSetOutline(RADIALMENUCLOT[16], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[16], 255);
	TextDrawFont(RADIALMENUCLOT[16], 4);
	TextDrawSetProportional(RADIALMENUCLOT[16], 1);
	TextDrawSetSelectable(RADIALMENUCLOT[16], 1);

	RADIALMENUCLOT[17] = TextDrawCreate(567.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[17], 30.000, 34.000);
	TextDrawAlignment(RADIALMENUCLOT[17], 1);
	TextDrawColor(RADIALMENUCLOT[17], 150);
	TextDrawSetShadow(RADIALMENUCLOT[17], 0);
	TextDrawSetOutline(RADIALMENUCLOT[17], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[17], 255);
	TextDrawFont(RADIALMENUCLOT[17], 4);
	TextDrawSetProportional(RADIALMENUCLOT[17], 1);
	TextDrawSetSelectable(RADIALMENUCLOT[17], 1);

	RADIALMENUCLOT[18] = TextDrawCreate(565.000, 217.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[18], 34.000, 40.000);
	TextDrawAlignment(RADIALMENUCLOT[18], 1);
	TextDrawColor(RADIALMENUCLOT[18], 150);
	TextDrawSetShadow(RADIALMENUCLOT[18], 0);
	TextDrawSetOutline(RADIALMENUCLOT[18], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[18], 255);
	TextDrawFont(RADIALMENUCLOT[18], 4);
	TextDrawSetProportional(RADIALMENUCLOT[18], 1);
	TextDrawSetSelectable(RADIALMENUCLOT[18], 1);

	RADIALMENUCLOT[19] = TextDrawCreate(535.000, 142.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[19], 25.000, 27.000);
	TextDrawAlignment(RADIALMENUCLOT[19], 1);
	TextDrawColor(RADIALMENUCLOT[19], -1);
	TextDrawSetShadow(RADIALMENUCLOT[19], 0);
	TextDrawSetOutline(RADIALMENUCLOT[19], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[19], 255);
	TextDrawFont(RADIALMENUCLOT[19], 4);
	TextDrawSetProportional(RADIALMENUCLOT[19], 1);

	RADIALMENUCLOT[20] = TextDrawCreate(539.000, 152.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[20], 9.000, 12.000);
	TextDrawAlignment(RADIALMENUCLOT[20], 1);
	TextDrawColor(RADIALMENUCLOT[20], 1768516095);
	TextDrawSetShadow(RADIALMENUCLOT[20], 0);
	TextDrawSetOutline(RADIALMENUCLOT[20], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[20], 255);
	TextDrawFont(RADIALMENUCLOT[20], 4);
	TextDrawSetProportional(RADIALMENUCLOT[20], 1);

	RADIALMENUCLOT[21] = TextDrawCreate(546.000, 152.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[21], 3.000, 12.000);
	TextDrawAlignment(RADIALMENUCLOT[21], 1);
	TextDrawColor(RADIALMENUCLOT[21], -421070081);
	TextDrawSetShadow(RADIALMENUCLOT[21], 0);
	TextDrawSetOutline(RADIALMENUCLOT[21], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[21], 255);
	TextDrawFont(RADIALMENUCLOT[21], 4);
	TextDrawSetProportional(RADIALMENUCLOT[21], 1);

	RADIALMENUCLOT[22] = TextDrawCreate(532.000, 150.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[22], 21.000, 4.000);
	TextDrawAlignment(RADIALMENUCLOT[22], 1);
	TextDrawColor(RADIALMENUCLOT[22], -1061109505);
	TextDrawSetShadow(RADIALMENUCLOT[22], 0);
	TextDrawSetOutline(RADIALMENUCLOT[22], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[22], 255);
	TextDrawFont(RADIALMENUCLOT[22], 4);
	TextDrawSetProportional(RADIALMENUCLOT[22], 1);

	RADIALMENUCLOT[23] = TextDrawCreate(543.000, 149.000, "/");
	TextDrawLetterSize(RADIALMENUCLOT[23], 0.569, 1.399);
	TextDrawAlignment(RADIALMENUCLOT[23], 1);
	TextDrawColor(RADIALMENUCLOT[23], -1061109505);
	TextDrawSetShadow(RADIALMENUCLOT[23], 0);
	TextDrawSetOutline(RADIALMENUCLOT[23], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[23], 150);
	TextDrawFont(RADIALMENUCLOT[23], 1);
	TextDrawSetProportional(RADIALMENUCLOT[23], 1);

	RADIALMENUCLOT[24] = TextDrawCreate(578.000, 225.000, "x");
	TextDrawLetterSize(RADIALMENUCLOT[24], 0.379, 1.899);
	TextDrawAlignment(RADIALMENUCLOT[24], 1);
	TextDrawColor(RADIALMENUCLOT[24], -1);
	TextDrawSetShadow(RADIALMENUCLOT[24], 0);
	TextDrawSetOutline(RADIALMENUCLOT[24], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[24], 150);
	TextDrawFont(RADIALMENUCLOT[24], 1);
	TextDrawSetProportional(RADIALMENUCLOT[24], 1);

	RADIALMENUCLOT[25] = TextDrawCreate(554.000, 4.000, "Radial Menu");
	TextDrawLetterSize(RADIALMENUCLOT[25], 0.349, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[25], 1);
	TextDrawColor(RADIALMENUCLOT[25], -1);
	TextDrawSetShadow(RADIALMENUCLOT[25], 0);
	TextDrawSetOutline(RADIALMENUCLOT[25], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[25], 150);
	TextDrawFont(RADIALMENUCLOT[25], 1);
	TextDrawSetProportional(RADIALMENUCLOT[25], 1);

	RADIALMENUCLOT[26] = TextDrawCreate(547.000, 18.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[26], 80.000, 2.000);
	TextDrawAlignment(RADIALMENUCLOT[26], 1);
	TextDrawColor(RADIALMENUCLOT[26], -1);
	TextDrawSetShadow(RADIALMENUCLOT[26], 0);
	TextDrawSetOutline(RADIALMENUCLOT[26], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[26], 255);
	TextDrawFont(RADIALMENUCLOT[26], 4);
	TextDrawSetProportional(RADIALMENUCLOT[26], 1);

	RADIALMENUCLOT[27] = TextDrawCreate(535.000, 429.000, "Devine City ONTOP");
	TextDrawLetterSize(RADIALMENUCLOT[27], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUCLOT[27], 1);
	TextDrawColor(RADIALMENUCLOT[27], -1);
	TextDrawSetShadow(RADIALMENUCLOT[27], 0);
	TextDrawSetOutline(RADIALMENUCLOT[27], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[27], 150);
	TextDrawFont(RADIALMENUCLOT[27], 1);
	TextDrawSetProportional(RADIALMENUCLOT[27], 1);

	RADIALMENUCLOT[28] = TextDrawCreate(539.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[28], 8.000, 1.000);
	TextDrawAlignment(RADIALMENUCLOT[28], 1);
	TextDrawColor(RADIALMENUCLOT[28], -421070081);
	TextDrawSetShadow(RADIALMENUCLOT[28], 0);
	TextDrawSetOutline(RADIALMENUCLOT[28], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[28], 255);
	TextDrawFont(RADIALMENUCLOT[28], 4);
	TextDrawSetProportional(RADIALMENUCLOT[28], 1);

	RADIALMENUCLOT[29] = TextDrawCreate(568.000, 149.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[29], 14.000, 17.000);
	TextDrawAlignment(RADIALMENUCLOT[29], 1);
	TextDrawColor(RADIALMENUCLOT[29], -1);
	TextDrawSetShadow(RADIALMENUCLOT[29], 0);
	TextDrawSetOutline(RADIALMENUCLOT[29], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[29], 255);
	TextDrawFont(RADIALMENUCLOT[29], 4);
	TextDrawSetProportional(RADIALMENUCLOT[29], 1);

	RADIALMENUCLOT[30] = TextDrawCreate(582.000, 149.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[30], 14.000, 17.000);
	TextDrawAlignment(RADIALMENUCLOT[30], 1);
	TextDrawColor(RADIALMENUCLOT[30], -1);
	TextDrawSetShadow(RADIALMENUCLOT[30], 0);
	TextDrawSetOutline(RADIALMENUCLOT[30], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[30], 255);
	TextDrawFont(RADIALMENUCLOT[30], 4);
	TextDrawSetProportional(RADIALMENUCLOT[30], 1);

	RADIALMENUCLOT[31] = TextDrawCreate(569.000, 150.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[31], 12.000, 15.000);
	TextDrawAlignment(RADIALMENUCLOT[31], 1);
	TextDrawColor(RADIALMENUCLOT[31], 1768516095);
	TextDrawSetShadow(RADIALMENUCLOT[31], 0);
	TextDrawSetOutline(RADIALMENUCLOT[31], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[31], 255);
	TextDrawFont(RADIALMENUCLOT[31], 4);
	TextDrawSetProportional(RADIALMENUCLOT[31], 1);

	RADIALMENUCLOT[32] = TextDrawCreate(583.000, 150.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUCLOT[32], 12.000, 15.000);
	TextDrawAlignment(RADIALMENUCLOT[32], 1);
	TextDrawColor(RADIALMENUCLOT[32], 1768516095);
	TextDrawSetShadow(RADIALMENUCLOT[32], 0);
	TextDrawSetOutline(RADIALMENUCLOT[32], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[32], 255);
	TextDrawFont(RADIALMENUCLOT[32], 4);
	TextDrawSetProportional(RADIALMENUCLOT[32], 1);

	RADIALMENUCLOT[33] = TextDrawCreate(579.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[33], 6.000, 2.000);
	TextDrawAlignment(RADIALMENUCLOT[33], 1);
	TextDrawColor(RADIALMENUCLOT[33], -1);
	TextDrawSetShadow(RADIALMENUCLOT[33], 0);
	TextDrawSetOutline(RADIALMENUCLOT[33], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[33], 255);
	TextDrawFont(RADIALMENUCLOT[33], 4);
	TextDrawSetProportional(RADIALMENUCLOT[33], 1);

	RADIALMENUCLOT[34] = TextDrawCreate(579.000, 158.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[34], 6.000, 2.000);
	TextDrawAlignment(RADIALMENUCLOT[34], 1);
	TextDrawColor(RADIALMENUCLOT[34], -1);
	TextDrawSetShadow(RADIALMENUCLOT[34], 0);
	TextDrawSetOutline(RADIALMENUCLOT[34], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[34], 255);
	TextDrawFont(RADIALMENUCLOT[34], 4);
	TextDrawSetProportional(RADIALMENUCLOT[34], 1);

	RADIALMENUCLOT[35] = TextDrawCreate(618.000, 146.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[35], 5.000, 21.000);
	TextDrawAlignment(RADIALMENUCLOT[35], 1);
	TextDrawColor(RADIALMENUCLOT[35], -1);
	TextDrawSetShadow(RADIALMENUCLOT[35], 0);
	TextDrawSetOutline(RADIALMENUCLOT[35], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[35], 255);
	TextDrawFont(RADIALMENUCLOT[35], 4);
	TextDrawSetProportional(RADIALMENUCLOT[35], 1);

	RADIALMENUCLOT[36] = TextDrawCreate(615.000, 152.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[36], 11.000, 8.000);
	TextDrawAlignment(RADIALMENUCLOT[36], 1);
	TextDrawColor(RADIALMENUCLOT[36], 255);
	TextDrawSetShadow(RADIALMENUCLOT[36], 0);
	TextDrawSetOutline(RADIALMENUCLOT[36], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[36], 255);
	TextDrawFont(RADIALMENUCLOT[36], 4);
	TextDrawSetProportional(RADIALMENUCLOT[36], 1);

	RADIALMENUCLOT[37] = TextDrawCreate(616.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[37], 9.000, 6.000);
	TextDrawAlignment(RADIALMENUCLOT[37], 1);
	TextDrawColor(RADIALMENUCLOT[37], 1768516095);
	TextDrawSetShadow(RADIALMENUCLOT[37], 0);
	TextDrawSetOutline(RADIALMENUCLOT[37], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[37], 255);
	TextDrawFont(RADIALMENUCLOT[37], 4);
	TextDrawSetProportional(RADIALMENUCLOT[37], 1);

	RADIALMENUCLOT[38] = TextDrawCreate(621.000, 154.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[38], 1.000, 3.000);
	TextDrawAlignment(RADIALMENUCLOT[38], 1);
	TextDrawColor(RADIALMENUCLOT[38], 255);
	TextDrawSetShadow(RADIALMENUCLOT[38], 0);
	TextDrawSetOutline(RADIALMENUCLOT[38], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[38], 255);
	TextDrawFont(RADIALMENUCLOT[38], 4);
	TextDrawSetProportional(RADIALMENUCLOT[38], 1);

	RADIALMENUCLOT[39] = TextDrawCreate(618.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[39], 4.000, 1.000);
	TextDrawAlignment(RADIALMENUCLOT[39], 1);
	TextDrawColor(RADIALMENUCLOT[39], 255);
	TextDrawSetShadow(RADIALMENUCLOT[39], 0);
	TextDrawSetOutline(RADIALMENUCLOT[39], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[39], 255);
	TextDrawFont(RADIALMENUCLOT[39], 4);
	TextDrawSetProportional(RADIALMENUCLOT[39], 1);

	RADIALMENUCLOT[40] = TextDrawCreate(572.000, 188.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[40], 20.000, 17.000);
	TextDrawAlignment(RADIALMENUCLOT[40], 1);
	TextDrawColor(RADIALMENUCLOT[40], -1);
	TextDrawSetShadow(RADIALMENUCLOT[40], 0);
	TextDrawSetOutline(RADIALMENUCLOT[40], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[40], 255);
	TextDrawFont(RADIALMENUCLOT[40], 4);
	TextDrawSetProportional(RADIALMENUCLOT[40], 1);

	RADIALMENUCLOT[41] = TextDrawCreate(572.000, 193.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[41], 20.000, 5.000);
	TextDrawAlignment(RADIALMENUCLOT[41], 1);
	TextDrawColor(RADIALMENUCLOT[41], 255);
	TextDrawSetShadow(RADIALMENUCLOT[41], 0);
	TextDrawSetOutline(RADIALMENUCLOT[41], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[41], 255);
	TextDrawFont(RADIALMENUCLOT[41], 4);
	TextDrawSetProportional(RADIALMENUCLOT[41], 1);

	RADIALMENUCLOT[42] = TextDrawCreate(578.000, 192.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[42], 8.000, 8.000);
	TextDrawAlignment(RADIALMENUCLOT[42], 1);
	TextDrawColor(RADIALMENUCLOT[42], 255);
	TextDrawSetShadow(RADIALMENUCLOT[42], 0);
	TextDrawSetOutline(RADIALMENUCLOT[42], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[42], 255);
	TextDrawFont(RADIALMENUCLOT[42], 4);
	TextDrawSetProportional(RADIALMENUCLOT[42], 1);

	RADIALMENUCLOT[43] = TextDrawCreate(577.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[43], 2.000, 8.000);
	TextDrawAlignment(RADIALMENUCLOT[43], 1);
	TextDrawColor(RADIALMENUCLOT[43], -1);
	TextDrawSetShadow(RADIALMENUCLOT[43], 0);
	TextDrawSetOutline(RADIALMENUCLOT[43], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[43], 255);
	TextDrawFont(RADIALMENUCLOT[43], 4);
	TextDrawSetProportional(RADIALMENUCLOT[43], 1);

	RADIALMENUCLOT[44] = TextDrawCreate(586.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[44], 2.000, 8.000);
	TextDrawAlignment(RADIALMENUCLOT[44], 1);
	TextDrawColor(RADIALMENUCLOT[44], -1);
	TextDrawSetShadow(RADIALMENUCLOT[44], 0);
	TextDrawSetOutline(RADIALMENUCLOT[44], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[44], 255);
	TextDrawFont(RADIALMENUCLOT[44], 4);
	TextDrawSetProportional(RADIALMENUCLOT[44], 1);

	RADIALMENUCLOT[45] = TextDrawCreate(578.000, 183.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUCLOT[45], 8.000, 2.000);
	TextDrawAlignment(RADIALMENUCLOT[45], 1);
	TextDrawColor(RADIALMENUCLOT[45], -1);
	TextDrawSetShadow(RADIALMENUCLOT[45], 0);
	TextDrawSetOutline(RADIALMENUCLOT[45], 0);
	TextDrawBackgroundColor(RADIALMENUCLOT[45], 255);
	TextDrawFont(RADIALMENUCLOT[45], 4);
	TextDrawSetProportional(RADIALMENUCLOT[45], 1);
}

CreateRadialVehTD()
{
	RADIALMENUVEH[0] = TextDrawCreate(522.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[0], 120.000, 449.000);
	TextDrawAlignment(RADIALMENUVEH[0], 1);
	TextDrawColor(RADIALMENUVEH[0], -5963655);
	TextDrawSetShadow(RADIALMENUVEH[0], 0);
	TextDrawSetOutline(RADIALMENUVEH[0], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[0], 255);
	TextDrawFont(RADIALMENUVEH[0], 4);
	TextDrawSetProportional(RADIALMENUVEH[0], 1);

	RADIALMENUVEH[1] = TextDrawCreate(512.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[1], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUVEH[1], 1);
	TextDrawColor(RADIALMENUVEH[1], -5963716);
	TextDrawSetShadow(RADIALMENUVEH[1], 0);
	TextDrawSetOutline(RADIALMENUVEH[1], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[1], 255);
	TextDrawFont(RADIALMENUVEH[1], 4);
	TextDrawSetProportional(RADIALMENUVEH[1], 1);

	RADIALMENUVEH[2] = TextDrawCreate(502.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[2], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUVEH[2], 1);
	TextDrawColor(RADIALMENUVEH[2], -5963735);
	TextDrawSetShadow(RADIALMENUVEH[2], 0);
	TextDrawSetOutline(RADIALMENUVEH[2], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[2], 255);
	TextDrawFont(RADIALMENUVEH[2], 4);
	TextDrawSetProportional(RADIALMENUVEH[2], 1);

	RADIALMENUVEH[3] = TextDrawCreate(492.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[3], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUVEH[3], 1);
	TextDrawColor(RADIALMENUVEH[3], -5963755);
	TextDrawSetShadow(RADIALMENUVEH[3], 0);
	TextDrawSetOutline(RADIALMENUVEH[3], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[3], 255);
	TextDrawFont(RADIALMENUVEH[3], 4);
	TextDrawSetProportional(RADIALMENUVEH[3], 1);

	RADIALMENUVEH[4] = TextDrawCreate(518.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[4], 4.000, 449.000);
	TextDrawAlignment(RADIALMENUVEH[4], 1);
	TextDrawColor(RADIALMENUVEH[4], -5963721);
	TextDrawSetShadow(RADIALMENUVEH[4], 0);
	TextDrawSetOutline(RADIALMENUVEH[4], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[4], 255);
	TextDrawFont(RADIALMENUVEH[4], 4);
	TextDrawSetProportional(RADIALMENUVEH[4], 1);

	RADIALMENUVEH[5] = TextDrawCreate(530.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[5], 31.000, 33.000);
	TextDrawAlignment(RADIALMENUVEH[5], 1);
	TextDrawColor(RADIALMENUVEH[5], 150);
	TextDrawSetShadow(RADIALMENUVEH[5], 0);
	TextDrawSetOutline(RADIALMENUVEH[5], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[5], 255);
	TextDrawFont(RADIALMENUVEH[5], 4);
	TextDrawSetProportional(RADIALMENUVEH[5], 1);
	TextDrawSetSelectable(RADIALMENUVEH[5], 1);

	RADIALMENUVEH[6] = TextDrawCreate(567.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[6], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUVEH[6], 1);
	TextDrawColor(RADIALMENUVEH[6], 150);
	TextDrawSetShadow(RADIALMENUVEH[6], 0);
	TextDrawSetOutline(RADIALMENUVEH[6], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[6], 255);
	TextDrawFont(RADIALMENUVEH[6], 4);
	TextDrawSetProportional(RADIALMENUVEH[6], 1);
	TextDrawSetSelectable(RADIALMENUVEH[6], 1);

	RADIALMENUVEH[7] = TextDrawCreate(604.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[7], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUVEH[7], 1);
	TextDrawColor(RADIALMENUVEH[7], 150);
	TextDrawSetShadow(RADIALMENUVEH[7], 0);
	TextDrawSetOutline(RADIALMENUVEH[7], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[7], 255);
	TextDrawFont(RADIALMENUVEH[7], 4);
	TextDrawSetProportional(RADIALMENUVEH[7], 1);
	TextDrawSetSelectable(RADIALMENUVEH[7], 1);

	RADIALMENUVEH[8] = TextDrawCreate(530.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[8], 30.000, 34.000);
	TextDrawAlignment(RADIALMENUVEH[8], 1);
	TextDrawColor(RADIALMENUVEH[8], 150);
	TextDrawSetShadow(RADIALMENUVEH[8], 0);
	TextDrawSetOutline(RADIALMENUVEH[8], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[8], 255);
	TextDrawFont(RADIALMENUVEH[8], 4);
	TextDrawSetProportional(RADIALMENUVEH[8], 1);
	TextDrawSetSelectable(RADIALMENUVEH[8], 1);

	RADIALMENUVEH[9] = TextDrawCreate(565.000, 217.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[9], 34.000, 40.000);
	TextDrawAlignment(RADIALMENUVEH[9], 1);
	TextDrawColor(RADIALMENUVEH[9], 150);
	TextDrawSetShadow(RADIALMENUVEH[9], 0);
	TextDrawSetOutline(RADIALMENUVEH[9], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[9], 255);
	TextDrawFont(RADIALMENUVEH[9], 4);
	TextDrawSetProportional(RADIALMENUVEH[9], 1);
	TextDrawSetSelectable(RADIALMENUVEH[9], 1);

	RADIALMENUVEH[10] = TextDrawCreate(604.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[10], 30.000, 34.000);
	TextDrawAlignment(RADIALMENUVEH[10], 1);
	TextDrawColor(RADIALMENUVEH[10], 150);
	TextDrawSetShadow(RADIALMENUVEH[10], 0);
	TextDrawSetOutline(RADIALMENUVEH[10], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[10], 255);
	TextDrawFont(RADIALMENUVEH[10], 4);
	TextDrawSetProportional(RADIALMENUVEH[10], 1);
	TextDrawSetSelectable(RADIALMENUVEH[10], 1);

	RADIALMENUVEH[11] = TextDrawCreate(536.000, 151.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[11], 20.000, 17.000);
	TextDrawAlignment(RADIALMENUVEH[11], 1);
	TextDrawColor(RADIALMENUVEH[11], -1);
	TextDrawSetShadow(RADIALMENUVEH[11], 0);
	TextDrawSetOutline(RADIALMENUVEH[11], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[11], 255);
	TextDrawFont(RADIALMENUVEH[11], 4);
	TextDrawSetProportional(RADIALMENUVEH[11], 1);

	RADIALMENUVEH[12] = TextDrawCreate(545.000, 157.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[12], 3.000, 8.000);
	TextDrawAlignment(RADIALMENUVEH[12], 1);
	TextDrawColor(RADIALMENUVEH[12], 255);
	TextDrawSetShadow(RADIALMENUVEH[12], 0);
	TextDrawSetOutline(RADIALMENUVEH[12], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[12], 255);
	TextDrawFont(RADIALMENUVEH[12], 4);
	TextDrawSetProportional(RADIALMENUVEH[12], 1);

	RADIALMENUVEH[13] = TextDrawCreate(542.000, 153.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[13], 9.000, 9.000);
	TextDrawAlignment(RADIALMENUVEH[13], 1);
	TextDrawColor(RADIALMENUVEH[13], 255);
	TextDrawSetShadow(RADIALMENUVEH[13], 0);
	TextDrawSetOutline(RADIALMENUVEH[13], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[13], 255);
	TextDrawFont(RADIALMENUVEH[13], 4);
	TextDrawSetProportional(RADIALMENUVEH[13], 1);

	RADIALMENUVEH[14] = TextDrawCreate(540.000, 158.000, "u");
	TextDrawLetterSize(RADIALMENUVEH[14], 0.729, -1.700);
	TextDrawAlignment(RADIALMENUVEH[14], 1);
	TextDrawColor(RADIALMENUVEH[14], -1);
	TextDrawSetShadow(RADIALMENUVEH[14], 0);
	TextDrawSetOutline(RADIALMENUVEH[14], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[14], 150);
	TextDrawFont(RADIALMENUVEH[14], 1);
	TextDrawSetProportional(RADIALMENUVEH[14], 1);

	RADIALMENUVEH[15] = TextDrawCreate(578.000, 225.000, "x");
	TextDrawLetterSize(RADIALMENUVEH[15], 0.379, 1.899);
	TextDrawAlignment(RADIALMENUVEH[15], 1);
	TextDrawColor(RADIALMENUVEH[15], -1);
	TextDrawSetShadow(RADIALMENUVEH[15], 0);
	TextDrawSetOutline(RADIALMENUVEH[15], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[15], 150);
	TextDrawFont(RADIALMENUVEH[15], 1);
	TextDrawSetProportional(RADIALMENUVEH[15], 1);

	RADIALMENUVEH[16] = TextDrawCreate(554.000, 4.000, "Radial Menu");
	TextDrawLetterSize(RADIALMENUVEH[16], 0.349, 1.500);
	TextDrawAlignment(RADIALMENUVEH[16], 1);
	TextDrawColor(RADIALMENUVEH[16], -1);
	TextDrawSetShadow(RADIALMENUVEH[16], 0);
	TextDrawSetOutline(RADIALMENUVEH[16], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[16], 150);
	TextDrawFont(RADIALMENUVEH[16], 1);
	TextDrawSetProportional(RADIALMENUVEH[16], 1);

	RADIALMENUVEH[17] = TextDrawCreate(547.000, 18.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[17], 80.000, 2.000);
	TextDrawAlignment(RADIALMENUVEH[17], 1);
	TextDrawColor(RADIALMENUVEH[17], -1);
	TextDrawSetShadow(RADIALMENUVEH[17], 0);
	TextDrawSetOutline(RADIALMENUVEH[17], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[17], 255);
	TextDrawFont(RADIALMENUVEH[17], 4);
	TextDrawSetProportional(RADIALMENUVEH[17], 1);

	RADIALMENUVEH[18] = TextDrawCreate(535.000, 429.000, "Devine City ONTOP");
	TextDrawLetterSize(RADIALMENUVEH[18], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUVEH[18], 1);
	TextDrawColor(RADIALMENUVEH[18], -1);
	TextDrawSetShadow(RADIALMENUVEH[18], 0);
	TextDrawSetOutline(RADIALMENUVEH[18], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[18], 150);
	TextDrawFont(RADIALMENUVEH[18], 1);
	TextDrawSetProportional(RADIALMENUVEH[18], 1);

	RADIALMENUVEH[19] = TextDrawCreate(573.000, 149.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[19], 13.000, 4.000);
	TextDrawAlignment(RADIALMENUVEH[19], 1);
	TextDrawColor(RADIALMENUVEH[19], -1);
	TextDrawSetShadow(RADIALMENUVEH[19], 0);
	TextDrawSetOutline(RADIALMENUVEH[19], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[19], 255);
	TextDrawFont(RADIALMENUVEH[19], 4);
	TextDrawSetProportional(RADIALMENUVEH[19], 1);

	RADIALMENUVEH[20] = TextDrawCreate(576.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[20], 10.000, 4.000);
	TextDrawAlignment(RADIALMENUVEH[20], 1);
	TextDrawColor(RADIALMENUVEH[20], -1);
	TextDrawSetShadow(RADIALMENUVEH[20], 0);
	TextDrawSetOutline(RADIALMENUVEH[20], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[20], 255);
	TextDrawFont(RADIALMENUVEH[20], 4);
	TextDrawSetProportional(RADIALMENUVEH[20], 1);

	RADIALMENUVEH[21] = TextDrawCreate(573.000, 161.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[21], 13.000, 4.000);
	TextDrawAlignment(RADIALMENUVEH[21], 1);
	TextDrawColor(RADIALMENUVEH[21], -1);
	TextDrawSetShadow(RADIALMENUVEH[21], 0);
	TextDrawSetOutline(RADIALMENUVEH[21], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[21], 255);
	TextDrawFont(RADIALMENUVEH[21], 4);
	TextDrawSetProportional(RADIALMENUVEH[21], 1);

	RADIALMENUVEH[22] = TextDrawCreate(587.000, 143.000, "D");
	TextDrawLetterSize(RADIALMENUVEH[22], 0.339, 2.899);
	TextDrawAlignment(RADIALMENUVEH[22], 1);
	TextDrawColor(RADIALMENUVEH[22], -1);
	TextDrawSetShadow(RADIALMENUVEH[22], 0);
	TextDrawSetOutline(RADIALMENUVEH[22], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[22], 150);
	TextDrawFont(RADIALMENUVEH[22], 1);
	TextDrawSetProportional(RADIALMENUVEH[22], 1);

	RADIALMENUVEH[23] = TextDrawCreate(612.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[23], 14.000, 19.000);
	TextDrawAlignment(RADIALMENUVEH[23], 1);
	TextDrawColor(RADIALMENUVEH[23], -1);
	TextDrawSetShadow(RADIALMENUVEH[23], 0);
	TextDrawSetOutline(RADIALMENUVEH[23], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[23], 255);
	TextDrawFont(RADIALMENUVEH[23], 4);
	TextDrawSetProportional(RADIALMENUVEH[23], 1);

	RADIALMENUVEH[24] = TextDrawCreate(613.000, 151.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[24], 1.000, 15.000);
	TextDrawAlignment(RADIALMENUVEH[24], 1);
	TextDrawColor(RADIALMENUVEH[24], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[24], 0);
	TextDrawSetOutline(RADIALMENUVEH[24], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[24], 255);
	TextDrawFont(RADIALMENUVEH[24], 4);
	TextDrawSetProportional(RADIALMENUVEH[24], 1);

	RADIALMENUVEH[25] = TextDrawCreate(615.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[25], 1.000, 13.000);
	TextDrawAlignment(RADIALMENUVEH[25], 1);
	TextDrawColor(RADIALMENUVEH[25], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[25], 0);
	TextDrawSetOutline(RADIALMENUVEH[25], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[25], 255);
	TextDrawFont(RADIALMENUVEH[25], 4);
	TextDrawSetProportional(RADIALMENUVEH[25], 1);

	RADIALMENUVEH[26] = TextDrawCreate(617.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[26], 1.000, 11.000);
	TextDrawAlignment(RADIALMENUVEH[26], 1);
	TextDrawColor(RADIALMENUVEH[26], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[26], 0);
	TextDrawSetOutline(RADIALMENUVEH[26], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[26], 255);
	TextDrawFont(RADIALMENUVEH[26], 4);
	TextDrawSetProportional(RADIALMENUVEH[26], 1);

	RADIALMENUVEH[27] = TextDrawCreate(620.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[27], 1.000, 11.000);
	TextDrawAlignment(RADIALMENUVEH[27], 1);
	TextDrawColor(RADIALMENUVEH[27], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[27], 0);
	TextDrawSetOutline(RADIALMENUVEH[27], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[27], 255);
	TextDrawFont(RADIALMENUVEH[27], 4);
	TextDrawSetProportional(RADIALMENUVEH[27], 1);

	RADIALMENUVEH[28] = TextDrawCreate(622.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[28], 1.000, 13.000);
	TextDrawAlignment(RADIALMENUVEH[28], 1);
	TextDrawColor(RADIALMENUVEH[28], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[28], 0);
	TextDrawSetOutline(RADIALMENUVEH[28], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[28], 255);
	TextDrawFont(RADIALMENUVEH[28], 4);
	TextDrawSetProportional(RADIALMENUVEH[28], 1);

	RADIALMENUVEH[29] = TextDrawCreate(624.000, 151.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[29], 1.000, 15.000);
	TextDrawAlignment(RADIALMENUVEH[29], 1);
	TextDrawColor(RADIALMENUVEH[29], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[29], 0);
	TextDrawSetOutline(RADIALMENUVEH[29], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[29], 255);
	TextDrawFont(RADIALMENUVEH[29], 4);
	TextDrawSetProportional(RADIALMENUVEH[29], 1);

	RADIALMENUVEH[30] = TextDrawCreate(614.000, 167.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[30], 3.000, 2.000);
	TextDrawAlignment(RADIALMENUVEH[30], 1);
	TextDrawColor(RADIALMENUVEH[30], -1);
	TextDrawSetShadow(RADIALMENUVEH[30], 0);
	TextDrawSetOutline(RADIALMENUVEH[30], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[30], 255);
	TextDrawFont(RADIALMENUVEH[30], 4);
	TextDrawSetProportional(RADIALMENUVEH[30], 1);

	RADIALMENUVEH[31] = TextDrawCreate(621.000, 167.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[31], 3.000, 2.000);
	TextDrawAlignment(RADIALMENUVEH[31], 1);
	TextDrawColor(RADIALMENUVEH[31], -1);
	TextDrawSetShadow(RADIALMENUVEH[31], 0);
	TextDrawSetOutline(RADIALMENUVEH[31], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[31], 255);
	TextDrawFont(RADIALMENUVEH[31], 4);
	TextDrawSetProportional(RADIALMENUVEH[31], 1);

	RADIALMENUVEH[32] = TextDrawCreate(614.000, 158.000, "u");
	TextDrawLetterSize(RADIALMENUVEH[32], 0.599, -2.000);
	TextDrawAlignment(RADIALMENUVEH[32], 1);
	TextDrawColor(RADIALMENUVEH[32], -1);
	TextDrawSetShadow(RADIALMENUVEH[32], 0);
	TextDrawSetOutline(RADIALMENUVEH[32], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[32], 150);
	TextDrawFont(RADIALMENUVEH[32], 1);
	TextDrawSetProportional(RADIALMENUVEH[32], 1);

	RADIALMENUVEH[33] = TextDrawCreate(567.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[33], 31.000, 34.000);
	TextDrawAlignment(RADIALMENUVEH[33], 1);
	TextDrawColor(RADIALMENUVEH[33], 150);
	TextDrawSetShadow(RADIALMENUVEH[33], 0);
	TextDrawSetOutline(RADIALMENUVEH[33], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[33], 255);
	TextDrawFont(RADIALMENUVEH[33], 4);
	TextDrawSetProportional(RADIALMENUVEH[33], 1);
	TextDrawSetSelectable(RADIALMENUVEH[33], 1);

	RADIALMENUVEH[34] = TextDrawCreate(536.000, 186.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[34], 20.000, 4.000);
	TextDrawAlignment(RADIALMENUVEH[34], 1);
	TextDrawColor(RADIALMENUVEH[34], -1);
	TextDrawSetShadow(RADIALMENUVEH[34], 0);
	TextDrawSetOutline(RADIALMENUVEH[34], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[34], 255);
	TextDrawFont(RADIALMENUVEH[34], 4);
	TextDrawSetProportional(RADIALMENUVEH[34], 1);

	RADIALMENUVEH[35] = TextDrawCreate(549.000, 190.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[35], 6.000, 14.000);
	TextDrawAlignment(RADIALMENUVEH[35], 1);
	TextDrawColor(RADIALMENUVEH[35], -1);
	TextDrawSetShadow(RADIALMENUVEH[35], 0);
	TextDrawSetOutline(RADIALMENUVEH[35], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[35], 255);
	TextDrawFont(RADIALMENUVEH[35], 4);
	TextDrawSetProportional(RADIALMENUVEH[35], 1);

	RADIALMENUVEH[36] = TextDrawCreate(546.000, 190.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[36], 1.000, 5.000);
	TextDrawAlignment(RADIALMENUVEH[36], 1);
	TextDrawColor(RADIALMENUVEH[36], -1);
	TextDrawSetShadow(RADIALMENUVEH[36], 0);
	TextDrawSetOutline(RADIALMENUVEH[36], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[36], 255);
	TextDrawFont(RADIALMENUVEH[36], 4);
	TextDrawSetProportional(RADIALMENUVEH[36], 1);

	RADIALMENUVEH[37] = TextDrawCreate(546.000, 194.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[37], 4.000, 1.000);
	TextDrawAlignment(RADIALMENUVEH[37], 1);
	TextDrawColor(RADIALMENUVEH[37], -1);
	TextDrawSetShadow(RADIALMENUVEH[37], 0);
	TextDrawSetOutline(RADIALMENUVEH[37], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[37], 255);
	TextDrawFont(RADIALMENUVEH[37], 4);
	TextDrawSetProportional(RADIALMENUVEH[37], 1);

	RADIALMENUVEH[38] = TextDrawCreate(571.000, 190.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[38], 23.000, 12.000);
	TextDrawAlignment(RADIALMENUVEH[38], 1);
	TextDrawColor(RADIALMENUVEH[38], -1);
	TextDrawSetShadow(RADIALMENUVEH[38], 0);
	TextDrawSetOutline(RADIALMENUVEH[38], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[38], 255);
	TextDrawFont(RADIALMENUVEH[38], 4);
	TextDrawSetProportional(RADIALMENUVEH[38], 1);

	RADIALMENUVEH[39] = TextDrawCreate(608.000, 190.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[39], 23.000, 12.000);
	TextDrawAlignment(RADIALMENUVEH[39], 1);
	TextDrawColor(RADIALMENUVEH[39], -1);
	TextDrawSetShadow(RADIALMENUVEH[39], 0);
	TextDrawSetOutline(RADIALMENUVEH[39], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[39], 255);
	TextDrawFont(RADIALMENUVEH[39], 4);
	TextDrawSetProportional(RADIALMENUVEH[39], 1);

	RADIALMENUVEH[40] = TextDrawCreate(572.000, 193.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[40], 9.000, 17.000);
	TextDrawAlignment(RADIALMENUVEH[40], 1);
	TextDrawColor(RADIALMENUVEH[40], -1);
	TextDrawSetShadow(RADIALMENUVEH[40], 0);
	TextDrawSetOutline(RADIALMENUVEH[40], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[40], 255);
	TextDrawFont(RADIALMENUVEH[40], 4);
	TextDrawSetProportional(RADIALMENUVEH[40], 1);

	RADIALMENUVEH[41] = TextDrawCreate(583.000, 193.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[41], 9.000, 17.000);
	TextDrawAlignment(RADIALMENUVEH[41], 1);
	TextDrawColor(RADIALMENUVEH[41], -1);
	TextDrawSetShadow(RADIALMENUVEH[41], 0);
	TextDrawSetOutline(RADIALMENUVEH[41], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[41], 255);
	TextDrawFont(RADIALMENUVEH[41], 4);
	TextDrawSetProportional(RADIALMENUVEH[41], 1);

	RADIALMENUVEH[42] = TextDrawCreate(610.000, 193.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[42], 9.000, 17.000);
	TextDrawAlignment(RADIALMENUVEH[42], 1);
	TextDrawColor(RADIALMENUVEH[42], -1);
	TextDrawSetShadow(RADIALMENUVEH[42], 0);
	TextDrawSetOutline(RADIALMENUVEH[42], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[42], 255);
	TextDrawFont(RADIALMENUVEH[42], 4);
	TextDrawSetProportional(RADIALMENUVEH[42], 1);

	RADIALMENUVEH[43] = TextDrawCreate(620.000, 193.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[43], 9.000, 17.000);
	TextDrawAlignment(RADIALMENUVEH[43], 1);
	TextDrawColor(RADIALMENUVEH[43], -1);
	TextDrawSetShadow(RADIALMENUVEH[43], 0);
	TextDrawSetOutline(RADIALMENUVEH[43], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[43], 255);
	TextDrawFont(RADIALMENUVEH[43], 4);
	TextDrawSetProportional(RADIALMENUVEH[43], 1);

	RADIALMENUVEH[44] = TextDrawCreate(606.000, 192.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[44], 5.000, 6.000);
	TextDrawAlignment(RADIALMENUVEH[44], 1);
	TextDrawColor(RADIALMENUVEH[44], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[44], 0);
	TextDrawSetOutline(RADIALMENUVEH[44], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[44], 255);
	TextDrawFont(RADIALMENUVEH[44], 4);
	TextDrawSetProportional(RADIALMENUVEH[44], 1);

	RADIALMENUVEH[45] = TextDrawCreate(569.000, 192.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUVEH[45], 5.000, 6.000);
	TextDrawAlignment(RADIALMENUVEH[45], 1);
	TextDrawColor(RADIALMENUVEH[45], 1768516095);
	TextDrawSetShadow(RADIALMENUVEH[45], 0);
	TextDrawSetOutline(RADIALMENUVEH[45], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[45], 255);
	TextDrawFont(RADIALMENUVEH[45], 4);
	TextDrawSetProportional(RADIALMENUVEH[45], 1);

	RADIALMENUVEH[46] = TextDrawCreate(576.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[46], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUVEH[46], 1);
	TextDrawColor(RADIALMENUVEH[46], -1);
	TextDrawSetShadow(RADIALMENUVEH[46], 0);
	TextDrawSetOutline(RADIALMENUVEH[46], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[46], 150);
	TextDrawFont(RADIALMENUVEH[46], 1);
	TextDrawSetProportional(RADIALMENUVEH[46], 1);

	RADIALMENUVEH[47] = TextDrawCreate(590.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[47], -0.289, 1.500);
	TextDrawAlignment(RADIALMENUVEH[47], 1);
	TextDrawColor(RADIALMENUVEH[47], -1);
	TextDrawSetShadow(RADIALMENUVEH[47], 0);
	TextDrawSetOutline(RADIALMENUVEH[47], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[47], 150);
	TextDrawFont(RADIALMENUVEH[47], 1);
	TextDrawSetProportional(RADIALMENUVEH[47], 1);

	RADIALMENUVEH[48] = TextDrawCreate(578.000, 182.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[48], 10.000, 2.000);
	TextDrawAlignment(RADIALMENUVEH[48], 1);
	TextDrawColor(RADIALMENUVEH[48], -1);
	TextDrawSetShadow(RADIALMENUVEH[48], 0);
	TextDrawSetOutline(RADIALMENUVEH[48], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[48], 255);
	TextDrawFont(RADIALMENUVEH[48], 4);
	TextDrawSetProportional(RADIALMENUVEH[48], 1);

	RADIALMENUVEH[49] = TextDrawCreate(578.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[49], -0.289, 1.500);
	TextDrawAlignment(RADIALMENUVEH[49], 1);
	TextDrawColor(RADIALMENUVEH[49], -1);
	TextDrawSetShadow(RADIALMENUVEH[49], 0);
	TextDrawSetOutline(RADIALMENUVEH[49], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[49], 150);
	TextDrawFont(RADIALMENUVEH[49], 1);
	TextDrawSetProportional(RADIALMENUVEH[49], 1);

	RADIALMENUVEH[50] = TextDrawCreate(627.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[50], -0.289, 1.500);
	TextDrawAlignment(RADIALMENUVEH[50], 1);
	TextDrawColor(RADIALMENUVEH[50], -1);
	TextDrawSetShadow(RADIALMENUVEH[50], 0);
	TextDrawSetOutline(RADIALMENUVEH[50], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[50], 150);
	TextDrawFont(RADIALMENUVEH[50], 1);
	TextDrawSetProportional(RADIALMENUVEH[50], 1);

	RADIALMENUVEH[51] = TextDrawCreate(612.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[51], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUVEH[51], 1);
	TextDrawColor(RADIALMENUVEH[51], -1);
	TextDrawSetShadow(RADIALMENUVEH[51], 0);
	TextDrawSetOutline(RADIALMENUVEH[51], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[51], 150);
	TextDrawFont(RADIALMENUVEH[51], 1);
	TextDrawSetProportional(RADIALMENUVEH[51], 1);

	RADIALMENUVEH[52] = TextDrawCreate(614.000, 182.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUVEH[52], 10.000, 2.000);
	TextDrawAlignment(RADIALMENUVEH[52], 1);
	TextDrawColor(RADIALMENUVEH[52], -1);
	TextDrawSetShadow(RADIALMENUVEH[52], 0);
	TextDrawSetOutline(RADIALMENUVEH[52], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[52], 255);
	TextDrawFont(RADIALMENUVEH[52], 4);
	TextDrawSetProportional(RADIALMENUVEH[52], 1);

	RADIALMENUVEH[53] = TextDrawCreate(625.000, 180.000, "/");
	TextDrawLetterSize(RADIALMENUVEH[53], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUVEH[53], 1);
	TextDrawColor(RADIALMENUVEH[53], -1);
	TextDrawSetShadow(RADIALMENUVEH[53], 0);
	TextDrawSetOutline(RADIALMENUVEH[53], 0);
	TextDrawBackgroundColor(RADIALMENUVEH[53], 150);
	TextDrawFont(RADIALMENUVEH[53], 1);
	TextDrawSetProportional(RADIALMENUVEH[53], 1);
}

CreateRadialCardTD()
{
	RADIALMENUKTP[0] = TextDrawCreate(522.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[0], 120.000, 449.000);
	TextDrawAlignment(RADIALMENUKTP[0], 1);
	TextDrawColor(RADIALMENUKTP[0], -5963655);
	TextDrawSetShadow(RADIALMENUKTP[0], 0);
	TextDrawSetOutline(RADIALMENUKTP[0], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[0], 255);
	TextDrawFont(RADIALMENUKTP[0], 4);
	TextDrawSetProportional(RADIALMENUKTP[0], 1);

	RADIALMENUKTP[1] = TextDrawCreate(512.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[1], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUKTP[1], 1);
	TextDrawColor(RADIALMENUKTP[1], -5963716);
	TextDrawSetShadow(RADIALMENUKTP[1], 0);
	TextDrawSetOutline(RADIALMENUKTP[1], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[1], 255);
	TextDrawFont(RADIALMENUKTP[1], 4);
	TextDrawSetProportional(RADIALMENUKTP[1], 1);

	RADIALMENUKTP[2] = TextDrawCreate(502.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[2], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUKTP[2], 1);
	TextDrawColor(RADIALMENUKTP[2], -5963735);
	TextDrawSetShadow(RADIALMENUKTP[2], 0);
	TextDrawSetOutline(RADIALMENUKTP[2], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[2], 255);
	TextDrawFont(RADIALMENUKTP[2], 4);
	TextDrawSetProportional(RADIALMENUKTP[2], 1);

	RADIALMENUKTP[3] = TextDrawCreate(492.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[3], 10.000, 449.000);
	TextDrawAlignment(RADIALMENUKTP[3], 1);
	TextDrawColor(RADIALMENUKTP[3], -5963755);
	TextDrawSetShadow(RADIALMENUKTP[3], 0);
	TextDrawSetOutline(RADIALMENUKTP[3], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[3], 255);
	TextDrawFont(RADIALMENUKTP[3], 4);
	TextDrawSetProportional(RADIALMENUKTP[3], 1);

	RADIALMENUKTP[4] = TextDrawCreate(518.000, -1.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[4], 4.000, 449.000);
	TextDrawAlignment(RADIALMENUKTP[4], 1);
	TextDrawColor(RADIALMENUKTP[4], -5963721);
	TextDrawSetShadow(RADIALMENUKTP[4], 0);
	TextDrawSetOutline(RADIALMENUKTP[4], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[4], 255);
	TextDrawFont(RADIALMENUKTP[4], 4);
	TextDrawSetProportional(RADIALMENUKTP[4], 1);

	RADIALMENUKTP[5] = TextDrawCreate(530.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[5], 31.000, 33.000);
	TextDrawAlignment(RADIALMENUKTP[5], 1);
	TextDrawColor(RADIALMENUKTP[5], 150);
	TextDrawSetShadow(RADIALMENUKTP[5], 0);
	TextDrawSetOutline(RADIALMENUKTP[5], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[5], 255);
	TextDrawFont(RADIALMENUKTP[5], 4);
	TextDrawSetProportional(RADIALMENUKTP[5], 1);
	TextDrawSetSelectable(RADIALMENUKTP[5], 1);

	RADIALMENUKTP[6] = TextDrawCreate(567.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[6], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUKTP[6], 1);
	TextDrawColor(RADIALMENUKTP[6], 150);
	TextDrawSetShadow(RADIALMENUKTP[6], 0);
	TextDrawSetOutline(RADIALMENUKTP[6], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[6], 255);
	TextDrawFont(RADIALMENUKTP[6], 4);
	TextDrawSetProportional(RADIALMENUKTP[6], 1);
	TextDrawSetSelectable(RADIALMENUKTP[6], 1);

	RADIALMENUKTP[7] = TextDrawCreate(604.000, 140.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[7], 30.000, 33.000);
	TextDrawAlignment(RADIALMENUKTP[7], 1);
	TextDrawColor(RADIALMENUKTP[7], 150);
	TextDrawSetShadow(RADIALMENUKTP[7], 0);
	TextDrawSetOutline(RADIALMENUKTP[7], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[7], 255);
	TextDrawFont(RADIALMENUKTP[7], 4);
	TextDrawSetProportional(RADIALMENUKTP[7], 1);
	TextDrawSetSelectable(RADIALMENUKTP[7], 1);

	RADIALMENUKTP[8] = TextDrawCreate(567.000, 178.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[8], 30.000, 34.000);
	TextDrawAlignment(RADIALMENUKTP[8], 1);
	TextDrawColor(RADIALMENUKTP[8], 150);
	TextDrawSetShadow(RADIALMENUKTP[8], 0);
	TextDrawSetOutline(RADIALMENUKTP[8], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[8], 255);
	TextDrawFont(RADIALMENUKTP[8], 4);
	TextDrawSetProportional(RADIALMENUKTP[8], 1);
	TextDrawSetSelectable(RADIALMENUKTP[8], 1);

	RADIALMENUKTP[9] = TextDrawCreate(565.000, 217.000, "LD_BEAT:chit");
	TextDrawTextSize(RADIALMENUKTP[9], 34.000, 40.000);
	TextDrawAlignment(RADIALMENUKTP[9], 1);
	TextDrawColor(RADIALMENUKTP[9], 150);
	TextDrawSetShadow(RADIALMENUKTP[9], 0);
	TextDrawSetOutline(RADIALMENUKTP[9], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[9], 255);
	TextDrawFont(RADIALMENUKTP[9], 4);
	TextDrawSetProportional(RADIALMENUKTP[9], 1);
	TextDrawSetSelectable(RADIALMENUKTP[9], 1);

	RADIALMENUKTP[10] = TextDrawCreate(537.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[10], 18.000, 14.000);
	TextDrawAlignment(RADIALMENUKTP[10], 1);
	TextDrawColor(RADIALMENUKTP[10], -1);
	TextDrawSetShadow(RADIALMENUKTP[10], 0);
	TextDrawSetOutline(RADIALMENUKTP[10], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[10], 255);
	TextDrawFont(RADIALMENUKTP[10], 4);
	TextDrawSetProportional(RADIALMENUKTP[10], 1);

	RADIALMENUKTP[11] = TextDrawCreate(538.000, 149.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[11], 7.000, 8.000);
	TextDrawAlignment(RADIALMENUKTP[11], 1);
	TextDrawColor(RADIALMENUKTP[11], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[11], 0);
	TextDrawSetOutline(RADIALMENUKTP[11], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[11], 255);
	TextDrawFont(RADIALMENUKTP[11], 4);
	TextDrawSetProportional(RADIALMENUKTP[11], 1);

	RADIALMENUKTP[12] = TextDrawCreate(547.000, 149.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[12], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[12], 1);
	TextDrawColor(RADIALMENUKTP[12], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[12], 0);
	TextDrawSetOutline(RADIALMENUKTP[12], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[12], 255);
	TextDrawFont(RADIALMENUKTP[12], 4);
	TextDrawSetProportional(RADIALMENUKTP[12], 1);

	RADIALMENUKTP[13] = TextDrawCreate(547.000, 152.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[13], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[13], 1);
	TextDrawColor(RADIALMENUKTP[13], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[13], 0);
	TextDrawSetOutline(RADIALMENUKTP[13], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[13], 255);
	TextDrawFont(RADIALMENUKTP[13], 4);
	TextDrawSetProportional(RADIALMENUKTP[13], 1);

	RADIALMENUKTP[14] = TextDrawCreate(547.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[14], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[14], 1);
	TextDrawColor(RADIALMENUKTP[14], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[14], 0);
	TextDrawSetOutline(RADIALMENUKTP[14], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[14], 255);
	TextDrawFont(RADIALMENUKTP[14], 4);
	TextDrawSetProportional(RADIALMENUKTP[14], 1);

	RADIALMENUKTP[15] = TextDrawCreate(578.000, 225.000, "x");
	TextDrawLetterSize(RADIALMENUKTP[15], 0.379, 1.899);
	TextDrawAlignment(RADIALMENUKTP[15], 1);
	TextDrawColor(RADIALMENUKTP[15], -1);
	TextDrawSetShadow(RADIALMENUKTP[15], 0);
	TextDrawSetOutline(RADIALMENUKTP[15], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[15], 150);
	TextDrawFont(RADIALMENUKTP[15], 1);
	TextDrawSetProportional(RADIALMENUKTP[15], 1);

	RADIALMENUKTP[16] = TextDrawCreate(554.000, 4.000, "Radial Menu");
	TextDrawLetterSize(RADIALMENUKTP[16], 0.349, 1.500);
	TextDrawAlignment(RADIALMENUKTP[16], 1);
	TextDrawColor(RADIALMENUKTP[16], -1);
	TextDrawSetShadow(RADIALMENUKTP[16], 0);
	TextDrawSetOutline(RADIALMENUKTP[16], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[16], 150);
	TextDrawFont(RADIALMENUKTP[16], 1);
	TextDrawSetProportional(RADIALMENUKTP[16], 1);

	RADIALMENUKTP[17] = TextDrawCreate(547.000, 18.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[17], 80.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[17], 1);
	TextDrawColor(RADIALMENUKTP[17], -1);
	TextDrawSetShadow(RADIALMENUKTP[17], 0);
	TextDrawSetOutline(RADIALMENUKTP[17], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[17], 255);
	TextDrawFont(RADIALMENUKTP[17], 4);
	TextDrawSetProportional(RADIALMENUKTP[17], 1);

	RADIALMENUKTP[18] = TextDrawCreate(537.000, 430.000, "Devine City ONTOP");
	TextDrawLetterSize(RADIALMENUKTP[18], 0.300, 1.500);
	TextDrawAlignment(RADIALMENUKTP[18], 1);
	TextDrawColor(RADIALMENUKTP[18], -1);
	TextDrawSetShadow(RADIALMENUKTP[18], 0);
	TextDrawSetOutline(RADIALMENUKTP[18], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[18], 150);
	TextDrawFont(RADIALMENUKTP[18], 1);
	TextDrawSetProportional(RADIALMENUKTP[18], 1);

	RADIALMENUKTP[19] = TextDrawCreate(574.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[19], 18.000, 14.000);
	TextDrawAlignment(RADIALMENUKTP[19], 1);
	TextDrawColor(RADIALMENUKTP[19], -1);
	TextDrawSetShadow(RADIALMENUKTP[19], 0);
	TextDrawSetOutline(RADIALMENUKTP[19], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[19], 255);
	TextDrawFont(RADIALMENUKTP[19], 4);
	TextDrawSetProportional(RADIALMENUKTP[19], 1);

	RADIALMENUKTP[20] = TextDrawCreate(575.000, 149.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[20], 7.000, 8.000);
	TextDrawAlignment(RADIALMENUKTP[20], 1);
	TextDrawColor(RADIALMENUKTP[20], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[20], 0);
	TextDrawSetOutline(RADIALMENUKTP[20], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[20], 255);
	TextDrawFont(RADIALMENUKTP[20], 4);
	TextDrawSetProportional(RADIALMENUKTP[20], 1);

	RADIALMENUKTP[21] = TextDrawCreate(584.000, 149.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[21], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[21], 1);
	TextDrawColor(RADIALMENUKTP[21], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[21], 0);
	TextDrawSetOutline(RADIALMENUKTP[21], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[21], 255);
	TextDrawFont(RADIALMENUKTP[21], 4);
	TextDrawSetProportional(RADIALMENUKTP[21], 1);

	RADIALMENUKTP[22] = TextDrawCreate(584.000, 152.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[22], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[22], 1);
	TextDrawColor(RADIALMENUKTP[22], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[22], 0);
	TextDrawSetOutline(RADIALMENUKTP[22], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[22], 255);
	TextDrawFont(RADIALMENUKTP[22], 4);
	TextDrawSetProportional(RADIALMENUKTP[22], 1);

	RADIALMENUKTP[23] = TextDrawCreate(584.000, 155.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[23], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[23], 1);
	TextDrawColor(RADIALMENUKTP[23], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[23], 0);
	TextDrawSetOutline(RADIALMENUKTP[23], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[23], 255);
	TextDrawFont(RADIALMENUKTP[23], 4);
	TextDrawSetProportional(RADIALMENUKTP[23], 1);

	RADIALMENUKTP[24] = TextDrawCreate(611.000, 148.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[24], 18.000, 14.000);
	TextDrawAlignment(RADIALMENUKTP[24], 1);
	TextDrawColor(RADIALMENUKTP[24], -1);
	TextDrawSetShadow(RADIALMENUKTP[24], 0);
	TextDrawSetOutline(RADIALMENUKTP[24], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[24], 255);
	TextDrawFont(RADIALMENUKTP[24], 4);
	TextDrawSetProportional(RADIALMENUKTP[24], 1);

	RADIALMENUKTP[25] = TextDrawCreate(612.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[25], 7.000, 8.000);
	TextDrawAlignment(RADIALMENUKTP[25], 1);
	TextDrawColor(RADIALMENUKTP[25], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[25], 0);
	TextDrawSetOutline(RADIALMENUKTP[25], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[25], 255);
	TextDrawFont(RADIALMENUKTP[25], 4);
	TextDrawSetProportional(RADIALMENUKTP[25], 1);

	RADIALMENUKTP[26] = TextDrawCreate(621.000, 153.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[26], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[26], 1);
	TextDrawColor(RADIALMENUKTP[26], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[26], 0);
	TextDrawSetOutline(RADIALMENUKTP[26], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[26], 255);
	TextDrawFont(RADIALMENUKTP[26], 4);
	TextDrawSetProportional(RADIALMENUKTP[26], 1);

	RADIALMENUKTP[27] = TextDrawCreate(621.000, 156.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[27], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[27], 1);
	TextDrawColor(RADIALMENUKTP[27], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[27], 0);
	TextDrawSetOutline(RADIALMENUKTP[27], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[27], 255);
	TextDrawFont(RADIALMENUKTP[27], 4);
	TextDrawSetProportional(RADIALMENUKTP[27], 1);

	RADIALMENUKTP[28] = TextDrawCreate(621.000, 159.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[28], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[28], 1);
	TextDrawColor(RADIALMENUKTP[28], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[28], 0);
	TextDrawSetOutline(RADIALMENUKTP[28], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[28], 255);
	TextDrawFont(RADIALMENUKTP[28], 4);
	TextDrawSetProportional(RADIALMENUKTP[28], 1);

	RADIALMENUKTP[29] = TextDrawCreate(574.000, 186.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[29], 18.000, 14.000);
	TextDrawAlignment(RADIALMENUKTP[29], 1);
	TextDrawColor(RADIALMENUKTP[29], -1);
	TextDrawSetShadow(RADIALMENUKTP[29], 0);
	TextDrawSetOutline(RADIALMENUKTP[29], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[29], 255);
	TextDrawFont(RADIALMENUKTP[29], 4);
	TextDrawSetProportional(RADIALMENUKTP[29], 1);

	RADIALMENUKTP[30] = TextDrawCreate(575.000, 191.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[30], 7.000, 8.000);
	TextDrawAlignment(RADIALMENUKTP[30], 1);
	TextDrawColor(RADIALMENUKTP[30], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[30], 0);
	TextDrawSetOutline(RADIALMENUKTP[30], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[30], 255);
	TextDrawFont(RADIALMENUKTP[30], 4);
	TextDrawSetProportional(RADIALMENUKTP[30], 1);

	RADIALMENUKTP[31] = TextDrawCreate(584.000, 191.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[31], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[31], 1);
	TextDrawColor(RADIALMENUKTP[31], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[31], 0);
	TextDrawSetOutline(RADIALMENUKTP[31], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[31], 255);
	TextDrawFont(RADIALMENUKTP[31], 4);
	TextDrawSetProportional(RADIALMENUKTP[31], 1);

	RADIALMENUKTP[32] = TextDrawCreate(584.000, 194.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[32], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[32], 1);
	TextDrawColor(RADIALMENUKTP[32], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[32], 0);
	TextDrawSetOutline(RADIALMENUKTP[32], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[32], 255);
	TextDrawFont(RADIALMENUKTP[32], 4);
	TextDrawSetProportional(RADIALMENUKTP[32], 1);

	RADIALMENUKTP[33] = TextDrawCreate(584.000, 197.000, "LD_SPAC:white");
	TextDrawTextSize(RADIALMENUKTP[33], 7.000, 2.000);
	TextDrawAlignment(RADIALMENUKTP[33], 1);
	TextDrawColor(RADIALMENUKTP[33], 1768516095);
	TextDrawSetShadow(RADIALMENUKTP[33], 0);
	TextDrawSetOutline(RADIALMENUKTP[33], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[33], 255);
	TextDrawFont(RADIALMENUKTP[33], 4);
	TextDrawSetProportional(RADIALMENUKTP[33], 1);

	RADIALMENUKTP[34] = TextDrawCreate(533.000, 163.000, "LIHAT IDCARD");
	TextDrawLetterSize(RADIALMENUKTP[34], 0.119, 0.799);
	TextDrawAlignment(RADIALMENUKTP[34], 1);
	TextDrawColor(RADIALMENUKTP[34], -1);
	TextDrawSetShadow(RADIALMENUKTP[34], 0);
	TextDrawSetOutline(RADIALMENUKTP[34], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[34], 150);
	TextDrawFont(RADIALMENUKTP[34], 1);
	TextDrawSetProportional(RADIALMENUKTP[34], 1);

	RADIALMENUKTP[35] = TextDrawCreate(571.000, 163.000, "BERI IDCARD");
	TextDrawLetterSize(RADIALMENUKTP[35], 0.119, 0.799);
	TextDrawAlignment(RADIALMENUKTP[35], 1);
	TextDrawColor(RADIALMENUKTP[35], -1);
	TextDrawSetShadow(RADIALMENUKTP[35], 0);
	TextDrawSetOutline(RADIALMENUKTP[35], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[35], 150);
	TextDrawFont(RADIALMENUKTP[35], 1);
	TextDrawSetProportional(RADIALMENUKTP[35], 1);

	RADIALMENUKTP[36] = TextDrawCreate(610.000, 163.000, "LIHAT SIM");
	TextDrawLetterSize(RADIALMENUKTP[36], 0.119, 0.799);
	TextDrawAlignment(RADIALMENUKTP[36], 1);
	TextDrawColor(RADIALMENUKTP[36], -1);
	TextDrawSetShadow(RADIALMENUKTP[36], 0);
	TextDrawSetOutline(RADIALMENUKTP[36], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[36], 150);
	TextDrawFont(RADIALMENUKTP[36], 1);
	TextDrawSetProportional(RADIALMENUKTP[36], 1);

	RADIALMENUKTP[37] = TextDrawCreate(574.000, 201.000, "BERI SIM");
	TextDrawLetterSize(RADIALMENUKTP[37], 0.119, 0.799);
	TextDrawAlignment(RADIALMENUKTP[37], 1);
	TextDrawColor(RADIALMENUKTP[37], -1);
	TextDrawSetShadow(RADIALMENUKTP[37], 0);
	TextDrawSetOutline(RADIALMENUKTP[37], 0);
	TextDrawBackgroundColor(RADIALMENUKTP[37], 150);
	TextDrawFont(RADIALMENUKTP[37], 1);
	TextDrawSetProportional(RADIALMENUKTP[37], 1);
}

ShowRadialTD(playerid)
{
	HideServerNameTD(playerid);
	HideHudByMuro(playerid);
	HideSpeedoTD(playerid);
	HideHBETD(playerid);
	HideRadioVoiceInfoTD(playerid);

    for(new x; x < 81; x++)
    {
        TextDrawShowForPlayer(playerid, RADIALMENUMTH[x]);
    }
    SelectTextDraw(playerid, 0xFFFF00AA);
}

HideRadialTD(playerid)
{
    for(new x; x < 81; x++)
    {
        TextDrawHideForPlayer(playerid, RADIALMENUMTH[x]);
    }
}

ShowRadialFashionTD(playerid)
{
    for(new x; x < 46; x++)
    {
        TextDrawShowForPlayer(playerid, RADIALMENUCLOT[x]);
    }
    SelectTextDraw(playerid, 0xFFFF00AA);
}

HideRadialFashionTD(playerid)
{
    for(new x; x < 46; x++)
    {
        TextDrawHideForPlayer(playerid, RADIALMENUCLOT[x]);
    }
}

ShowRadialVehTD(playerid)
{
    for(new x; x < 54; x++)
    {
        TextDrawShowForPlayer(playerid, RADIALMENUVEH[x]);
    }
    SelectTextDraw(playerid, 0xFFFF00AA);
}

HideRadialVehTD(playerid)
{
    for(new x; x < 54; x++)
    {
        TextDrawHideForPlayer(playerid, RADIALMENUVEH[x]);
    }
}

ShowRadialCardTD(playerid)
{
    for(new x; x < 38; x++)
    {
        TextDrawShowForPlayer(playerid, RADIALMENUKTP[x]);
    }
    SelectTextDraw(playerid, 0xFFFF00AA);
}

HideRadialCardTD(playerid)
{
    for(new x; x < 38; x++)
    {
        TextDrawHideForPlayer(playerid, RADIALMENUKTP[x]);
    }
}