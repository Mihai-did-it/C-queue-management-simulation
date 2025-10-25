#include<stdlib.h>
#include<stdio.h>
#include<assert.h>
#include"Queue.h"

#include <string.h>
// Implemeting Queue



//------------------------------------------------------------------------

/*
TODO: implement the initializeQueue - this function instantiates the Queue struct using malloc and sets the values for the fields.
It returns a pointer to the instantiated Queue
*/


Queue* initializeQueue(int n, char** array){
	//n=size

	struct Queue* my_que =malloc(sizeof( Queue ));
	
	if(!my_que){
		//something wrong with allocation
		//return -1;
		printf("something went wrong here for queue allocation");
		return NULL;
	}
	
	//size and **array
	//for array need to allocate memory for all n's. each should be char
	int n_chars =sizeof(char*) * n;
	my_que ->array= malloc(n_chars);
	//now space made for array elements //WRoNG//// FIXED
	
	my_que->size =n;
	
	///now fill the new allocated array with old array elemnents
	
	int count = 0;
	while(count<n){
		//USE STRDUP
		my_que->array[count] = strdup(array[count]);
		count+=1;
	}
	return my_que;
}


//------------------------------------------------------------------------


/*
TODO: implement Queue destructor - this function frees memory allocated to Queue
*/

void destructQueue(Queue** q){
	//destructor
	//so free each array element, then free the full array
	//then free the queue
	int n;
	n = (*q)->size; //length as n
	
	int count = 0;
	while(count<n){
		free((*q)->array[count]);
		count+=1;
	}
	free((*q)->array);
	free(*q);
	
	*q=NULL;//FIX
}


//------------------------------------------------------------------------

/* TODO: implement the 'enqueue' functionality
This function takes in a queue pointer and a username and adds the username to queue
*/
void enqueue(Queue* q, char* name){

	//first make (and allocat) a new array, with the same size+1.
	//fill new array with older array elements.
	//then append the new element into it
	//after that free the old array, and update the array value to have the new array
	
	
	if(!q->array[0]){//if empty, null
		return;
	}
	
	
	char** new_array;
	
	int new_size =0; //for new element
	new_size=q->size+1; //now size here
	
	new_array= malloc(sizeof(char*)* new_size);
	
	int count =0;
	
	while(count<(new_size-1)){ // this isnt accoutnig for the last element to add!
		//USE STRDUP
		new_array[count] = strdup(q->array[count]);
		count+=1;
	}
	new_array[new_size-1] = strdup(name);
	
	int counter = 0;
	while(counter<(new_size-1)){
		free(q->array[counter]);
		counter+=1;
	}
	free(q->array);
	//new_size+=1;//account for the new element//WRONG already did.
	
	q->size = new_size;
	q->array =new_array;
}


//------------------------------------------------------------------------

/* TODO: implement the 'dequeue' functionality
This function takes in a queue pointer and removes element from head of the queue
Print "Empty Queue" if there's not element to remove
*/

void dequeue(Queue* q){

//same thing as enqueue here but take out head element 
// then set up new array, DONT FORGTE FREE THE OLD ARRAY!

	if(!q->array[0]){//if empty, null
		return;
	}
	
	
	char** new_array;
	int new_size =0;
	int counter;
	
	new_size+=q->size; //now size here
	new_size-=1; //for removing head
	
	new_array =malloc(sizeof(char*) *new_size);
	
	counter=1;
	
	while(counter<(new_size+1)){
		
		new_array[counter-1]=strdup(q->array[counter]);//skipping element to be dequed
		counter+=1;
	
	}
	counter=0;//reset
	
	while(counter<(new_size+1)){
		free(q->array[counter]);
		counter+=1;
	}
	//now array free
	free(q->array);
	//update now
	q->size =new_size;
	q->array = new_array;
	
	
}


//------------------------------------------------------------------------

/* TODO: implement the 'front' functionality
This function takes in a queue pointer and returns the element at the front of the queue without removing it. If the Queue is empty, return NULL
*/

char* front(Queue* q){
	if(!q->array[0]){//if empty, null
		return NULL;
	}
	return q->array[0];//first element
}


//------------------------------------------------------------------------

/* TODO: implement the printQueue
This function takes in a queue pointer and prints the contents of the queue in order (head to tail)
*/
void printQueue(Queue* q){

	int counter=0;
	int q_size= q->size;
	
	while(counter<q_size){
		printf("%s " , q->array[counter] );
		counter +=1;
	}
	

}


//------------------------------------------------------------------------

/* TODO: implement the count
This function takes in a queue pointer and returns the 'count' field of the queue
*/
int count(Queue* q){

	return q->size;
    
}


