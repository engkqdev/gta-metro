/*
 * Update by : Engkq
 * Note : -
 */

stock SaveUserStats(playerid)
{
	//Jika pemain tidak masuk, system tidak menyimpan akunnya
	if(!pDataPlayers[playerid][pLoggedIn]) return 1;

	GetPlayerHealth(playerid, pDataPlayers[playerid][pHealth]);
	GetPlayerArmour(playerid, pDataPlayers[playerid][pArmour]);
	GetPlayerPos(playerid, pDataPlayers[playerid][pPosX], pDataPlayers[playerid][pPosY], pDataPlayers[playerid][pPosZ]);
	GetPlayerFacingAngle(playerid, pDataPlayers[playerid][pAngle]);
	pDataPlayers[playerid][pMoney] = GetPlayerMoney(playerid);	
	pDataPlayers[playerid][pInt] 	= GetPlayerInterior(playerid);
	pDataPlayers[playerid][pVW] 	= GetPlayerVirtualWorld(playerid);
	pDataPlayers[playerid][pSkin]	= GetPlayerSkin(playerid);

	//Jika dia memiliki akun, system menyimpannya
	new query[5000];
	mysql_format(handle, query, sizeof(query), "UPDATE `characters` SET");

	// string
	mysql_format(handle, query, sizeof(query), "%s `name` = '%e',", query, pDataPlayers[playerid][pName]);

	// integer
	mysql_format(handle, query, sizeof(query), "%s `skin` = '%d',", query, pDataPlayers[playerid][pSkin]);
	mysql_format(handle, query, sizeof(query), "%s `level` = '%d',", query, pDataPlayers[playerid][pLevel]);
	mysql_format(handle, query, sizeof(query), "%s `money` = '%d',", query, pDataPlayers[playerid][pMoney]);
	mysql_format(handle, query, sizeof(query), "%s `kills` = '%d',", query, pDataPlayers[playerid][pKills]);
	mysql_format(handle, query, sizeof(query), "%s `deaths` = '%d',", query, pDataPlayers[playerid][pDeaths]);
	mysql_format(handle, query, sizeof(query), "%s `interior` = '%d',", query, pDataPlayers[playerid][pInt]);
	mysql_format(handle, query, sizeof(query), "%s `virtualworld` = '%d',", query, pDataPlayers[playerid][pVW]);

	// float
	mysql_format(handle, query, sizeof(query), "%s `health` = '%f',", query, pDataPlayers[playerid][pHealth]);
	mysql_format(handle, query, sizeof(query), "%s `armour` = '%f',", query, pDataPlayers[playerid][pArmour]);
	mysql_format(handle, query, sizeof(query), "%s `posx` = '%f',", query, pDataPlayers[playerid][pPosX]);
	mysql_format(handle, query, sizeof(query), "%s `posy` = '%f',", query, pDataPlayers[playerid][pPosY]);
	mysql_format(handle, query, sizeof(query), "%s `posz` = '%f',", query, pDataPlayers[playerid][pPosZ]);
	mysql_format(handle, query, sizeof(query), "%s `angel` = '%f'", query, pDataPlayers[playerid][pAngle]);

	mysql_format(handle, query, sizeof(query), "%s WHERE `id` = '%d'", query, pDataPlayers[playerid][pID]);

	//print(query); cek debug

	//mengirim Query
	mysql_tquery(handle, query);
	return 1;
}


stock GetName(playerid)
{
	GetPlayerName(playerid, pDataPlayers[playerid][pName], MAX_PLAYER_NAME);
	return pDataPlayers[playerid][pName];
}

ResertEnum(playerid)
{
	pDataPlayers[playerid][pID]       = 0;
	pDataPlayers[playerid][pLoggedIn]  = false;
	pDataPlayers[playerid][pLevel]     = 0;
	pDataPlayers[playerid][pMoney]     = 0;
	pDataPlayers[playerid][pKills]     = 0;
	pDataPlayers[playerid][pDeaths]    = 0;
	pDataPlayers[playerid][pInt] 		= 0;
	pDataPlayers[playerid][pVW] 		= 0;
	pDataPlayers[playerid][pSkin]		= 0;
}