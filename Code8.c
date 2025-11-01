#include <stdio.h>

int main() {
    int n;
    printf("Enter number of customers: ");
    scanf("%d", &n);

    float totalRevenue = 0.0;
    float totalFeedback = 0.0;
    float highestBill = 0.0;

  
    for (int c = 1; c <= n; c++) {
        printf("Customer %d:\n", c);

        int Items;
        printf("Enter number of items: ");
        scanf("%d", &Items);

        float subtotal = 0.0;

        
        for (int i = 1; i <= Items; i++) {
            float price;
            int quantity;

            printf("Enter price of item %d: ", i);
            scanf("%f", &price);

            printf("Enter quantity: ");
            scanf("%d", &quantity);

            subtotal += price * quantity;
        }

       
        float gst = 0.18 * subtotal;
        float totalBill = subtotal + gst;

        
        int feedback;
        do {
            printf("Enter feedback (1-5): ");
            scanf("%d", &feedback);
            if (feedback < 1 || feedback > 5) {
                printf("Invalid feedback! Please enter a rating between 1 and 5.\n");
            }
        } while (feedback < 1 || feedback > 5);

        
        printf("Customer %d Bill: ₹%f\n", c, totalBill);

        
        totalRevenue += totalBill;
        totalFeedback += feedback;
        if (totalBill > highestBill) {
            highestBill = totalBill;
        }
    }

    
    float avgFeedback = totalFeedback / n;

    printf("\n--- Restaurant Bill Summary ---\n");
    printf("Total Revenue Today: ₹%f\n", totalRevenue);
    printf("Average Feedback Rating: %f\n", avgFeedback);
    printf("Highest Bill Amount: ₹%f\n", highestBill);

    return 0;
}
