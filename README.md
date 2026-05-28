# Devine City Roleplay

Devine City Roleplay adalah gamemode roleplay berbasis SA:MP yang dibuat untuk menghadirkan pengalaman roleplay modern, realistis, dan stabil.

---

# Features

* Vehicle System
* Economy System
* Banking System
* Inventory System
* Admin System
* House & Business System
* Job & Faction System
* Custom Mapping
* Discord Integration
* Utility Includes
* Optimized MySQL System
* Modern Roleplay Commands
* Circle Hbe
* Dynamic Player Data

---

# Ready To Use

Project ini sudah full setup dan siap digunakan.

Semua kebutuhan utama seperti:

* plugins
* includes
* gamemode
* scriptfiles
* configuration

sudah tersedia di dalam repository.

Tidak perlu install dependency tambahan jika semua file repository sudah lengkap.

---

# Requirements

Yang perlu disiapkan hanya:

* MySQL / MariaDB

---

# Database Setup

Buat database baru:

```sql id="h2x8mw"
CREATE DATABASE devine_city;
```

Import file database `.sql` jika tersedia.

---

# Database Configuration

Cari file konfigurasi database pada folder:

```text id="m7k1rz"
gamemodes/utils/
```

Terdapat pada file seperti:

```text id="p4t9xn"
utils_defines.inc
```

Ubah konfigurasi database sesuai server MySQL kamu misal:

```pawn id="f8w3qa"
#define DATABASE_ADDRESS "localhost"
#define DATABASE_USERNAME "root"
#define DATABASE_PASSWORD ""
#define DATABASE_NAME "murozxz"
```

Pastikan:

* MySQL aktif
* Database sudah dibuat
* Konfigurasi database sudah benar

---

# Running Server

Jalankan server menggunakan:

```text id="a1n6yd"
samp-server.exe
```

---

# Installation

Clone repository:

```bash id="d6v0rk"
git clone https://github.com/AlfairuzAbdullah/Devine-City-Roleplay.git
```

Masuk ke folder project:

```bash id="q7y3tn"
cd Devine-City-Roleplay
```

---

# Contributing

Pull request dan contribution sangat diterima untuk pengembangan project ini.

---

# License

Project ini dibuat untuk pembelajaran dan pengembangan komunitas roleplay.

Dilarang menjual ulang tanpa izin.

---

# Author

Created by:

```text id="n2j7cx"
AlfairuzAbdullah
```

GitHub:

[GitHub Profile](https://github.com/AlfairuzAbdullah?utm_source=chatgpt.com)
