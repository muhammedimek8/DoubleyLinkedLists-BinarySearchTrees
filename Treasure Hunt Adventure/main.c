//
//  main.c
//  Treasure Hunt Adventure
//
//  Created by Muhammed Şimşek on 26.04.2025.
//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "ilk_seviye.h"
#include "ikinci_seviye.h"


int dice(void) {
    return (random() % 6) + 1;
}

int random_point(void) {
    int secim = random() % 3;  // 0, 1 veya 2 olacak
    if (secim == 0)
        return 0;
    else if (secim == 1)
        return -5;
    else
        return 10;
}



void display_menu(void) {
    printf("\n*** Train Loading Management System ***\n");
    printf("Start Game (1) \n");
    printf("Scoreboard (2) \n");
    printf("Exit (3) \n");
    printf("Select an option: ");
}

int main(void) {
    
    
    srand((unsigned int)time(NULL));
    int choice;
    
    while (1) {
        display_menu();
        scanf("%d", &choice);
        fflush(stdin);
        switch (choice) {
            case 1:
                //
                
                printf("Hello Gamer, Weolcome To The Game, Please Select The Diffucilities ? \n");
                int answer ;
                printf("Level (1)\n");
                printf("Level (2)\n");
                
                scanf("%d", &answer);
                
                if (answer==1) {
                    ilk_seviyeyi_oynat();
                }
                else if (answer ==2){
             
                    
                    ikinci_seviyeyi_oynat();
                    
                }
                else
                    printf("Invalid choice. Please try again.\n");
                
                break;
            case 2:
                
                // score işlemleri
                
                
                break;
                
            case 3:
                printf("Exiting program.\n");
                
                // Hafıza temizliği
                /*  free(current_train);
                 free(material_head);
                 free(wagon_head);
                 clear_file_content("Train_Information.txt");
                 
                 return 0;
                 default:
                 printf("Invalid choice. Please try again.\n");
                 }*/
        }
        
        
    }}
    






