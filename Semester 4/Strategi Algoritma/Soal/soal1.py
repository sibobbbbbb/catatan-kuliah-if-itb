from scipy.stats import binom

# Parameter distribusi binomial
n = 5  # jumlah tes antigen yang ingin kita lakukan
k = 1  # jumlah kejadian yang ingin kita hitung, yaitu hasil positif dalam tes antigen ke-5
p_positif_covid = 0.2  # probabilitas seseorang dinyatakan positif COVID dalam tes antigen pada hari itu

# Menghitung probabilitas menggunakan distribusi binomial
prob_pertama_positif = binom.pmf(k, n, p_positif_covid)

print("Probabilitas bahwa hasil tes antigen ke-5 adalah pertama kali positif pada hari itu:", prob_pertama_positif)
