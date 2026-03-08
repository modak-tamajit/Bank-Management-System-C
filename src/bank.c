#include <stdio.h>

#define MAX_ACCOUNTS 100   // Maximum number of accounts allowed

// Structure for bank account
typedef struct {
    int accNo;
    char name[50];
    float balance;
    int active;   // 1 = active, 0 = closed
} Account;

Account accounts[MAX_ACCOUNTS];
int totalAccounts = 0;   // Tracks total created accounts

/* ================== UTILITY FUNCTIONS ================== */

// Search for account by number
int findAccount(int accNo) {
    for (int i = 0; i < totalAccounts; i++) {
        if (accounts[i].accNo == accNo) {
            return i;
        }
    }
    return -1; // Not found
}

// Print account details
void printAccount(Account acc) {
    printf("| %-6d | %-20s | %-10.2f | %-6s |\n",
           acc.accNo,
           acc.name,
           acc.balance,
           acc.active ? "OPEN" : "CLOSED");
}

/* ================== BANK OPERATIONS ================== */

// Create a new account
void createAccount() {
    if (totalAccounts >= MAX_ACCOUNTS) {
        printf("\n[!] Cannot create more accounts. Limit reached.\n");
        return;
    }
    Account acc;
    acc.accNo = 1000 + totalAccounts; // Auto-generated account number
    printf("\nEnter account holder name: ");
    scanf(" %[^\n]", acc.name);
    acc.balance = 0.0;
    acc.active = 1;

    accounts[totalAccounts] = acc;
    totalAccounts++;

    printf("\n[+] Account created successfully!\n");
    printf("    Account Number: %d\n", acc.accNo);
}

// Deposit money
void deposit() {
    int accNo;
    float amt;
    printf("\nEnter account number: ");
    scanf("%d", &accNo);

    int idx = findAccount(accNo);
    if (idx == -1 || !accounts[idx].active) {
        printf("[!] Account not found or inactive.\n");
        return;
    }

    printf("Enter amount to deposit: ");
    scanf("%f", &amt);

    if (amt <= 0) {
        printf("[!] Invalid amount.\n");
        return;
    }

    accounts[idx].balance += amt;
    printf("[+] Deposit successful! New Balance: %.2f\n", accounts[idx].balance);
}

// Withdraw money
void withdraw() {
    int accNo;
    float amt;
    printf("\nEnter account number: ");
    scanf("%d", &accNo);

    int idx = findAccount(accNo);
    if (idx == -1 || !accounts[idx].active) {
        printf("[!] Account not found or inactive.\n");
        return;
    }

    printf("Enter amount to withdraw: ");
    scanf("%f", &amt);

    if (amt <= 0 || amt > accounts[idx].balance) {
        printf("[!] Invalid amount or insufficient balance.\n");
        return;
    }

    accounts[idx].balance -= amt;
    printf("[+] Withdrawal successful! New Balance: %.2f\n", accounts[idx].balance);
}

// Close an account
void closeAccount() {
    int accNo;
    printf("\nEnter account number to close: ");
    scanf("%d", &accNo);

    int idx = findAccount(accNo);
    if (idx == -1) {
        printf("[!] Account not found.\n");
        return;
    }

    accounts[idx].active = 0;
    printf("[+] Account %d has been closed.\n", accNo);
}

// Display all accounts
void showAccounts() {
    if (totalAccounts == 0) {
        printf("\n[!] No accounts to display.\n");
        return;
    }

    printf("\n==================== ACCOUNT LIST ====================\n");
    printf("| %-6s | %-20s | %-10s | %-6s |\n", "AccNo", "Name", "Balance", "Status");
    printf("------------------------------------------------------\n");

    for (int i = 0; i < totalAccounts; i++) {
        printAccount(accounts[i]);
    }
    printf("======================================================\n");
}

/* ================== MAIN MENU ================== */

int main() {
    int choice;

    while (1) {
        printf("\n\n===== BANK MANAGEMENT SYSTEM =====\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Show All Accounts\n");
        printf("5. Close Account\n");
        printf("6. Exit\n");
        printf("=================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createAccount(); break;
            case 2: deposit(); break;
            case 3: withdraw(); break;
            case 4: showAccounts(); break;
            case 5: closeAccount(); break;
            case 6: 
                printf("\nThank you for using the Bank Management System!\n");
                return 0;
            default: 
                printf("[!] Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
