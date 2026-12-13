#include <stdio.h>

int main(void) {
    int kod;

    printf("HTTP durum kodu girin (orn. 200, 301, 401, 403, 404, 429, 500): ");
    if (scanf("%d", &kod) != 1) {
        printf("Gecersiz giris.\n");
        return 1;
    }

    printf("\n--- HTTP Durum Analizi ---\n");
    printf("Kod: %d\n", kod);

    if (kod == 200) {
        printf("Anlam   : OK (Istek basarili).\n");
        printf("Guvenlik: Kaynaga erisim saglandi.\n");
    } else if (kod == 301 || kod == 302) {
        printf("Anlam   : Yonlendirme (Redirect).\n");
        printf("Guvenlik: HTTP -> HTTPS yonlendirmesi veya acik yonlendirme (open redirect) kontrol edilebilir.\n");
    } else if (kod == 401) {
        printf("Anlam   : Unauthorized (Kimlik dogrulama gerekli).\n");
        printf("Guvenlik: Giris veya token eksik/gecersiz; yogun artisi oturum/parola denemelerine isaret edebilir.\n");
    } else if (kod == 403) {
        printf("Anlam   : Forbidden (Erisim engellendi).\n");
        printf("Guvenlik: Sunucu veya WAF/guvenlik duvari istegi reddetmis olabilir.\n");
    } else if (kod == 404) {
        printf("Anlam   : Not Found (Kaynak bulunamadi).\n");
        printf("Guvenlik: Fazla sayida 404 yaniti dizin/dosya tarama (path scanning) belirtisi olabilir.\n");
    } else if (kod == 429) {
        printf("Anlam   : Too Many Requests (Cok fazla istek).\n");
        printf("Guvenlik: Rate limiting devreye girmis; yogun istek veya brute-force denemesi olabilir.\n");
    } else if (kod >= 500 && kod <= 599) {
        printf("Anlam   : Sunucu Hatasi (5xx).\n");
        printf("Guvenlik: Servis kesintisi, asiri yuk veya hatali yapilandirma gostergesi olabilir.\n");
    } else {
        printf("Anlam   : Diger HTTP durum kodu.\n");
    }

    return 0;
}
