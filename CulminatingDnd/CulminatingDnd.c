// CulminatingDnd.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <stdbool.h>

int main()
{
    srand((unsigned int)time(NULL));

	int str, dex, con, smt, wis, cha;

    int plchdr = 0;

    int dice = rand() % 6 + 1;

	char input[10];

	char txt[60] = "type str, dex, con, smt, wis, cha to assign your stat of ";

	char lib[1000000000000000] = "This is a library of all the information you need to know on statements for your quest. It contains information about the different words you can use to commit actions It is a work in progress, so please be patient as I continue to add more information to it. If you have any questions or suggestions, please feel free to contact me at Duste2410@gmail.com. Thank you for your support and I hope you enjoy using this library!\n\n The Library consists of possible actions: ";

	int hp = 0;

	int race = 0;

	int i, j;

	int c = 0;

	int  roll1 = 0, roll2 = 0, roll3 = 0, roll4 = 0;

	bool droplowest = false;

	bool strassigned = false, dexassigned = false, conassigned = false, smtassigned = false, wisassigned = false, chaassigned = false;

	bool luckyused = false;

	int class = 0;

	int level = 1;

	int prof = 0;

	int athletics = str, acrobatics = dex, sleightofhand = dex, stealth = dex, arcana = smt, history = smt, investigation = smt, nature = smt, religion = smt, animal_handling = wis, insight = wis, medicine = wis, perception = wis, survival = wis, deception = cha, intimidation = cha, performance = cha, persuasion = cha; // specific skill proficiencies are not included in this list, as they are dependent on the character's class.

	int strsve = str, dexsve = dex, consve = con, smtsve = smt, wissve = wis, chasve = cha;

	bool stat1 = false, stat2 = false;


	printf("inputs are all in lowercase letters.\n\n");

      for (i = 0; i < 6; i++) {

		  plchdr = 0;

		  roll1 = 0;
		  roll2 = 0;
		  roll3 = 0;
		  roll4 = 0;

		  droplowest = false;

            for (j = 0; j < 4; j++) {

                dice = rand() % 6 + 1;

                switch (dice) {
                
                case 1:
                    plchdr += 1;
                    if (j == 0) {
                        roll1 = 1;
                    }
                    if (j == 1) {
                        roll2 = 1;
                    }
                    if (j == 2) {
                        roll3 = 1;
                    }
                    if (j == 3) {
                        roll4 = 1;
                    }
                    break;

                case 2:
                    plchdr += 2;
					if (j == 0) {
						roll1 = 2;
					}
					if (j == 1) {
						roll2 = 2;
					}
					if (j == 2) {
						roll3 = 2;
					}
					if (j == 3) {
						roll4 = 2;
					}
                    break;

                case 3:
                    plchdr += 3;
					if (j == 0) {
						roll1 = 3;
					}
					if (j == 1) {
						roll2 = 3;
					}
					if (j == 2) {
						roll3 = 3;
					}
					if (j == 3) {
						roll4 = 3;
					}
                    break;

                case 4:
                    plchdr += 4;
					if (j == 0) {
						roll1 = 4;
					}
					if (j == 1) {
						roll2 = 4;
					}
					if (j == 2) {
						roll3 = 4;
					}
					if (j == 3) {
						roll4 = 4;
					}
                    break;

                case 5:
                    plchdr += 5;
					if (j == 0) {
						roll1 = 5;
					}
					if (j == 1) {
						roll2 = 5;
					}
					if (j == 2) {
						roll3 = 5;
					}
					if (j == 3) {
						roll4 = 5;
					}
                    break;

                case 6:
                    plchdr += 6;
					if (j == 0) {
						roll1 = 6;
					}
					if (j == 1) {
						roll2 = 6;
					}
					if (j == 2) {
						roll3 = 6;
					}
					if (j == 3) {
						roll4 = 6;
					}
                    break;
                }
                
				if (j == 3) {
					if (roll1 <= roll2 && roll1 <= roll3 && roll1 <= roll4) {
						plchdr -= roll1;
						droplowest = true;
						
					}
					else if (roll2 <= roll1 && roll2 <= roll3 && roll2 <= roll4) {
						plchdr -= roll2;
						droplowest = true;
						
					}
					else if (roll3 <= roll1 && roll3 <= roll2 && roll3 <= roll4) {
						plchdr -= roll3;
						droplowest = true;
						
					}
					else if (roll4 <= roll1 && roll4 <= roll2 && roll4 <= roll3) {
						plchdr -= roll4;
						droplowest = true;
						
					}
				}
				if (j == 3 && droplowest) {
                        printf("%s %d\n", txt, plchdr);

						fgets(input, sizeof(input), stdin);
                        
                        if (strcmp(input, "str\n") == 0 && !strassigned) {
                            str = plchdr;
							printf("str is %d\n\n", str);
							strassigned = true;
							char* pos = strstr(txt, "str");

							if (pos != NULL) {
								memmove(pos, pos + strlen("str, "), strlen(pos + strlen("str, ")) + 1);
							}
                        }
                        else if (strcmp(input, "dex\n") == 0 && !dexassigned) {
                            dex = plchdr;
							printf("dex is %d\n\n", dex);
							dexassigned = true;
							char* pos = strstr(txt, "dex");

							if (pos != NULL) {
								memmove(pos, pos + strlen("dex, "), strlen(pos + strlen("dex, ")) + 1);
							}
                        }
                        else if (strcmp(input, "con\n") == 0 && !conassigned) {
                            con = plchdr;
							printf("con is %d\n\n", con);
							conassigned = true;
							char* pos = strstr(txt, "con");

							if (pos != NULL) {
								memmove(pos, pos + strlen("con, "), strlen(pos + strlen("con, ")) + 1);
							}
                        }
                        else if (strcmp(input, "smt\n") == 0 && !smtassigned) {
                            smt = plchdr;
							printf("smt is %d\n\n", smt);
							smtassigned = true;
							char* pos = strstr(txt, "smt");

							if (pos != NULL) {
								memmove(pos, pos + strlen("smt, "), strlen(pos + strlen("smt, ")) + 1);
							}
                        }
                        else if (strcmp(input, "wis\n") == 0 && !wisassigned) {
                            wis = plchdr;
							printf("wis is %d\n\n", wis);
							wisassigned = true;
							char* pos = strstr(txt, "wis");

							if (pos != NULL) {
								memmove(pos, pos + strlen("wis, "), strlen(pos + strlen("wis, ")) + 1);
							}
                        }
                        else if (strcmp(input, "cha\n") == 0 && !chaassigned) {
                            cha = plchdr;
							printf("cha is %d\n\n", cha);
							chaassigned = true;
							char* pos = strstr(txt, "cha");

							if (pos != NULL) {
								memmove(pos, pos + strlen("cha, "), strlen(pos + strlen("cha, ")) + 1);
							}
                        }
                        
						input[0] = '\0';
                }

                
            }

        }

		printf("Your stats are:\n");
		printf("Strength: %d\n", str);
		printf("Dexterity: %d\n", dex);
		printf("Constitution: %d\n", con);
		printf("Intelligence: %d\n", smt);
		printf("Wisdom: %d\n", wis);
		printf("Charisma: %d\n\n", cha);

		printf("choose a race:\n");
		printf("1. Human\n");
		printf("2. High Elf\n");
		printf("3. Wood Elf\n");
		printf("4. Hill Dwarf\n");
		printf("5. Mountain Dwarf\n");
		printf("6. Lightfoot Halfling\n");
		printf("7. Stout Halfling\n\n");
		fgets(input, sizeof(input), stdin);
		if (strcmp(input, "1\n") == 0) { // Humans have +1 to all stats.
			race = 1;
			str += 1;
			dex += 1;
			con += 1;
			smt += 1;
			wis += 1;
			cha += 1;
		}
		else if (strcmp(input, "2\n") == 0) {
			race = 2; // elfs have perception proficiency, free cantrip.
			dex += 2;
			smt += 1;
			perception += prof;
		}
		else if (strcmp(input, "3\n") == 0) {
			race = 3; // elfs have perception proficiency, has automatic stealth in forests.
			dex += 2;
			wis += 1;
			perception += prof;
		}
		else if (strcmp(input, "4\n") == 0) {
			race = 4;
			con += 2;
			wis += 1;
			hp += 1; // Hill Dwarves have +1 HP per level.
		}
		else if (strcmp(input, "5\n") == 0) { // Mountain Dwarves can wear light or medium armor.
			race = 5;
			con += 2;
			str += 2; // Mountain Dwarves have +1 HP per level.
		}
		else if (strcmp(input, "6\n") == 0) { // Lightfoot Halflings have +2 dexterity and can hide behind larger creatures.
			race = 6;
			dex += 2;
			cha += 1; //halfings have advantage on saving throws against being frightened and can reroll ones on attack rolls, ability checks, or saving throws.
		}
		else if (strcmp(input, "7\n") == 0) { // Stout Halflings have +2 dexterity and +1 constitution.
			race = 7;
			dex += 2;
			con += 1; //halfings have advantage on saving throws against being frightened and can reroll ones on attack rolls, ability checks, or saving throws.
		}

		if (race == 1) {
			printf("You are a Human.\n\n");
		}
		else if (race == 2) {
			printf("You are a High Elf.\n\n");
		}
		else if (race == 3) {
			printf("You are a Wood Elf.\n\n");
		}
		else if (race == 4) {
			printf("You are a Hill Dwarf.\n\n");
		}
		else if (race == 5) {
			printf("You are a Mountain Dwarf.\n\n");
		}
		else if (race == 6) {
			printf("You are a Lightfoot Halfling.\n\n");
		}
		else if (race == 7) {
			printf("You are a Stout Halfling.\n\n");
		}

		printf("Your new stats are:\n");
		printf("Strength: %d\n", str);
		printf("Dexterity: %d\n", dex);
		printf("Constitution: %d\n", con);
		printf("Intelligence: %d\n", smt);
		printf("Wisdom: %d\n", wis);
		printf("Charisma: %d\n\n", cha);

		printf("Pick a class:\n");
		printf("1. Fighter\n");
		printf("2. Wizard\n");
		printf("3. Rogue\n");
		printf("4. Cleric\n");
		printf("5. Bard\n");

		if (strcmp(input, "1\n") == 0) {
			hp = 10 + con;
			if (level < 5) {
				prof = 2;
			}
			else {
				prof = 3;
			}

			strsve += prof;
			consve += prof;

			printf("Choose Two: .\n\n");
			printf("1. Athletics\n");
			printf("2. Acrobatics\n");
			printf("3. Animal Handling\n");
			printf("4. History\n");
			printf("5. Insight\n");
			printf("6. Intimidation\n");
			if (race != 2 && race != 3) {
				printf("7. Perception\n");
			}
			if (race == 2 || race == 3) {
				printf("7. Survival\n");
			}
			else {
				printf("8. Survival\n");
			}

			while (c == getchar != EOF) {
				if (c == '\n') {
					break;
				}


				for (i = 0; i < 2; i++) {
					printf("Choose a skill proficiency by typing the number of the skill you want to choose.\n");
					scanf("%d", &c);
					while (c < 1 || c > 8) {
						printf("Invalid input. Please enter a number between 1 and 8.\n");
						scanf("%d", &c);
					}



					if (c == 1 && !stat1) {
						stat1 = true;
						athletics += prof;
					}
					if (c == 2 && !stat1) {
						stat1 = true;
						acrobatics += prof;
					}

					if (c == 3 && !stat1) {
						stat1 = true;
						animal_handling += prof;
					}
					if (c == 4 && !stat1) {
						stat1 = true;
						history += prof;
					}
					if (c == 5 && !stat1) {
						stat1 = true;
						insight += prof;
					}
					if (c == 6 && !stat1) {
						stat1 = true;
						intimidation += prof;
					}
					if (c == 7 && !stat1) {
						stat1 = true;
						perception += prof;
					}
					if (c == 8 && !stat1) {
						stat1 = true;
						survival += prof;
					}
				}

			}

      return 0;
}
