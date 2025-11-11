while True:
    print("Pilih program")
    print("1. Penjumlahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    pilihan = int(input("Masukkan Pilihan : "))

    if pilihan == 5:
        print("Terimakasih, telah menggunakan kalkulator Ghanim")
        break 
    elif pilihan < 1 or pilihan > 5:
        print("Input anda salah, silahkan coba lagi\n")
        continue 

    n1 = float(input("Masukkan nilai pertama: "))
    n2 = float(input("Masukkan nilai kedua: "))

    if pilihan == 1:
        hasil = n1 + n2
        op = "Penjumlahan"
    elif pilihan == 2:
        hasil = n1 - n2
        op = "Pengurangan"
    elif pilihan == 3:
        hasil = n1 * n2
        op = "Perkalian"
    elif pilihan == 4:
        hasil = n1 / n2
        op = "Pembagian"

    print(f"Hasil {op} antara {n1:.2f} dengan {n2:.2f} adalah {hasil:.2f}\n")