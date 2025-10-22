#include <stdio.h>
#include <stdlib.h>



// Sharpe Oranı Hesaplayici Programi



int main() {
    // Degiskeni tanimla
    double portfoy_getirisi, risksiz_faiz, standart_sapma, sharpe_orani;

    printf("--- Basit Sharpe Orani Hesaplayici ---\n");
    printf("Bu program, aldiginiz birim risk basina elde ettiğiniz fazla getiriyi hesaplar.\n\n");

    // 1. Portföy Getirisini Al
    printf("1. Portfoy Getirisini  %% olarak giriniz: ");
    scanf("%lf", &portfoy_getirisi);

    // 2. Risksiz Faiz Oranını Al
    printf("2. Risksiz Faiz Oranini  %% olarak giriniz: ");
    scanf("%lf", &risksiz_faiz);

    // 3. Standart Sapmayı (RİSK) Al
    printf("3. Portfoyun Standart Sapmasini   %% olarak giriniz: ");
    scanf("%lf", &standart_sapma);

    // Yüzdelik değerleri ondalık formata çevirme 
    // Örn: 15 -> 0.15
    portfoy_getirisi /= 100.0;
    risksiz_faiz /= 100.0;
    standart_sapma /= 100.0;

    // Standart sapmanın sıfır olup olmadığını kontrol etme 
    if (standart_sapma == 0) {
        printf("\nUYARI: Standart sapma (risk) sıfır olamaz. Hesaplama yapilamadı.\n");
        return 1; // Hata kodu ile çıkış
    }

    // Sharpe Oranı Formülü: (Portföy Getirisi - Risksiz Faiz Oranı) / Standart Sapma
    sharpe_orani = (portfoy_getirisi - risksiz_faiz) / standart_sapma;

    // Sonuçları Ekrana Yazdırma
    printf("\n--- Hesaplama Sonuclari ---\n");
    printf("Brut Getiri (Risk Primi): %.4f\n", portfoy_getirisi - risksiz_faiz);
    printf("Portfoy Riski (Standart Sapma): %.4f\n", standart_sapma);
    printf("---------------------------\n");
    printf("Hesaplanan SHARPE ORANİ: %.4f\n", sharpe_orani);
    printf("---------------------------\n");

    // Sharpe Oranını Yorumlama
    printf("\n--- Sharpe Orani Yorumu ---\n");
    if (sharpe_orani >= 3.0) {
        printf("Degeriniz MUKEMMEL (>= 3.0)! Cok dusuk riskle cok yuksek ek getiri elde ediyorsunuz.\n");
    } else if (sharpe_orani >= 2.0) {
        printf("Degeriniz COK İYİ (>= 2.0)! Risk-getiri dengeniz oldukca guclu.\n");
    } else if (sharpe_orani >= 1.0) {
        printf("Degeriniz İYİ (>= 1.0)! Risk basına iyi bir ek getiri elde ediyorsunuz.\n");
    } else if (sharpe_orani >= 0.0) {
        printf("Degeriniz Kabul Edilebilir (< 1.0). Risksiz faizin uzerinde bir getiri saglıyorsunuz.\n");
    } else {
        printf("Degeriniz Negatif (< 0). Portfoyunuz, risksiz faiz oranindan bile dusuk bir getiri saglamıs. Riske degmez.\n");
    }

    return 0; // Başarılı çıkış
}
