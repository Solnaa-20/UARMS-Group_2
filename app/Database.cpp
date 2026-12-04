
#include "Database.h"

namespace AshesiFinalProject {

    DatabaseConnection::DatabaseConnection()
    {
        connectionString =
            "Server=localhost;"
            "Database=uarms_db;"
            "Uid=root;"
            "Pwd=mysql;"
            "SslMode=Preferred;";
    }

    MySqlConnection^ DatabaseConnection::GetConnection()
    {
        return gcnew MySqlConnection(connectionString);
    }

}
