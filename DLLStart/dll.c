#include "dll.h"


struct dllheader *makelist( )
{
	struct dllheader *nl;
	nl = malloc(sizeof(struct dllheader));
	nl->begin = NULL;
	nl->end = NULL;
	nl->len = 0;
	return nl;
}


struct lnode *makenode( int val )
{
	struct lnode *nn;
	nn = malloc(sizeof(struct lnode));
	nn->data = val;
	nn->next = NULL;
	nn->prev = NULL;
	return nn;
}


void insertFront( struct dllheader *L, int val )
{
	struct lnode *tmp;
	tmp = makenode(val);

	if (L->begin == NULL)
	{
		L->begin = tmp;
		L->end = tmp;
	}
	else
	{
		tmp->next = L->begin;
		L->begin->prev = tmp;
		L->begin = tmp;
	}
	L->len++;
}


void insertBack( struct dllheader *L, int val )
{
	struct lnode *tmp;
	tmp = makenode(val);

	if (L->end == NULL)
	{
		L->begin = tmp;
		L->end = tmp;
	}
	else
	{
		tmp->prev = L->end;
		L->end->next = tmp;
		L->end = tmp;
	}
	L->len++;
}


int isInList( struct dllheader *L, int val )
{
	struct lnode *tmp;
	tmp = L->begin;
	while(tmp != NULL)
	{
		if (tmp->data == val)
			return 1;
		tmp = tmp->next;
	}
	return 0;
}


struct lnode *findNode( struct dllheader *L, int val )
{
	struct lnode *tmp;
	tmp = L->begin;
	while(tmp != NULL)
	{
		if (tmp->data == val)
			return tmp;
		tmp = tmp->next;
	}
	return NULL;
}


void insertAfter( struct dllheader *L, int val, struct lnode *p )
{
	struct lnode *tmp;
	tmp = makenode(val);
	if (p->next == NULL)
	{
		p->next = tmp;
		tmp->prev = p;
		L->end = tmp;
	}
	else
	{
		p->next->prev = tmp;
		tmp->next = p->next;
		p->next = tmp;
		tmp->prev = p;
	}
	L->len++;

}


void insertBefore( struct dllheader *L, int val, struct lnode *p )
{
	struct lnode *tmp;
	tmp = makenode(val);
	if (p->prev == NULL)
	{
		p->prev = tmp;
		tmp->next = p;
		L->begin = tmp;
	}
	else
	{
		p->prev->next = tmp;
		tmp->prev = p->prev;
		p->prev = tmp;
		tmp->next = p;
	}
	L->len++;
}


void printerF( struct dllheader *alist )
{
	printf("- Forward --(%2d)-------------------\n", alist->len);
	struct lnode *mov;
	mov = alist->begin;
	while(mov != NULL)
	{
		printf("%d ", mov->data);
		mov = mov->next;
	}

	printf("-----------------------------------\n");
}

void printerR( struct dllheader *alist )
{
	printf("- Reverse --(%2d)-------------------\n", alist->len);
	struct lnode *mov;
	mov = alist->end;
	while(mov != NULL)
	{
		printf("%d ", mov->data);
		mov = mov->prev;
	}

	printf("-----------------------------------\n");
}

