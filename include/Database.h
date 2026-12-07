#pragma once
#include <msclr/marshal_cppstd.h>

using namespace System;
using namespace MySqlConnector;

namespace UARMSProject
{
    public ref class Database
    {
    public:
        static String^ connectionString =
            "Server=localhost;Port=3306;Database=uarmsg2_db;User ID=root;Password=mysql;";

        static MySqlConnection^ GetConnection()
        {
            MySqlConnection^ conn = gcnew MySqlConnection(connectionString);
            conn->Open();
            return conn;
        }
    };
}
