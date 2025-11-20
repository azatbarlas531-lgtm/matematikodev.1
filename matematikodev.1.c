#include <stdio.h>
#include <math.h>

void soru1() {
    printf("\nSoru 1: f(x) = kok(x^2)^(1/3) - 1/sqrt(x)\n");
    printf("f(x) = x^(2/3) - x^(-1/2)\n");
    printf("Turev (f'(x)): (2/3) * x^(-1/3) + (1/2) * x^(-3/2)\n");
    printf("Veya Koklu Ifade Olarak: (2 / (3 * kok(x)^3)) + (1 / (2 * kok(x^3)))\n\n");
}

void soru2() {
    printf("\nSoru 2: Parametrik Turev (t=2)\n");
    printf("x(t)=t^2+1, y(t)=t^3 - t\n");
    printf("dx/dt = 2t\n");
    printf("dy/dt = 3t^2 - 1\n");
    printf("t=2 noktasinda dy/dx = (3*2^2 - 1) / (2*2) = 11/4\n");
    printf("Sonuc: 11/4 = 2.75\n\n");
}

void soru3() {
    printf("\nSoru 3: f(x) = x^cos(x)\n");
    printf("Yontem: Logaritmik Turevleme\n");
    printf("f'(x) = x^cos(x) * [ (cos(x)/x) - sin(x)*ln(x) ]\n\n");
}

void soru4() {
    printf("\nSoru 4: Apsisler Carpimi\n");
    printf("f'(x) = 3x^2 - 4x + 1\n");
    printf("Egim (m) = 5 (y=5x+10'dan)\n");
    printf("3x^2 - 4x + 1 = 5 => 3x^2 - 4x - 4 = 0\n");
    printf("Apsisler carpimi (x1 * x2) = c/a = -4/3\n\n");
}

// Soru 5 için mutlak maksimum deðeri (12) hesaplayan yardýmcý fonksiyon
double f_soru5(double x) {
    return 2 * pow(x, 3) - 3 * pow(x, 2) - 12 * x + 5;
}

void soru5() {
    double f_neg_1, f_neg_2, f_3;
   
    // Kritik noktalar: f'(x) = 6x^2 - 6x - 12 = 0 => x=2 ve x=-1
    f_neg_1 = f_soru5(-1); // f(-1) = 12
    f_neg_2 = f_soru5(-2); // f(-2) = 1
    f_3 = f_soru5(3);      // f(3) = -4

    printf("\nSoru 5: [-2, 3] araliginda Mutlak Maksimum\n");
    printf("Kritik ve Uç Nokta Degerleri:\n");
    printf("f(-1) = %.0lf\n", f_neg_1);
    printf("f(-2) = %.0lf\n", f_neg_2);
    printf("f(3)  = %.0lf\n", f_3);
    printf("Mutlak maksimum deger = 12\n\n");
}

void soru6() {
    printf("\nSoru 6: f(x) = (x^2 + 1) / (x - 2)\n");
    printf("Yontem: Bolum Kurali (u/v)' = (u'v - uv') / v^2\n");
    printf("f'(x) = (2x(x-2) - 1(x^2+1)) / (x-2)^2\n");
    printf("Sonuc: f'(x) = (x^2 - 4x - 1) / (x-2)^2\n\n");
}

void soru7() {
    printf("\nSoru 7: Parametrik Turev (t=2)\n");
    printf("x(t)=t^2, y(t)=t^3 - 3t\n");
    printf("dx/dt = 2t\n");
    printf("dy/dt = 3t^2 - 3\n");
    printf("t=2 noktasinda dy/dx = (3*2^2 - 3) / (2*2) = 9/4\n");
    printf("Sonuc: 9/4 = 2.25\n\n");
}

void soru8() {
    printf("\nSoru 8: f(x) = x^sin(x)\n");
    printf("Yontem: Logaritmik Turevleme\n");
    printf("f'(x) = x^sin(x) * [ cos(x)*ln(x) + sin(x)/x ]\n\n");
}

void soru9() {
    printf("\nSoru 9: y = 6x^5 - 8x^4 + 2x^3 - 3x + 5 (4. Turev)\n");
    printf("y'(x)  = 30x^4 - 32x^3 + 6x^2 - 3\n");
    printf("y''(x) = 120x^3 - 96x^2 + 12x\n");
    printf("y'''(x)= 360x^2 - 192x + 12\n");
    printf("y''''(x)= 720x - 192\n\n");
}

void soru10() {
    double f_prime_0;
    // f'(x) = (e^x * x) / (x+1)^2
    // f'(0) = (e^0 * 0) / (0+1)^2 = 0 / 1
    f_prime_0 = (exp(0) * 0) / pow(0 + 1, 2);

    printf("\nSoru 10: f(x) = e^x / (x+1), x=0 noktasindaki Turev\n");
    printf("Yontem: Bolum Kurali\n");
    printf("f'(x) = (e^x * x) / (x+1)^2\n");
    printf("f'(0) = %.0lf\n\n", f_prime_0);
}

// -----------------------------------------------------------------------------
// Ana Program Menüsü
// -----------------------------------------------------------------------------

int main() {
    int secim;

    while(1) {
        printf("\n===== MATEMATIK 1 ODEV MENUSU =====\n");
        printf("1 - Soru 1: f(x) = kok(x^2)^(1/3) - 1/sqrt(x)\n");
        printf("2 - Soru 2: Parametrik Turev (t=2) [Sonuc: 11/4]\n");
        printf("3 - Soru 3: f(x) = x^cos(x)\n");
        printf("4 - Soru 4: Apsisler Carpimi [Sonuc: -4/3]\n");
        printf("5 - Soru 5: Mutlak Maksimum [-2, 3] [Sonuc: 12]\n");
        printf("6 - Soru 6: f(x) = (x^2 + 1) / (x - 2)\n");
        printf("7 - Soru 7: Parametrik Turev (t=2) [Sonuc: 9/4]\n");
        printf("8 - Soru 8: f(x) = x^sin(x)\n");
        printf("9 - Soru 9: 4. Turev [Sonuc: 720x - 192]\n");
        printf("10 - Soru 10: f(x) = e^x / (x+1) (x=0) [Sonuc: 0]\n");
        printf("0 - Cikis\n");
        printf("Seciminiz: ");
       
        if (scanf("%d", &secim) != 1) {
            printf("Gecersiz giris. Program sonlandiriliyor.\n");
            break;
        }

        switch(secim) {
            case 1: soru1(); break;
            case 2: soru2(); break;
            case 3: soru3(); break;
            case 4: soru4(); break;
            case 5: soru5(); break;
            case 6: soru6(); break;
            case 7: soru7(); break;
            case 8: soru8(); break;
            case 9: soru9(); break;
            case 10: soru10(); break;
            case 0: return 0;
            default: printf("Gecersiz secim! Lutfen 0 ile 10 arasinda bir sayi girin.\n");
        }
    }

    return 0;
}
