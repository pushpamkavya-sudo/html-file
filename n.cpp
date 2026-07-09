    #include <stdio.h>
      int main() {
    	int choice;
		printf("Enter choice (1-5):");
	    scanf("%d",&choice);
		switch(choice ){
			case 1:
				printf("M");
				break;
			case 2:
			    printf("T");
				break;
			case 3:
			    printf("w");
				break;
			case 4:
			    printf("t");
			    break;
			case 5:
			    printf("f");
				break;
			
			default:
			    printf("Invalid Choice");		
				
		}
		return 0;
		}
	    
