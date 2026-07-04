def vend():
    a = {'No':'1','Barang': 'Aqua', 'Harga': 3000, 'Stok': 2}
    b = {'No':'2','Barang': 'Le Minerale', 'Harga': 3500, 'Stok': 1}
    c = {'No':'3','Barang': 'Teh Pucuk Harum', 'Harga': 5000, 'Stok': 3}
    d = {'No':'4','Barang': 'Teh Niu Green Tea', 'Harga': 5000, 'Stok': 1}
    e = {'No':'5','Barang': 'CocaCola', 'Harga': 5500, 'Stok': 3}
    f = {'No':'6','Barang': 'Sprite', 'Harga': 5500, 'Stok': 2}
    g = {'No':'7','Barang': 'Pocari Sweat', 'Harga': 7000, 'Stok': 1}
    h = {'No':'8','Barang': 'Minute Maid Pulpy Orange', 'Harga': 7000, 'Stok': 3}
    i = {'No':'9','Barang': 'Milo Kaleng', 'Harga': 8000, 'Stok': 1}
    j = {'No':'10','Barang': 'Mizone', 'Harga': 10000, 'Stok': 3}
    items = [a, b, c, d, e, f, g, h, i, j]
    Saldo = 0

    def show(items):
        print('')
        print('Display Item')
        print('____________________________________________________________')
        print ("{:<8} {:<30} {:<10} {:<10}".format('No','Barang','Harga','Stok'))
        print('____________________________________________________________')
        for i in range(len(items)):
            item = items[i].get('Barang')
            price = items[i].get('Harga')
            stock = items[i].get('Stok')
            print ("{:<8} {:<30} {:<10} {:<10}".format(i+1, item, price, stock))
        
        print('____________________________________________________________')
    
    # have user choose item
    cek = True
    while cek == True:
        show(items)
        Pilih = input('Pilih no: ')
        for item in items:
            if Pilih == item.get('No'):
                Pilih = item               
                Harga = Pilih.get('Harga')
                if Pilih.get('Stok')==0:
                    print("Stok habis")
                    a = input('Beli barang lain? (y/n): ')
                    if a == 'y':
                        continue
                    else:
                        if Saldo != 0:
                                    print(str(Saldo) + ' Kembalian')
                                    Saldo = 0
                                    print('Terimakasih telah membeli ^_^')
                                    print('')
                                    break
                # Jika masih ada stok    
                else:
                    if Saldo >= Harga  :
                        print('Anda dapat ' + Pilih.get('Barang'))
                        Saldo -= Harga
                        a = input('Beli barang lain? (y/n): ')
                        if a == 'n':
                            if Saldo != 0:
                                print(str(Saldo) + ' Kembalian')
                                Saldo = 0
                                print('Terimakasih telah membeli ^_^')
                                print('')
                                break                        
                            else:
                                print('Terimakasih telah membeli ^_^')
                                print('')
                                break                        
                        else:
                            continue  
				         
                    else:
                        Harga -= Saldo
                        while Harga > 0 : #lebih besar supaya tau Harganya
                            Saldo = int(input('Masukkan uang ' + str(Harga) + ': '))
                            temp = Harga #penyimpanan sementara
                            Harga = Harga - Saldo
                            Saldo = Saldo - temp 
                        else:
                            print('Anda dapat ' + Pilih.get('Barang'))
                            Saldo2 = Saldo - Harga  
                            Pilih['Stok'] -= 1
                            print('Sisa saldo: ' + str(Saldo))
                            a = input('Beli barang lain? (y/n): ')
                            if a == 'n':
                                if Saldo != 0:
                                    print(str(Saldo) + ' Kembalian')
                                    Saldo = 0
                                    print('Terimakasih telah membeli ^_^')
                                    print('')
                                    break                        
                                else:
                                    print('Terimakasih telah membeli ^_^')
                                    print('')
                                    break                        
                            else:
                                continue                  
                    
vend()