#include"khaibao.h"
void themsachvaodau(nodes &first,char* ms,char* vt)
{
   nodes p=NULL;
   p=new nodesach;
   strcpy(p->s.masach,ms);
   strcpy(p->s.vitri,vt);
   p->s.trangthai=0;
   p->next=first;
   first=p;
}
void themsachvaodaudocfile(nodes &first,char* ms,char* vt,int tt,int slm)
{
   nodes p=NULL;
   p=new nodesach;
   strcpy(p->s.masach,ms);
   strcpy(p->s.vitri,vt);
   p->s.trangthai=tt;
   p->s.soluotmuon=slm;
   p->next=first;
   first=p;
}
void themdanhmucsach(nodes &first,char ms[][50],char vt[][100],int sl)
{
	for(int i=1;i<=sl;i++)
	{
		themsachvaodau(first,ms[i],vt[i]);
	}
}
int kiemtrarongdanhmucsach(nodes first)
{
	nodes p=first;
	if(p==NULL)
	{
		return 0;
	}
	else
	{
		while(p!=NULL)
		{
			if(p->s.trangthai==1)
			{
				return 1;
			}
			p=p->next;
		}
		return 0;
	}
}
void indanhmucsach(nodes first,int &flag,int &sl)
{
	nodes p=first;
	char stt[10];
	int height=282;
	int tmp=sl;
	int dem=1;
	xoaduoi();
	bangdanhmucsach(1);
	button(325,635,440,670,313,"TRUOC",2,1,0);
	button(1255,635,1330,670,314,"SAU",2,1,0);
	while(p!=NULL)
	{
		if(dem==sl)
		{
			setbkcolor(15);
			itoa(sl,stt,10);
			outtextxy(320+5,height,stt);
			outtextxy(385+5,height,p->s.masach);
			if(p->s.trangthai==0)
			{
				outtextxy(715+5,height+5,"sach chua muon");	
			}
			else if(p->s.trangthai==1)
			{
				outtextxy(715+5,height+5,"sach da muon");	
			}
			else
			{
				outtextxy(715+5,height+5,"sach da thanh ly");
			}
			outtextxy(1030+5,height,p->s.vitri);
			height=height+32;
			sl++;
		}
		dem++;
		if(dem==tmp+10)
		{
			break;	
		}
		p=p->next;	
	}
	if(p!=NULL)
	{
		flag=1;	
	}
	else
	{
		flag=0;
	}
}
void suadanhmucsach(nodes &first,char vt[][100])
{
	int dem=1;
	nodes p=first;
	while(p!=NULL)
	{
		if(strcmp(vt[dem],p->s.vitri)!=0)
		{
			strcpy(p->s.vitri,vt[dem]);
		}
		dem++;
		p=p->next;
	}
}
void docfiledanhmucsach(nodes &first,char* isbn)
{
	fstream docfile;
	docfile.open("danhmucsach.dat",ios::in|ios::binary);
	sach tmp;
	char s[20];
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tmp),sizeof(sach));
		if(docfile.eof())
		{
			break;
		}
		for(int i=0;i<10;i++)
		{
			s[i]=tmp.masach[i];
		}
		if(strcmp(s,isbn)==0)
		{
			themsachvaodaudocfile(first,tmp.masach,tmp.vitri,tmp.trangthai,tmp.soluotmuon);	
		}
		else
		{
			break;
		}
	}
	docfile.close();
}
void xoadanhmucsach(nodes &first)
{
	nodes p;
	while(first!=NULL)
	{
		p=first;
		first=first->next;
		delete p;
	}
}

