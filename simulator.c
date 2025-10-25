#include<stdlib.h>
#include<stdio.h>
#include<string.h>
#include<assert.h>
#include<limits.h>
#include "Queue.h"
#include "List.h"
#include <stdbool.h>

typedef struct station{
    int amount;
    char dish[256];
    
    Queue *patrons;
    
}Station;

typedef struct patron{
    char name[256];   
    char dish[256]; 
     
} Patron;
////OR NULLLL^^^^^^^^^^^
//helper to check if the Patron is inside of a queue already
int main(int argc, char **argv){

	//code to create queue
	ListPtr stations_list = createList(NULL);
	//reading in number of stations here 
	int n_station=0; //start at0
	//AT TOP
	scanf("%d", &n_station);//first 


	//intitialize all the stations here 
	//t
	for (int i =0; i<n_station; i++){
	
		Station *added_station =malloc(sizeof(Station));
		added_station->patrons=initializeQueue(0,NULL ); ///queue for that station (empty first)
		
		scanf("%s",added_station->dish);
		scanf("%d",&(added_station->amount));
		appendList(stations_list,added_station);
		
    	}
	//now stations are set up, now make the list of people
	ListPtr people_list =createList(NULL );
	FILE* ppl;
	//file is people.in  ;;ppl;; Alex Dessert --> alex wants to enter the dessert queue
	// gonna need a func to add a Patron into a queue.
	//after intialization, people_list should be empty cause everyone is in a queue
	//once poeple startt getting their goods,, then the peoplelist will start filling
	//open people.in with Fopen
	
	ppl=fopen("people.in","r");
	//first line is the number of people
	int num_people=0;
	fscanf(ppl,"%d",&num_people);
	
	for (int i =0; i<num_people ; i++){
		Patron* newPerson=malloc(sizeof(Patron));
		fscanf(ppl,"%s", newPerson->name);
		fscanf(ppl,"%s\n", newPerson->dish);
		///NOW, compare the stations dishes with whatever dishes Patron wants.
		//this will assign the Patron to a certain station
		NodePtr currentNode = stations_list->head;  
		
		
		/*
		
		Here: implement the loop through the stations list
		
		basically set a node to be the head of the list
		
		then iterate through that, and also access the persons dish
		
		
		compare, and once a match is found, add to the queue of that statioj
		
		
		*/
	}
	
	fclose(ppl);
	
	//Now ask user for the command they want 1`-7
	int Counter =0;
	while(true){
		Counter+=1;
		//printf("on loop #%d\n",Counter);
	
		printf("Choose either options : 1 - join station, 2-restock, 3-leave, 4-depart, 5-serve, 6-write, 7-quit");

		int option;
		scanf("%d", &option);


		
		if (option < 1) {
    			printf("Choose from options 1-7!!!\n");
		}
		
		if (option>7){
    			printf("Choose from options 1-7!!!\n");
		}
		
		char name[256];
		char the_dish[256];
		int quantity;

		switch(option){
			case 1:
				//for joining a station
				//read in name and the dish, then
				///find the station for that dish, and enque name
				
				scanf("%s", name);
				scanf("%s", the_dish);

				
				
				/* here,
				\check if the patron already in line for a queue.
				if they are, cancel
				
				if not , enqueue them into the station that they want
				
				*/
				//If in the people list, remove them from the list
				
			
				break;
			case 2: 
    				break;
    			case 3: 
    				break;
    			case 4: 
    				break;
    			case 5: 
    				break;
    			case 6: 
    				break;
			case 7: 
    				return 0;
			
			default:
        			printf("error for option chosen");
        			break;
        		
		}
	}
	return 0;
}
