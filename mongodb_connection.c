#include <bson/bson.h>
#include <mongoc/mongoc.h>
#include <stdio.h>

int main() {
    mongoc_init();

    // Cria cliente e tenta conexão local
    mongoc_client_t *client = mongoc_client_new("mongodb://localhost:27017");
    if (!client) {
        fprintf(stderr, "Failed to initialize MongoDB client.\n");
        return 1;
    }

    mongoc_collection_t *collection;
    bson_error_t error;

    // Define banco e coleção
    collection = mongoc_client_get_collection(client, "testdb", "users");

    // Cria documento JSON
    bson_t *doc = BCON_NEW("name", BCON_UTF8("Alice"),
                           "age", BCON_INT32(30));

    // Insere documento
    if (!mongoc_collection_insert_one(collection, doc, NULL, NULL, &error)) {
        fprintf(stderr, "Insert failed: %s\n", error.message);
    } else {
        printf("Inserted document successfully!\n");
    }

    // Consulta e imprime documentos
    mongoc_cursor_t *cursor;
    const bson_t *doc_out;

    cursor = mongoc_collection_find_with_opts(collection, bson_new(), NULL, NULL);
    while (mongoc_cursor_next(cursor, &doc_out)) {
        char *str = bson_as_canonical_extended_json(doc_out, NULL);
        printf("%s\n", str);
        bson_free(str);
    }

    // Libera recursos
    mongoc_cursor_destroy(cursor);
    bson_destroy(doc);
    mongoc_collection_destroy(collection);
    mongoc_client_destroy(client);
    mongoc_cleanup();

    return 0;
}
