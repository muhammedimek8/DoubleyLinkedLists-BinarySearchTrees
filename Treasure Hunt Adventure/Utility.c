//
//  Utility.c
//  Treasure Hunt Adventure
//
//  Created by Muhammed Şimşek on 27.04.2025.
//

#include "Utility.h"










void print_linked_list(First_Level_Box* linked_list){
    
    First_Level_Box* temp = head;
    while (temp != NULL) {
        if (temp->user_on_the_box==1) {
            printf("[YIH] -> ");
        }
        printf("[%d] -> ", temp->box_number);
        temp = temp->next;
    }
    printf("NULL\n");
    
    
    
    
}

void print_doubley_linked_list(Second_Level_Box* doubly_linked_list) {
    Second_Level_Box* temp = doubly_linked_list;
    while (temp != NULL) {

        if (temp->user_on_the_box == 1) {
            printf("  [YIH]  ");
        } else {
            printf("  [%d]   ", temp->box_number);
        }

        printf(" -> point = %d", temp->point);

        if (temp->move_forward != 0) {
            printf("  - forward, [%d]", temp->move_forward);
        }
        else if (temp->back_forword != 0) {
            printf("  - back, [%d]", temp->back_forword);
        }

        printf("\n"); // Her kutudan sonra yeni satır
        temp = temp->next;
    }
    printf("NULL\n");
}

