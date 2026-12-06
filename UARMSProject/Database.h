#pragma once
#include <msclr/marshal_cppstd.h>

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace UARMSProject
{
    public ref class Database
    {
    public:
        static String^ connectionString =
            "Server=localhost;Port=3306;Database=uarms_db;Uid=root;Pwd=;";

        static MySqlConnection^ GetConnection()
        {
            MySqlConnection^ conn = gcnew MySqlConnection(connectionString);
            conn->Open();
            return conn;
        }
    };
}