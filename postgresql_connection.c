#include <stdio.h>
#include <stdlib.h>
#include <libpq-fe.h>

int main() {
    PGconn *conn = PQconnectdb("user=postgres password=secret dbname=testdb host=localhost");

    if (PQstatus(conn) != CONNECTION_OK) {
        fprintf(stderr, "Connection to database failed: %s", PQerrorMessage(conn));
        PQfinish(conn);
        return 1;
    }

    PGresult *res = PQexec(conn, "CREATE TABLE IF NOT EXISTS users(id SERIAL PRIMARY KEY, name TEXT)");
    if (PQresultStatus(res) != PGRES_COMMAND_OK) {
        fprintf(stderr, "CREATE TABLE failed: %s", PQerrorMessage(conn));
        PQclear(res);
        PQfinish(conn);
        return 1;
    }

    printf("Connected to PostgreSQL and table created successfully!\n");
    PQclear(res);
    PQfinish(conn);
    return 0;
}
