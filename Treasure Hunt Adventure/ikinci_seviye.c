//
//  ikinci_seviye.c
//  Treasure Hunt Adventure
//
//  Created by Muhammed Şimşek on 26.04.2025.
//
#include "ilk_seviye.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include "Utility.h"
#include "ikinci_seviye.h"
#include <termios.h>

Second_Level_Box* dhead = NULL;

Second_Level_Box* yeni_dbox(void) {
    Second_Level_Box* yeni = (Second_Level_Box*)malloc(sizeof(Second_Level_Box));
    if (!yeni) {
        printf("Bellek ayrilamadi!\n");
        exit(1);
    }
    yeni->point= random_point();
    int random_point_tutucu = random() % 3;
    
    switch (random_point_tutucu) {
        case 0:
            yeni->point= random_point(); // random pointin de 0 gelmesi sonucunda ki gelebilir bu durumda emty box den,len durum oluşur
            yeni->move_forward = 0;
            yeni->back_forword = 0;
            
            
            break;
    
        case 1:
            yeni->point = 0 ;
            yeni->move_forward =  (random() % 5)+1;
            yeni->back_forword = 0;
            
            break;
            
            
        case 2:
            yeni->point = 0 ;
            yeni->move_forward = 0;
            yeni->back_forword = (random() % 5)+1;
            
            
            break;
            
        default:
            break;
    }

    
    return yeni;
}


Second_Level_Box* d_boxkutulariOlustur(void) {

    
    for (int i = 0; i < 30; i++) {
        Second_Level_Box* yeni = yeni_dbox();
        yeni->box_number= i+1;
        yeni->user_on_the_box=0;
    
        if (dhead == NULL) {
            dhead = yeni;
            
        } else {
            Second_Level_Box* temp = dhead;
            // Listenin sonuna kadar git
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = yeni;
        }
    }
    
    return dhead;
}


void ikinci_seviyeyi_oynat(void){
    
    d_boxkutulariOlustur();
    Second_Level_Box* temp = dhead;
    
    int point = 0;
    while (temp->next!=NULL) {        // oyunu bitiricez haricinde
      
        
        if (temp->move_forward!=0) {
            if (temp->move_forward+temp->box_number<30) {
                for (int i = 0; i<temp->move_forward;i++) {
                    temp=temp->next;
                }
                point+=temp->point;
                temp->user_on_the_box=1;
                print_doubley_linked_list(dhead);
                temp->user_on_the_box=0;
                
            }
            else {
                for (int i = 0; temp->box_number<30;i++) {
                    temp=temp->next;
                  
                }
                point+=temp->point;
                temp->user_on_the_box=1;
                print_doubley_linked_list(dhead);
                
                printf("Oyun bitti tebrikler ");
                printf("Puanınız : %d",point);
                break;
                
                
            }}
        
        else if (temp->back_forword!=0) {
            if (temp->back_forword+temp->box_number<temp->box_number) {
                for (int i = 0; i<temp->back_forword;i++) {
                    temp=temp->prev;
                    
                }
                point+=temp->point;
                temp->user_on_the_box=1;
                print_doubley_linked_list(dhead);
                temp->user_on_the_box=0;
            }
            
            else
            {
                while (temp->prev) {
                    temp=temp->prev;
                }
                    
                
                point+=temp->point;
                temp->user_on_the_box=1;
                print_doubley_linked_list(dhead);
                temp->user_on_the_box=0;
                
            }
            
            
        }
        
        else if (temp->back_forword == 0 && temp->move_forward == 0){
            
            char c ;
            c = getchar();
            int result=dice();
            printf("Zar atiliyor...\n");
            sleep(2); // 2 saniye bekler
            printf("Gelen sayi: %d\n", result);
            if (result+temp->box_number<30) {
                for (int i = 0; i<result;i++) {
                    temp=temp->next;
                }
                point+=temp->point;
                temp->user_on_the_box=1;
                print_doubley_linked_list(dhead);
                temp->user_on_the_box=0;
                
            }
        }
            else
            {
                printf("Oyun bitti tebrikler ");
                printf("Puanınız : %d",point);
                
                
            }   }
        
        
        
    
}
