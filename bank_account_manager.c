#include<stdio.h>
#include<string.h>
#include<ctype.h>


struct Account{
    int accountNo;
    char name[50];
    float balance;
};


void createAccount(){
    struct Account acc;
    FILE*fp = fopen("accounts.txt","a");
    if(!fp){
        printf("there exists no such file");
        
        return;
    }
    printf("enter account no");
    scanf("%d",&acc.accountNo);
    getchar(); 
    printf("enter the bank cc holders name");
    scanf(" %[^\n]",acc.name);
    printf("enter initial balance");
    scanf("%f",&acc.balance);
    

    fprintf(fp,"%d | %s | %.2f\n", acc.accountNo, acc.name, acc.balance);
    fclose(fp);
    printf("account cretaed succesfully");
}

void listAccounts(){
    FILE*fp = fopen("accounts.txt","r");
    if(!fp){
        printf("no accounts to display");
        return;
    }
    char line[200];
    printf("\n---Accounts List---\n");
    while (fgets(line,sizeof(line),fp)){
        printf("%s",line);
    }
    fclose(fp);
}


void checkBalance(){
    char file_acc[50];
    char balance[50];
    char file_name[50]; 
    char acc_no[50];
    printf("enter your account number");
    scanf("%s",acc_no);
    char line[200];
    FILE *fp = fopen("accounts.txt", "r");
    while(fgets(line,sizeof(line),fp)){
        if (sscanf(line," %49[^|] | %49[^|] | %49s",file_acc,file_name,balance) == 3){
            int len = strlen(file_acc);
while (len > 0 && isspace((unsigned char)file_acc[len - 1])) {
    file_acc[--len] = '\0';
}

            if(strcmp(file_acc,acc_no) == 0){
                printf("account %s of %s has balance %s\n",file_acc,file_name,balance);
                break;
            }
        }
    }

}





int main(){
    int choice;
    while(1){
        printf("\n1. Create Account\n2. List Accounts\n3.check balance\n4. Exit\nChoose: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: createAccount(); break;
            case 2:listAccounts(); break;
            case 3:checkBalance(); break;
            case 4:return 0;

            default: printf("invalid choice");    
        }
    }

}
