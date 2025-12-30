#include"xuly.h"
int main(int argc,char* argv[])
{
	nodetdg root=NULL;
	dsdausach node;
	node.soluongdausach=0;	
	int tam[MAXdocgia];
	docfiledocgia(root);
	docfiletam(tam);
	docfilemuontra(root,tam);
	docfiledausach(node);
	docfiledanhmucsach(node);
	srand(time(NULL));
	initwindow(1300,600);
	setbkcolor(9);
	cleardevice();
	intro();
	delay(5000);
	cleardevice();
	xuly(root,node);
	return 0;
}
