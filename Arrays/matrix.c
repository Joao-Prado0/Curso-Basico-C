#include <stdio.h>

int main() {

    double matrixWeather[5][12] = {
        {285.40, 198.75, 167.20, 82.35, 41.80, 15.60,  8.25, 12.90, 48.35, 118.70, 231.55, 276.40},
       {301.80, 214.60, 152.90, 95.10, 38.25, 18.45,  5.80, 10.35, 56.20, 132.45, 247.10, 289.75},
       {268.15, 187.40, 176.85, 88.90, 46.55, 20.15,  9.60, 14.70, 61.45, 125.30, 239.85, 295.20},
       {292.60, 205.30, 160.75, 79.25, 43.90, 12.80,  6.45, 11.15, 52.90, 140.65, 255.40, 310.85},
       {276.90, 193.50, 170.40, 91.75, 49.60, 17.25,  7.90, 13.40, 58.15, 121.80, 242.35, 287.65}
    };

    double mediaAnual = 0.0;
    double totalAno = 0.0;
    double mediaMensal = 0.0;

    printf("Year Data:\n");

    for (int i = 0; i < 5; ++i) {
        totalAno = 0.0;
        for (int j = 0; j < 12; ++j) {
            mediaAnual += matrixWeather[i][j];
            totalAno += matrixWeather[i][j];
        }

        printf("202%d    %.2lf\n", i,totalAno);
    }

    printf("A média anual é: %.2lf \n", mediaAnual/5);

    printf("Monthly Data: \n");

    for (int i = 0; i < 12; i++) {
        mediaMensal = 0.0;
        for (int j = 0; j < 5; j++) {
            mediaMensal += matrixWeather[j][i];
        }

        printf("%.2lf ", mediaMensal/5);
    }

}
