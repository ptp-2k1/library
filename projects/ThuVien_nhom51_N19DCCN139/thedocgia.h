#include"dausach.h"
#include"muontra.h"
void kiemtraquahan(nodetdg &root)
{
	nodemt p=root->tdg.nmt;
	if(p==NULL)
	{
		return;
	}
	else
	{
		while(p!=NULL)
		{
			if(p->mt.trangthai==0)
			{
				if(tinhngayquahan(p)>=7)
				{
					root->tdg.trangthai=0;
					return;
				}
			}
			p=p->next;
		}
	}
}
void themtheomathe(nodetdg &root,int mt,char* h,char* t,int ph)
{  
    if(root==NULL)    
    {
		root=new nodethedocgia;
		root->tdg.mathe=mt; 
		strcpy(root->tdg.ho,h);
		strcpy(root->tdg.ten,t);
		if(ph==1)
	 	{
	 		strcpy(root->tdg.phai,"nam");	
		}
		else if(ph==0)
		{
			strcpy(root->tdg.phai,"nu");	
		}
	 	root->tdg.trangthai=1;
     	root->left=NULL;     
	 	root->right=NULL; 
    }
   	else
   	{
   		if(mt<root->tdg.mathe)
   		{
			themtheomathe(root->left,mt,h,t,ph);  
		}
		else if(mt>root->tdg.mathe)
		{
			themtheomathe(root->right,mt,h,t,ph);
		}	    	
	}
	char mathe[6];
	itoa(mt,mathe,10);
	giaodiendocgia();
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(40,450,"ma the cua ban:");
	outtextxy(110,480,mathe);
	outtextxy(40,370,"them thanh cong");
}
void themtheoten(nodetdg &root,int mt,char* h,char* t,char* ph,int tt)
{  
    if(root==NULL)    
    {
		root=new nodethedocgia;
		root->tdg.mathe=mt;
		strcpy(root->tdg.ho,h);
		strcpy(root->tdg.ten,t);
		strcpy(root->tdg.phai,ph);
		root->tdg.trangthai=tt;
     	root->left=NULL;     
	 	root->right=NULL; 
    }
   	else
   	{
   		if(strcmp(t,root->tdg.ten)==0)
   		{
			if(strcmp(h,root->tdg.ho)<0)
			{
				themtheoten(root->left,mt,h,t,ph,tt);	
			} 
			else if(strcmp(h,root->tdg.ho)>0)
			{
				themtheoten(root->right,mt,h,t,ph,tt);
			}
			else
			{
				if(mt<root->tdg.mathe)
				{
					themtheoten(root->left,mt,h,t,ph,tt);
				}
				else
				{
					themtheoten(root->right,mt,h,t,ph,tt);
				}
			}
		}
		else
		{
			if(strcmp(t,root->tdg.ten)<0)
			{
				themtheoten(root->left,mt,h,t,ph,tt);	
			} 
			else if(strcmp(t,root->tdg.ten)>0)
			{
				themtheoten(root->right,mt,h,t,ph,tt);
			}
		}	    	
	}
}
void xoanodeco2caycon(nodetdg &p,nodetdg &rp)
{
  	if(rp->left!=NULL)
  	{
		xoanodeco2caycon(p,rp->left);  	
	}   
    else 
	{ 
   		p->tdg.mathe=rp->tdg.mathe;  
   		strcpy(p->tdg.ho,rp->tdg.ho);
		strcpy(p->tdg.ten,rp->tdg.ten);
		strcpy(p->tdg.phai,rp->tdg.phai);
		p->tdg.trangthai=rp->tdg.trangthai;
   		p=rp;           	
   		rp=p->right;
	}
}
void xoathedocgia(nodetdg &root,char* mt)
{
	char mathe[6];
	itoa(root->tdg.mathe,mathe,10);
	if (strcmp(mt,mathe)<0)
	{
		xoathedocgia(root->left,mt);	
	}   
	else if(strcmp(mt,mathe)>0)
	{
	  	xoathedocgia(root->right,mt);	
	}
	else   	
	{
	    nodetdg p=root;
        if(p->right==NULL)  
		{
			root=p->left; 
		}  
		else if(p->left==NULL)
		{
			root=p->right;
		} 
		else
		{
			xoanodeco2caycon(p,p->right);
		}
		xoamuontra(p->tdg.nmt);
		delete p;
		giaodiendocgia();
		xoaduoi();
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"xoa thanh cong");
	}
}
void themdocgiatheoten(nodetdg &tam,nodetdg root)
{
	const int stacksize=500;
   	nodetdg stack[stacksize];
   	nodetdg p=root;
   	int n=-1;
  	while(p!=NULL)
   	{
   		kiemtraquahan(p);
   		themtheoten(tam,p->tdg.mathe,p->tdg.ho,p->tdg.ten,p->tdg.phai,p->tdg.trangthai);	
		if(p->right!=NULL)
		{
			stack[++n]=p->right;
		}
      	if(p->left!=NULL)
		{
			p=p->left;
		}
      	else if(n==-1)
		{	
			break;
		}
	    else
		{
			p=stack[n--];	
		}		 
   	}
}
void indanhsachdocgiatheoten(nodetdg tam,int &flag,int &sl)
{
	if(tam==NULL)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"danh sach rong");
		return;
	}
	const int stacksize=50000;
   	nodetdg stack[stacksize];
   	nodetdg p=tam;
   	int n=-1;
   	char mathe[6];	
	char stt[10];
	int dem=0;	
   	int tmp=sl;
   	int height=282;
	gdindocgia();
   	do
   	{
	   	while(p!=NULL)
    	{	 
			stack[++n]=p;
	 		p=p->left;
      	}
      	if(n!=-1)
      	{	
			p=stack[n--];
			if(dem==sl)
	  		{
	  			setbkcolor(15);
	  			itoa(sl+1,stt,10);
				outtextxy(325,height,stt);
		  		itoa(p->tdg.mathe,mathe,10);
				outtextxy(425,height,mathe);
				outtextxy(625,height,p->tdg.ho);
				outtextxy(920,height,p->tdg.ten);
				outtextxy(1050,height,p->tdg.phai);
				if(p->tdg.trangthai==1)
				{
					outtextxy(1150,height,"the mo");	
				}
				else
				{
					outtextxy(1150,height,"the khoa");
				}
				height=height+32;
				sl++;	
			}
			dem++;
			if(dem==tmp+10)
			{
				flag=1;
				return;	
			}			
	 		p=p->right;
      	}
      	else 
		{
			break;
		}
   	} 
	while(1);
	flag=0;
}
void indanhsachdocgiatheomathe(nodetdg root,int &flag,int &sl)
{  
	const int stacksize=50000;
   	nodetdg stack[stacksize];
   	nodetdg p=root;
   	int n=-1;
   	char mathe[6];
	char stt[10];
   	int dem=0;
   	int tmp=sl;
   	int height=282;	
	if(p==NULL)
	{
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"danh sach rong");
		return;
	}
	gdindocgia();	
   	do
   	{ 
   		while(p!=NULL)
      	{	 
			stack[++n]=p;
	 		p=p->left;
     	}
      	if(n!=-1)
      	{	
	  		p=stack[n--];
	  		if(dem==sl)
	  		{
	  			kiemtraquahan(p);
	  			setbkcolor(15);
	  			itoa(sl+1,stt,10);
				outtextxy(325,height,stt);
		  		itoa(p->tdg.mathe,mathe,10);
				outtextxy(425,height,mathe);
				outtextxy(625,height,p->tdg.ho);
				outtextxy(920,height,p->tdg.ten);
				outtextxy(1050,height,p->tdg.phai);
				if(p->tdg.trangthai==1)
				{
					outtextxy(1150,height,"the mo");	
				}
				else
				{
					outtextxy(1150,height,"the khoa");
				}
				height=height+32;
				sl++;	
			}
			dem++;
			if(dem==tmp+10)
			{
				flag=1;
				return;
			}
			p=p->right;		
      	}
      	else 
      	{
      		break;	
		}
   	} 
   	while(1);
   	flag=0;
}
void inthedocgia(nodetdg root)
{
	thongbao();
	setfillstyle(1,11);
	bar(600,185,700,220);
	button(340,65,470,100,11,"MA THE:",2,13,0);
	taoo(470,65,800,100,11,15,0);
	button(340,105,390,140,12,"HO:",2,13,0);
	taoo(390,105,800,140,12,15,0);
	button(805,105,870,140,13,"TEN:",2,13,0);
	taoo(870,105,1300,140,13,15,0);
	button(340,145,470,180,0,"PHAI:",2,13,0);
	button(805,145,1000,180,0,"TRANG THAI:",2,13,0);
	button(340,185,450,220,17,"SUA",2,6,0);
	button(455,185,565,220,19,"XOA",2,12,0);
	button(820,185,920,220,18,"THEM",2,9,0); 
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	char mathe[6];
	itoa(root->tdg.mathe,mathe,10);
	outtextxy(470+5,65+5,mathe);
	outtextxy(470+5,105+5,root->tdg.ho);
	outtextxy(900+5,105+5,root->tdg.ten);
	if(strcmp(root->tdg.phai,"nam"))
	{
		setfillstyle(1,11);
		bar(600,145,670,180);
		button(490,145,570,180,14,"NU",2,10,0);
	}
	else
	{
		setfillstyle(1,11);
		bar(490,145,570,180);
		button(600,145,670,180,15,"NAM",2,10,0);	
	}
	if(root->tdg.trangthai==1)
	{
		button(1010,145,1150,180,171,"MO",2,10,0);	
	}
	else
	{	
		button(1160,145,1300,180,172,"KHOA",2,12,0);	
	}
}
void gdsuathongtindocgia(nodetdg root,char* h,char* t,int &ph)
{
	setfillstyle(1,11);
	bar(310,60,1355,220);
	xoaduoi();
	button(340,65,470,100,11,"MA THE:",2,13,0);
	taoo(470,65,800,100,11,15,0);
	button(340,105,390,140,12,"HO:",2,13,0);
	taoo(390,105,800,140,12,15,0);
	button(805,105,870,140,13,"TEN:",2,13,0);
	taoo(870,105,1300,140,13,15,0);
	button(340,145,470,180,0,"PHAI:",2,13,0);
	button(600,185,700,220,16,"lUU",2,2,0);
	button(805,145,1000,180,0,"TRANG THAI:",2,13,0);
	setcolor(0);
	setbkcolor(15);
	settextstyle(1,0,1);
	char mt[6];
	strcpy(h,root->tdg.ho);
	strcpy(t,root->tdg.ten);
	itoa(root->tdg.mathe,mt,10);
	outtextxy(470+5,65+5,mt);
	outtextxy(390+5,105+5,root->tdg.ho);
	outtextxy(870+5,105+5,root->tdg.ten);
	if(strcmp(root->tdg.phai,"nam")==0)
	{
		ph=1;
		button(490,145,570,180,14,"NAM ",2,10,0);
		button(600,145,670,180,15,"NU ",2,12,0);
	}
	else
	{
		ph=0;
		button(490,145,570,180,14,"NAM ",2,12,0);
		button(600,145,670,180,15,"NU ",2,10,0);
	}
	if(root->tdg.trangthai==1)
	{
		button(1010,145,1150,180,171,"MO",2,10,0);
	}
	else
	{
		button(1160,145,1300,180,172,"KHOA",2,12,0);	
	}
}
nodetdg timthedocgia(nodetdg root,char* mt,int &flag)
{
   	nodetdg p=root;
   	int mathe;
   	mathe=atoi(mt);
   	while(p!=NULL)
   	{
   		if(mathe<p->tdg.mathe)
        {
        	p=p->left;
		}
      	else if(mathe>p->tdg.mathe)
        {
        	p=p->right;
		}
		else
		{
			return (p);	
		}	
	}
	flag=0;
}
void kiemtrathedocgia(nodetdg root,char* mt,nodetdg &tmp,int &flag)
{
	if(root==NULL)
	{
		giaodiendocgia(); 
		xoaduoi();
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"danh sach rong");
		outtextxy(50,400,"vui long them");
	}
	else
	{
		timthedocgia(root,mt,flag);
		if(flag==0)
		{
			giaodiendocgia(); 
			xoaduoi();
			thongbao();
		   	setbkcolor(11);
		   	outtextxy(70,370,"ma doc gia");
			outtextxy(50,410,"nay khong co");
			outtextxy(20,450,"vui long nhap lai"); 
		}
		else
		{
			nodetdg p=timthedocgia(root,mt,flag);
			kiemtraquahan(p);
			tmp=p;
			giaodiendocgia(); 
			xoaduoi();
			thongbao();
			inthedocgia(p);	
		}
	}
}
void suathedocgia(nodetdg &root,char* h,char* t,int ph)
{
	strcpy(root->tdg.ho,h);
    strcpy(root->tdg.ten,t);
    if(ph==1)
	{
    	strcpy(root->tdg.phai,"nam");
    }
    else
	{
		strcpy(root->tdg.phai,"nu");
	}
	giaodiendocgia();
	xoaduoi();
	thongbao();
	setbkcolor(11);
	outtextxy(50,370,"sua thanh cong");
}
nodetdg timmuontra(nodetdg root,char* mt,int &flag)
{
	nodetdg p=root;
   	int mathe;
   	mathe=atoi(mt);
   	while(p!=NULL)
   	{
   		if(mathe<p->tdg.mathe)
        {
        	p=p->left;
		}
      	else if(mathe>p->tdg.mathe)
        {
        	p=p->right;
		}
		else
		{
			return(p);	
		}	
	}
	flag=0;
}
void kiemtramuontra(nodetdg root,dsdausach node,char* mt,nodetdg &tmp,int &flag)
{
	if(root==NULL)
	{
		gdnhapthongtinmuontra();
		xoaduoi();
		thongbao();
		setbkcolor(11);
		outtextxy(50,370,"danh sach rong");
		outtextxy(60,400,"vui long chon");
		outtextxy(60,430,"menu quan ly");
		outtextxy(70,460,"doc gia de");
		outtextxy(60,490,"them doc gia");	
	}
	else
	{
		timmuontra(root,mt,flag);
		if(flag==0)
		{
			gdnhapthongtinmuontra();
			xoaduoi();
			thongbao();
		   	setbkcolor(11);
		   	outtextxy(70,370,"ma doc gia");
			outtextxy(50,410,"nay khong co");
			outtextxy(20,450,"vui long nhap lai");		 
		}
		else
		{
			nodetdg p=timmuontra(root,mt,flag);
			kiemtraquahan(p);
			tmp=p;
			xoaduoi();
			thongbao();
			button(320,105,430,140,22,"HO TEN:",2,14,0);
			taoo(430,105,960,140,22,15,0);
			setbkcolor(15);
			outtextxy(430+5,105+5,p->tdg.ho);
			outtextxy(810+5,105+5,p->tdg.ten);
			button(320,145,570,180,23,"TRANG THAI THE:",2,14,0);
			if(p->tdg.trangthai==0)
			{
				button(430,185,530,220,25," KHOA",2,12,0);
			}
			else
			{
				button(320,185,420,220,24,"  MO",2,10,0);
		 	}
		 	button(600,185,700,220,2001,"MUON",2,14,0);
			button(710,185,810,220,2002,"TRA",2,14,0);
			button(820,185,970,220,2003,"DEN SACH",2,14,0);
			if(kiemtrarongmuontra(p->tdg.nmt)==0)
			{
				thongbao();
				setbkcolor(11);
				outtextxy(40,370,"1.chon muon de");
				outtextxy(80,410,"muon sach");
				outtextxy(20,450,"2.chon tra de tra");
				outtextxy(120,490,"sach");
				outtextxy(40,530,"3.chon den sach");
				outtextxy(30,570,"neu lam mat sach");
			}
			else
			{
				char stt[10];
				char ngay[4];
				char thang[4];
				char nam[6];
			   	int dem=1;
				int height=282;
				nodemt q=p->tdg.nmt;
				thongbao();
				setbkcolor(11);
				outtextxy(40,370,"1.chon muon de");
				outtextxy(80,410,"muon sach");
				outtextxy(20,450,"2.chon tra de tra");
				outtextxy(120,490,"sach");
				outtextxy(40,530,"3.chon den sach");
				outtextxy(30,570,"neu lam mat sach");
				bangmuontra(1);
				while(q!=NULL)
				{
					if(q->mt.trangthai==0)
					{
						setbkcolor(15);
						itoa(dem,stt,10);
						outtextxy(315,height,stt);
						outtextxy(370,height,q->mt.masach);
						outtextxy(620,height,travedausach(node,q->mt.masach)->tensach);
						itoa(q->mt.ngaymuon.ngay,ngay,10);
						outtextxy(1020,height,ngay);
						outtextxy(1050,height,"-");
						itoa(q->mt.ngaymuon.thang,thang,10);
						outtextxy(1070,height,thang);
						outtextxy(1100,height,"-");	
						itoa(q->mt.ngaymuon.nam,nam,10);
						outtextxy(1120,height,nam);
						outtextxy(1190,height,"dang muon");
						height=height+32;
						dem++;
					}
					q=q->next;	
				}
			}	
		}	
	}
}
void kiemtraluotmuon(nodetdg &root)
{
	nodemt p=root->tdg.nmt;
	int dem=0;
	while(p!=NULL)
	{
		if(p->mt.trangthai==0)
		{
			dem++;
		}
		p=p->next;
	}
	if(dem==3)
	{
		root->tdg.trangthai=0;
	}
	else
	{
		root->tdg.trangthai=1;	
	}
}
void inmuontra(nodetdg root,dsdausach node,char ms[][50],int &sl,int thanhsang)
{
	char stt[10];
	char ngay[4];
	char thang[4];
	char nam[6];
	int height=282;
	int dem=1;
	nodemt p=root->tdg.nmt;
	button(310,245,365,282,99999,"STT",2,15,0);
	rectangle(310,245,365,282);
	button(365,245,615,282,99999,"   MA SACH",2,15,0);
	rectangle(365,245,615,282);
	button(615,245,1015,282,99999,"       TEN SACH",2,15,0);
	rectangle(615,245,1015,282);
	button(1015,245,1185,282,99999,"NGAY MUON",2,15,0);
	rectangle(1015,245,1185,282);
	button(1185,245,1355,282,99999,"TRANG THAI",2,15,0);
	rectangle(1185,245,1355,282);
	while(p!=NULL)
	{
		if(p->mt.trangthai==0)
		{
			if(sl!=thanhsang)
			{
				setbkcolor(15);
				itoa(dem,stt,10);
				taoo(310,height,365,height+32,sl,15,0);
				outtextxy(310+5,height+5,stt);
				taoo(365,height,615,height+32,sl,15,0);
				outtextxy(365+5,height+5,p->mt.masach);
				taoo(615,height,1015,height+32,sl,15,0);
				outtextxy(615+5,height+5,travedausach(node,p->mt.masach)->tensach);
				taoo(1015,height,1185,height+32,sl,15,0);
				itoa(p->mt.ngaymuon.ngay,ngay,10);
				outtextxy(1015+5,height+5,ngay);
				outtextxy(1045+5,height+5,"-");
				itoa(p->mt.ngaymuon.thang,thang,10);
				outtextxy(1065+5,height+5,thang);
				outtextxy(1095+5,height+5,"-");	
				itoa(p->mt.ngaymuon.nam,nam,10);
				outtextxy(1115+5,height+5,nam);
				taoo(1185,height,1355,height+32,sl,15,0);
				outtextxy(1185+5,height+5,"dang muon");	
			}
			else
			{
				setbkcolor(10);
				itoa(dem,stt,10);
				taoo(310,height,365,height+32,sl,10,0);
				outtextxy(310+5,height+5,stt);	
				taoo(365,height,615,height+32,sl,10,0);
				outtextxy(365+5,height+5,p->mt.masach);
				taoo(615,height,1015,height+32,sl,10,0);
				outtextxy(615+5,height+5,travedausach(node,p->mt.masach)->tensach);
				taoo(1015,height,1185,height+32,sl,10,0);
				itoa(p->mt.ngaymuon.ngay,ngay,10);
				outtextxy(1015+5,height+5,ngay);
				outtextxy(1045+5,height+5,"-");
				itoa(p->mt.ngaymuon.thang,thang,10);
				outtextxy(1065+5,height+5,thang);
				outtextxy(1095+5,height+5,"-");	
				itoa(p->mt.ngaymuon.nam,nam,10);
				outtextxy(1115+5,height+5,nam);
				taoo(1185,height,1355,height+32,sl,10,0);
				outtextxy(1185+5,height+5,"dang muon");	
			}
			strcpy(ms[sl],p->mt.masach);
			height=height+32;
			sl++;
			dem++;
		}
		p=p->next;
		if(dem==4)
		{
			break;
		}
	}
	thongbao();
	setbkcolor(11);
	outtextxy(50,370,"vui long dung");
	outtextxy(50,410,"phim len hoac");
	outtextxy(50,450,"xuong de chon");
	outtextxy(65,490,"ma sach sau");
	outtextxy(50,530,"do nhan ENTER");
	outtextxy(65,570,"de tra sach");
}
void muonsach(nodetdg &root,dsdausach &node,char* isbn,char* ms)
{
	themmuontra(root->tdg.nmt,ms);
	kiemtraluotmuon(root);
	for(int i=0;i<node.soluongdausach;i++)
	{
		if(strcmp(node.dsds[i]->ISBN,isbn)==0)
		{
			nodes p=node.dsds[i]->dms;
			while(p!=NULL)
			{
				if(strcmp(p->s.masach,ms)==0)
				{
					p->s.trangthai=1;
					p->s.soluotmuon++;
					return;	
				}
				p=p->next;		
			}
			return;
		}
	}	
}
void suatrangthaimuontra(nodetdg &root,char* ms,int ttmt)
{
	nodemt p=root->tdg.nmt;
	time_t now=time(NULL);
	tm* t= localtime(&now);
	while(p!=NULL)
	{
		if(strcmp(p->mt.masach,ms)==0)
		{
			p->mt.trangthai=ttmt;
			p->mt.ngaytra.ngay=t->tm_mday;
   			p->mt.ngaytra.thang=t->tm_mon+1;
   			p->mt.ngaytra.nam=t->tm_year+1900;
   			return;
		}
		p=p->next;
	}
}
void trasach(nodetdg &root,dsdausach &node,char* ms,int tts,int ttmt)
{
	suatrangthaimuontra(root,ms,ttmt);
	kiemtraluotmuon(root);
	suatrangthaisach(node,ms,tts);
}
void themtheomathedocfile(nodetdg &root,int mt,char* h,char* t,char* ph,int tt)
{  
    if(root==NULL)    
    {
		root=new nodethedocgia;
		root->tdg.mathe=mt; 
		strcpy(root->tdg.ho,h);
		strcpy(root->tdg.ten,t);
		strcpy(root->tdg.phai,ph);
	 	root->tdg.trangthai=tt;
     	root->left=NULL;     
	 	root->right=NULL; 
    }
   	else
   	{
   		if(mt<root->tdg.mathe)
   		{
			themtheomathedocfile(root->left,mt,h,t,ph,tt);  
		}
		else if(mt>root->tdg.mathe)
		{
			themtheomathedocfile(root->right,mt,h,t,ph,tt);
		}	    	
	}
}
void docfiletam(int tmp[])
{
	fstream docfile;
	docfile.open("tam.dat",ios::in|ios::binary);
	int tam;
	int dem=0;
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tam),sizeof(int));
		if(docfile.eof())
		{
			break;
		}
		tmp[dem]=tam;
		dem++;
	}
	docfile.close();
}
void docfilemuontra(nodetdg &root,int tam[])
{
	fstream docfile;
	docfile.open("muontra.dat",ios::in|ios::binary);
	muontra tmp;
	nodetdg p;
	char mt[6];
	int dem=0;
	int flag=1;
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tmp),sizeof(muontra));
		if(docfile.eof())
		{
			break;
		}
		itoa(tam[dem],mt,10);
		timthedocgia(root,mt,flag);
		if(flag==1)
		{
			p=timthedocgia(root,mt,flag);
			if(tmp.trangthai==0)
			{
				themmuontradocfile(p->tdg.nmt,tmp.masach,tmp.ngaymuon.ngay,tmp.ngaymuon.thang,tmp.ngaymuon.nam,tmp.trangthai);
			}
			else
			{
				themmuontradocfile(p->tdg.nmt,tmp.masach,tmp.ngaytra.ngay,tmp.ngaytra.thang,tmp.ngaytra.nam,tmp.trangthai);
			}
		}
		dem++;
	}
	docfile.close();	
}
void ghifiledocgia(nodetdg &root)
{
	fstream ghifiletdg,ghifilemt,ghifiletam;
	ghifiletdg.open("thedocgia.dat",ios::out|ios::binary);
	ghifilemt.open("muontra.dat",ios::out|ios::binary);
	ghifiletam.open("tam.dat",ios::out|ios::binary);
	const int stacksize=500;
   	nodetdg stack[stacksize];
   	nodetdg p=root;
   	nodemt q;
   	int n=-1;
   	int dem=0;
  	while(p!=NULL)
   	{
   		ghifiletdg.write(reinterpret_cast<char*>(&p->tdg),sizeof(thedocgia));
   		q=p->tdg.nmt;
		while(q!=NULL)
		{
			ghifilemt.write(reinterpret_cast<char*>(&q->mt),sizeof(muontra));
			dem++;
			q=q->next;
		}
		for(int i=1;i<=dem;i++)
		{
			ghifiletam.write(reinterpret_cast<char*>(&p->tdg.mathe),sizeof(int));
		}
		dem=0;
		if(p->right!=NULL)
		{
			stack[++n]=p->right;
		}
      	if(p->left!=NULL)
		{
			p=p->left;
		}
      	else if(n==-1)
		{	
			break;
		}
	    else
		{
			p=stack[n--];	
		}		 
   	}
   	ghifiletdg.close();
   	ghifilemt.close();
   	ghifiletam.close();
}
void docfiledocgia(nodetdg &root)
{
	fstream docfile;
	docfile.open("thedocgia.dat",ios::in|ios::binary);
	thedocgia tmp;
	while(docfile.good())
	{
		docfile.read(reinterpret_cast<char*>(&tmp),sizeof(thedocgia));
		if(docfile.eof())
		{
			break;
		}
		themtheomathedocfile(root,tmp.mathe,tmp.ho,tmp.ten,tmp.phai,tmp.trangthai);
	}
	docfile.close();
}
void duyetxoadocgia(nodetdg &root)
{
	const int stacksize=500;
	nodetdg stack[stacksize];
	nodetdg p;
	int n=-1;
	while(root!=NULL)
	{
		p=root;
		if(root->right!=NULL)
		{
			stack[++n]=root->right;
		}
		if(root->left!=NULL)
		{
			root=root->left;
		}
		else if(n==-1)
		{
			break;
		}
		else
		{
			root=stack[n--];
		}
		xoamuontra(p->tdg.nmt);
		delete p;
	}
}
void duyetxoadocgiatmp(nodetdg &root)
{
	const int stacksize=500;
	nodetdg stack[stacksize];
	nodetdg p;
	int n=-1;
	while(root!=NULL)
	{
		p=root;
		if(root->right!=NULL)
		{
			stack[++n]=root->right;
		}
		if(root->left!=NULL)
		{
			root=root->left;
		}
		else if(n==-1)
		{
			break;
		}
		else
		{
			root=stack[n--];
		}
		delete p;
	}
}





