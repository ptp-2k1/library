#include"khaibao.h"
int kiemtrarongmuontra(nodemt first)
{
	nodemt p=first;
	if(p==NULL)
   	{
   		return 0;
   	}
   	else 
   	{
   		while(p!=NULL)
   		{
   			if(p->mt.trangthai==0)
			{
				return 1;	
			}
			p=p->next;		
		}
		return 0;	
	}
}
void themmuontra(nodemt &first,char* ms)
{
	time_t now=time(NULL);
	tm* t= localtime(&now);
   	nodemt p=NULL;
  	p=new nodemuontra;
   	strcpy(p->mt.masach,ms);
   	p->mt.trangthai=0;
   	p->mt.ngaymuon.ngay=t->tm_mday;
   	p->mt.ngaymuon.thang=t->tm_mon+1;
   	p->mt.ngaymuon.nam=t->tm_year+1900;
   	p->next=first;
   	first=p;
}
int tinhngayquahan(nodemt first)
{
	time_t now=time(NULL);
	tm* t= localtime(&now);
	int ngay=first->mt.ngaymuon.ngay;
	int thang=first->mt.ngaymuon.thang;
	int nam=first->mt.ngaymuon.nam;
	int dem=0;
	int namthuong[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int namnhuan[12]={31,29,31,30,31,30,31,31,30,31,30,31};
	if((1900+t->tm_year)-nam>=1)
	{
		dem=dem+t->tm_mday;
		for(int i=(1900+t->tm_year);i>=nam;i--)
		{
			if(i==(1900+t->tm_year))
			{
				if(i%4==0||(i%100==0&&i%400==0))
				{
					for(int j=t->tm_mon-1;j>=0;j--)
					{
						dem=dem+namnhuan[j];
					}
				}
				else
				{
					for(int j=t->tm_mon-1;j>=0;j--)
					{
						dem=dem+namthuong[j];
					}
				}
			}
			else if(i==nam)
			{
				if(i%4==0||(i%100==0&&i%400==0))
				{
					dem=dem+(namnhuan[thang-1]-ngay);
					for(int j=11;j>thang-1;j--)
					{
						dem=dem+namnhuan[j];
					}
				}
				else
				{
					dem=dem+(namthuong[thang-1]-ngay);
					for(int j=11;j>thang-1;j--)
					{
						dem=dem+namthuong[j];
					}
				}
			}
			else
			{
				if(i%4==0||(i%100==0&&i%400==0))
				{
					dem=dem+366;
				}
				else
				{
					dem=dem+365;
				}
			}
		}
	}
	else
	{
		if((t->tm_mon)!=thang-1)
		{
			if(nam%4==0||(nam%100==0&&nam%400==0))
			{
				dem=dem+(namnhuan[thang-1]-ngay)+t->tm_mday;
				for(int j=t->tm_mon-1;j>thang-1;j--)
				{
					dem=dem+namnhuan[j];
				}
			}
			else
			{
				dem=dem+(namthuong[thang-1]-ngay)+t->tm_mday;
				for(int j=t->tm_mon-1;j>thang-1;j--)
				{
					dem=dem+namthuong[j];
				}
			}
		}
		else
		{
			dem=dem+(t->tm_mday-ngay);
		}
	}
	return dem;
}
void themmuontradocfile(nodemt &first,char* ms,int ng,int th,int n,int tt)
{
   	nodemt p=NULL;
  	p=new nodemuontra;
   	strcpy(p->mt.masach,ms);
   	p->mt.trangthai=tt;
   	if(tt==0)
   	{
   		p->mt.ngaymuon.ngay=ng;
	   	p->mt.ngaymuon.thang=th;
	   	p->mt.ngaymuon.nam=n;	
	}
	else
	{
		p->mt.ngaytra.ngay=ng;
	   	p->mt.ngaytra.thang=th;
	   	p->mt.ngaytra.nam=n;
	}
   	p->next=first;
   	first=p;
}
void xoamuontra(nodemt &first)
{
	nodemt p;
	while(first!=NULL)
	{
		p=first;
		first=first->next;
		delete p;
	}
}

