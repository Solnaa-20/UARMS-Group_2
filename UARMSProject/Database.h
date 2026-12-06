#pragma once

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
            return gcnew MySqlConnection(connectionString);
        }
    };
}
