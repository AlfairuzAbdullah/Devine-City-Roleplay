new Text:HudByMuro[48],
    PlayerText:HudfuncByMuro[MAX_PLAYERS][2];

CreateHudByMuroTD()
{    
    HudByMuro[0] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[0], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[0], 1);
    TextDrawColor(HudByMuro[0], 0);
    TextDrawSetShadow(HudByMuro[0], 0);
    TextDrawSetOutline(HudByMuro[0], 0);
    TextDrawBackgroundColor(HudByMuro[0], 150);
    TextDrawFont(HudByMuro[0], 1);
    TextDrawSetProportional(HudByMuro[0], 1);

    HudByMuro[1] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[1], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[1], 1);
    TextDrawColor(HudByMuro[1], 0);
    TextDrawSetShadow(HudByMuro[1], 0);
    TextDrawSetOutline(HudByMuro[1], 0);
    TextDrawBackgroundColor(HudByMuro[1], 150);
    TextDrawFont(HudByMuro[1], 1);
    TextDrawSetProportional(HudByMuro[1], 1);

    HudByMuro[2] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[2], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[2], 1);
    TextDrawColor(HudByMuro[2], 0);
    TextDrawSetShadow(HudByMuro[2], 0);
    TextDrawSetOutline(HudByMuro[2], 0);
    TextDrawBackgroundColor(HudByMuro[2], 150);
    TextDrawFont(HudByMuro[2], 1);
    TextDrawSetProportional(HudByMuro[2], 1);

    HudByMuro[3] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[3], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[3], 1);
    TextDrawColor(HudByMuro[3], 0);
    TextDrawSetShadow(HudByMuro[3], 0);
    TextDrawSetOutline(HudByMuro[3], 0);
    TextDrawBackgroundColor(HudByMuro[3], 150);
    TextDrawFont(HudByMuro[3], 1);
    TextDrawSetProportional(HudByMuro[3], 1);

    HudByMuro[4] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[4], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[4], 1);
    TextDrawColor(HudByMuro[4], 0);
    TextDrawSetShadow(HudByMuro[4], 0);
    TextDrawSetOutline(HudByMuro[4], 0);
    TextDrawBackgroundColor(HudByMuro[4], 150);
    TextDrawFont(HudByMuro[4], 1);
    TextDrawSetProportional(HudByMuro[4], 1);

    HudByMuro[5] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[5], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[5], 1);
    TextDrawColor(HudByMuro[5], 0);
    TextDrawSetShadow(HudByMuro[5], 0);
    TextDrawSetOutline(HudByMuro[5], 0);
    TextDrawBackgroundColor(HudByMuro[5], 150);
    TextDrawFont(HudByMuro[5], 1);
    TextDrawSetProportional(HudByMuro[5], 1);

    HudByMuro[6] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[6], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[6], 1);
    TextDrawColor(HudByMuro[6], 0);
    TextDrawSetShadow(HudByMuro[6], 0);
    TextDrawSetOutline(HudByMuro[6], 0);
    TextDrawBackgroundColor(HudByMuro[6], 150);
    TextDrawFont(HudByMuro[6], 1);
    TextDrawSetProportional(HudByMuro[6], 1);

    HudByMuro[7] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[7], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[7], 1);
    TextDrawColor(HudByMuro[7], 0);
    TextDrawSetShadow(HudByMuro[7], 0);
    TextDrawSetOutline(HudByMuro[7], 0);
    TextDrawBackgroundColor(HudByMuro[7], 150);
    TextDrawFont(HudByMuro[7], 1);
    TextDrawSetProportional(HudByMuro[7], 1);

    HudByMuro[8] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[8], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[8], 1);
    TextDrawColor(HudByMuro[8], 0);
    TextDrawSetShadow(HudByMuro[8], 0);
    TextDrawSetOutline(HudByMuro[8], 0);
    TextDrawBackgroundColor(HudByMuro[8], 150);
    TextDrawFont(HudByMuro[8], 1);
    TextDrawSetProportional(HudByMuro[8], 1);

    HudByMuro[9] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[9], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[9], 1);
    TextDrawColor(HudByMuro[9], 0);
    TextDrawSetShadow(HudByMuro[9], 0);
    TextDrawSetOutline(HudByMuro[9], 0);
    TextDrawBackgroundColor(HudByMuro[9], 150);
    TextDrawFont(HudByMuro[9], 1);
    TextDrawSetProportional(HudByMuro[9], 1);

    HudByMuro[10] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[10], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[10], 1);
    TextDrawColor(HudByMuro[10], 0);
    TextDrawSetShadow(HudByMuro[10], 0);
    TextDrawSetOutline(HudByMuro[10], 0);
    TextDrawBackgroundColor(HudByMuro[10], 150);
    TextDrawFont(HudByMuro[10], 1);
    TextDrawSetProportional(HudByMuro[10], 1);

    HudByMuro[11] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[11], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[11], 1);
    TextDrawColor(HudByMuro[11], 0);
    TextDrawSetShadow(HudByMuro[11], 0);
    TextDrawSetOutline(HudByMuro[11], 0);
    TextDrawBackgroundColor(HudByMuro[11], 150);
    TextDrawFont(HudByMuro[11], 1);
    TextDrawSetProportional(HudByMuro[11], 1);

    HudByMuro[12] = TextDrawCreate(644.000, -59.000, "/");
    TextDrawLetterSize(HudByMuro[12], 0.300, 1.500);
    TextDrawAlignment(HudByMuro[12], 1);
    TextDrawColor(HudByMuro[12], 0);
    TextDrawSetShadow(HudByMuro[12], 0);
    TextDrawSetOutline(HudByMuro[12], 0);
    TextDrawBackgroundColor(HudByMuro[12], 150);
    TextDrawFont(HudByMuro[12], 1);
    TextDrawSetProportional(HudByMuro[12], 1);

    HudByMuro[13] = TextDrawCreate(537.000, 108.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[13], 100.000, 18.000);
    TextDrawAlignment(HudByMuro[13], 1);
    TextDrawColor(HudByMuro[13], -3145649);
    TextDrawSetShadow(HudByMuro[13], 0);
    TextDrawSetOutline(HudByMuro[13], 0);
    TextDrawBackgroundColor(HudByMuro[13], 255);
    TextDrawFont(HudByMuro[13], 4);
    TextDrawSetProportional(HudByMuro[13], 1);

    HudByMuro[14] = TextDrawCreate(539.000, 105.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[14], 96.000, 3.000);
    TextDrawAlignment(HudByMuro[14], 1);
    TextDrawColor(HudByMuro[14], -2686721);
    TextDrawSetShadow(HudByMuro[14], 0);
    TextDrawSetOutline(HudByMuro[14], 0);
    TextDrawBackgroundColor(HudByMuro[14], 255);
    TextDrawFont(HudByMuro[14], 4);
    TextDrawSetProportional(HudByMuro[14], 1);

    HudByMuro[15] = TextDrawCreate(539.000, 125.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[15], 96.000, 3.000);
    TextDrawAlignment(HudByMuro[15], 1);
    TextDrawColor(HudByMuro[15], -2686721);
    TextDrawSetShadow(HudByMuro[15], 0);
    TextDrawSetOutline(HudByMuro[15], 0);
    TextDrawBackgroundColor(HudByMuro[15], 255);
    TextDrawFont(HudByMuro[15], 4);
    TextDrawSetProportional(HudByMuro[15], 1);

    HudByMuro[16] = TextDrawCreate(534.000, 102.000, "/");
    TextDrawLetterSize(HudByMuro[16], 0.418, 1.600);
    TextDrawAlignment(HudByMuro[16], 1);
    TextDrawColor(HudByMuro[16], -2686721);
    TextDrawSetShadow(HudByMuro[16], 0);
    TextDrawSetOutline(HudByMuro[16], 0);
    TextDrawBackgroundColor(HudByMuro[16], 150);
    TextDrawFont(HudByMuro[16], 1);
    TextDrawSetProportional(HudByMuro[16], 1);

    HudByMuro[17] = TextDrawCreate(541.000, 114.000, "/");
    TextDrawLetterSize(HudByMuro[17], -0.479, 1.500);
    TextDrawAlignment(HudByMuro[17], 1);
    TextDrawColor(HudByMuro[17], -2686721);
    TextDrawSetShadow(HudByMuro[17], 0);
    TextDrawSetOutline(HudByMuro[17], 0);
    TextDrawBackgroundColor(HudByMuro[17], 150);
    TextDrawFont(HudByMuro[17], 1);
    TextDrawSetProportional(HudByMuro[17], 1);

    HudByMuro[18] = TextDrawCreate(633.000, 114.000, "/");
    TextDrawLetterSize(HudByMuro[18], 0.479, 1.500);
    TextDrawAlignment(HudByMuro[18], 1);
    TextDrawColor(HudByMuro[18], -2686721);
    TextDrawSetShadow(HudByMuro[18], 0);
    TextDrawSetOutline(HudByMuro[18], 0);
    TextDrawBackgroundColor(HudByMuro[18], 150);
    TextDrawFont(HudByMuro[18], 1);
    TextDrawSetProportional(HudByMuro[18], 1);

    HudByMuro[19] = TextDrawCreate(640.000, 102.000, "/");
    TextDrawLetterSize(HudByMuro[19], -0.479, 1.600);
    TextDrawAlignment(HudByMuro[19], 1);
    TextDrawColor(HudByMuro[19], -2686721);
    TextDrawSetShadow(HudByMuro[19], 0);
    TextDrawSetOutline(HudByMuro[19], 0);
    TextDrawBackgroundColor(HudByMuro[19], 150);
    TextDrawFont(HudByMuro[19], 1);
    TextDrawSetProportional(HudByMuro[19], 1);

    HudByMuro[20] = TextDrawCreate(633.000, 149.000, "/");
    TextDrawLetterSize(HudByMuro[20], 0.488, -1.600);
    TextDrawAlignment(HudByMuro[20], 1);
    TextDrawColor(HudByMuro[20], -2686721);
    TextDrawSetShadow(HudByMuro[20], 0);
    TextDrawSetOutline(HudByMuro[20], 0);
    TextDrawBackgroundColor(HudByMuro[20], 150);
    TextDrawFont(HudByMuro[20], 1);
    TextDrawSetProportional(HudByMuro[20], 1);

    HudByMuro[21] = TextDrawCreate(544.000, 110.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[21], 7.000, 1.000);
    TextDrawAlignment(HudByMuro[21], 1);
    TextDrawColor(HudByMuro[21], -7601921);
    TextDrawSetShadow(HudByMuro[21], 0);
    TextDrawSetOutline(HudByMuro[21], 0);
    TextDrawBackgroundColor(HudByMuro[21], 255);
    TextDrawFont(HudByMuro[21], 4);
    TextDrawSetProportional(HudByMuro[21], 1);

    HudByMuro[22] = TextDrawCreate(541.000, 109.000, "/");
    TextDrawLetterSize(HudByMuro[22], 0.250, 0.799);
    TextDrawAlignment(HudByMuro[22], 1);
    TextDrawColor(HudByMuro[22], -7601921);
    TextDrawSetShadow(HudByMuro[22], 0);
    TextDrawSetOutline(HudByMuro[22], 0);
    TextDrawBackgroundColor(HudByMuro[22], 150);
    TextDrawFont(HudByMuro[22], 1);
    TextDrawSetProportional(HudByMuro[22], 1);

    HudByMuro[23] = TextDrawCreate(551.000, 115.000, "/");
    TextDrawLetterSize(HudByMuro[23], 0.218, 0.898);
    TextDrawAlignment(HudByMuro[23], 1);
    TextDrawColor(HudByMuro[23], -7601921);
    TextDrawSetShadow(HudByMuro[23], 0);
    TextDrawSetOutline(HudByMuro[23], 0);
    TextDrawBackgroundColor(HudByMuro[23], 150);
    TextDrawFont(HudByMuro[23], 1);
    TextDrawSetProportional(HudByMuro[23], 1);

    HudByMuro[24] = TextDrawCreate(544.000, 123.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[24], 8.000, 1.000);
    TextDrawAlignment(HudByMuro[24], 1);
    TextDrawColor(HudByMuro[24], -7601921);
    TextDrawSetShadow(HudByMuro[24], 0);
    TextDrawSetOutline(HudByMuro[24], 0);
    TextDrawBackgroundColor(HudByMuro[24], 255);
    TextDrawFont(HudByMuro[24], 4);
    TextDrawSetProportional(HudByMuro[24], 1);

    HudByMuro[25] = TextDrawCreate(554.000, 109.000, "/");
    TextDrawLetterSize(HudByMuro[25], -0.250, 0.799);
    TextDrawAlignment(HudByMuro[25], 1);
    TextDrawColor(HudByMuro[25], -7601921);
    TextDrawSetShadow(HudByMuro[25], 0);
    TextDrawSetOutline(HudByMuro[25], 0);
    TextDrawBackgroundColor(HudByMuro[25], 150);
    TextDrawFont(HudByMuro[25], 1);
    TextDrawSetProportional(HudByMuro[25], 1);

    HudByMuro[26] = TextDrawCreate(545.000, 115.000, "/");
    TextDrawLetterSize(HudByMuro[26], -0.289, 0.898);
    TextDrawAlignment(HudByMuro[26], 1);
    TextDrawColor(HudByMuro[26], -7601921);
    TextDrawSetShadow(HudByMuro[26], 0);
    TextDrawSetOutline(HudByMuro[26], 0);
    TextDrawBackgroundColor(HudByMuro[26], 150);
    TextDrawFont(HudByMuro[26], 1);
    TextDrawSetProportional(HudByMuro[26], 1);

    HudByMuro[27] = TextDrawCreate(545.000, 111.000, "LD_BEAT:chit");
    TextDrawTextSize(HudByMuro[27], 5.000, 6.000);
    TextDrawAlignment(HudByMuro[27], 1);
    TextDrawColor(HudByMuro[27], -7601921);
    TextDrawSetShadow(HudByMuro[27], 0);
    TextDrawSetOutline(HudByMuro[27], 0);
    TextDrawBackgroundColor(HudByMuro[27], 255);
    TextDrawFont(HudByMuro[27], 4);
    TextDrawSetProportional(HudByMuro[27], 1);

    HudByMuro[28] = TextDrawCreate(544.000, 116.000, "LD_BEAT:chit");
    TextDrawTextSize(HudByMuro[28], 7.000, 4.000);
    TextDrawAlignment(HudByMuro[28], 1);
    TextDrawColor(HudByMuro[28], -7601921);
    TextDrawSetShadow(HudByMuro[28], 0);
    TextDrawSetOutline(HudByMuro[28], 0);
    TextDrawBackgroundColor(HudByMuro[28], 255);
    TextDrawFont(HudByMuro[28], 4);
    TextDrawSetProportional(HudByMuro[28], 1);

    HudByMuro[29] = TextDrawCreate(545.000, 118.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[29], 5.000, 3.000);
    TextDrawAlignment(HudByMuro[29], 1);
    TextDrawColor(HudByMuro[29], -7601921);
    TextDrawSetShadow(HudByMuro[29], 0);
    TextDrawSetOutline(HudByMuro[29], 0);
    TextDrawBackgroundColor(HudByMuro[29], 255);
    TextDrawFont(HudByMuro[29], 4);
    TextDrawSetProportional(HudByMuro[29], 1);

    HudByMuro[30] = TextDrawCreate(557.000, 109.000, "ID PLAYER");
    TextDrawLetterSize(HudByMuro[30], 0.188, 0.699);
    TextDrawAlignment(HudByMuro[30], 1);
    TextDrawColor(HudByMuro[30], -1);
    TextDrawSetShadow(HudByMuro[30], 0);
    TextDrawSetOutline(HudByMuro[30], 0);
    TextDrawBackgroundColor(HudByMuro[30], 150);
    TextDrawFont(HudByMuro[30], 1);
    TextDrawSetProportional(HudByMuro[30], 1);

    HudByMuro[31] = TextDrawCreate(537.000, 137.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[31], 100.000, 18.000);
    TextDrawAlignment(HudByMuro[31], 1);
    TextDrawColor(HudByMuro[31], -2686897);
    TextDrawSetShadow(HudByMuro[31], 0);
    TextDrawSetOutline(HudByMuro[31], 0);
    TextDrawBackgroundColor(HudByMuro[31], 255);
    TextDrawFont(HudByMuro[31], 4);
    TextDrawSetProportional(HudByMuro[31], 1);

    HudByMuro[32] = TextDrawCreate(539.000, 134.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[32], 96.000, 3.000);
    TextDrawAlignment(HudByMuro[32], 1);
    TextDrawColor(HudByMuro[32], -2686721);
    TextDrawSetShadow(HudByMuro[32], 0);
    TextDrawSetOutline(HudByMuro[32], 0);
    TextDrawBackgroundColor(HudByMuro[32], 255);
    TextDrawFont(HudByMuro[32], 4);
    TextDrawSetProportional(HudByMuro[32], 1);

    HudByMuro[33] = TextDrawCreate(539.000, 154.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[33], 96.000, 3.000);
    TextDrawAlignment(HudByMuro[33], 1);
    TextDrawColor(HudByMuro[33], -2686721);
    TextDrawSetShadow(HudByMuro[33], 0);
    TextDrawSetOutline(HudByMuro[33], 0);
    TextDrawBackgroundColor(HudByMuro[33], 255);
    TextDrawFont(HudByMuro[33], 4);
    TextDrawSetProportional(HudByMuro[33], 1);

    HudByMuro[34] = TextDrawCreate(534.000, 131.000, "/");
    TextDrawLetterSize(HudByMuro[34], 0.418, 1.500);
    TextDrawAlignment(HudByMuro[34], 1);
    TextDrawColor(HudByMuro[34], -2686721);
    TextDrawSetShadow(HudByMuro[34], 0);
    TextDrawSetOutline(HudByMuro[34], 0);
    TextDrawBackgroundColor(HudByMuro[34], 150);
    TextDrawFont(HudByMuro[34], 1);
    TextDrawSetProportional(HudByMuro[34], 1);

    HudByMuro[35] = TextDrawCreate(541.000, 142.000, "/");
    TextDrawLetterSize(HudByMuro[35], -0.479, 1.600);
    TextDrawAlignment(HudByMuro[35], 1);
    TextDrawColor(HudByMuro[35], -2686721);
    TextDrawSetShadow(HudByMuro[35], 0);
    TextDrawSetOutline(HudByMuro[35], 0);
    TextDrawBackgroundColor(HudByMuro[35], 150);
    TextDrawFont(HudByMuro[35], 1);
    TextDrawSetProportional(HudByMuro[35], 1);

    HudByMuro[36] = TextDrawCreate(633.000, 143.000, "/");
    TextDrawLetterSize(HudByMuro[36], 0.479, 1.500);
    TextDrawAlignment(HudByMuro[36], 1);
    TextDrawColor(HudByMuro[36], -2686721);
    TextDrawSetShadow(HudByMuro[36], 0);
    TextDrawSetOutline(HudByMuro[36], 0);
    TextDrawBackgroundColor(HudByMuro[36], 150);
    TextDrawFont(HudByMuro[36], 1);
    TextDrawSetProportional(HudByMuro[36], 1);

    HudByMuro[37] = TextDrawCreate(523.000, 110.000, "_");
    TextDrawTextSize(HudByMuro[37], 49.000, 58.000);
    TextDrawAlignment(HudByMuro[37], 1);
    TextDrawColor(HudByMuro[37], -214);
    TextDrawSetShadow(HudByMuro[37], 0);
    TextDrawSetOutline(HudByMuro[37], 0);
    TextDrawBackgroundColor(HudByMuro[37], 0);
    TextDrawFont(HudByMuro[37], 5);
    TextDrawSetProportional(HudByMuro[37], 0);
    TextDrawSetPreviewModel(HudByMuro[37], 19819);
    TextDrawSetPreviewRot(HudByMuro[37], 97.000, 0.000, 150.000, 1.000);
    TextDrawSetPreviewVehCol(HudByMuro[37], 0, 0);

    HudByMuro[38] = TextDrawCreate(544.000, 139.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[38], 7.000, 1.000);
    TextDrawAlignment(HudByMuro[38], 1);
    TextDrawColor(HudByMuro[38], -7601921);
    TextDrawSetShadow(HudByMuro[38], 0);
    TextDrawSetOutline(HudByMuro[38], 0);
    TextDrawBackgroundColor(HudByMuro[38], 255);
    TextDrawFont(HudByMuro[38], 4);
    TextDrawSetProportional(HudByMuro[38], 1);

    HudByMuro[39] = TextDrawCreate(541.000, 138.000, "/");
    TextDrawLetterSize(HudByMuro[39], 0.250, 0.799);
    TextDrawAlignment(HudByMuro[39], 1);
    TextDrawColor(HudByMuro[39], -7601921);
    TextDrawSetShadow(HudByMuro[39], 0);
    TextDrawSetOutline(HudByMuro[39], 0);
    TextDrawBackgroundColor(HudByMuro[39], 150);
    TextDrawFont(HudByMuro[39], 1);
    TextDrawSetProportional(HudByMuro[39], 1);

    HudByMuro[40] = TextDrawCreate(551.000, 144.000, "/");
    TextDrawLetterSize(HudByMuro[40], 0.218, 0.898);
    TextDrawAlignment(HudByMuro[40], 1);
    TextDrawColor(HudByMuro[40], -7601921);
    TextDrawSetShadow(HudByMuro[40], 0);
    TextDrawSetOutline(HudByMuro[40], 0);
    TextDrawBackgroundColor(HudByMuro[40], 150);
    TextDrawFont(HudByMuro[40], 1);
    TextDrawSetProportional(HudByMuro[40], 1);

    HudByMuro[41] = TextDrawCreate(544.000, 152.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[41], 8.000, 1.000);
    TextDrawAlignment(HudByMuro[41], 1);
    TextDrawColor(HudByMuro[41], -7601921);
    TextDrawSetShadow(HudByMuro[41], 0);
    TextDrawSetOutline(HudByMuro[41], 0);
    TextDrawBackgroundColor(HudByMuro[41], 255);
    TextDrawFont(HudByMuro[41], 4);
    TextDrawSetProportional(HudByMuro[41], 1);

    HudByMuro[42] = TextDrawCreate(554.000, 138.000, "/");
    TextDrawLetterSize(HudByMuro[42], -0.250, 0.799);
    TextDrawAlignment(HudByMuro[42], 1);
    TextDrawColor(HudByMuro[42], -7601921);
    TextDrawSetShadow(HudByMuro[42], 0);
    TextDrawSetOutline(HudByMuro[42], 0);
    TextDrawBackgroundColor(HudByMuro[42], 150);
    TextDrawFont(HudByMuro[42], 1);
    TextDrawSetProportional(HudByMuro[42], 1);

    HudByMuro[43] = TextDrawCreate(545.000, 144.000, "/");
    TextDrawLetterSize(HudByMuro[43], -0.289, 0.898);
    TextDrawAlignment(HudByMuro[43], 1);
    TextDrawColor(HudByMuro[43], -7601921);
    TextDrawSetShadow(HudByMuro[43], 0);
    TextDrawSetOutline(HudByMuro[43], 0);
    TextDrawBackgroundColor(HudByMuro[43], 150);
    TextDrawFont(HudByMuro[43], 1);
    TextDrawSetProportional(HudByMuro[43], 1);

    HudByMuro[44] = TextDrawCreate(545.000, 140.000, "LD_BEAT:chit");
    TextDrawTextSize(HudByMuro[44], 5.000, 6.000);
    TextDrawAlignment(HudByMuro[44], 1);
    TextDrawColor(HudByMuro[44], -7601921);
    TextDrawSetShadow(HudByMuro[44], 0);
    TextDrawSetOutline(HudByMuro[44], 0);
    TextDrawBackgroundColor(HudByMuro[44], 255);
    TextDrawFont(HudByMuro[44], 4);
    TextDrawSetProportional(HudByMuro[44], 1);

    HudByMuro[45] = TextDrawCreate(544.000, 145.000, "LD_BEAT:chit");
    TextDrawTextSize(HudByMuro[45], 7.000, 4.000);
    TextDrawAlignment(HudByMuro[45], 1);
    TextDrawColor(HudByMuro[45], -7601921);
    TextDrawSetShadow(HudByMuro[45], 0);
    TextDrawSetOutline(HudByMuro[45], 0);
    TextDrawBackgroundColor(HudByMuro[45], 255);
    TextDrawFont(HudByMuro[45], 4);
    TextDrawSetProportional(HudByMuro[45], 1);

    HudByMuro[46] = TextDrawCreate(545.000, 147.000, "LD_SPAC:white");
    TextDrawTextSize(HudByMuro[46], 5.000, 3.000);
    TextDrawAlignment(HudByMuro[46], 1);
    TextDrawColor(HudByMuro[46], -7601921);
    TextDrawSetShadow(HudByMuro[46], 0);
    TextDrawSetOutline(HudByMuro[46], 0);
    TextDrawBackgroundColor(HudByMuro[46], 255);
    TextDrawFont(HudByMuro[46], 4);
    TextDrawSetProportional(HudByMuro[46], 1);

    HudByMuro[47] = TextDrawCreate(557.000, 138.000, "PEKERJAAN");
    TextDrawLetterSize(HudByMuro[47], 0.188, 0.699);
    TextDrawAlignment(HudByMuro[47], 1);
    TextDrawColor(HudByMuro[47], -1);
    TextDrawSetShadow(HudByMuro[47], 0);
    TextDrawSetOutline(HudByMuro[47], 0);
    TextDrawBackgroundColor(HudByMuro[47], 150);
    TextDrawFont(HudByMuro[47], 1);
    TextDrawSetProportional(HudByMuro[47], 1);   
}

CreateHudInfoByMuroTD(playerid)
{
    HudfuncByMuro[playerid][0] = CreatePlayerTextDraw(playerid, 557.000, 117.000, "10");
    PlayerTextDrawLetterSize(playerid, HudfuncByMuro[playerid][0], 0.180, 0.699);
    PlayerTextDrawAlignment(playerid, HudfuncByMuro[playerid][0], 1);
    PlayerTextDrawColor(playerid, HudfuncByMuro[playerid][0], -1);
    PlayerTextDrawSetShadow(playerid, HudfuncByMuro[playerid][0], 0);
    PlayerTextDrawSetOutline(playerid, HudfuncByMuro[playerid][0], 0);
    PlayerTextDrawBackgroundColor(playerid, HudfuncByMuro[playerid][0], 150);
    PlayerTextDrawFont(playerid, HudfuncByMuro[playerid][0], 1);
    PlayerTextDrawSetProportional(playerid, HudfuncByMuro[playerid][0], 1);

    HudfuncByMuro[playerid][1] = CreatePlayerTextDraw(playerid, 557.000, 146.000, "POLISI");
    PlayerTextDrawLetterSize(playerid, HudfuncByMuro[playerid][1], 0.180, 0.699);
    PlayerTextDrawAlignment(playerid, HudfuncByMuro[playerid][1], 1);
    PlayerTextDrawColor(playerid, HudfuncByMuro[playerid][1], -1);
    PlayerTextDrawSetShadow(playerid, HudfuncByMuro[playerid][1], 0);
    PlayerTextDrawSetOutline(playerid, HudfuncByMuro[playerid][1], 0);
    PlayerTextDrawBackgroundColor(playerid, HudfuncByMuro[playerid][1], 150);
    PlayerTextDrawFont(playerid, HudfuncByMuro[playerid][1], 1);
    PlayerTextDrawSetProportional(playerid, HudfuncByMuro[playerid][1], 1);
}

ShowHudByMuro(playerid)
{
	for(new x; x < 48; x++)
    {
    	TextDrawShowForPlayer(playerid, HudByMuro[x]);
	}
    PlayerTextDrawShow(playerid, HudfuncByMuro[playerid][0]);
    PlayerTextDrawShow(playerid, HudfuncByMuro[playerid][1]);
}

HideHudByMuro(playerid)
{
    for(new x; x < 48; x++)
    {
        TextDrawHideForPlayer(playerid, HudByMuro[x]);
    }
    PlayerTextDrawHide(playerid, HudfuncByMuro[playerid][0]);
    PlayerTextDrawHide(playerid, HudfuncByMuro[playerid][1]);
}