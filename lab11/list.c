#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include "list.h"

static Node_t *createNode(int head) {
    Node_t *node = (Node_t *)malloc(sizeof(Node_t));
    node->head = head;
    node->tail = NULL;
    return node;
}

 //funkcja przyjmuje liste węzłów ,,nodecount,, i tworzy korzen root
 
Node_t *createList(unsigned int nodeCount, ...) {
	
	if (nodeCount == 0){
		return NULL;
	}
    Node_t *root = NULL;
    va_list values;
    va_start(values, nodeCount);

    for (unsigned int i = 0; i < nodeCount; i++) {
        int value = va_arg(values, int);
        
	if (root == NULL) {
            root = createNode(value);
        } 
		else {
            push(root, value);
        }
    }  

    va_end(values);
    return root;
}

void push(Node_t *root, int value) {
    Node_t *currentNode = root;
    if (currentNode != NULL) {
        while (currentNode->tail != NULL)
            currentNode = currentNode->tail;
        currentNode->tail = createNode(value);
    }
}

void printList(Node_t *root) {
    Node_t *currentNode = root;
    while (currentNode != NULL) {
        printf("%d\n", currentNode->head);
        currentNode = currentNode->tail;
    }
}
