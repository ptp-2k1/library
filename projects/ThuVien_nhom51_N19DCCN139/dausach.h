#include"danhmucsach.h"
void themdausach(dsdausach &node,char* isbn,char* ts,char* tg,char* tl,char* st,char* nxb,char ms[][50],char vt[][100],int sl)
{ 
	if(node.soluongdausach==MAXdausach-1)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(30,370,"danh sach day");
		outtextxy(30,410,"khong the them");
		outtextxy(120,450,"nua");
	}
	else
	{
		node.dsds[node.soluongdausach]=new dausach;
		strcpy(node.dsds[node.soluongdausach]->ISBN,isbn);
		strcpy(node.dsds[node.soluongdausach]->tensach,ts);
		strcpy(node.dsds[node.soluongdausach]->tacgia,tg);
		strcpy(node.dsds[node.soluongdausach]->theloai,tl);
		strcpy(node.dsds[node.soluongdausach]->sotrang,st);
		strcpy(node.dsds[node.soluongdausach]->namxuatban,nxb);
		themdanhmucsach(node.dsds[node.soluongdausach]->dms,ms,vt,sl);
		node.soluongdausach++;
		setfillstyle(1,11);
		bar(315,60,1340,220);
		xoaduoi();
		thongbao();
		setbkcolor(11);
		outtextxy(30,370,"them thanh cong");
	}
}
void xoadausach(dsdausach &node,int vt)
{
	xoadanhmucsach(node.dsds[vt]->dms);
	for(int i=vt+1;i<node.soluongdausach;i++)
	{
		node.dsds[i-1]=node.dsds[i];
	}
	node.soluongdausach--;
	giaodiendausach();
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"xoa thanh cong");
}
void sapxepdausach(dsdausach &node, int dau,int cuoi)
{ 
	dausach* tmp;
	char tensach[50];
    int i=dau;
    int j=cuoi;
    strcpy(tensach,node.dsds[(dau+cuoi)/2]->tensach);
    do
    {  
    	while(strcmp(node.dsds[i]->tensach,tensach)<0)
		{
			i++;
		}   
      	while(strcmp(node.dsds[j]->tensach,tensach)>0)
		{
			j--;
		}
      	if(i<=j)   
     	{ 
			tmp=node.dsds[i];
			node.dsds[i]=node.dsds[j];
			node.dsds[j]=tmp;
	    	i++;  
			j--;
   		}
	}
	while(i<=j);
  	if(dau<j) 	
	{
		sapxepdausach(node,dau,j);
	}
  	if(i<cuoi)
	{
		sapxepdausach(node,i,cuoi);   	
	}
}
void indausachtheotheloai(dsdausach node,char* tl,int &flag,int &sl)
{
	if(node.soluongdausach==0)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(25,370,"chua co dau sach");
		outtextxy(40,410,"vui long them");
	}
	else
	{
		setfillstyle(1,11);
		bar(785,185,1355,220);
		sapxepdausach(node,0,node.soluongdausach-1);
		char stt[10];
		int height=282;
		int dem=0;
		for(int i=sl;i<node.soluongdausach;i++)
		{
			if(strcmp(node.dsds[i]->theloai,tl)==0)
			{
				if(dem==0)
				{
					giaodiendausach();
					xoaduoi();
					bangdausach(1);
					button(325,635,440,670,3007,"TRUOC",2,1,0);
					button(1255,635,1330,670,3008,"SAU",2,1,0);
					thongbao();
					setbkcolor(11);
					outtextxy(30,370,"1.chon truoc de");
					outtextxy(40,410,"ve trang truoc");
					outtextxy(30,450,"2.chon sau de");
					outtextxy(40,490,"ve trang sau");
				}
				setbkcolor(15);
				itoa(dem+1,stt,10);
				outtextxy(325,height,stt);
				outtextxy(370,height,node.dsds[i]->ISBN);
				outtextxy(540,height,node.dsds[i]->tensach);
				outtextxy(970,height,node.dsds[i]->tacgia);
				outtextxy(1255,height,node.dsds[i]->namxuatban);
				height=height+32;
				dem++;	
			}
			sl++;
			if(dem==10)
			{
				break;
			}
		}
		for(int i=0;i<node.soluongdausach;i++)
		{
			if(strcmp(node.dsds[i]->theloai,tl)==0&&i>=sl)
			{
				flag=1;
				return;
			}
		}
		flag=0;
		if(dem==0)
		{
			thongbao();
			setbkcolor(11);
			outtextxy(60,370,"khong co sach");
			outtextxy(65,410,"nao thuoc the");
			outtextxy(90,450,"loai nay");
		}
	}
}
void inthongtindausach()
{
	thongbao();
	setfillstyle(1,11);
	bar(720,185,780,220);
	xoaduoi();
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	button(320,65,400,100,31,"ISBN:",2,1,0);
	taoo(400,65,730,100,31,15,0);
	button(320,145,465,180,32,"TEN SACH:",2,1,0);
	taoo(465,145,1335,180,32,15,0);
	button(320,105,455,140,33,"THE LOAI:",2,1,0);
	taoo(455,105,875,140,33,15,0);
	button(735,65,860,100,34,"TAC GIA:",2,1,0);
	taoo(860,65,1335,100,34,15,0);
	button(880,105,1025,140,35,"SO TRANG:",2,1,0);
	taoo(1025,105,1125,140,35,15,0);
	button(1130,105,1250,140,36,"NAM XB:",2,1,0);
	taoo(1250,105,1335,140,36,15,0);
	button(340,185,450,220,311,"SUA",2,6,0);
	button(455,185,565,220,312,"XOA",2,12,0);
}
void timdausach(dsdausach node,char* isbn,int &vitri,int &flag,int &sl)
{
	if(node.soluongdausach==0)
	{
		giaodiendausach();
		xoaduoi();
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"danh sach rong");
		outtextxy(50,400,"vui long them");
		return;
	}
	for(int i=0;i<node.soluongdausach;i++)
	{
		if(strcmp(isbn,node.dsds[i]->ISBN)==0)
		{
			nodes p;
			vitri=i;
			inthongtindausach();
			setcolor(0);
			setbkcolor(15);
			settextstyle(1,0,1);
			outtextxy(400+5,65+5,node.dsds[i]->ISBN);
			outtextxy(465+5,145+5,node.dsds[i]->tensach);
			outtextxy(455+5,105+5,node.dsds[i]->theloai);
			outtextxy(860+5,65+5,node.dsds[i]->tacgia);
			outtextxy(1025+5,105+5,node.dsds[i]->sotrang);
			outtextxy(1250+5,105+5,node.dsds[i]->namxuatban);
			indanhmucsach(node.dsds[vitri]->dms,flag,sl);
			return;
		}
	}
	giaodiendausach();
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"khong co ma ISBN");
	outtextxy(120,410,"nay");	
}
void gdsuathongtindausach(dausach* node,char* ts,char* tl,char* tg,char* st,char* nxb)
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(30,370,"1.vui long nhap");
	outtextxy(30,410,"day du thong tin");
	outtextxy(30,450,"cua sach sau do");
	outtextxy(40,490,"click chon luu");
	outtextxy(35,530,"2.chon truoc de");
	outtextxy(30,570," ve trang truoc");
	outtextxy(40,610,"chon sau de ve");
	outtextxy(80,650,"trang sau");
	button(320,65,400,100,31,"ISBN:",2,1,0);
	taoo(400,65,730,100,31,15,0);
	button(320,145,465,180,32,"TEN SACH:",2,1,0);
	taoo(465,145,1335,180,32,15,0);
	button(320,105,455,140,33,"THE LOAI:",2,1,0);
	taoo(455,105,875,140,33,15,0);
	button(735,65,860,100,34,"TAC GIA:",2,1,0);
	taoo(860,65,1335,100,34,15,0);
	button(880,105,1025,140,35,"SO TRANG:",2,1,0);
	taoo(1025,105,1125,140,35,15,0);
	button(1130,105,1250,140,36,"NAM XB:",2,1,0);
	taoo(1250,105,1335,140,36,15,0);
	button(580,185,640,220,38,"LUU",2,2,0);
	button(325,635,440,670,3113,"TRUOC",2,1,0);
	button(1255,635,1330,670,3114,"SAU",2,1,0);
	tieudemasach();
	strcpy(ts,node->tensach);
	strcpy(tg,node->tacgia);
	strcpy(tl,node->theloai);
	strcpy(st,node->sotrang);
	strcpy(nxb,node->namxuatban);
	outtextxy(400+5,65+5,node->ISBN);
	outtextxy(465+5,145+5,node->tensach);
	outtextxy(455+5,105+5,node->theloai);
	outtextxy(860+5,65+5,node->tacgia);
	outtextxy(1025+5,105+5,node->sotrang);
	outtextxy(1250+5,105+5,node->namxuatban);
}
void indausach(dausach* node)
{
	thongbao();
	setfillstyle(1,11);
	bar(580,185,640,220);
	button(320,65,400,100,31,"ISBN:",2,1,0);
	taoo(400,65,730,100,31,15,0);
	button(320,145,465,180,32,"TEN SACH:",2,1,0);
	taoo(465,145,1335,180,32,15,0);
	button(320,105,455,140,33,"THE LOAI:",2,1,0);
	taoo(455,105,875,140,33,15,0);
	button(735,65,860,100,34,"TAC GIA:",2,1,0);
	taoo(860,65,1335,100,34,15,0);
	button(880,105,1025,140,35,"SO TRANG:",2,1,0);
	taoo(1025,105,1125,140,35,15,0);
	button(1130,105,1250,140,36,"NAM XB:",2,1,0);
	taoo(1250,105,1335,140,36,15,0);
	button(340,185,450,220,311,"SUA",2,6,0);
	button(455,185,565,220,312,"XOA",2,12,0);
	button(600,185,700,220,3001,"THEM",2,9,0); 
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	outtextxy(400+5,65+5,node->ISBN);
	outtextxy(465+5,145+5,node->tensach);
	outtextxy(455+5,105+5,node->theloai);
	outtextxy(860+5,65+5,node->tacgia);
	outtextxy(1025+5,105+5,node->sotrang);
	outtextxy(1250+5,105+5,node->namxuatban);	
}
void suathongtindausach(dausach* node,char* ts,char* tl,char* tg,char* st,char* nxb)
{
	strcpy(node->tensach,ts);
	strcpy(node->theloai,tl);
	strcpy(node->tacgia,tg);
	strcpy(node->sotrang,st);
	strcpy(node->namxuatban,nxb);
	giaodiendausach();
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(50,370,"sua thanh cong");
}
dausach* travedausach(dsdausach &node,char* key)
{
	for(int i=0;i<node.soluongdausach;i++)
	{
		int dem=0;
		for(int j=0;j<10;j++)
		{
			if(key[j]==node.dsds[i]->ISBN[j])
			{
				dem++;
			}
			else
			{
				break;
			}
		}
		if(dem==10)
		{
			return node.dsds[i];
		}
	}
}
int sosanh(char* a,char* b)
{	
	int max=strlen(b)-strlen(a)+1;
	for(int i=0;i<max;i++)
	{
		int dem=0;
		for(int j=0;j<strlen(a);j++)
		{
			if(a[j]==b[j+i])
			{
				dem++;	
			}		
		}
		if(dem==strlen(a))
		{
			return 1;
		}
	}
	return 0;
}
void timtensach1(dsdausach node,char* ts,int &flag,int &sl)
{
	if(node.soluongdausach==0)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(25,370,"chua co dau sach");
		outtextxy(45,410,"vui long chon");
		outtextxy(45,450,"menu quan ly");
		outtextxy(25,490,"dau sach de them");
	}
	else
	{
		char stt[10];
		int height=282;
		int dem=0;
		for(int i=sl;i<node.soluongdausach;i++)
		{
			if(strlen(ts)<=strlen(node.dsds[i]->tensach))
			{
				if(sosanh(ts,node.dsds[i]->tensach)==1)
				{
					if(dem==0)
					{
						giaodiendausach();
						xoaduoi();
						bangdausach(1);
						button(325,635,440,670,3101,"TRUOC",2,1,0);
						button(1255,635,1330,670,3102,"SAU",2,1,0);
						thongbao();
						setbkcolor(11);
						outtextxy(30,370,"1.chon truoc de");
						outtextxy(40,410,"ve trang truoc");
						outtextxy(30,450,"2.chon sau de");
						outtextxy(40,490,"ve trang sau");
					}
					setbkcolor(15);
					itoa(dem+1,stt,10);
					outtextxy(325,height,stt);
					outtextxy(370,height,node.dsds[i]->ISBN);
					outtextxy(540,height,node.dsds[i]->tensach);
					outtextxy(970,height,node.dsds[i]->tacgia);
					outtextxy(1255,height,node.dsds[i]->namxuatban);
					height=height+32;
					dem++;
				}
			}
			sl++;
			if(dem==10)
			{
				break;
			}
		}
		for(int i=0;i<node.soluongdausach;i++)
		{
			if(strlen(ts)<=strlen(node.dsds[i]->tensach))
			{
				if(sosanh(ts,node.dsds[i]->tensach)==1&&i>=sl)
				{
					flag=1;
					return;
				}
			}
		}
		flag=0;
		if(dem==0)
		{
			taoo(750,65,1335,100,3100,15,0);
			thongbao();
			setbkcolor(11);
			outtextxy(60,370,"khong co sach");
			outtextxy(130,410,"nay");
		}
	}
}
void timtensach2(dsdausach node,char* ts,int &flag,int &sl)
{
	if(node.soluongdausach==0)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(25,370,"chua co dau sach");
		outtextxy(45,410,"vui long chon");
		outtextxy(45,450,"menu quan ly");
		outtextxy(25,490,"dau sach de them");
	}
	else
	{
		char stt[10];
		int height=282;
		int dem=0;
		for(int i=sl;i<node.soluongdausach;i++)
		{
			if(strlen(ts)<=strlen(node.dsds[i]->tensach))
			{
				if(sosanh(ts,node.dsds[i]->tensach)==1)
				{
					if(dem==0)
					{
						xoaduoi();
						bangdausach(1);
						button(325,635,440,670,2004,"TRUOC",2,14,0);
						button(1255,635,1330,670,2005,"SAU",2,14,0);
						thongbao();
						setbkcolor(11);
						outtextxy(30,370,"1.chon truoc de");
						outtextxy(40,410,"ve trang truoc");
						outtextxy(30,450,"2.chon sau de");
						outtextxy(40,490,"ve trang sau");
					}
					setbkcolor(15);
					itoa(dem+1,stt,10);
					outtextxy(325,height,stt);
					outtextxy(370,height,node.dsds[i]->ISBN);
					outtextxy(540,height,node.dsds[i]->tensach);
					outtextxy(970,height,node.dsds[i]->tacgia);
					outtextxy(1255,height,node.dsds[i]->namxuatban);
					height=height+32;
					dem++;
				}
			}
			sl++;
			if(dem==10)
			{
				break;
			}
		}
		for(int i=0;i<node.soluongdausach;i++)
		{
			if(strlen(ts)<=strlen(node.dsds[i]->tensach))
			{
				if(sosanh(ts,node.dsds[i]->tensach)==1&&i>=sl)
				{
					flag=1;
					return;
				}
			}
		}
		flag=0;
		if(dem==0)
		{
			thongbao();
			setbkcolor(11);
			outtextxy(60,370,"khong co sach");
			outtextxy(130,410,"nay");
		}
	}
}
void inmasach(dsdausach node,char* isbn,char ms[][50],int trangthai[],int kiemtra,int& flag,int &sl)
{
	if(node.soluongdausach==0)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(25,370,"chua co dau sach");
		outtextxy(45,410,"vui long chon");
		outtextxy(45,450,"menu quan ly");
		outtextxy(25,490,"dau sach de them");
	}
	else
	{
		for(int i=0;i<node.soluongdausach;i++)
		{
			if(strcmp(node.dsds[i]->ISBN,isbn)==0)
			{
				nodes p;
				p=node.dsds[i]->dms;
				char stt[10];
				int height=282;
				int tmp=sl;
				int dem=1;
				thongbao();
				setbkcolor(11);
				outtextxy(15,370,"vui long dung phim");
				outtextxy(15,410,"len hoac xuong de");
				outtextxy(20,450,"chon ma sach sau");
				outtextxy(50,490,"do nhan ENTER");
				outtextxy(50,530,"de muon sach");
				outtextxy(15,570,"2.chon truoc de ve");
				outtextxy(20,610,"trang truoc/chon");
				outtextxy(40,650,"sau de ve sau");
				button(320,245,385,282,9999,"STT",2,15,0);
				rectangle(320,245,385,282);
				button(385,245,715,282,9999,"MA SACH",2,15,0);
				rectangle(385,245,715,282);
				button(715,245,1030,282,9999,"TRANG THAI",2,15,0);
				rectangle(715,245,1030,282);
				button(1030,245,1330,282,9999,"VI TRI",2,15,0);
				rectangle(1030,245,1330,282);
				button(325,635,440,670,2006,"TRUOC",2,14,0);
				button(1255,635,1330,670,2007,"SAU",2,14,0);
				while(p!=NULL)
				{
					if(dem==sl)
					{
						if(dem!=kiemtra)
						{
							setbkcolor(15);
							itoa(sl,stt,10);
							taoo(320,height,385,height+32,sl,15,0);
							outtextxy(320+5,height+5,stt);
							taoo(385,height,715,height+32,sl,15,0);
							outtextxy(385+5,height+5,p->s.masach);
							if(p->s.trangthai==0)
							{
								taoo(715,height,1030,height+32,sl,15,0);
								outtextxy(715+5,height+5,"sach chua muon");	
							}
							else if(p->s.trangthai==1)
							{
								taoo(715,height,1030,height+32,sl,15,0);
								outtextxy(715+5,height+5,"sach da muon");	
							}
							else
							{
								taoo(715,height,1030,height+32,sl,15,0);
								outtextxy(715+5,height+5,"sach da thanh ly");
							}
							taoo(1030,height,1330,height+32,sl,15,0);
							outtextxy(1030+5,height+5,p->s.vitri);
						}
						else
						{
							setbkcolor(10);
							itoa(sl,stt,10);
							taoo(320,height,385,height+32,sl,10,0);
							outtextxy(320+5,height+5,stt);
							taoo(385,height,715,height+32,sl,10,0);
							outtextxy(385+5,height+5,p->s.masach);
							if(p->s.trangthai==0)
							{
								taoo(715,height,1030,height+32,sl,10,0);
								outtextxy(715+5,height+5,"sach chua muon");	
							}
							else if(p->s.trangthai==1)
							{
								taoo(715,height,1030,height+32,sl,10,0);
								outtextxy(715+5,height+5,"sach da muon");	
							}
							else
							{
								taoo(715,height,1030,height+32,sl,10,0);
								outtextxy(715+5,height+5,"sach da thanh ly");
							}
							taoo(1030,height,1330,height+32,sl,10,0);
							outtextxy(1030+5,height+5,p->s.vitri);	
						}
						strcpy(ms[sl],p->s.masach);
						trangthai[sl]=p->s.trangthai;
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
				return;		
			}	
		}
		thongbao();
		setbkcolor(11);
		outtextxy(40,370,"ISBN nhap sai");
		outtextxy(25,410,"vui long nhap lai");
	}	
}
void suatrangthaisach(dsdausach &node,char* ms,int tts)
{
	nodes p=travedausach(node,ms)->dms;
	while(p!=NULL)
	{
		if(strcmp(p->s.masach,ms)==0)
		{
			p->s.trangthai=tts;
			return;
		}
		p=p->next;
	}
}
void taongaunhien(char* a,char* b)
{
	for(int i=10;i<strlen(a);i++)
	{
		a[i]=rand()%(57-48+1)+48;
	}
	for(int i=0;i<strlen(b);i++)
	{
		a[i]=b[i];
	}
}
void themdausachdocfile(dsdausach &node,char* isbn,char* ts,char* tg,char* tl,char* st,char* nxb)
{ 
	if(node.soluongdausach==MAXdausach-1)
	{
		return;
	}
	else
	{
		node.dsds[node.soluongdausach]=new dausach;
		strcpy(node.dsds[node.soluongdausach]->ISBN,isbn);
		strcpy(node.dsds[node.soluongdausach]->tensach,ts);
		strcpy(node.dsds[node.soluongdausach]->tacgia,tg);
		strcpy(node.dsds[node.soluongdausach]->theloai,tl);
		strcpy(node.dsds[node.soluongdausach]->sotrang,st);
		strcpy(node.dsds[node.soluongdausach]->namxuatban,nxb);
		node.soluongdausach++;
	}
}
void ghifiledausach(dsdausach &node)
{
	fstream ghifileds,ghifiledms;
	ghifileds.open("dausach.dat",ios::out|ios::binary);
	ghifiledms.open("danhmucsach.dat",ios::out|ios::binary);
	nodes p;
	for(int i=0;i<node.soluongdausach;i++)
	{
		ghifileds.write(reinterpret_cast<char*>(node.dsds[i]),sizeof(dausach));
		p=node.dsds[i]->dms;
		while(p!=NULL)
		{
			ghifiledms.write(reinterpret_cast<char*>(&p->s),sizeof(sach));
			p=p->next;		
		}
	}
	ghifileds.close();
	ghifiledms.close();
}
void docfiledanhmucsach(dsdausach &node)
{
	fstream docfile;
	docfile.open("danhmucsach.dat",ios::in|ios::binary);
	sach tmp;
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tmp),sizeof(sach));
		if(docfile.eof())
		{
			break;
		}
		themsachvaodaudocfile(travedausach(node,tmp.masach)->dms,tmp.masach,tmp.vitri,tmp.trangthai,tmp.soluotmuon);
	}
	docfile.close();
}
void docfiledausach(dsdausach &node)
{
	fstream docfile;
	docfile.open("dausach.dat",ios::in|ios::binary);
	dausach tmp;
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tmp),sizeof(dausach));
		if(docfile.eof())
		{
			break;
		}
		themdausachdocfile(node,tmp.ISBN,tmp.tensach,tmp.tacgia,tmp.theloai,tmp.sotrang,tmp.namxuatban);
	}
	docfile.close();
}
void duyetxoadausach(dsdausach &node)
{
	for(int i=node.soluongdausach-1;i>=0;i--)
	{
		xoadanhmucsach(node.dsds[i]->dms);
		node.soluongdausach--;
	}
}
