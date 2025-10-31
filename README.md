# 💻 Conexão com Bancos de Dados em Linguagem C

Este repositório contém exemplos de código em **Linguagem C** demonstrando a conexão e operações básicas com quatro sistemas de gerenciamento de banco de dados populares: **SQLite**, **MySQL**, **PostgreSQL** e **MongoDB**.

---

## 🚀 Funcionalidades dos Exemplos

| Banco de Dados | Arquivo | Funcionalidade Principal |
| :--- | :--- | :--- |
| **SQLite** | `sqlite_connection.c` | Abre ou cria o arquivo `test.db`. Cria a tabela `users` se não existir e insere dois registros (`Alice`, `Bob`). |
| **MySQL** | `mysql_connection.c` | Conecta-se ao servidor MySQL (assumindo **`localhost`**, **usuário `root`**, **senha `password`**, **DB `testdb`**). Cria a tabela `users` se não existir. |
| **PostgreSQL** | `postgresql_connection.c` | Conecta-se ao servidor PostgreSQL (assumindo **`localhost`**, **usuário `postgres`**, **senha `secret`**, **DB `testdb`**). Cria a tabela `users` se não existir. |
| **MongoDB** | `mongodb_connection.c` | Conecta-se ao servidor MongoDB (**`localhost:27017`**), insere um documento na coleção `users` do DB `testdb` e, em seguida, **consulta e imprime todos os documentos** da coleção. |

---

## 🛠️ Requisitos para Execução

Para compilar e executar cada exemplo, você deve ter os seguintes pré-requisitos instalados no seu sistema (ambiente **Linux** recomendado):

### 1. **Compilador C**
* **GCC** (`sudo apt install build-essential`)

### 2. **Bibliotecas de Conexão (Drivers/APIs)**

| Banco de Dados | Pacote de Desenvolvimento Necessário (Debian/Ubuntu) |
| :--- | :--- |
| **SQLite** | `libsqlite3-dev` (`sudo apt install libsqlite3-dev`) |
| **MySQL** | `libmysqlclient-dev` (`sudo apt install libmysqlclient-dev`) |
| **PostgreSQL** | `libpq-dev` (`sudo apt install libpq-dev`) |
| **MongoDB** | `libmongoc-1.0-0` e `libbson-1.0` (Instalados via **`pkg-config`** após a instalação do **MongoDB C Driver**). |

### 3. **Servidores de Banco de Dados**
* **MySQL/MariaDB** Server em execução na máquina local.
* **PostgreSQL** Server em execução na máquina local.
* **MongoDB** Server (porta `27017`) em execução na máquina local.
* **Nota**: Os exemplos de MySQL e PostgreSQL exigem que o banco de dados (`testdb`), usuário e senha configurados **existam e sejam válidos**.

---

## ⚙️ Compilação e Execução no Linux

Use o `gcc` para compilar, garantindo que as bibliotecas e flags necessárias sejam incluídas.

### 1. SQLite

| Ação | Comando |
| :--- | :--- |
| **Compilar** | `gcc -o sqlite_example sqlite_connection.c -lsqlite3` |
| **Executar** | `./sqlite_example` |

### 2. MySQL

| Ação | Comando |
| :--- | :--- |
| **Compilar** | `gcc -o mysql_example mysql_connection.c $(mysql_config --cflags --libs)` |
| **Executar** | `./mysql_example` |

### 3. PostgreSQL

| Ação | Comando |
| :--- | :--- |
| **Compilar** | `gcc -o postgres_example postgresql_connection.c -lpq` ou `gcc -o postgres_example postgresql.c -I/usr/include/postgresql -lpq` |
| **Executar** | `./postgres_example` |

### 4. MongoDB

| Ação | Comando |
| :--- | :--- |
| **Compilar** | `gcc -o mongo_example mongodb_connection.c $(pkg-config --cflags --libs libmongoc-1.0)` |
| **Executar** | `./mongo_example` |
