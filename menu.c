#include <stdio.h>

int main() {
    int choice, subchoice, itemchoice, qty;
    float total = 0, gst, Total_price;
    int repeat = 1;

    do {
        printf("\n--- Welcome to Binary Bites Restaurant ---\n");
        printf("Please choose from the menu:\n");
        printf("1. Veg\n2. Non-Veg\n3. Beverages\n4. Desserts\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Veg
                printf("\nVeg Menu:\n");
                printf("1. Starters\n2. Main Course\n3. Curries\n4. Biryanis\n5. Back to main menu\n");
                printf("Enter your choice: ");
                scanf("%d", &subchoice);

                if (subchoice == 1) {
                    printf("\nStarters Menu:\n");
                    printf("1. Veg Spring Rolls - 80rs\n2. Paneer Tikka - 120rs\n3. Veg Manchurian - 100rs\n4. Kaju Fry - 150rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 80 * qty;
                    else if (itemchoice == 2) total += 120 * qty;
                    else if (itemchoice == 3) total += 100 * qty;
                    else if (itemchoice == 4) total += 150 * qty;
                }
                else if (subchoice == 2) {
                    printf("\nMain Course Menu:\n");
                    printf("1. Veg Thali - 150rs\n2. Paneer Butter Masala with Naan - 200rs\n3. Veg Pulao - 120rs\n4. Dal Makhani with Rice - 180rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 150 * qty;
                    else if (itemchoice == 2) total += 200 * qty;
                    else if (itemchoice == 3) total += 120 * qty;
                    else if (itemchoice == 4) total += 180 * qty;
                }
                else if (subchoice == 3) {
                    printf("\nCurries Menu:\n");
                    printf("1. Paneer Butter Masala - 200rs\n2. Dal Makhani - 180rs\n3. Chana Masala - 150rs\n4. Aloo Gobi - 120rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 200 * qty;
                    else if (itemchoice == 2) total += 180 * qty;
                    else if (itemchoice == 3) total += 150 * qty;
                    else if (itemchoice == 4) total += 120 * qty;
                }
                else if (subchoice == 4) {
                    printf("\nBiryanis Menu:\n");
                    printf("1. Veg Biryani - 150rs\n2. Paneer Biryani - 200rs\n3. Mushroom Biryani - 180rs\n4. Mixed Veg Biryani - 170rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 150 * qty;
                    else if (itemchoice == 2) total += 200 * qty;
                    else if (itemchoice == 3) total += 180 * qty;
                    else if (itemchoice == 4) total += 170 * qty;
                }
                // You can continue similarly for Curries and Biryanis...
                break;

            case 2: // Non-Veg
                printf("\nNon-Veg Menu:\n");
                printf("1. Starters\n2. Main Course\n3. Curries\n4. Biryanis\n5. Back\n");
                printf("Enter your choice: ");
                scanf("%d", &subchoice);

                if (subchoice == 1) {
                    printf("\nStarters Menu:\n");
                    printf("1. Chicken 65 - 120rs\n2. Fish Fry - 150rs\n3. Mutton Chops - 200rs\n4. Prawn Tempura - 180rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 120 * qty;
                    else if (itemchoice == 2) total += 150 * qty;
                    else if (itemchoice == 3) total += 200 * qty;
                    else if (itemchoice == 4) total += 180 * qty;
                }
                else if (subchoice == 2) {
                    printf("\nMain Course Menu:\n");
                    printf("1. Chicken Thali - 200rs\n2. Fish Curry with Rice - 220rs\n3. Mutton Rogan Josh with Naan - 250rs\n4. Prawn Masala with Rice - 230rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 200 * qty;
                    else if (itemchoice == 2) total += 220 * qty;
                    else if (itemchoice == 3) total += 250 * qty;
                    else if (itemchoice == 4) total += 230 * qty;
                }
                else if (subchoice == 3) {
                    printf("\nCurries Menu:\n");
                    printf("1. Chicken Curry - 220rs\n2. Fish Curry - 200rs\n3. Mutton Curry - 250rs\n4. Prawn Curry - 230rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 220 * qty;
                    else if (itemchoice == 2) total += 200 * qty;
                    else if (itemchoice == 3) total += 250 * qty;
                    else if (itemchoice == 4) total += 230 * qty;
                }
                else if (subchoice == 4) {
                    printf("\nBiryanis Menu:\n");
                    printf("1. Chicken Biryani - 200rs\n2. Mutton Biryani - 250rs\n3. Fish Biryani - 220rs\n4. Prawn Biryani - 230rs\n5. Back\n");
                    printf("Enter item choice: ");
                    scanf("%d", &itemchoice);
                    printf("Enter quantity: ");
                    scanf("%d", &qty);

                    if (itemchoice == 1) total += 200 * qty;
                    else if (itemchoice == 2) total += 250 * qty;
                    else if (itemchoice == 3) total +=
                // Continue similarly for other submenus..
                    220 * qty;
                    else if (itemchoice == 4) total += 230 * qty;
                }
                break;

            case 3: // Beverages
                printf("\nBeverages Menu:\n");
                printf("1. Soft Drinks - 50rs\n2. Juices - 80rs\n3. Tea/Coffee - 40-60rs\n4. Mocktails - 100-150rs\n5. Back\n");
                printf("Enter item choice: ");
                scanf("%d", &itemchoice);
                printf("Enter quantity: ");
                scanf("%d", &qty);

                if (itemchoice == 1) total += 50 * qty;
                else if (itemchoice == 2) total += 80 * qty;
                else if (itemchoice == 3) total += 40 * qty;
                else if (itemchoice == 4) total += 120 * qty;
                break;

            case 4: // Desserts
                printf("\nDesserts Menu:\n");
                printf("1. Ice Cream - 60rs\n2. Cake - 150rs\n3. Pastry - 100rs\n4. Indian Sweets - 50-100rs\n5. Back\n");
                printf("Enter item choice: ");
                scanf("%d", &itemchoice);
                printf("Enter quantity: ");
                scanf("%d", &qty);

                if (itemchoice == 1) total += 60 * qty;
                else if (itemchoice == 2) total += 150 * qty;
                else if (itemchoice == 3) total += 100 * qty;
                else if (itemchoice == 4) total += 50 * qty;
                break;

            case 5: // Exit
                repeat = 0;
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (repeat);

    // GST Calculation
    gst = total * 0.05;   // 5% GST
    Total_price = total + gst;
    printf("\nYour Total Bill (including GST): %.2f\n", Total_price);
    printf("Thank you for dining with us! Please visit again.\n");

    return 0;
}
