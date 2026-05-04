/*
 * Update by : Engkq
 * Note : -
 */

 new MySQL:handle;

 #define Host		"127.0.0.1"			// Host
 #define Username 	"root"				// Username
 #define Password 	""					// Password
 #define Database 	"engkqgtametro"		// database

stock MySQL_SetupConnection(ttl = 3)
{
	print("[MySQL] Menghubungkan ke database...");

	handle = mysql_connect(Host, Username, Password, Database);

	if(mysql_errno(handle) != 0)
	{
		if(ttl > 1)
		{
			//Kami mencoba lagi untuk terhubung ke database
			print("[MySQL] Sambungan ke database tidak berhasil.");
			printf("[MySQL] Coba lagi (TTL : %d).", ttl-1);
			return MySQL_SetupConnection(ttl-1);
		}
		else
		{
			//Batalkan dan tutup server
			print("[MySQL] Sambungan ke database tidak berhasil.");
			print("[MySQL] Silakan periksa Informasi Login MySQL.");
			print("[MySQL] Mematikan server");
			return SendRconCommand("exit");
		}
	}
	printf("[MySQL] Koneksi ke database berhasil! Menangani : %d", _:handle);
	return 1;
}