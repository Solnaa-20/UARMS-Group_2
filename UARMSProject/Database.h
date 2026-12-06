#pragma once

#pragma once

using namespace System;
using namespace MySql::Data::MySqlClient;

namespace UARMSProject
{
    public ref class Database
    {
    public:
        static String^ connectionString =
            "Server=localhost;Port=3306;Database=uarmsg2_db;Uid=root;Pwd=mysql;";

        static MySqlConnection^ GetConnection()
        {
            return gcnew MySqlConnection(connectionString);
        }
    };
}