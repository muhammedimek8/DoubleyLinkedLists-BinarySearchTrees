//
//  ilk_seviye.c
//  Treasure Hunt Adventure
//
//  Created by Muhammed Şimşek on 26.04.2025.
//

#include "ilk_seviye.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>



First_Level_Box* head = NULL;



First_Level_Box* yenibox(void) {
    First_Level_Box* yeni = (First_Level_Box*)malloc(sizeof(First_Level_Box));
    if (!yeni) {
        printf("Bellek ayrilamadi!\n");
        exit(1);
    }
    yeni->point= random_point();
    
    
    return yeni;
}

First_Level_Box* kutulariOlustur(void) {
    
    for (int i = 0; i < 30; i++) {
        First_Level_Box* yeni = yenibox();
        yeni->box_number= i+1;
        
        if (head == NULL) {
            head = yeni;
        } else {
            First_Level_Box* temp = head;
            // Listenin sonuna kadar git
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = yeni;
        }
    }
    
    return head;
}

void ilk_seviyeyi_oynat(void){
    
    kutulariOlustur();
    First_Level_Box* temp = head;
    
    int point = 0;
    while (temp->next!=NULL) {
        
        printf("Roll the dice (ENTER)");
        getchar();
        int result=dice();
        printf("Zar atiliyor...\n");
        sleep(2); // 2 saniye bekler
        printf("Gelen sayi: %d\n", result);
        if (result+temp->box_number<30) {
            for (int i = 0; i<result;i++) {
                temp=temp->next;
                point+=temp->point;
            }
            
        }
        
        else
        {
            printf("Oyun bitti tebrikler ");
            printf("Puanınız : %d",point);
            
            
        }
        
        
    }
    
    
    
    
    
    
}
