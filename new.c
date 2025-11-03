#include <stdio.h>
#include <string.h>

struct customer {
    char name[50];
    int meter_no;
    int units_consumed;
    float bill_amount;
};

float calculate_bill(int units) {
    float amount;
    
    if (units <= 100) {
        amount = units * 1.20;
    }
    else if (units <= 200) {
        amount = (100 * 1.20) + ((units - 100) * 2);
    }
    else if (units <= 300) {
        amount = (100 * 1.20) + (100 * 2) + ((units - 200) * 3);
    }
    else {
        amount = (100 * 1.20) + (100 * 2) + (100 * 3) + ((units - 300) * 3.50);
    }
    
    return amount;
}

int main() {
    struct customer c;
    
    printf("\n====== Electricity Billing System ======\n");
    
    printf("\nEnter Customer Name: ");
    fgets(c.name, sizeof(c.name), stdin);

    // Remove trailing newline character from fgets if it exists
    size_t len = strlen(c.name);
    if (len > 0 && c.name[len - 1] == '\n') {
        c.name[len - 1] = '\0';
    }
    
    printf("Enter Meter Number: ");
    scanf("%d", &c.meter_no);
    
    printf("Enter Units Consumed: ");
    scanf("%d", &c.units_consumed);
    
    c.bill_amount = calculate_bill(c.units_consumed);
    
    // Display Bill
    printf("\n====== Electricity Bill ======\n");
    printf("Customer Name: %s\n", c.name);
    printf("Meter Number: %d\n", c.meter_no);
    printf("Units Consumed: %d\n", c.units_consumed);
    printf("Bill Amount: Rs. %.2f\n", c.bill_amount);
    
    printf("\nRate Slabs:");
    printf("\n0-100 units: Rs. 1.20 per unit");
    printf("\n101-200 units: Rs. 2.00 per unit");
    printf("\n201-300 units: Rs. 3.00 per unit");
    printf("\nAbove 300 units: Rs. 4.00 per unit\n");
    
    return 0;
}
