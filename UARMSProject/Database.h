
#pragma once
#include <msclr/marshal_cppstd.h>

using namespace MySql::Data::MySqlClient;

namespace UARMSProject
{
    public ref class Database
    {
    public:
        static MySqlConnection^ GetConnection()
        {
            System::String^ connectionString =
                "Server=localhost;Port=3306;Database=uarmsg2_db;User ID=root;Password=;";

            MySqlConnection^ conn =
                gcnew MySqlConnection(connectionString);

            conn ->Open();

            return conn;
        }
    };
}
