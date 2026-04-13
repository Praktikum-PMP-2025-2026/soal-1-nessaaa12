/** EL2008 Praktikum Pemecahan Masalah dengan Pemrograman 2024/2025
 *   Modul               : 01 
 *   Hari dan Tanggal    : Senin, 12 April 2026
 *   Nama (NIM)          : Maria Vanessa Soritan (13224078)
 *   Nama File           : soal1.c
 *   Deskripsi           : Membuat sistem izin yang inputnya terdiri dari 4 bilangan bulat (izin suhu radiasi jam )
1. Kondisi:
• izin bernilai 1 sampai 3  
• suhu dalam satuan 0.1°C, misalnya 371 berarti 37.1°C  
• radiasi adalah bilangan bulat nonnegatif  
• jam adalah bilangan bulat 0 sampai 23  
2. Status ditentukan dengan urutan prioritas berikut:  
• Jika radiasi >= 6, keluaran TOLAK  
• Else jika suhu >= 390, keluaran KARANTINA  
• Else jika izin == 1 dan jam < 6 atau jam > 20, keluaran TOLAK  
• Else jika izin == 1, keluaran MASUK  
• Else jika izin == 2 dan radiasi <= 2 dan jam di antara 8 sampai 18 inklusif, keluaran MASUK  
• Else jika izin == 2, keluaran PEMERIKSAAN  
• Else jika izin == 3 dan radiasi == 0 dan suhu < 380, keluaran MASUK  
• Selain itu, keluaran TOLAK 
 * 
 */

 #include <stdio.h>
 #include <string.h>

 int main() {
    
    int izin, suhu, radiasi, jam;
    scanf("%d %d %d %d", &izin, &suhu, &radiasi, &jam);
  
    if(izin<4){
        if(radiasi>=6){
        printf("TOLAK");
        }
        else if(suhu>=390){
        printf("KARANTINA");
        }
        else if(izin == 1 && (jam<6 || jam>20)){
        printf("TOLAK");
        }
        else if(izin == 1){
        printf("MASUK");
        }
        else if(izin == 2 && radiasi<= 2 && 8<jam<18){
        printf("MASUK");
        }
        else if(izin == 2){
        printf("PEMERIKSAAN");
        }
        else if(izin == 3 && radiasi == 0 && suhu<380){
        printf("MASUK");
        }
        else{
            printf("TOLAK");
        }
    }
    else{
        printf("TOLAK");
    }

    return 0;
 }
 
