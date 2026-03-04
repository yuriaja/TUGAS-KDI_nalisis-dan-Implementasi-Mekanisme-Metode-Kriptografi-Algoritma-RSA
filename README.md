# TUGAS-KDI_nalisis-dan-Implementasi-Mekanisme-Metode-Kriptografi-Algoritma-RSA
Program ini merupakan implementasi sederhana algoritma kriptografi RSA menggunakan C++ tanpa library eksternal. Program melakukan proses pembangkitan kunci (public key dan private key), enkripsi pesan, serta dekripsi pesan. Implementasi ini dibuat untuk memahami konsep dasar RSA dan cara kerja kriptografi asimetris secara sederhana.
RSA Encryption & Decryption from Scratch (C++)

By. Aurora Artika Yulinda Nofa Putri

RSA (Rivest–Shamir–Adleman) merupakan algoritma kriptografi asimetris yang menggunakan dua kunci berbeda yaitu public key dan private key. Algoritma ini pertama kali diperkenalkan oleh Ron Rivest, Adi Shamir, dan Leonard Adleman pada tahun 1977 dan banyak digunakan dalam sistem keamanan digital.

Overview Program :

**Pembangkitan Kunci (Key Generation)**
1. Input dua bilangan prima p dan q
2. Perhitungan n = p × q
3. Perhitungan φ(n) = (p−1)(q−1)
4. Menentukan public key (e,n)
5. Menghitung private key (d,n)

**Proses Enkripsi**
1. Input pesan berupa angka
2. Menggunakan public key (e,n)
3. Menghitung ciphertext menggunakan rumus C = M^e mod n

**Proses Dekripsi**
1. Menggunakan private key (d,n)
2. Menghitung plaintext menggunakan rumus M = C^d mod n

**Cara Menjalankan**
1. Buka file program di Visual Studio Code
2. Klik Run Code atau tekan Ctrl + Alt + N
!(https://github.com/yuriaja/TUGAS-KDI_nalisis-dan-Implementasi-Mekanisme-Metode-Kriptografi-Algoritma-RSA/blob/main/RUN%20FILE/1.jpg))
Masukkan nilai p (harus bilangan prima)

Masukkan nilai q (harus bilangan prima)

Program akan menampilkan hasil Key Generation yang berisi:
nilai n
nilai φ(n)
public key (e,n)
private key (d,n)

Masukkan pesan (angka) yang akan dienkripsi

Program akan menampilkan:
Ciphertext (hasil enkripsi)
Hasil dekripsi (pesan asli)

Output Program
Program akan menampilkan hasil pembangkitan kunci RSA, proses enkripsi pesan, serta dekripsi pesan kembali ke bentuk asli.
