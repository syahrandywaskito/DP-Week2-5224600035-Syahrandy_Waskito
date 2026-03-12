# DP-Week2-5224600035-Syahrandy_Waskito

notes:
1. Core Loop -> bagian yang diulang terus menerus 
2. Mutable Element -> bagian apa saja yang dapat berubah [mechanic, parameter, content]

### Core Loop
1. Draw bahan (Air, Fire, Earth, Water)
2. Letakkan bahan di meja alkemi (Play Card)
3. Cek pola bahan (Menggabungkan bahan jika pola sesuai)
4. Hitung score
5. Dapat Alchemy Point (Money jika di balatro)

### Gameplay Loop
Gameplay Loop nantinya sama dengan balatro. Perbedaan nya nanti ada di bagian Round yang loop nya sudah dijelaskan sebelum ini
1. Enter Stage
2. Start Round
3. Enter Shop

### Invariant
Question :
1. Which Step in your loop must NEVER change order ?
2. Which component must always exist for the game to function ?
3. What would break if the order changes ?

Answer :
1. Yang tidak boleh dirubah adalah **Draw Bahan**, **Letakan Bahan di Meja**, **Cek Pola Bahan**, **Hitung Score**, **Dapat Alchemy Point**.
2. Komponen yang harus selalu ada selama game berjalan adalah **Deck Bahan**, **Checker Bahan**, **Perhitungan baha**, **Perhitungan Alchemy Point**
3. Yang rusak adalah satu core loop. Karena harus mendapatkan bahan dulu, kemudian di letakkan di meja, setelah itu di cek. Jika urutan dirubah maka game tidak akan berjalan. Tidak mungkin meja cek bahan dulu, sebelum bahan ada di sana

### Mutable Element
1. Draw Bahan (mengeluarkan bahan dari dalam pile)
2. Kombinasi bahan saat proses cek bahan di meja
3. Score dari pola bahan 
4. Alchemy Point (Reward)

### Reflection
Quesion : 
1. What is the invariant structure of your game?
2. What parts are mutable?
3. If you wanted to add a new feature, which class would change?
4. if you changed the loop order, what would break?

Answer :
1. invariant struktur game saya yang paling utama adalah core loop dalam satu round game. 
2. Bagian yang mutable adalah ingredient, point, score, dan input yang diinputkan oleh player
3. fitur baru bisa diletakkan di AlchemyTable (Main system). Misalkan saya menambahkan fitur untuk membuang bahan di table saat salah pola itu bisa. 
4. yang pertama akan rusak adalah ResolveSystem. Hal itu bisa terjadi karena ResolveSystem membutuhkan data yang berkaitan dengan proses sebelumnya. Semua logika gameplay ada di dalam bagian ResolveSystem