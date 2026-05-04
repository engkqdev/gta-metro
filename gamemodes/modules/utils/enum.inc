/*
 * Update by : Engkq
 * Note : -
 */

//------[ Inti ]-----
enum pDataEnum
{
	pID,
	bool:pLoggedIn,
	pName[MAX_PLAYER_NAME],
	Float:pHealth,Float:pArmour,
	Float:pPosX,Float:pPosY,Float:pPosZ,Float:pAngle,
	pVW,pInt,
	pSkin,
	pLevel,
	pMoney,
	pKills,
	pDeaths,
	pVerifyCode, 		// untuk user control panel (UCP).
	pAdmin
}
new pDataPlayers[MAX_PLAYERS][pDataEnum];

//-----[ Dialog ]-----
enum _:E_DIALOG_ID
{
	DIALOG_REGISTER,
	DIALOG_LOGIN,
}