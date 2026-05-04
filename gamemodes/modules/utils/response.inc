/*
 * Update by : Engkq
 * Note : -
 */

public OnDialogResponse(playerid, dialogid, response, listitem, inputtext[])
{
	if(dialogid == DIALOG_REGISTER) 	// register login.
	{
		//Jika Pemain memilih batal
		if(!response) return Kick(playerid);

		//Jika pemain tidak mengetik apa pun atau kata sandi singkat minimal 3 digit
		if(strlen(inputtext) < 3) return ShowPlayerDialog(playerid, DIALOG_REGISTER, DIALOG_STYLE_PASSWORD, "Registrasi", "Silakan daftarkan diri Anda :\n{FF0000}Setidaknya 3 karakter!", "Masuk", "Batal");

		//Jika semuanya baik-baik saja, system memasukkan pengguna ke dalam database
		//Kami menyandikan kata sandi dengan hash MD5
		new query[256];
		mysql_format(handle, query, sizeof(query), "INSERT INTO characters (name, password) VALUES ('%e', MD5('%e'))", pDataPlayers[playerid][pName], inputtext);

		//Kueri dikirim dan system memanggil OnUserRegister
		mysql_pquery(handle, query, "OnUserRegister", "d", playerid);
		return 1;
	}
	if(dialogid == DIALOG_LOGIN)		// core login.
	{
		//Jika Pemain memilih batal
		if(!response) return Kick(playerid);

		//Jika pemain tidak mengetik apa pun atau kata sandi singkat minimal 3 digit
		if(strlen(inputtext) < 3) return ShowPlayerDialog(playerid, DIALOG_LOGIN, DIALOG_STYLE_PASSWORD, "Login", "Silahkan masuk ke akun anda :\n{FF0000}Setidaknya 3 karakter!", "Masuk", "Batal");

		//Jika semuanya baik-baik saja, system membaca dari database
		new query[256];
		mysql_format(handle, query, sizeof(query), "SELECT * FROM characters WHERE name = '%e' AND password = MD5('%e')", pDataPlayers[playerid][pName], inputtext);

		//Kueri dikirim dan system memanggil OnUserLogin
		mysql_pquery(handle, query, "OnUserLogin", "d", playerid);
		return 1;
	}
	return 0;
}