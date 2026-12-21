#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{


	int i, choice, subchoice, solved;
	int totalscore = 0;
	char menu[40];
	
	/* initialization of the kids, teenage and adults sub stages scores*/
	
	int kids_objects_score = 0, kids_food_score = 0, kids_animals_score = 0;
	int teenage_easy_score = 0,	teenage_medium_score = 0,	teenage_hard_score = 0;
	int adult_easy_score = 0, adult_medium_score = 0, adult_hard_score = 0;	

   	/* initialization of the kids, teenage and adults sub stages lives*/
   	
	int kids_objects_lives = 0, kids_food_lives = 0, kids_animals_lives = 0;	
	int teenage_easy_lives = 0, teenage_medium_lives = 0, teenage_hard_lives = 0;	
	int adult_easy_lives = 0, adult_medium_lives = 0, adult_hard_lives = 0;
	
	/* initialization of the kids, teenage and adults completed sub stages*/
	
	int kids_objects_done = 0, kids_food_done = 0, kids_animal_done = 0;
	int teenage_easy_done = 0, teenage_medium_done = 0, teenage_hard_done = 0;
	int adult_easy_done = 0, adult_medium_done = 0, adult_hard_done = 0;
	
	while(1)   /* keeps running the loop continously*/
	{     
	printf("\n=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*\n");
	printf("----WELCOME TO THE REBUS PUZZLE GAME----\n");
	printf("=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*\n");
    printf("\n");
	printf("========================================\n");	
	printf("HOLD YOUR SNEAKER, HOLD YOUR BREATH,\n");
	printf("REBUS PUZZLE IS HERE TO TEST!\n");
	printf("ONE TWIST, ONE TURN, ONE CRAZY MIND,\n");
	printf("CAN YOU SOLVE IT, OR GET LEFT BEHIND?\n"); 
	printf("========================================\n");	
	
    printf("\n 1. KIDS\n");
	printf(" 2. TEENAGE\n");
	printf(" 3. ADULTS\n");
	printf(" 4. EXIT GAME\n");
	printf("\nplease select your stage\n");
	
	fgets(menu, sizeof(menu), stdin);
	if(sscanf(menu, "%d", &choice) != 1)   /* no is not equal to yes = true*/
	{
		printf("invalid choice: try again\n");
		continue;
	}
	if (choice == 4)
	{
		break;
	}
	
	/* this switch is going to be used for the choice of the three
	main stages kids, teenage, and adult.*/
	
	switch(choice)
	{     /* bracket of kid stage switch*/
		/*******************************
		          KIDS STAGE
		*******************************/
    case 1:
    	
	printf("\n^*^*^*^*^*^*^*^*^*^*    STAGE:kIDS    ^*^*^*^*^*^*^*^*^*^*^*\n");
	printf("\n 1. objects\n");
	printf(" 2. food\n");
	printf("3. animals\n");
	
	printf("\nplease select your substage\n");
	
	fgets(menu, sizeof(menu), stdin);
	if(sscanf(menu, "%d", &subchoice) != 1)
	{
		printf("invalid choice: try again\n");
	    continue;
	}
	if( choice == 0 ){
		break;
	}
	
	/* this is the second switch which is going to be
	used for the choice of the substages.*/
	
	switch(subchoice)
	{
		/*******************************
		          KIDS: OBJECTS
		*******************************/
	case 1:
	
				  		if(kids_objects_done){
			  			printf("Already completed!\n");
			  			break;
					  }
					  kids_objects_lives = 3;
					  printf("\n^*^*^*^*^*^*^*^*^*^*    KIDS: OBJECTS    ^*^*^*^*^*^*^*^*^*^*^*\n");
					  
					  
					  
					  /* Question #1 */
					  {
					  	char youranswer1[100];     /*players answer*/
					  	char answer1[100] = "sunglasses";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 1:\n");
					  	printf("SUN + GLASSES\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer1,100,stdin);
					  		youranswer1[strcspn(youranswer1,"\n")]='\0';
					  		
					  		for(i=0;youranswer1[i]!='\0'; i++)
					  		
					  		youranswer1[i]=tolower((unsigned char)youranswer1[i]);
					  		
					  		if(strcmp(youranswer1,answer1)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Queastion #2*/
					  	  {
					  	char youranswer2[100];     /*players answer*/
					  	char answer2[100] = "toothbrush";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 2:\n");
					  	printf("TOOTH + BRUSH\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer2,100,stdin);
					  		youranswer2[strcspn(youranswer2,"\n")]='\0';
					  		
					  		for(i=0;youranswer2[i]!='\0'; i++)
					  		
					  		youranswer2[i]=tolower((unsigned char)youranswer2[i]);
					  		
					  		if(strcmp(youranswer2,answer2)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #3 */
					  	  {
					  	char youranswer3[100];     /*players answer*/
					  	char answer3[100] = "bedroom";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 3:\n");
					  	printf("BED + ROOM\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer3,100,stdin);
					  		youranswer3[strcspn(youranswer3,"\n")]='\0';
					  		
					  		for(i=0;youranswer3[i]!='\0'; i++)
					  		/*unsigned char = 0 - 225*/
					  		youranswer3[i]=tolower((unsigned char)youranswer3[i]);
					  		
					  		if(strcmp(youranswer3,answer3)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #4*/
					  	  {
					  	char youranswer4[100];     /*players answer*/
					  	char answer4[100] = "notebook";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 4:\n");
					  	printf("NOTE + BOOK\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer4,100,stdin);
					  		youranswer4[strcspn(youranswer4,"\n")]='\0';
					  		
					  		for(i=0;youranswer4[i]!='\0'; i++)
					  		
					  		youranswer4[i]=tolower((unsigned char)youranswer4[i]);
					  		
					  		if(strcmp(youranswer4,answer4)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #5*/
					  	  {
					  	char youranswer5[100];     /*players answer*/
					  	char answer5[100] = "keyboard";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 5:\n");
					  	printf("KEY + BOARD\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer5,100,stdin);
					  		youranswer5[strcspn(youranswer5,"\n")]='\0';
					  		
					  		for(i=0;youranswer5[i]!='\0'; i++)
					  		
					  		youranswer5[i]=tolower((unsigned char)youranswer5[i]);
					  		
					  		if(strcmp(youranswer5,answer5)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #6*/
					  	  {
					  	char youranswer6[100];     /*players answer*/
					  	char answer6[100] = "raincoat";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 6:\n");
					  	printf("RAIN + COAT\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer6,100,stdin);
					  		youranswer6[strcspn(youranswer6,"\n")]='\0';
					  		
					  		for(i=0;youranswer6[i]!='\0'; i++)
					  		
					  		youranswer6[i]=tolower((unsigned char)youranswer6[i]);
					  		
					  		if(strcmp(youranswer6,answer6)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #7*/
					  	  {
					  	char youranswer7[100];     /*players answer*/
					  	char answer7[100] = "bookshelf";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 7:\n");
					  	printf("BOOK + SHELF\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer7,100,stdin);
					  		youranswer7[strcspn(youranswer7,"\n")]='\0';
					  		
					  		for(i=0;youranswer7[i]!='\0'; i++)
					  		
					  		youranswer7[i]=tolower((unsigned char)youranswer7[i]);
					  		
					  		if(strcmp(youranswer7,answer7)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #8*/
					  	  {
					  	char youranswer8[100];     /*players answer*/
					  	char answer8[100] = "teapot";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 8:\n");
					  	printf("TEA + POT\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer8,100,stdin);
					  		youranswer8[strcspn(youranswer8,"\n")]='\0';
					  		
					  		for(i=0;youranswer8[i]!='\0'; i++)
					  		
					  		youranswer8[i]=tolower((unsigned char)youranswer8[i]);
					  		
					  		if(strcmp(youranswer8,answer8)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #9 */
					  	  {
					  	char youranswer9[100];     /*players answer*/
					  	char answer9[100] = "lipstick";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 9:\n");
					  	printf("LIP + STICK\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer9,100,stdin);
					  		youranswer9[strcspn(youranswer9,"\n")]='\0';
					  		
					  		for(i=0;youranswer9[i]!='\0'; i++)
					  		
					  		youranswer9[i]=tolower((unsigned char)youranswer9[i]);
					  		
					  		if(strcmp(youranswer9,answer9)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
					  }
					  
					  
					  
					  /*Question #10*/
					  	  {
					  	char youranswer10[100];     /*players answer*/
					  	char answer10[100] = "sunflower";
					  	solved = 0;
					  	
					  	printf("\nQUESTION 10:\n");
					  	printf("SUN + FLOWER\n");
					  	
					  	while(kids_objects_lives>0 && solved == 0){
					  		printf("ENTER YOUR ANSWER:");
					  		
					  		fgets(youranswer10,100,stdin);
					  		youranswer10[strcspn(youranswer10,"\n")]='\0';
					  		
					  		for(i=0;youranswer10[i]!='\0'; i++)
					  		
					  		youranswer10[i]=tolower((unsigned char)youranswer10[i]);
					  		
					  		if(strcmp(youranswer10,answer10)==0){
					  			printf("Correct! +10 points\n");
					  			kids_objects_score += 10;
					  			solved=1;
							  }
							  else{
							  	kids_objects_lives--;
							  	printf("Wrong! Try again. Lives: %d\n", kids_objects_lives);
							  }
						  }
			      	}
			      	
	kids_objects_done=1;
    printf("\nobjects score:%d\n", kids_objects_score);
    printf("objects lives:%d\n",kids_objects_lives);
			      	
	break;
	
		/*******************************
		          KIDS: FOOD
		*******************************/
	
	case 2:
		
    if(kids_food_done)
	{
		printf("Already completed !\n");
		break;
	
	}
	kids_food_lives=3;
	printf("\n^*^*^*^*^*^*^*^*^*^*    KIDS:FOOD     ^*^*^*^*^*^*^*^*^*^*^*\n");
	   
	   
	   
    /*Question #1*/
    {
    char youranswer11[100];  // players answer

    printf("\nQUESTION 1:\n");
    printf("Pan + cake\n");
    
    char answer11[] = "pancake";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer11, 100, stdin);
        youranswer11[strcspn(youranswer11, "\n")] = '\0';

        for(i = 0; youranswer11[i] != '\0'; i++)

            youranswer11[i] = tolower((unsigned char)youranswer11[i]);

        if(strcmp(youranswer11, answer11) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
             }
       }
    } 
    
    
    
     /*Question #2*/
    {
    char youranswer12[100];  // players answer

    printf("\nQUESTION 2:\n");
    printf("cup + cake\n");
    
    char answer12[] = "cupcake";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer12, 100, stdin);
        youranswer12[strcspn(youranswer12, "\n")] = '\0';

        for(i = 0; youranswer12[i] != '\0'; i++)

            youranswer12[i] = tolower((unsigned char)youranswer12[i]);

        if(strcmp(youranswer12, answer12) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
           }    
        }
    }   
	
	
	
	  
    /*Question #3*/
    {
    char youranswer13[100];  // players answer

    printf("\nQUESTION 3:\n");
    printf("Pop+ corn\n");
    
    char answer13[] = "popcorn";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer13, 100, stdin);
        youranswer13[strcspn(youranswer13, "\n")] = '\0';

        for(i = 0; youranswer13[i] != '\0'; i++)

            youranswer13[i] = tolower((unsigned char)youranswer13[i]);

        if(strcmp(youranswer13, answer13) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    } 
    
    
    
    
    /*Question #4*/
    {
    char youranswer14[100];  // players answer

    printf("\nQUESTION 4:\n");
    printf("pine + apple\n");
    
    char answer14[] = "pineapple";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer14, 100, stdin);
        youranswer14[strcspn(youranswer14, "\n")] = '\0';

        for(i = 0; youranswer14[i] != '\0'; i++)

            youranswer14[i] = tolower((unsigned char)youranswer14[i]);

        if(strcmp(youranswer14, answer14) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    }
    
    
    
    /*Question #5*/
    {
    char youranswer15[100];  // players answer

    printf("\nQUESTION 5:\n");
    printf("apple + pie\n");
    
    char answer15[] = "apple pie";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer15, 100, stdin);
        youranswer15[strcspn(youranswer15, "\n")] = '\0';

        for(i = 0; youranswer15[i] != '\0'; i++)

            youranswer15[i] = tolower((unsigned char)youranswer15[i]);

        if(strcmp(youranswer15, answer15) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    } 
    
    
    
    
    /*Question #6*/
    {
    char youranswer16[100];  // players answer

    printf("\nQUESTION 6:\n");
    printf("water + melon\n");
    
    char answer16[] = "watermelon";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer16, 100, stdin);
        youranswer16[strcspn(youranswer16, "\n")] = '\0';

        for(i = 0; youranswer16[i] != '\0'; i++)

            youranswer16[i] = tolower((unsigned char)youranswer16[i]);

        if(strcmp(youranswer16, answer16) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    }
    
    
    
    /*Question #7*/
    {
    char youranswer17[100];  // players answer

    printf("\nQUESTION 7:\n");
    printf("ice + cream\n");
    
    char answer17[] = "icecream";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer17, 100, stdin);
        youranswer17[strcspn(youranswer17, "\n")] = '\0';

        for(i = 0; youranswer17[i] != '\0'; i++)

            youranswer17[i] = tolower((unsigned char)youranswer17[i]);

        if(strcmp(youranswer17, answer17) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    }
    
    
    
    
    /*Question #8*/
    {
    char youranswer18[100];  // players answer

    printf("\nQUESTION 8:\n");
    printf("Straw + berry\n");
    
    char answer18[] = "strawberry";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer18, 100, stdin);
        youranswer18[strcspn(youranswer18, "\n")] = '\0';

        for(i = 0; youranswer18[i] != '\0'; i++)

            youranswer18[i] = tolower((unsigned char)youranswer18[i]);

        if(strcmp(youranswer18, answer18) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    }
    
    
    
    
    /*Question #9*/
    {
    char youranswer19[100];  // players answer

    printf("\nQUESTION 9:\n");
    printf("Pea + nut\n");
    
    char answer19[] = "peanut";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer19, 100, stdin);
        youranswer19[strcspn(youranswer19, "\n")] = '\0';

        for(i = 0; youranswer19[i] != '\0'; i++)

            youranswer19[i] = tolower((unsigned char)youranswer19[i]);

        if(strcmp(youranswer19, answer19) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    } 
    
    
    
    
    /*Question #10*/
    {
    char youranswer20[100];  // players answer

    printf("\nQUESTION 10:\n");
    printf("Jelly + custard\n");
    
    char answer20[] = "jelly custard";
    solved = 0;

    while(kids_food_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer20, 100, stdin);
        youranswer20[strcspn(youranswer20, "\n")] = '\0';

        for(i = 0; youranswer20[i] != '\0'; i++)

            youranswer20[i] = tolower((unsigned char)youranswer20[i]);

        if(strcmp(youranswer20, answer20) == 0) {

            printf("Correct! +10 points\n");
            kids_food_score += 10;
            solved = 1;
        }
        else {
            kids_food_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_food_lives);
            }
        }
    }
    kids_food_done=1;
    printf("\nfood score:%d\n", kids_food_score);
    printf("food lives:%d\n",kids_food_lives);
    break;
	 
		/*******************************
		          KIDS: ANIMALS
		*******************************/ 
	 
	case 3:
     if(kids_animal_done)
	{
		printf("Already completed !\n");
		break;
	
	}
	kids_animals_lives=3;
	printf("\n^*^*^*^*^*^*^*^*^*^*    KIDS:ANIMALS     ^*^*^*^*^*^*^*^*^*^*^*\n");
	
	
	
    /* Question #1 */
    {
    char youranswer21[100];  // players answer

    printf("\nQUESTION 1:\n");
    printf("Sea + horse\n");
    
    char answer21[] = "seahorse";
    solved = 0;

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer21, 100, stdin);
        youranswer21[strcspn(youranswer21, "\n")] = '\0';

        for(i = 0; youranswer21[i] != '\0'; i++)

            youranswer21[i] = tolower((unsigned char)youranswer21[i]);

        if(strcmp(youranswer21, answer21) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #2*/
    {
    char youranswer22[100];  // players answer

    printf("\nQUESTION 2:\n");
    printf("Bull+ dog\n");
    
    char answer22[] = "Bulldog";
    solved = 0;

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer22, 100, stdin);
        youranswer22[strcspn(youranswer22, "\n")] = '\0';

        for(i = 0; youranswer22[i] != '\0'; i++)

            youranswer22[i] = tolower((unsigned char)youranswer22[i]);

        if(strcmp(youranswer22, answer22) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #3*/
    {
    char youranswer23[100];  // players answer
    char answer23[] = "ladybug";
    solved = 0;

    printf("\nQUESTION 3:\n");
    printf("Lady + bug\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer23, 100, stdin);
        youranswer23[strcspn(youranswer23, "\n")] = '\0';

        for(i = 0; youranswer23[i] != '\0'; i++)

            youranswer23[i] = tolower((unsigned char)youranswer23[i]);

        if(strcmp(youranswer23, answer23) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #4*/
    {
    char youranswer24[100];  // players answer
    char answer24[] = "starfish";
    solved = 0;

    printf("\nQUESTION 4:\n");
    printf("Star + fish\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer24, 100, stdin);
        youranswer24[strcspn(youranswer24, "\n")] = '\0';

        for(i = 0; youranswer24[i] != '\0'; i++)

            youranswer24[i] = tolower((unsigned char)youranswer24[i]);

        if(strcmp(youranswer24, answer24) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #5*/
    {
    char youranswer25[100];  // players answer
    char answer25[] = "jellyfish";
    solved = 0;

    printf("\nQUESTION 5:\n");
    printf("jelly + fish\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer25, 100, stdin);
        youranswer25[strcspn(youranswer25, "\n")] = '\0';

        for(i = 0; youranswer25[i] != '\0'; i++)

            youranswer25[i] = tolower((unsigned char)youranswer25[i]);

        if(strcmp(youranswer25, answer25) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #6*/
    {
    char youranswer26[100];  // players answer
    char answer26[] = "butterfly";
    solved = 0;

    printf("\nQUESTION 6:\n");
    printf("butter + fly\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer26, 100, stdin);
        youranswer26[strcspn(youranswer26, "\n")] = '\0';

        for(i = 0; youranswer26[i] != '\0'; i++)

            youranswer26[i] = tolower((unsigned char)youranswer26[i]);

        if(strcmp(youranswer26, answer26) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #7*/
    {
    char youranswer27[100];  // players answer
    char answer27[] = "grasshopper";
    solved = 0;

    printf("\nQUESTION 7:\n");
    printf("Grass + hopper\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer27, 100, stdin);
        youranswer27[strcspn(youranswer27, "\n")] = '\0';

        for(i = 0; youranswer27[i] != '\0'; i++)

            youranswer27[i] = tolower((unsigned char)youranswer27[i]);

        if(strcmp(youranswer27, answer27) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #8*/
    {
    char youranswer28[100];  // players answer
    char answer28[] = "honeybee";
    solved = 0;

    printf("\nQUESTION 8:\n");
    printf("Honey + bee\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer28, 100, stdin);
        youranswer28[strcspn(youranswer28, "\n")] = '\0';

        for(i = 0; youranswer28[i] != '\0'; i++)

            youranswer28[i] = tolower((unsigned char)youranswer28[i]);

        if(strcmp(youranswer28, answer28) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }
    
    
    
    /*Question #9*/
    {
    char youranswer29[100];  // players answer
    char answer29[] = "anteater";
    solved = 0;

    printf("\nQUESTION 9:\n");
    printf("Ant + eater\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer29, 100, stdin);
        youranswer29[strcspn(youranswer29, "\n")] = '\0';

        for(i = 0; youranswer29[i] != '\0'; i++)

            youranswer29[i] = tolower((unsigned char)youranswer29[i]);

        if(strcmp(youranswer29, answer29) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }     
    
    
    
    /*Question #10*/
    {
    char youranswer30[100];  // players answer
    char answer30[] = "dragonfly";
    solved = 0;

    printf("\nQUESTION 10:\n");
    printf("Dragon + fly\n");

    while(kids_animals_lives > 0 && solved == 0) {

        printf("ENTER YOUR ANSWER:");

        fgets(youranswer30, 100, stdin);
        youranswer30[strcspn(youranswer30, "\n")] = '\0';

        for(i = 0; youranswer30[i] != '\0'; i++)

            youranswer30[i] = tolower((unsigned char)youranswer30[i]);

        if(strcmp(youranswer30, answer30) == 0) {

            printf("Correct! +10 points\n");
            kids_animals_score += 10;
            solved = 1;
        }
        else {
            kids_animals_lives--;
            printf("Wrong! Try again. Lives: %d\n",
                   kids_animals_lives);
            }
        }
    }   
    kids_animal_done=1;
    printf("\nanimals score:%d\n", kids_animals_score);
    printf("animals lives:%d\n",kids_animals_lives);
    }   
    break;
	
	default:
	printf("invalid choice\n");	
	        
	break;
	
	/*******************************
		          TEENAGE STAGE
	*******************************/
	
    case 2:
    	
	printf("\n^*^*^*^*^*^*^*^*^*^*    STAGE:TEENAGE    ^*^*^*^*^*^*^*^*^*^*^*\n");
	printf("\n 1. easy\n");
	printf(" 2. medium\n");
	printf(" 3. hard\n");
	
	printf("\nplease select your substage\n");
	
	fgets(menu, sizeof(menu), stdin);
	if(sscanf(menu, "%d", &subchoice) != 1)
	{
		printf("invalid choice: try again\n");
	    continue;
	}
	if( choice == 0 ){
		break;
	}
	
	/* this is the second switch which is going to be
	used for the choice of the substages.*/
	
	switch(subchoice)
	{
		
	case 1:
	if(teenage_easy_done)
	{
	  printf("Already Completed!\n");
	  break;	
	}
	teenage_easy_lives = 3;
	printf("\n^*^*^*^*^*^*^*^*^*^*    TEENAGE : EASY    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
	/*QUESTION: 01*/
	{
		char youranswer31[100];
		solved = 0;
		printf("\nQUESTION 01:\n");
		printf("\nHead\n");
		printf("-----\n");
		printf("Heels\n\n");
		char answer31[] = "head over heels";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer31, 100, stdin);
			youranswer31[strcspn(youranswer31, "\n")] = '\0';
			for(i = 0; youranswer31[i] != '\0'; i++)
			{
				youranswer31[i] = tolower((unsigned char)youranswer31[i]);
			}
			if(strcmp(youranswer31, answer31) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 02*/
	{
		char youranswer32[100];
		solved = 0;
		printf("\nQUESTION 02:\n");
		printf("\nT |\n");
		printf("O |\n");
		printf("W |\n");
		printf("N v\n\n");
		char answer32[] = "down town";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer32, 100, stdin);
			youranswer32[strcspn(youranswer32, "\n")] = '\0';
			for(i = 0; youranswer32[i] != '\0'; i++)
			{
				youranswer32[i] = tolower((unsigned char)youranswer32[i]);
			}
			if(strcmp(youranswer32, answer32) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}	
	}
	
	/*QUESTION: 03*/
	{
		char youranswer33[100];
		solved = 0;
		printf("\nQUESTION 03:\n");
		printf("\nCYCLE\n");
		printf("\nCYCLE\n");
		printf("\nCYCLE\n\n");
		char answer33[] = "tricycle";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer33, 100, stdin);
			youranswer33[strcspn(youranswer33, "\n")] = '\0';
			for(i = 0; youranswer33[i] != '\0'; i++)
			{
				youranswer33[i] = tolower((unsigned char)youranswer33[i]);
			}
			if(strcmp(youranswer33, answer33) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 04*/
	{
		char youranswer34[100];
		solved = 0;
		printf("\nQUESTION 04:\n");
		printf("\nRush + Hour\n\n");
		char answer34[] = "rush hour";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer34, 100, stdin);
			youranswer34[strcspn(youranswer34, "\n")] = '\0';
			for(i = 0; youranswer34[i] != '\0'; i++)
			{
				youranswer34[i] = tolower((unsigned char)youranswer34[i]);
			}
			if(strcmp(youranswer34, answer34) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 05*/
	{
		char youranswer35[100];
		solved = 0;
		printf("\nQUESTION 05:\n");
		printf("\n| H\n");
		printf("| I\n");
		printf("| L\n");
		printf("v L\n\n");
		char answer35[] = "down hill";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer35, 100, stdin);
			youranswer35[strcspn(youranswer35, "\n")] = '\0';
			for(i = 0; youranswer35[i] != '\0'; i++)
			{
				youranswer35[i] = tolower((unsigned char)youranswer35[i]);
			}
			if(strcmp(youranswer35, answer35) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 06*/
	{
		char youranswer36[100];
		solved = 0;
		printf("\nQUESTION 06:\n");
		printf("\nApple + 3.14159\n\n");
		char answer36[] = "apple pie";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer36, 100, stdin);
			youranswer36[strcspn(youranswer36, "\n")] = '\0';
			for(i = 0; youranswer36[i] != '\0'; i++)
			{
				youranswer36[i] = tolower((unsigned char)youranswer36[i]);
			}
			if(strcmp(youranswer36, answer36) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 07*/
	{
		char youranswer37[100];
		solved = 0;
		printf("\nQUESTION 07:\n");
		printf("\nLATE\n");
		printf("\nLATE\n\n");
		char answer37[] = "too late";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer37, 100, stdin);
			youranswer37[strcspn(youranswer37, "\n")] = '\0';
			for(i = 0; youranswer37[i] != '\0'; i++)
			{
				youranswer37[i] = tolower((unsigned char)youranswer37[i]);
			}
			if(strcmp(youranswer37, answer37) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 08*/
	{
		char youranswer38[100];
		solved = 0;
		printf("\nQUESTION 08:\n");
		printf("\nBAD\n");
		printf("\nBAD\n\n");
		char answer38[] = "too bad";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer38, 100, stdin);
			youranswer38[strcspn(youranswer38, "\n")] = '\0';
			for(i = 0; youranswer38[i] != '\0'; i++)
			{
				youranswer38[i] = tolower((unsigned char)youranswer38[i]);
			}
			if(strcmp(youranswer38, answer38) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 09*/
	{
		char youranswer39[100];
		solved = 0;
		printf("\nQUESTION 09:\n");
		printf("\nSECRET <-----\n");
		printf("\nSECRET\n");
		printf("\nSECRET\n");
		printf("\nSECRET\n\n");
		char answer39[] = "top secret";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer39, 100, stdin);
			youranswer39[strcspn(youranswer39, "\n")] = '\0';
			for(i = 0; youranswer39[i] != '\0'; i++)
			{
				youranswer39[i] = tolower((unsigned char)youranswer39[i]);
			}
			if(strcmp(youranswer39, answer39) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	
	/*QUESTION: 10*/
	{
		char youranswer40[100];
		solved = 0;
		printf("\nQUESTION 10:\n");
		printf("\nAID <----\n");
		printf("\nAID\n");
		printf("\nAID\n");
		printf("\nAID\n\n");
		char answer40[] = "first aid";
		
		while(teenage_easy_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer40, 100, stdin);
			youranswer40[strcspn(youranswer40, "\n")] = '\0';
			for(i = 0; youranswer40[i] != '\0'; i++)
			{
				youranswer40[i] = tolower((unsigned char)youranswer40[i]);
			}
			if(strcmp(youranswer40, answer40) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_easy_score += 10;
				solved = 1;
			}
			else
			{
				teenage_easy_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_easy_lives);
			}
		}
	}
	teenage_easy_done = 1;
	printf("\nteenage easy score: %d\n", teenage_easy_score);
	printf("\nteenage easy lives: %d\n", teenage_easy_lives);
	break;
	
		/*******************************
		          TEENAGE: MEDIUM
		*******************************/
	
	case 2:
		
	if(teenage_medium_done)
	{
	  printf("Already Completed!\n");
	  break;
	}
	teenage_medium_lives = 3;
	printf("\n^*^*^*^*^*^*^*^*^*^*    TEENAGE : MEDIUM    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
	/*QUESTION: 01*/
	{
	   char youranswer41[100];
	   solved = 0;
	   printf("\nQUESTION 01:\n");
	   printf("\nD MOVIE\n");
	   printf("\nD MOVIE\n");
	   printf("\nD MOVIE\n\n");
	   char answer41[] = "3d movie";
	   
	   while(teenage_medium_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer41, 100, stdin);
			youranswer41[strcspn(youranswer41, "\n")] = '\0';
			for(i = 0; youranswer41[i] != '\0'; i++)
			{
				youranswer41[i] = tolower((unsigned char)youranswer41[i]);
			}
			if(strcmp(youranswer41, answer41) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_medium_score += 10;
				solved = 1;
			}
			else
			{
				teenage_medium_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_medium_lives);
			}
		}
	}
	
	/*QUESTION: 02*/
	{
		char youranswer42[100];
		solved = 0;
		printf("\nQUESTION 02:\n");
		printf("\nAGED AGED AGED\n");
		printf("\n     ----      \n\n");
		char answer42[] = "middle aged";
		
		while(teenage_medium_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer42, 100, stdin);
			youranswer42[strcspn(youranswer42, "\n")] = '\0';
			for(i = 0; youranswer42[i] != '\0'; i++)
			{
				youranswer42[i] = tolower((unsigned char)youranswer42[i]);
			}
			if(strcmp(youranswer42, answer42) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_medium_score += 10;
				solved = 1;
			}
			else
			{
				teenage_medium_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_medium_lives);
			}
		}
	}
	
	/*QUESTION: 03*/
	{
		char youranswer43[100];
		solved = 0;
		printf("\nQUESTION 03:\n");
		printf("\n1. SIGHT <----LOVE\n");
		printf("\n2. SIGHT\n");
		printf("\n3. SIGHT\n");
		printf("\n4. SIGHT\n\n");
		char answer43[] = "love at first sight";
		
		while(teenage_medium_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer43, 100, stdin);
			youranswer43[strcspn(youranswer43, "\n")] = '\0';
			for(i = 0; youranswer43[i] != '\0'; i++)
			{
				youranswer43[i] = tolower((unsigned char)youranswer43[i]);
			}
			if(strcmp(youranswer43, answer43) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_medium_score += 10;
				solved = 1;
			}
			else
			{
				teenage_medium_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_medium_lives);
			}
		}
	}
	
	/*QUESTION: 04*/
	{
		char youranswer44[100];
		solved = 0;
		printf("\nQUESTION 04:\n");
		printf("\nWATER\n");
		printf("\n-----\n");
		printf("\nSWIM\n\n");
		char answer44[] = "swim under the water";
		
		while(teenage_medium_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer44, 100, stdin);
			youranswer44[strcspn(youranswer44, "\n")] = '\0';
			for(i = 0; youranswer44[i] != '\0'; i++)
			{
				youranswer44[i] = tolower((unsigned char)youranswer44[i]);
			}
			if(strcmp(youranswer44, answer44) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_medium_score += 10;
				solved = 1;
			}
			else
			{
				teenage_medium_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_medium_lives);
			}
		}
	}
	
	/*QUESTION: 05*/
	{
		char youranswer45[100];
		solved = 0;
		printf("\nQUESTION 05:\n");
		printf("\nSTAND\n");
		printf("\n-----\n");
		printf("\n  I  \n\n");
		char answer45[] = "i understand";
		
		while(teenage_medium_lives > 0 && solved == 0)
		{
			printf("Enter your answer: \n");
			fgets(youranswer45, 100, stdin);
			youranswer45[strcspn(youranswer45, "\n")] = '\0';
			for(i = 0; youranswer45[i] != '\0'; i++)
			{
				youranswer45[i] = tolower((unsigned char)youranswer45[i]);
			}
			if(strcmp(youranswer45, answer45) == 0)
			{
				printf("Correct! You got 10 points!\n");
				teenage_medium_score += 10;
				solved = 1;
			}
			else
			{
				teenage_medium_lives--;
				printf("Wrong! Remaining lives: %d\n", teenage_medium_lives);
			}
		}
	}
	
	
	
		/*Question: 06*/
	{
		char youranswer46[100];
		solved=0;
		printf("question 06 :\n");
		printf("\nstood\n");
		printf("\n------\n");
		printf("\nmiss\n");
		char answer46[] = "misunderstood";
		
		while (teenage_medium_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer46, 100, stdin);
			youranswer46[strcspn(youranswer46, "\n")] ='\0';
			for(i=0; youranswer46[i]!='\0'; i++)
			{
				youranswer46[i]=tolower((unsigned char)youranswer46[i]);
			}
			if(strcmp(youranswer46, answer46) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_medium_score+=10;
				solved=1;
			}
			else{
				teenage_medium_lives--;
				printf("wrong remaining lives: %d\n", teenage_medium_lives);
			}
		}
	 } 
	 
	 
	 
	 /*Question: 07*/
	 {
	 	char youranswer47[100];
	 	solved=0;
	 	printf("question 07 :\n");
	 	printf("\nchoices    choices\n");
		printf("\nchoices    choices\n");
		printf("\nchoices    choices\n");
		char answer47[] = "multiple choices";
		
		while (teenage_medium_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer47, 100, stdin);
			youranswer47[strcspn(youranswer47, "\n")] ='\0';
			for(i=0; youranswer47[i]!='\0'; i++)
			{
				youranswer47[i]=tolower((unsigned char)youranswer47[i]);
			}
			if(strcmp(youranswer47, answer47) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_medium_score+=10;
				solved=1;
			}
			else{
				teenage_medium_lives--;
				printf("wrong remaining lives: %d\n", teenage_medium_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 08*/
	 {
	 	char youranswer48[100];
	 	solved=0;
	 	printf("question 08 :\n");
	 	printf("\nhead    head\n");
		printf("\nhead    head\n");
		char answer48[] = "forehead";
		
		while (teenage_medium_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer48, 100, stdin);
			youranswer48[strcspn(youranswer48, "\n")] ='\0';
			for(i=0; youranswer48[i]!='\0'; i++)
			{
				youranswer48[i]=tolower((unsigned char)youranswer48[i]);
			}
			if(strcmp(youranswer48, answer48) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_medium_score+=10;
				solved=1;
			}
			else{
				teenage_medium_lives--;
				printf("wrong remaining lives: %d\n", teenage_medium_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 09*/
	 {
	 	char youranswer49[100];
	 	solved=0;
	 	printf("question 09 :\n");
	 	printf("\nL\n");
		printf("\n O\n");
		printf("\n   A\n");
		printf("\n     D\n");
		char answer49[] = "download";
		
		while (teenage_medium_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer49, 100, stdin);
			youranswer49[strcspn(youranswer49, "\n")] ='\0';
			for(i=0; youranswer49[i]!='\0'; i++)
			{
				youranswer49[i]=tolower((unsigned char)youranswer49[i]);
			}
			if(strcmp(youranswer49, answer49) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_medium_score+=10;
				solved=1;
			}
			else{
				teenage_medium_lives--;
				printf("wrong remaining lives: %d\n", teenage_medium_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 10*/
	 {
	 	char youranswer50[100];
	 	solved=0;
	 	printf("question 10 :\n");
	 	printf("\nHoney + B\n");

		char answer50[] = "honeybee";
		
		while (teenage_medium_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer50, 100, stdin);
			youranswer50[strcspn(youranswer50, "\n")] ='\0';
			for(i=0; youranswer50[i]!='\0'; i++)
			{
				youranswer50[i]=tolower((unsigned char)youranswer50[i]);
			}
			if(strcmp(youranswer50, answer50) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_medium_score+=10;
				solved=1;
			}
			else{
				teenage_medium_lives--;
				printf("wrong remaining lives: %d\n", teenage_medium_lives);
			}
		}
	 }
	
	teenage_medium_done = 1;
	printf("\nteenage medium score: %d\n", teenage_medium_score);
	printf("\nteenage medium lives: %d\n", teenage_medium_lives);
	break;
	 
		/*******************************
		          TEENAGE: HARD
		*******************************/ 
	 
	case 3:
	
		if(teenage_hard_done)
	{
	  printf("Already Completed!\n");
	  break;
	}
	teenage_hard_lives = 3;
	printf("\n^*^*^*^*^*^*^*^*^*^*    TEENAGE : HARD    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
	
	
	/*Question: 01*/
	 {
	 	char youranswer51[100];
	 	solved=0;
	 	printf("question 01 :\n");
	 	printf("\n+ verb\n");
		
		char answer51[] = "adverb";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer51, 100, stdin);
			youranswer51[strcspn(youranswer51, "\n")] ='\0';
			for(i=0; youranswer51[i]!='\0'; i++)
			{
				youranswer51[i]=tolower((unsigned char)youranswer51[i]);
			}
			if(strcmp(youranswer51, answer51) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 	/*Question: 02*/
	 {
	 	char youranswer52[100];
	 	solved=0;
	 	printf("question 02 :\n");
	 	printf("\ngsge   segg\n");
	 	printf("\ngegs   ggse\n");
		char answer52[] = "scrambled eggs";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer52, 100, stdin);
			youranswer52[strcspn(youranswer52, "\n")] ='\0';
			for(i=0; youranswer52[i]!='\0'; i++)
			{
				youranswer52[i]=tolower((unsigned char)youranswer52[i]);
			}
			if(strcmp(youranswer52, answer52) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 03*/
	 {
	 	char youranswer53[100];
	 	solved=0;
	 	printf("question 03 :\n");
	 	printf("\n Atlantic\n");
	 	printf("\n Pacific   SAW\n");
	 	printf("\n Artic\n");
		char answer53[] = "seasaw";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer53, 100, stdin);
			youranswer53[strcspn(youranswer53, "\n")] ='\0';
			for(i=0; youranswer53[i]!='\0'; i++)
			{
				youranswer53[i]=tolower((unsigned char)youranswer53[i]);
			}
			if(strcmp(youranswer53, answer53) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 /*Question: 04*/
	 {
	 	char youranswer54[100];
	 	solved=0;
	 	printf("question 04 :\n");
	 	printf("\nWay  GO\n");
	 	printf("\n     GO\n");
	 	
		char answer54[] = "way to go";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer54, 100, stdin);
			youranswer54[strcspn(youranswer54, "\n")] ='\0';
			for(i=0; youranswer54[i]!='\0'; i++)
			{
				youranswer54[i]=tolower((unsigned char)youranswer54[i]);
			}
			if(strcmp(youranswer54, answer54) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 05*/
	 {
	 	char youranswer55[100];
	 	solved=0;
	 	printf("question 05 :\n");
	 	printf("\ntea   year\n");
	 	printf("\ntea   year\n");
	 	printf("\ntea\n");
	 	printf("\ntea\n");
		char answer55[] = "42 years";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer55, 100, stdin);
			youranswer55[strcspn(youranswer55, "\n")] ='\0';
			for(i=0; youranswer55[i]!='\0'; i++)
			{
				youranswer55[i]=tolower((unsigned char)youranswer55[i]);
			}
			if(strcmp(youranswer55, answer55) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 06*/
	 {
	 	char youranswer56[100];
	 	solved=0;
	 	printf("question 06 :\n");
	 	printf("\nE\n");
	 	printf("\nK\n");
	 	printf("\nA\n");
	 	printf("\nW\n");
		char answer56[] = "wake up";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer56, 100, stdin);
			youranswer56[strcspn(youranswer56, "\n")] ='\0';
			for(i=0; youranswer56[i]!='\0'; i++)
			{
				youranswer56[i]=tolower((unsigned char)youranswer56[i]);
			}
			if(strcmp(youranswer56, answer56) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 07*/
	 {
	 	char youranswer57[100];
	 	solved=0;
	 	printf("question 07 :\n");
	 	printf("\nLEM\n");
	 	printf("\n----\n");
	 	printf("\nADE\n");
	 	
		char answer57[] = "lemonade";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer57, 100, stdin);
			youranswer57[strcspn(youranswer57, "\n")] ='\0';
			for(i=0; youranswer57[i]!='\0'; i++)
			{
				youranswer57[i]=tolower((unsigned char)youranswer57[i]);
			}
			if(strcmp(youranswer57, answer57) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 /*Question: 08*/
	 {
	 	char youranswer58[100];
	 	solved=0;
	 	printf("question 08 :\n");
	 	printf("\nthanks    thanks\n");
	 	printf("\nthanks    thanks\n");
	 	printf("\nthanks    thanks\n");
	 	printf("\nthanks    thanks\n");
	 	
		char answer58[] = "thanks alot";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer58, 100, stdin);
			youranswer58[strcspn(youranswer58, "\n")] ='\0';
			for(i=0; youranswer58[i]!='\0'; i++)
			{
				youranswer58[i]=tolower((unsigned char)youranswer58[i]);
			}
			if(strcmp(youranswer58, answer58) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 09*/
	 {
	 	char youranswer59[100];
	 	solved=0;
	 	printf("question 09 :\n");
	 	printf("\nCome    table\n");
	 	printf("\n        table\n");
	 	printf("\n        table\n");
	 	printf("\n        table\n");
	 	
		char answer59[] = "comfortable";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer59, 100, stdin);
			youranswer59[strcspn(youranswer59, "\n")] ='\0';
			for(i=0; youranswer59[i]!='\0'; i++)
			{
				youranswer59[i]=tolower((unsigned char)youranswer59[i]);
			}
			if(strcmp(youranswer59, answer59) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	 
	 
	 
	 /*Question: 10*/
	 {
	 	char youranswer60[100];
	 	solved=0;
	 	printf("question 10 :\n");
	 	printf("\nget it    get it\n");
	 	printf("\nget it    get it\n");


		char answer60[] = "forget it";
		
		while (teenage_hard_lives>0 && solved==0)
		{
			printf("Enter your answer\n");
			fgets(youranswer60, 100, stdin);
			youranswer60[strcspn(youranswer60, "\n")] ='\0';
			for(i=0; youranswer60[i]!='\0'; i++)
			{
				youranswer60[i]=tolower((unsigned char)youranswer60[i]);
			}
			if(strcmp(youranswer60, answer60) == 0)
			{
				printf("Correct you got 10 points\n");
				teenage_hard_score+=10;
				solved=1;
			}
			else{
				teenage_hard_lives--;
				printf("wrong remaining lives: %d\n", teenage_hard_lives);
			}
		}
	 }
	teenage_hard_done = 1;
	printf("\nteenage hard score: %d\n", teenage_hard_score);
	printf("\nteenage hard lives: %d\n", teenage_hard_lives);
	break;
	
	default:
	printf("invalid choice\n");	
}
	
    /*******************************
		          ADULT STAGE
	*******************************/
	 
	 case 3:
	 
	printf("\n^*^*^*^*^*^*^*^*^*^*    STAGE:ADULT    ^*^*^*^*^*^*^*^*^*^*^*\n");
	printf("\n 1. easy\n");
	printf(" 2. medium\n");
	printf("3. hard\n");
	
	printf("\nplease select your substage\n");
	
	fgets(menu, sizeof(menu), stdin);
	if(sscanf(menu, "%d", &subchoice) != 1)
	{
		printf("invalid choice: try again\n");
	    continue;
	}
	if( choice == 0 ){
		break;
	}

	switch(subchoice){  
			
	/*******************************
		      ADULT: easy
	*******************************/
	case 1:
	
    if(adult_easy_done){
    printf("this is already completed\n");
    break;
    }	
	
	adult_easy_lives = 3;
	
	printf("\n^*^*^*^*^*^*^*^*^*^*    ADULT : EASY    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
	// QUESTION NUMBER 1
	{
	
	char youranswer61[100];
	
	printf("\n QUESTION 1:\n");
	printf("\nONCE\n");
	printf("----\n");
	printf("TIME\n\n");
	 
	char answer61[100] = "once upon a time";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer61, 100, stdin);
		youranswer61[strcspn(youranswer61, "\n")] = '\0';
		
		for(i = 0; youranswer61[i] != '\0'; i++){
		youranswer61[i] = tolower((unsigned char) youranswer61[i]);
		}
	if( strcmp(youranswer61, answer61) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
    
    
    	// QUESTION NUMBER 2
	{
	
	char youranswer62[100];
	
	printf("\n QUESTION 2:\n");
    printf("---------\n");
	printf("|       |\n");  
	printf("|  BOX  |\t THINK\n");   
	printf("|       |\n");
	printf("---------\n\n");
	 
	char answer62[100] = "think outside the box";
	solved = 0;
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer62, 100, stdin);
		youranswer62[strcspn(youranswer62, "\n")] = '\0';
		
		for(i = 0; youranswer62[i] != '\0'; i++){
		youranswer62[i] = tolower((unsigned char) youranswer62[i]);
		}
	if( strcmp(youranswer62, answer62) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
    
        
    	// QUESTION NUMBER 3
	{
	
	char youranswer63[100];
	
	printf("\n QUESTION 3:\n");
    printf("\nROOD\n\n");
	 
	char answer63[100] = "backdoor";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer63, 100, stdin);
		youranswer63[strcspn(youranswer63, "\n")] = '\0';
		
		for(i = 0; youranswer63[i] != '\0'; i++){
		youranswer63[i] = tolower((unsigned char) youranswer63[i]);
		}
	if( strcmp(youranswer63, answer63) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
        
        
    	// QUESTION NUMBER 4
	{
	
	char youranswer64[100];
	
	printf("\n QUESTION 4:\n");
    printf("L\n");
    printf(" O\n");
    printf("  C\n");
    printf("   K\n\n");
	 
	char answer64[100] = "lockdown";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer64, 100, stdin);
		youranswer64[strcspn(youranswer64, "\n")] = '\0';
		
		for(i = 0; youranswer64[i] != '\0'; i++){
		youranswer64[i] = tolower((unsigned char) youranswer64[i]);
		}
	if( strcmp(youranswer64, answer64) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
            
        
    	// QUESTION NUMBER 5
	{
	
	char youranswer65[100];
	
	printf("\n QUESTION 5:\n");
    printf("issue  issue\n");
    printf("issue  issue\n");
    printf("issue  issue\n");
    printf("issue  issue\n\n");
	 
	char answer65[100] = "multiple issues";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer65, 100, stdin);
		youranswer65[strcspn(youranswer65, "\n")] = '\0';
		
		for(i = 0; youranswer65[i] != '\0'; i++){
		youranswer65[i] = tolower((unsigned char) youranswer65[i]);
		}
	if( strcmp(youranswer65, answer65) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1; 
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
                
                    
        
    	// QUESTION NUMBER 6
	{
	
	char youranswer66[100];
	
	printf("\n QUESTION 6:\n");
    printf("\n  |\n");
    printf("  |\n");
    printf("  v\n");
    printf("NIGHT\n\n");
	 
	char answer66[100] = "middle of the night";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer66, 100, stdin);
		youranswer66[strcspn(youranswer66, "\n")] = '\0';
		
		for(i = 0; youranswer66[i] != '\0'; i++){
		youranswer66[i] = tolower((unsigned char) youranswer66[i]);
		}
	if( strcmp(youranswer66, answer66) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
                        
        
    	// QUESTION NUMBER 7
	{
	
	char youranswer67[100];
	
	printf("\n QUESTION 7:\n");
    printf("\nMILL1ION\n");
    printf("    -   \n\n");
	 
	char answer67[100] = "one in a million";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer67, 100, stdin);
		youranswer67[strcspn(youranswer67, "\n")] = '\0';
		
		for(i = 0; youranswer67[i] != '\0'; i++){
		youranswer67[i] = tolower((unsigned char) youranswer67[i]);
		}
	if( strcmp(youranswer67, answer67) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
                            
        
    	// QUESTION NUMBER 8
	{
	
	char youranswer68[100];
	
	printf("\n QUESTION 8:\n");
    printf("\nBAD wolf\n");
    printf("---  \n\n");
	 
	char answer68[100] = "big bad wolf";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer68, 100, stdin);
		youranswer68[strcspn(youranswer68, "\n")] = '\0';
		
		for(i = 0; youranswer68[i] != '\0'; i++){
		youranswer68[i] = tolower((unsigned char) youranswer68[i]);
		}
	if( strcmp(youranswer68, answer68) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
                                
        
    	// QUESTION NUMBER 9
	{
	
	char youranswer69[100];
	
	printf("\n QUESTION 9:\n");
    printf("\nEL_CT_IC\n\n");
    printf("GUESS THE MISSING WORD\n");
	 
	char answer69[100] = "electric";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer69, 100, stdin);
		youranswer69[strcspn(youranswer69, "\n")] = '\0';
		
		for(i = 0; youranswer69[i] != '\0'; i++){
		youranswer69[i] = tolower((unsigned char) youranswer69[i]);
		}
	if( strcmp(youranswer69, answer69) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
                                    
        
    	// QUESTION NUMBER 10
	{
	
	char youranswer70[100];
	
	printf("\n QUESTION 10:\n");
    printf("\n ^  WAY\n");
    printf("/|\\ \n");
    printf(" |   \n");
    printf(" | HILL\n\n");
	 
	char answer70[100] = "way up the hill";
	solved = 0;
	
	while( adult_easy_lives > 0 && solved == 0)
	{
		printf("please enter your answer:\n");
		fgets(youranswer70, 100, stdin);
		youranswer70[strcspn(youranswer70, "\n")] = '\0';
		
		for(i = 0; youranswer70[i] != '\0'; i++){
		youranswer70[i] = tolower((unsigned char) youranswer70[i]);
		}
	if( strcmp(youranswer70, answer70) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_easy_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_easy_lives);
	}	
    }
    }
    
    adult_easy_done = 1;
    printf("\nSCORE OF ADULT:EASY : %d\n", adult_easy_score);
    printf("\nLIVES OF ADULT:EASY : %d\n", adult_easy_lives);
    break;
    
    /*******************************
		          ADULT: MEDIUM
	*******************************/
    case 2: 
    
     if(adult_medium_done){
    printf("this is already completed\n");
    break;
    }	
	
	adult_medium_lives = 3;
	
	printf("\n^*^*^*^*^*^*^*^*^*^*    ADULT:MEDIUM    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
		// QUESTION NUMBER 1
	{
	
	char youranswer71[100];
	
	printf("\n QUESTION 1:\n");
	printf("\nWHAT'S\n");
	printf("----------\n");
	printf("WITH THAT\n\n");
	 
	char answer71[100] = "what's up with that";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer71, 100, stdin);
		youranswer71[strcspn(youranswer71, "\n")] = '\0';
		
		for(i = 0; youranswer71[i] != '\0'; i++){
		youranswer71[i] = tolower((unsigned char) youranswer71[i]);
		}
	if( strcmp(youranswer71, answer71) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    

        	// QUESTION NUMBER 2
	{
	
	char youranswer72[100];
	
	printf("\n QUESTION 2:\n");
	printf("\n<---   --->\n");
	printf("deci   sion\n\n");
	 
	char answer72[100] = "split decision";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer72, 100, stdin);
		youranswer72[strcspn(youranswer72, "\n")] = '\0';
		
		for(i = 0; youranswer72[i] != '\0'; i++){
		youranswer72[i] = tolower((unsigned char) youranswer72[i]);
		}
	if( strcmp(youranswer72, answer72) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
        
    
        	// QUESTION NUMBER 3
	{
	
	char youranswer73[100];
	
	printf("\n QUESTION 3:\n");
	printf("\nNA NA\n\n");
	 
	char answer73[100] = "tuna";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer73, 100, stdin);
		youranswer73[strcspn(youranswer73, "\n")] = '\0';
		
		for(i = 0; youranswer73[i] != '\0'; i++){
		youranswer73[i] = tolower((unsigned char) youranswer73[i]);
		}
	if( strcmp(youranswer73, answer73) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_easy_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
            
                    
    
        	// QUESTION NUMBER 4
	{
	
	char youranswer74[100];
	
	printf("\n QUESTION 4:\n");
	printf("\n  GROUND  \n");
	printf("-------------\n");
	printf(" FEET  FEET  \n");
	printf(" FEET  FEET  \n");
    printf(" FEET  FEET  \n\n");

	 
	char answer74[100] = "six feets under the ground";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer74, 100, stdin);
		youranswer74[strcspn(youranswer74, "\n")] = '\0';
		
		for(i = 0; youranswer74[i] != '\0'; i++){
		youranswer74[i] = tolower((unsigned char) youranswer74[i]);
		}
	if( strcmp(youranswer74, answer74) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 5
	{
	
	char youranswer75[100];
	
	printf("\n QUESTION 5:\n");
	printf("\n1. GLANCE \n");
	printf("2.\n");
	printf("3. GLANCE \n");
	printf("4. GLANCE \n\n");

	char answer75[100] = "without a second glance";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer75, 100, stdin);
		youranswer75[strcspn(youranswer75, "\n")] = '\0';
		
		for(i = 0; youranswer75[i] != '\0'; i++){
		youranswer75[i] = tolower((unsigned char) youranswer75[i]);
		}
	if( strcmp(youranswer75, answer75) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 6
	{
	
	char youranswer76[100];
	
	printf("\n QUESTION 6:\n");
	printf("\nTIME\t GO\n");
	printf("         GO\n\n");

	char answer76[100] = "time to go";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer76, 100, stdin);
		youranswer76[strcspn(youranswer76,"\n")] = '\0';
		
		for(i = 0; youranswer76[i] != '\0'; i++){
		youranswer76[i] = tolower((unsigned char) youranswer76[i]);
		}
	if( strcmp(youranswer76, answer76) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 7
	{
	
	char youranswer77[100];
	
	printf("\n QUESTION 7:\n");
	printf("\nSENSE  SENSE\n");
	printf("\nSENSE  SENSE\n");
	printf("\nSENSE  SENSE\n\n");


	char answer77[100] = "six senses";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer77, 100, stdin);
		youranswer77[strcspn(youranswer77,"\n")] = '\0';
		
		for(i = 0; youranswer77[i] != '\0'; i++){
		youranswer77[i] = tolower((unsigned char) youranswer77[i]);
		}
	if( strcmp(youranswer77, answer77) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 8
	{
	
	char youranswer78[100];
	
	printf("\n QUESTION 8:\n");
	printf("\n  ROOF \n");
	printf("\n---------\n");
	printf("\n  SLEEP\n\n");


	char answer78[100] = "sleep under the roof";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer78, 100, stdin);
		youranswer78[strcspn(youranswer78,"\n")] = '\0';
		
		for(i = 0; youranswer78[i] != '\0'; i++){
		youranswer78[i] = tolower((unsigned char) youranswer78[i]);
		}
	if( strcmp(youranswer78, answer78) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 9
	{
	
	char youranswer79[100];
	
	printf("\n QUESTION 9:\n");
	printf("\n     llion \n");
	printf("\nTRI  llion\n");
	printf("\n     llion\n\n");


	char answer79[100] = "trillion";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer79, 100, stdin);
		youranswer79[strcspn(youranswer79,"\n")] = '\0';
		
		for(i = 0; youranswer79[i] != '\0'; i++){
		youranswer79[i] = tolower((unsigned char) youranswer79[i]);
		}
	if( strcmp(youranswer79, answer79) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    
    
        	// QUESTION NUMBER 10
	{
	
	char youranswer80[100];
	
	printf("\n QUESTION 10:\n");
	printf("\nDOOR 2 DOOR \n\n");



	char answer80[100] = "door to door";
	solved = 0;
	
	while( adult_medium_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer80, 100, stdin);
		youranswer80[strcspn(youranswer80,"\n")] = '\0';
		
		for(i = 0; youranswer80[i] != '\0'; i++){
		youranswer80[i] = tolower((unsigned char) youranswer80[i]);
		}
	if( strcmp(youranswer80, answer80) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_medium_score += 10;
		solved = 1;
	}
	else
	{
		adult_medium_lives--;
		printf("wrong! lives: %d\n", adult_medium_lives);
	}	
    }
    }
    
    adult_medium_done = 1;
    printf("\nSCORE OF ADULT:MEDIUM : %d\n", adult_medium_score);
    printf("\nLIVES OF ADULT:MEDIUM : %d\n", adult_medium_lives);
    break;
    
    /*******************************
		          ADULT: HARD
	*******************************/
    case 3: 
    
     if(adult_hard_done){
    printf("this is already completed\n");
    break;
    }	
	
	adult_hard_lives = 3;
	
	printf("\n^*^*^*^*^*^*^*^*^*^*    ADULT:hard    ^*^*^*^*^*^*^*^*^*^*^*\n");
	
		// QUESTION NUMBER 1
	{
		
	char youranswer81[100];
	
	printf("\n QUESTION 1:\n");
	printf("\nFUNNY   WORD \n");
	printf("\nFUNNY   WORD \n");
	printf("\n        WORD \n");
	printf("\n        WORD \n\n");

	char answer81[100] = "too funny for words";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer81, 100, stdin);
		youranswer81[strcspn(youranswer81,"\n")] = '\0';
		
		for(i = 0; youranswer81[i] != '\0'; i++){
		youranswer81[i] = tolower((unsigned char) youranswer81[i]);
		}
	if( strcmp(youranswer81, answer81) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }	
    
	
		
		// QUESTION NUMBER 2
	{
		
	char youranswer82[100];
	
	printf("\n QUESTION 2:\n");
	printf("\n STAND ME \n");
	printf("\n-----------------\n");
	printf("\n2,3,4,5,6,7,8,9,10 \n\n");


	char answer82[100] = "no one understand me";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer82, 100, stdin);
		youranswer82[strcspn(youranswer82,"\n")] = '\0';
		
		for(i = 0; youranswer82[i] != '\0'; i++){
		youranswer82[i] = tolower((unsigned char) youranswer82[i]);
		}
	if( strcmp(youranswer82, answer82) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
        
	
		
		// QUESTION NUMBER 3
	{
		
	char youranswer83[100];
	
	printf("\n QUESTION 3:\n");
		printf("--------------------\n");
		printf("|                  |\n");  
		printf("|                  |\n");   
		printf("|S                 |\n");
		printf("|T                 |\n");
		printf("|A N D             |\n");
		printf("--------------------\n\n");
		


	char answer83[100] = "stand in the corner";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer83, 100, stdin);
		youranswer83[strcspn(youranswer83,"\n")] = '\0';
		
		for(i = 0; youranswer83[i] != '\0'; i++){
		youranswer83[i] = tolower((unsigned char) youranswer83[i]);
		}
	if( strcmp(youranswer83, answer83) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
            
	
		
		// QUESTION NUMBER 4
	{
		
	char youranswer84[100];
	
	printf("\n QUESTION 4:\n");
	printf("LANG4UAGE\n\n");

	char answer84[100] = "foreign language";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer84, 100, stdin);
		youranswer84[strcspn(youranswer84,"\n")] = '\0';
		
		for(i = 0; youranswer84[i] != '\0'; i++){
		youranswer84[i] = tolower((unsigned char)youranswer84[i]);
		}
	if( strcmp(youranswer84, answer84) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                
	
		
		// QUESTION NUMBER 5
	{
		
	char youranswer85[100];
	
	printf("\n QUESTION 5:\n");
	printf("      G     \n");
	printf("      N     \n");
	printf("  F   I     \n");
	printf("   I  H     \n");
	printf("    S       \n\n");

	char answer85[100] = "fishing hook";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer85, 100, stdin);
		youranswer85[strcspn(youranswer85,"\n")] = '\0';
		
		for(i = 0; youranswer85[i] != '\0'; i++){
		youranswer85[i] = tolower((unsigned char) youranswer85[i]);
		}
	if( strcmp(youranswer85, answer85) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                    
	
		
		// QUESTION NUMBER 6
	{
		
	char youranswer86[100];
	
	printf("\n QUESTION 6:\n");
	printf("\n DI     ET      \n");
	printf("  -----------   \n");
	printf("       *        \n");
	printf("      ***       \n");
	printf("     *****      \n\n");

	char answer86[100] = "balanced diet";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer86, 100, stdin);
		youranswer86[strcspn(youranswer86,"\n")] = '\0';
		
		for(i = 0; youranswer86[i] != '\0'; i++){
		youranswer86[i] = tolower((unsigned char) youranswer86[i]);
		}
	if( strcmp(youranswer86, answer86) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                    
	
		
		// QUESTION NUMBER 7
	{
		
	char youranswer87[100];
	
	printf("\n QUESTION 7:\n");
	printf("1.     \n");
	printf("2. BLAME\n\n");

	char answer87[100] = "no one to blame";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer87, 100, stdin);
		youranswer87[strcspn(youranswer87,"\n")] = '\0';
		
		for(i = 0; youranswer87[i] != '\0'; i++){
		youranswer87[i] = tolower((unsigned char) youranswer87[i]);
		}
	if( strcmp(youranswer87, answer87) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                    
	
		
		// QUESTION NUMBER 8
	{
		
	char youranswer88[100];
	
	printf("\n QUESTION :8\n");
	printf("   T T T ^   \n");
	printf("  I I I  |   \n");
	printf(" S S S   | \n\n");

	char answer88[100] = "sit ups";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer88, 100, stdin);
		youranswer88[strcspn(youranswer88,"\n")] = '\0';
		
		for(i = 0; youranswer88[i] != '\0'; i++){
		youranswer88[i] = tolower((unsigned char) youranswer88[i]);
		}
	if( strcmp(youranswer88, answer88) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                    
	
		
		// QUESTION NUMBER 9
	{
		
	char youranswer89[100];
	
	printf("\n QUESTION :9\n");
	printf("DIS + 123456789 \n\n");


	char answer89[100] = "disfigure";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer89, 100, stdin);
		youranswer89[strcspn(youranswer89,"\n")] = '\0';
		
		for(i = 0; youranswer89[i] != '\0'; i++){
		youranswer89[i] = tolower((unsigned char) youranswer89[i]);
		}
	if( strcmp(youranswer89, answer89) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }
                    
	
		
		// QUESTION NUMBER 10
	{
		
	char youranswer90[100];
	
	printf("\n QUESTION :10\n");
	printf("1. \n");
	printf("2.CALL \n\n");

	char answer90[100] = "no one to call";
	solved = 0;
	
	while( adult_hard_lives > 0 && solved == 0)
	{
		printf("\nplease enter your answer:\n");
		fgets(youranswer90, 100, stdin);
		youranswer90[strcspn(youranswer90,"\n")] = '\0';
		
		for(i = 0; youranswer90[i] != '\0'; i++){
		youranswer90[i] = tolower((unsigned char) youranswer90[i]);
		}
	if( strcmp(youranswer90, answer90) == 0)
	{
		printf("correct! +10 points for you.\n");
		adult_hard_score += 10;
		solved = 1;
	}
	else
	{
		adult_hard_lives--;
		printf("wrong! lives: %d\n", adult_hard_lives);
	}	
    }
    }

    adult_hard_done = 1;
    printf("\nSCORE OF ADULT:HARD : %d\n", adult_hard_score);
    printf("\nLIVES OF ADULT:HARD : %d\n", adult_hard_lives);
    break;
    
    default : 
    printf("invalid stage:");
	    } /*bracket of substage adult easy*/
	    
	    break;


	}   /* bracket of kid stage switch*/        
                                                
} /*bracket of while(1)*/	

    /*******************************
		     FINAL RESULTS
	*******************************/

	printf("\n=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*\n");
	printf("----FINAL GAME RESULTS----\n");
	printf("=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*\n");
	
	printf("\nKIDS STAGE\n");
	printf("OBJECTS: %d points | lives: %d\n", kids_objects_score, kids_objects_lives);
	printf("FOOD: %d points | lives: %d\n", kids_food_score, kids_food_lives);
	printf("ANIMALS: %d points | lives: %d\n", kids_animals_score, kids_animals_lives);
	
	printf("\nTEENAGE STAGE\n");
	printf("EASY: %d points | lives: %d\n", teenage_easy_score, teenage_easy_lives);
	printf("MEDIUM: %d points | lives: %d\n", teenage_medium_score, teenage_medium_lives);
	printf("HARD: %d points | lives: %d\n", teenage_hard_score, teenage_hard_lives);
	
	printf("\nADULT STAGE\n");
	printf("EASY: %d points | lives: %d\n", adult_easy_score, adult_easy_lives);
	printf("MEDIUM: %d points | lives: %d\n", adult_medium_score, adult_medium_lives);
	printf("HARD: %d points | lives: %d\n", adult_hard_score, adult_hard_lives);
	
	printf("\n================================\n");
	printf("\nTOTAL SCORE: %d\n", totalscore);
	printf("\n================================\n");

   	printf("\nTHANK YOU FOR PLAYING!\n");
   	return 0;
}

	
	
	
	
		


