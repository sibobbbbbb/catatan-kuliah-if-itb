# **✅ Pembagian Tugas untuk 4 Orang**

## **👤 1\. DevOps & Infrastructure Engineer**

**Fokus:** Semua yang terkait *deployment*, *orchestration*, *CI/CD*, dan environment Minikube.

### **Tugas Detail:**

* Membuat dan mengatur **Minikube cluster**.

* Membuat **Dockerfile** untuk semua microservice.

* Membuat **Kubernetes manifests** (Deployment, Service, ConfigMap, Secret).

* Menyiapkan **GitLab CI/CD** pipeline → otomatis build, test, deploy.

* Setup **GitLab Container Registry**.

* Membuat dokumentasi **How to Start** bagian deployment.

* Membantu integrasi network antar service (Kafka, Superset, Backend, Model API).

**Deliverables:**  
 Deployment YAML, Dockerfiles, GitLab-CI.yml, screenshot pipeline berhasil

Spesifikasi Tugas IF4054 Pengop…

.

---

## **👤 2\. DataOps Engineer (Streaming \+ Storage)**

**Fokus:** Penerimaan data real-time sampai tersimpan rapi di database.

### **Tugas Detail:**

* Implementasi **WebSocket Client** untuk Coinbase API (streaming tick data).  
   (sesuai halaman 1: ingestion Coinbase WebSocket API)

* Setup **Apache Kafka** sebagai message broker (wajib direkomendasikan)  
   Spesifikasi Tugas IF4054 Pengop…  
  .

* Membuat service **consumer** untuk membuat OHLC Candles.

* Membuat **Data Quality Validation** (cek anomali).

* Setup dan membuat skema **PostgreSQL** untuk data time-series.

* Menghubungkan storage ke Superset & pipeline lainnya.

*Mengacu gambar arsitektur di halaman 6: WebSocket → Processing → DB*.

**Deliverables:**  
 Kafka topic, consumer script, validasi data, screenshot database terisi.

---

## **👤 3\. MLOps Engineer (Model \+ Serving \+ Retraining)**

**Fokus:** model ML, deployment model API, dan automatisasi lifecycle.

### **Tugas Detail:**

* Membuat model sederhana (SMA / Logistic Regression → diperbolehkan)  
   Spesifikasi Tugas IF4054 Pengop…  
  .

* Membuat **model inference service** (REST/gRPC).

* Mengimplementasi **model versioning** (minimal folder structure yang rapi).

* Setup **automated retraining**:

  * Bisa terjadwal

  * Bisa event-based via **n8n** (sangat disarankan)  
     Spesifikasi Tugas IF4054 Pengop…  
    .

* Menyimpan hasil prediksi ke PostgreSQL.

* Menyediakan endpoint untuk Dashboard.

**Deliverables:**  
 Model API container, workflow retraining (n8n), screenshot inferensi.

---

## **👤 4\. Visualization & Frontend Engineer**

**Fokus:** Dashboard interaktif & pemanggilan model.

### **Tugas Detail:**

* Setup **Apache Superset** dalam Minikube (direkomendasikan)  
   Spesifikasi Tugas IF4054 Pengop…  
  .

* Menghubungkan Superset dengan PostgreSQL.

* Membuat chart:

  * Real-time / historical price

  * OHLC Candles

  * Sinyal prediksi Buy/Sell/Hold

* Membuat dashboard yang rapih & informatif.

* Membantu pembuatan video demo (flow end-to-end system).

**Deliverables:**  
 Dashboard final, screenshot visualisasi, file konfigurasi Superset.

---

# **🎯 Tambahan: Pembagian Penulisan Laporan**

Agar adil dan mudah:

| Anggota | Bagian Laporan |
| ----- | ----- |
| DevOps | Arsitektur deployment, CI/CD, Minikube |
| DataOps | Data pipeline, Kafka, database, DQ |
| MLOps | Model ML, inference, retraining, n8n |
| Dashboard | Visualisasi & UX dashboard |

---

# **🎁 Alternatif Pembagian (Jika mau merotasi beban)**

### **Model Rotasi 2 Orang / Domain**

* **Backend (Ingestion \+ Processing)** → 2 orang

* **Frontend \+ ML** → 2 orang

Tapi pembagian berdasarkan domain ops (DevOps–DataOps–MLOps–Viz) lebih natural untuk tugas ini.

---

# **Jika ingin, saya bisa buatkan:**

✅ Struktur folder repo GitLab  
 ✅ Diagram arsitektur high-level  
 ✅ Rencana sprint kerja 3 minggu  
 ✅ Template laporan lengkap

Cukup bilang: **"Buatkan rencana kerja timnya"** atau **"Buatkan diagramnya"**.

