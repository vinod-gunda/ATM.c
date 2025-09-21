/*
 * Name: GUNDA VINOD
 * Date: 11/07/2025
 * Description: BANK ATM PROJECT
 * */
#include <stdio.h>
int main()
{
	int pin = 1234, entered_pin, choice,balance=10000,amount,new_pin,reentered_pin;
	char ch;
	printf("Welcome to CANARA Bank...😊😊\n");
	printf("Enter the Pin:\n");
	// Reading pin from the user.
	scanf("%d",&entered_pin);
	//Read your pin and validate.
	if (entered_pin == pin)
	{
		//If pin is valid display the menu and select menu
		do
		{
			printf("\n===== ATM Menu =====\n");
			printf("1. Check Balance\n");
			printf("2. Deposit Money\n");
			printf("3. Withdraw Money\n");
			printf("4. Change PIN\n");
			printf("5. Exit\n");
			printf("Choose an option: ");
			scanf("%d", &choice);

			//Based on user choice perform the operation
			switch (choice)
			{
				case 1:
				{
				    //Logic for check the balance
				    printf("You have selected to Check Balance.\nYour balance: ₹%d\n",balance);
				    break;
				}
				case 2:
				{
				    //Logic for Deposit the money
				    printf("Enter the amount to be Deposit :");
					// Reading amount to be deposit.
				    scanf("%d",&amount);
					//updating the balance.
				    balance=balance+amount;
				    printf("Processing Done...✅✅\n");
				    printf("If you want to See Updated Balance(y/n):");
				    scanf(" %c",&ch);
				    if(ch=='y')
				    {
				        // Printing the updated balance.
						printf("Updated balance:%d\n",balance);
				    }
				    break;
				}
				case 3:
				{
				    do
				    {
				    //Logic for withdraw the money
				    printf("Enter the amount to be Withdraw :");
					// Reading amount from the user.
				    scanf("%d",&amount);
					// verifying the sufficient amount present or not.
					printf("Verifying Balance...Verified✔️✔️✔️\n");
				    if(amount<balance)
				    {
				        // updating balance after withdrawl.
						balance=balance-amount;
				        printf("Withdrawal Done...✅✅\n");
				        printf("If you want to See Updated Balance(y/n):");
				        scanf(" %c",&ch);
				        if(ch=='y')
				        {
				            // Printing the updated balance. 
							printf("Updated balance:%d\n",balance);
				        }
				        break;
				    }
				    else
				    {
				        printf("Insufficient Balance...😓😓\nYour balance: ₹%d\nPlease check the balance before you enter.\n",balance);
				        printf("Do you want to reenter the amount to withdraw amount(y/n): ");
				        scanf(" %c",&ch);
				    }
				    }while(ch!= 'n');
				    break;
				}
				case 4:
				{
				    //Logic for Change the PIN.
				    do 
				    {
				    printf("Enter the old pin:");
				    scanf("%d",&entered_pin);
					// Reading pin to verify the user.
				    if(entered_pin==pin)
				    {
						printf("User verified Sucessfully...✅✅\n");
						// reading new pin from the user.
						do
						{
						printf("Enter the new pin: ");
				        scanf("%d",&new_pin);
						// checking wheather the pin is same to present pin.
						if(pin==new_pin)
						{
							printf("This is used pin... use different\n");
						}
						}while(pin==new_pin);
				        printf("Reenter the new pin: ");
				        scanf("%d",&reentered_pin);
						// checking both entered pins.
				        if(new_pin==reentered_pin)
				        {
				            pin=new_pin;
				            printf("Pin Updated Sucessfully...✅✅");
				        }
				        else
				        {
				            printf("First entered pin and reentered pin does not matches❎❎\n");
				            printf("Try again later.\n");
				        }
				        break;
				    }
				    else
				    {
				        printf("You have entered incorrect pin...🙆🙆♂️\nPlease check the pin before entering.\n");
				        printf("Do you want to try again(y/n): ");
				        scanf(" %c",&ch);
				    }
				    }while(ch!='n');
				    break;
				}
					
				case 5:
					//Exit from application
					printf("👋 Thank you for using CANARA Bank ATM. Have a nice day!!❤️\n");
					break;
				default:
					//Apart from menu if user enters print error.
					printf("❗ Invalid choice. Try again.\n");
			}
		} while (choice != 5);
	}
	else
	{
		printf("❌ Invalid PIN. Access Denied.\n");
	}
	return 0;
}

