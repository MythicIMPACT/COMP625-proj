#include "Database.h"

int main()
{
    Database *database = new Database();
    database->run();
    delete database;
}