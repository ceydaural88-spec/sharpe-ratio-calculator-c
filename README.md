
# 📈 Sharpe Ratio Calculator (C)
C dili ile yazılmış, risk-ayarlı getiri ölçütü olan Sharpe Oranı hesaplayıcısı.

Bu proje, finansal piyasalardaki en önemli risk-getiri ölçütlerinden biri olan **Sharpe Oranını** hesaplamak için C dilinde yazılmış basit bir uygulamadır. Bu çalışma, **nicel analiz (kantitatif analiz)** konusuna giriş niteliğindedir.

## 🌟 Sharpe Oranı Nedir?

Sharpe Oranı, alınan her birim risk için ne kadar fazladan getiri (risksiz faiz oranı üzerindeki getiri) elde edildiğini gösterir. Amacı, yüksek getirinin ne kadar "verimli" elde edildiğini görmektir.

**Formül:**

$$\text{Sharpe Oranı} = \frac{\text{Portföy Getirisi} - \text{Risksiz Faiz Oranı}}{\text{Portföyün Standart Sapması}}$$

## 💻 Programın Özellikleri

* Kullanıcıdan Portföy Getirisi, Risksiz Faiz Oranı ve Standart Sapma (Risk) girdilerini alır.
* Girdileri yüzdelik formatından ondalık formata dönüştürür.
* Sıfıra bölme hatasına karşı risk kontrolü içerir.
* Hesaplanan Sharpe Oranını (`MÜKEMMEL`, `ÇOK İYİ`, `İYİ`, `Kabul Edilebilir`, `Negatif`) gibi yorumlar.

## 🚀 Nasıl Çalıştırılır?

1.  `sharpe_hesaplayici.c` dosyasını indirin.
2.  Bir C derleyicisi (Örn: GCC) kullanarak derleyin:
    ```bash
    gcc sharpe_hesaplayici.c -o sharpe
    ```
3.  Oluşan çalıştırılabilir dosyayı başlatın ve istenen değerleri girin:
    ```bash
    ./sharpe
    ```

## Örnek Çıktı

**Girdiler:** Getiri: 15, Risksiz Faiz: 5, Risk: 12
