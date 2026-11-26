#include <stdio.h>

int main (int argc, char * argv[]) {

	

	return 0;

}

ilista_t * find(lista_t * h, int val) {
	ilista_t * ptr;
	
	ptr = h;
	while(ptr != NULL)
		if(ptr->value == val)
			return ptr;
}

ilista_t * push(ilista_t * h, int val) {
	ilista_t * pnew;
	
	pnew = (ilista_t *)malloc(sizeof(ilista_t));
	if(pnew != NULL) {
		pnew->value = val;
		pnew->next = h;
		h = pnew;
	} else
		printf("push: allocazione fallita %d\n", val);
	return h;
}

ilista_t * append(ilista_t * h, int val) {
	ilista_t * ptr;
	
	pnew = (ilista *)malloc(sizeof(ilista_t));
	if(pnew != NULL){
		pnew->value = val;
		pnew->next = NULL;
		if(h != NULL) {
			ptr = h;
			while(ptr->next != NULL) {
				ptr = ptr->next;
			}
			ptr->next = pnews;
		}
		h = pnew;
	} else
		printf("append: allocazione fallita %d\n", val);
	return h;
}

guardare append no rep
