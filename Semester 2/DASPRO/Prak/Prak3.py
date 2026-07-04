suhu = int(input("Masukkan Suhu: "))
ubah = input("Ubah ke : ")

if ubah == "R" :
    suhu_baru = 4/5 * suhu
elif ubah == "F" :
    suhu_baru = (9/5 * suhu) + 32 
elif ubah == "K" :
    suhu_baru = suhu + 273.15   
print(suhu_baru)