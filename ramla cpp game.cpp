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

	
	
	
	
		


