# DesignPattern-LookBalatro
Tugas Design Pattern Week-2 Task 1

Step 1 - Core Loop
Game saya ini adalah game mirip dengan balatro

Coreloopnya yaitu:
1. Player memainkan ronde
2. Gamenya akan mengkalkulasi skor
3. Setelah itu player akan mendapatkan reward
4. Player akan mengecek shop
5. Setelah shop selesai, pemain akan lanjut ke ronde berikutnya sampai 3 ronde

Step 2 - Invariant Identifications
Invariant berarti bagian yang tidak boleh dirubah. Walaupun nanti kita mengubah perilaku sistem cara menghasilkan input atau
cara menghitung reward.

Pada program ini, bagian invariantnya adalah urutan fase permainan yang selalu dijalankan setiap ronde yaitu:
1. Generate Input (Sistem menghasilkan input)
2. Compute Base Score (Input yang dihasilkan dihitung skornya)
3. Compute Reward (Skor yang diperoleh digunakan untuk menghitung reward)
4. Update Money (Reward yang didapatkan ditambahkan ke total uang pemain)
5. Shop Phase (Sistem menampilkan shop)
6. Advance Round (Melanjutkan ke ronde berikutnya)

Urutan proses ini merupakan core loop dari game dan tidak boleh diubah, karena menentukan alur dasar permainan.

Step 3 - Mutable Elements
Bagian mutable adalah bagian dari sistem yang dapat diubah atau diganti tanpa mengubah struktur core loop.

Adapun komponennya dalam program ini yaitu:
1. Input Generator (IInputGenerator)
Komponen ini berguna untuk menghasilkan input permainan. Implementasinya dapat diganti tanpa mengubah RunSession

2. Scoring Rule(IScoringRule)
Komponen ini menentukan bagaimana skor dihitung dari input yang dihasilkan.

3. Reward Rule (IRewardRule)
Komponen ini menentukan bagaimana reward dihitung berdasarkan skor yang diperoleh

Ketiga komponen itulah yang bersifat mutable atau bisa dirubah.

Step 4 - C++ Core Loop Skeleton
File Structure
>core
    >RunSession.cpp
    >RunSession.h
>input
    >FixedInputGenerator.h
    >IInputGenerator.h
    >RandomInputGenerator.h
>reward
    >BasicRewardRule.h
    >BonusRewardRule.h
    >IRewardRule.h
>scoring
    >IScoringRule.h
    >SimpleScoringRule.h
>shop
    >ShopSystem.cpp
    >ShopSystem.h
>main.cpp

Explanation of Architectural Discipline
1. Struktur utama permainan (core loop) dikontrol oleh class RunSession
2. Logika seperti pembuatan input, perhitungan skor, dan perhitungan reward tidak ditulis langsung di dalam RunSession, tetapi dipisahkan ke komponen lain.
3. Sistem menggunakan interface seperti IInputGenerator, IScoringRule, dan IRewardRule sehingga implementasi perilaku dapat diganti tanpa mengubah struktur utama program.
4. Perilaku baru dapat ditambahkan dengan membuat class baru yang mengimplementasikan interface yang sama, misalnya mengganti FixedInputGenerator dengan RandomInputGenerator atau BasicRewardRule dengan BonusRewardRule.
5. Dengan menjaga core loop tetap invariant dan memisahkan perilaku yang dapat berubah, sistem menjadi lebih stabil, modular, dan mudah dikembangkan tanpa merusak struktur utama program.