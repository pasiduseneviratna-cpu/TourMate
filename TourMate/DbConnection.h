#pragma once
using namespace System;
using namespace System::Data::SqlClient;

public ref class DbConnection {
public:
	static SqlConnection^ GetConnection() {
		String^ tourmateconnect = "Data Source=DESKTOP-DUETQ26\\SQLEXPRESS;Initial Catalog=TourMateDatabase;Integrated Security=True;Encrypt=True;TrustServerCertificate=True";
		SqlConnection^ con = gcnew SqlConnection(tourmateconnect);
		return con;
	}
};