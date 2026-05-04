/*
 * Update by : Engkq
 * Note : -
 */

forward OnUserCheck(playerid);
public OnUserCheck(playerid)
{
	new rows;
	cache_get_row_count(rows);
	if(rows == 0)
	{
		ShowPlayerDialog(playerid, DIALOG_REGISTER,DIALOG_STYLE_PASSWORD,"Registrasi", "Silakan daftarkan diri Anda:", "Masuk", "Batal");
	}
	else
	{
		ShowPlayerDialog(playerid, DIALOG_LOGIN,DIALOG_STYLE_PASSWORD,"Login", "Silahkan masuk ke akun anda:", "Masuk", "Batal");
	}
	return 1;
}

forward OnUserRegister(playerid);
public OnUserRegister(playerid)
{
	pDataPlayers[playerid][pID] = cache_insert_id();
	pDataPlayers[playerid][pLoggedIn]  = true;
	SendClientMessage(playerid, -1, "[Account] Pendaftaran telah berhasil.");
	PlayerPlaySound(playerid, 1057 , 0.0, 0.0, 0.0);

	SetSpawnInfo(playerid, 0, 98, 1682.6084, -2327.8940, 13.5469, 3.4335, 0, 0, 0, 0, 0, 0);
	SpawnPlayer(playerid);
	return 1;
}

forward OnUserLogin(playerid);
public OnUserLogin(playerid)
{
	new rows;
	cache_get_row_count(rows);
	if(rows == 0)
	{
		//Pemain telah mengetik kata sandi yang salah
		ShowPlayerDialog(playerid, DIALOG_LOGIN, DIALOG_STYLE_PASSWORD, "Login", "Silahkan masuk ke akun anda:\n{FF0000}Kata sandi salah!", "Masuk", "Batal");
	}
	else
	{
		// Pemain telah mengetikkan kata sandi yang benar
 		cache_get_value_name_int(0, "id", pDataPlayers[playerid][pID]);
 		cache_get_value_name_float(0, "health", pDataPlayers[playerid][pHealth]);
 		cache_get_value_name_float(0, "armour", pDataPlayers[playerid][pArmour]);
 		cache_get_value_name_float(0, "posx", pDataPlayers[playerid][pPosX]);
 		cache_get_value_name_float(0, "posy", pDataPlayers[playerid][pPosY]);
 		cache_get_value_name_float(0, "posz", pDataPlayers[playerid][pPosZ]);
 		cache_get_value_name_float(0, "angel", pDataPlayers[playerid][pAngle]);
		cache_get_value_name_int(0, "interior", pDataPlayers[playerid][pInt]);
		cache_get_value_name_int(0, "virtualworld", pDataPlayers[playerid][pVW]);
		cache_get_value_name_int(0, "skin", pDataPlayers[playerid][pSkin]);
		cache_get_value_name_int(0, "level", pDataPlayers[playerid][pLevel]);
		cache_get_value_name_int(0, "money", pDataPlayers[playerid][pMoney]);
		cache_get_value_name_int(0, "kills", pDataPlayers[playerid][pKills]);
		cache_get_value_name_int(0, "deaths", pDataPlayers[playerid][pDeaths]);
		pDataPlayers[playerid][pLoggedIn]  = true;
		SendClientMessage(playerid, -1, "[Account] Masuk.");

		PlayerPlaySound(playerid, 1057 , 0.0, 0.0, 0.0);
		SetPlayerHealth(playerid, pDataPlayers[playerid][pHealth]);
		SetPlayerArmour(playerid, pDataPlayers[playerid][pArmour]);
		GivePlayerMoney(playerid, pDataPlayers[playerid][pMoney]);
		SetSpawnInfo(playerid, -1, pDataPlayers[playerid][pSkin], pDataPlayers[playerid][pPosX], pDataPlayers[playerid][pPosY], pDataPlayers[playerid][pPosZ], pDataPlayers[playerid][pAngle], -1, -1, -1, -1, -1, -1);
		SpawnPlayer(playerid);
		SetPlayerInterior(playerid, pDataPlayers[playerid][pInt]);
		SetPlayerVirtualWorld(playerid, pDataPlayers[playerid][pVW]);
	}
	return 1;
}