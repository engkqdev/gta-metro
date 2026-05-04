GetStaffRank(playerid)
{
	new name[40];
	if(pDataPlayers[playerid][pAdmin] == 1)
	{
		name = "Volunteer";
	}
	else if(pData[playerid][pAdmin] == 2)
	{
		name = "Helper";
	}
	else if(pData[playerid][pAdmin] == 3)
	{
		name = "Staff";
	}
	else if(pData[playerid][pAdmin] == 4)
	{
		name = "Administrator";
	}
	else if(pData[playerid][pAdmin] == 5)
	{
		name = "Management";
	}
	else if(pData[playerid][pAdmin] == 6)
	{
		name = "Developer";
	}
	else if(pData[playerid][pAdmin] == 7)
	{
		name = "Founder";
	}
	else
	{
		name = "None";
	}
}