SELECT 
  Namafilm,
  Tahun,
  Durasi,
  Imdbrating,
  jumlah_penonton 
from 
  (SELECT idfilm,COUNT(*) as jumlah_penonton from _reservasi group by idfilm) r 
  inner join _film f on f.idfilm = r.idfilm 
where tahun < 1998 and imdbrating > 7.0 and jumlah_penonton > 350 order by imdbrating desc;
