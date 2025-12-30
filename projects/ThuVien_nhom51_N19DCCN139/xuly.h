#include"thedocgia.h"
void xuly(nodetdg &root,dsdausach &node)
{	
	int x=-1,y=-1;
	khoitaoid();
	giaodiendau();
	while(1)
	{
		x=-1;y=-1;
		delay(0.001);
		if(ismouseclick(WM_LBUTTONDOWN))
		{
			getmouseclick(WM_LBUTTONDOWN,x,y);
		}
		if(x!=-1&&y!=-1)
		{
			menu:
			switch(mid[x][y])
			{
				case 100:
				{
					nodetdg tmp;
					thongbao();
					setbkcolor(11);
					outtextxy(20,370,"1.nhap vao ma the");
					outtextxy(40,410,"de tim doc gia");
					outtextxy(65,450,"2.chon them");
					outtextxy(30,490,"de them doc gia");
					outtextxy(25,530,"3.click mot trong");
					outtextxy(35,570,"hai lua chon de");
					outtextxy(55,610,"in danh sach");
					outtextxy(90,650,"doc gia");
					giaodiendocgia();
					while(1)
					{
						x=-1;y=-1;
						delay(0.001);
						if(ismouseclick(WM_LBUTTONDOWN))
						{
							getmouseclick(WM_LBUTTONDOWN,x,y);
						}
						if(x!=-1&&y!=-1)
						{
							menunhap:
							switch(mid[x][y])
							{
								case 11:
								{
									char c[7]="";
									int next;
									int flag=1;
									setfillstyle(1,11);
									bar(325,635,440,670);
									bar(1255,635,1330,670);
									taoo(470,65,800,100,11,15,0);
									nhapso(c,5,470+5,65+5,11,next);
									if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
									{
										kiemtrathedocgia(root,c,tmp,flag);
										while(1)
										{
											x=-1;y=-1;
											delay(0.001);
											if(ismouseclick(WM_LBUTTONDOWN))
											{
												getmouseclick(WM_LBUTTONDOWN,x,y);
											}
											if(x!=-1&&y!=-1)
											{
												menuxoasua:
												switch(mid[x][y])
												{
													case 19:
													{
														if(flag==1)
														{
															if(kiemtrarongmuontra(tmp->tdg.nmt)==1)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(20,370,"doc gia dang muon");
																outtextxy(20,410,"sach khong the xoa");
															}
															else
															{
																xoaduoi();
																setbkcolor(11);
																outtextxy(25,370,"chac chan xoa ?");
																button(35,400,100,435,191,"co",2,12,0);
																button(145,400,230,435,192,"khong",2,10,0);	
																while(1)
																{
																	x=-1;y=-1;
																	delay(0.001);
																	if(ismouseclick(WM_LBUTTONDOWN))
																	{
																		getmouseclick(WM_LBUTTONDOWN,x,y);
																	}
																	if(x!=-1&&y!=-1)
																	{
																		switch(mid[x][y])
																		{
																			case 191:
																			{
																				xoathedocgia(root,c);
																				goto menunhap;
																				break;
																			}
																			case 192:
																			{
																				thongbao();
																				goto menuxoasua;
																				break;
																			}
																			default:
																			{
																				setbkcolor(11);
																				outtextxy(45,450,"vui long chon");
																				outtextxy(45,490,"co hoac khong");
																				x=-1;y=-1;
																				break;
																			}
																		}
																	}
																}
															}
														}
														x=-1;y=-1;
														break;		
													}
													case 17:
													{
														if(flag==1)
														{
															char ho[50]="";
															char ten[30]="";
															int phai=-1;
															int next;	
															gdsuathongtindocgia(tmp,ho,ten,phai);
															while(1)
															{
																x=-1,y=-1;
																delay(0.001);
																if(ismouseclick(WM_LBUTTONDOWN))
																{
																	getmouseclick(WM_LBUTTONDOWN,x,y);
																}
																if(x!=-1&&y!=-1)
																{
																	switch(mid[x][y])
																	{
																		case 11:
																		{
																			thongbao();
																			setbkcolor(11);
																			outtextxy(40,370,"khong duoc sua");
																			outtextxy(60,410,"ma doc gia");
																			x=-1;y=-1;
																			break;
																		}
																		case 12:
																		{
																			nhapten(ho,20,390+5,105+5,12,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 13:
																		{
																			nhapten(ten,10,870+5,105+5,13,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 14:
																		{
																			button(490,145,570,180,14,"NAM ",2,10,0);
																			button(600,145,670,180,15,"NU ",2,12,0);
																			phai=1;
																			x=-1;y=-1;
																			break;
																		}
																		case 15:
																		{
																			button(490,145,570,180,14,"NAM ",2,12,0);
																			button(600,145,670,180,15,"NU ",2,10,0);
																			phai=0;
																			x=-1;y=-1;
																			break;
																		}
																		case 16:
																		{
																			if(strcmp(ho,"")==0||strcmp(ho," ")==0||strcmp(ho,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(20,370,"vui long nhap ho");	
																			}
																			else if(strcmp(ten,"")==0||strcmp(ten," ")==0||strcmp(ten,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(20,370,"vui long nhap ten");	
																			}
																			else if(phai!=0&&phai!=1)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(20,370,"vui long chon phai");	
																			}
																			else
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(25,370,"chac chan sua ?");
																				button(35,400,100,435,191,"co",2,12,0);
																				button(145,400,230,435,192,"khong",2,10,0);
																				while(1)
																				{
																					x=-1;y=-1;
																					delay(0.001);
																					if(ismouseclick(WM_LBUTTONDOWN))
																					{
																						getmouseclick(WM_LBUTTONDOWN,x,y);
																					}
																					if(x!=-1&&y!=-1)
																					{
																						switch(mid[x][y])
																						{
																							case 191:
																							{
																								suathedocgia(tmp,ho,ten,phai);
																								phai=-1;
																								goto menunhap;
																								break;
																							}
																							case 192:
																							{
																								inthedocgia(tmp);
																								phai=-1;
																								goto menuxoasua;
																								break;
																							}
																							default:
																							{
																								setbkcolor(11);
																								outtextxy(45,450,"vui long chon");
																								outtextxy(45,490,"co hoac khong");
																								x=-1;y=-1;
																								break;
																							}
																						}
																					}
																				}
																			}
																			x=-1;y=-1;
																			break;
																		}
																		case 100:
																		{
																			goto menu;
																			break;	
																		}
																		case 200:
																		{
																			goto menu;
																			break;	
																		}
																		case 300:
																		{
																			goto menu;
																			break;	
																		}
																		case 400:
																		{
																			goto menu;
																			break;	
																		}
																		case 500:
																		{
																			goto menu;
																			break;	
																		}
																		default:
																		{
																			x=-1;y=-1;
																			break;
																		}
																	}
																}	
															}
														}
														x=-1;y=-1;
														break;
													}
													case 100:
													{
														goto menu;
														break;
													}
													case 200:
													{
														goto menu;
														break;
													}
													case 300:
													{
														goto menu;
														break;
													}
													case 400:
													{
														goto menu;
														break;
													}
													case 500:
													{
														goto menu;
														break;	
													}
													case 11:
													{
														goto menunhap;
														break;
													}
													case 18:
													{
														goto menunhap;
														break;
													}
													case 101:
													{
														goto menunhap;
														break;	
													}
													case 102:
													{
														goto menunhap;
														break;
													}
													default:
													{
														x=-1;y=-1;
														break;
													}						
												}
											}
										}
									}
									x=-1;y=-1;
									break;	
								}
								case 18:
								{
									char ho[50]="";
									char ten[30]="";
									int phai=-1;
									int next;	
									gdnhapthongtindocgia();
									while(1)
									{
										x=-1,y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{
											menuthem:
											switch(mid[x][y])
											{
												case 12:
												{
													nhapten(ho,20,390+5,105+5,12,next);
													x=-1;y=-1;
													break;
												}
												case 13:
												{
													nhapten(ten,10,870+5,105+5,13,next);
													x=-1;y=-1;
													break;
												}
												case 14:
												{
													button(490,145,570,180,14,"NAM ",2,10,0);
													button(600,145,670,180,15,"NU ",2,12,0);
													phai=1;
													x=-1;y=-1;
													break;
												}
												case 15:
												{
													button(490,145,570,180,14,"NAM ",2,12,0);
													button(600,145,670,180,15,"NU ",2,10,0);
													phai=0;
													x=-1;y=-1;
													break;
												}
												case 16:
												{
													if(strcmp(ho,"")==0||strcmp(ho," ")==0||strcmp(ho,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"vui long nhap ho");	
													}
													else if(strcmp(ten,"")==0||strcmp(ten," ")==0||strcmp(ten,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"vui long nhap ten");	
													}
													else if(phai!=0&&phai!=1)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(20,370,"vui long chon phai");	
													}
													else
													{
														int key;
														key=rand()%(99999-10000+1)+10000;
														themtheomathe(root,key,ho,ten,phai);		
														phai=-1;
														goto menunhap;
														break;
													}	
													x=-1;y=-1;
													break;	
												}
												case 100:
												{
													goto menu;
													break;	
												}
												case 200:
												{
													goto menu;
													break;	
												}
												case 300:
												{
													goto menu;
													break;	
												}
												case 400:
												{
													goto menu;
													break;	
												}
												case 500:
												{
													goto menu;
													break;	
												}
												case 18:
												{
													goto menunhap;
													break;
												}
												case 101:
												{
													goto menunhap;
													break;	
												}
												case 102:
												{
													goto menunhap;
													break;	
												}	
												default:
												{
													x=-1;y=-1;
													break;
												}	
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 101:
								{
									int flag=1;
									int tmp;
									int sl=0;
									int kc;
									tmp=sl;
									indanhsachdocgiatheomathe(root,flag,sl);
									kc=sl-tmp;
									while(1)
									{
										x=-1;y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{
											switch(mid[x][y])
											{
												case 1004:
												{
													thongbao();
													kc=kc+(sl-tmp);
													sl=sl-kc;
													if(sl>=0)
													{
														tmp=sl;
														indanhsachdocgiatheomathe(root,flag,sl);
														kc=(sl-tmp);
													}
													else
													{
														sl=sl+kc;
													}
													x=-1;y=-1;
													break;
												}
												case 1005:
												{
													if(flag==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"da het danh sach");
													}
													else
													{
														kc=(sl-tmp);
														tmp=sl;
														indanhsachdocgiatheomathe(root,flag,sl);
													}
													x=-1;y=-1;
													break;
												}
												case 100:
												{
													goto menu;
													break;	
												}
												case 200:
												{
													goto menu;
													break;	
												}
												case 300:
												{
													goto menu;
													break;	
												}
												case 400:
												{
													goto menu;
													break;	
												}
												case 500:
												{
													goto menu;
													break;	
												}
												case 11:
												{
													goto menunhap;
													break;	
												}
												case 18:
												{
													goto menunhap;
													break;
												}
												case 101:
												{
													goto menunhap;
													break;	
												}
												case 102:
												{
													goto menunhap;
													break;	
												}	
												default:
												{
													x=-1;y=-1;
													break;
												}		
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 102:
								{
									int flag=1;
									int tmp;
									int sl=0;
									int kc;
									nodetdg tam=NULL;
									themdocgiatheoten(tam,root);
									tmp=sl;
									indanhsachdocgiatheoten(tam,flag,sl);
									kc=sl-tmp;
									while(1)
									{
										x=-1;y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{
											switch(mid[x][y])
											{
												case 1004:
												{
													thongbao();
													kc=kc+(sl-tmp);
													sl=sl-kc;
													if(sl>=0)
													{
														tmp=sl;
														indanhsachdocgiatheoten(tam,flag,sl);
														kc=(sl-tmp);
													}
													else
													{
														sl=sl+kc;
													}
													x=-1;y=-1;
													break;
												}
												case 1005:
												{
													if(flag==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"da het danh sach");
													}
													else
													{
														kc=(sl-tmp);
														tmp=sl;
														indanhsachdocgiatheoten(tam,flag,sl);
													}
													x=-1;y=-1;
													break;
												}
												case 100:
												{
													duyetxoadocgiatmp(tam);
													goto menu;
													break;	
												}
												case 200:
												{
													duyetxoadocgiatmp(tam);
													goto menu;
													break;	
												}
												case 300:
												{
													duyetxoadocgiatmp(tam);
													goto menu;
													break;	
												}
												case 400:
												{
													duyetxoadocgiatmp(tam);
													goto menu;
													break;	
												}
												case 500:
												{
													duyetxoadocgiatmp(tam);
													goto menu;
													break;	
												}
												case 11:
												{
													duyetxoadocgiatmp(tam);
													goto menunhap;
													break;	
												}
												case 18:
												{
													duyetxoadocgiatmp(tam);
													goto menunhap;
													break;
												}
												case 101:
												{
													duyetxoadocgiatmp(tam);
													goto menunhap;
													break;	
												}
												case 102:
												{
													duyetxoadocgiatmp(tam);
													goto menunhap;
													break;	
												}	
												default:
												{
													x=-1;y=-1;
													break;
												}		
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 100:
								{
									goto menu;
									break;
								}
								case 200:
								{
									goto menu;
									break;
								}
								case 300:
								{
									goto menu;
									break;
								}
								case 400:
								{
									goto menu;
									break;
								}
								case 500:
								{
									goto menu;
									break;	
								}
								default:
								{		
									x=-1;y=-1;
									break;
								}			
							}
						}	
					}
					x=-1;y=-1;
					break;
				}
				case 200:
				{
					gdnhapthongtinmuontra();
					while(1)
					{
						x=-1;y=-1;
						delay(0.001);
						if(ismouseclick(WM_LBUTTONDOWN))
						{
							getmouseclick(WM_LBUTTONDOWN,x,y);
						}
						if(x!=-1&&y!=-1)
						{
							menunhap2:
							switch(mid[x][y])
							{
								case 21:
								{
									nodetdg tmp;
									char c[8]="";
									int next;
									int flag=1;
									setfillstyle(1,11);
									bar(325,635,440,670);
									bar(1255,635,1330,670);
									taoo(430,65,600,100,21,15,0);
									nhapso(c,5,430+5,65+5,21,next);
									if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
									{
										kiemtramuontra(root,node,c,tmp,flag);	
										while(1)
										{	
											x=-1;y=-1;
											delay(0.001);
											if(ismouseclick(WM_LBUTTONDOWN))
											{
												getmouseclick(WM_LBUTTONDOWN,x,y);
											}
											if(x!=-1&&y!=-1)
											{
												menumuontra:
												switch(mid[x][y])
												{
													case 2001:
													{
														if(flag==1)
														{
															if(tmp->tdg.trangthai==0)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(50,370,"the dang khoa");
																outtextxy(50,410,"doc gia khong");
																outtextxy(40,450,"duoc muon sach");
															}
															else
															{
																char isbn[12]="";
																char ms[11][50];
																int tt[11];
																button(600,185,700,220,2001,"MUON",2,10,0);
																button(710,185,810,220,2002,"TRA",2,14,0);
																button(820,185,970,220,2003,"DEN SACH",2,14,0);
																xoaduoi();
																thongbao();
																setbkcolor(11);
																outtextxy(50,370,"vui long nhap");
																outtextxy(20,410,"ISBN de muon sach");
																outtextxy(50,450,"neu khong nho");
																outtextxy(50,490,"ISBN vui long");
																outtextxy(50,530,"nhap ten sach");
																outtextxy(70,570,"de tra cuu");
																button(605,65,750,100,26,"TEN SACH:",2,14,0);
																taoo(750,65,1335,100,26,15,0);
																button(965,105,1050,140,27,"ISBN:",2,14,0);
																taoo(1050,105,1335,140,27,15,0);
																while(1)
																{	
																	x=-1;y=-1;
																	delay(0.001);
																	if(ismouseclick(WM_LBUTTONDOWN))
																	{
																		getmouseclick(WM_LBUTTONDOWN,x,y);
																	}
																	if(x!=-1&&y!=-1)
																	{
																		menumuon:	
																		switch(mid[x][y])
																		{
																			case 26:
																			{	
																				char c[32]="";
																				int flag=1;
																				int tmp;
																				int sl=0;
																				int kc;
																				xoaduoi();
																				nhapchuoi(c,30,750+5,65+5,26,next);
																				if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
																				{
																					tmp=sl;
																					timtensach2(node,c,flag,sl);
																					kc=sl-tmp;	
																				}
																				taoo(750,65,1335,100,26,15,0);
																				while(1)
																				{	
																					x=-1;y=-1;
																					delay(0.001);
																					if(ismouseclick(WM_LBUTTONDOWN))
																					{
																						getmouseclick(WM_LBUTTONDOWN,x,y);
																					}
																					if(x!=-1&&y!=-1)
																					{	
																						switch(mid[x][y])
																						{
																							case 2004:
																							{
																								thongbao();
																								kc=kc+(sl-tmp);
																								sl=sl-kc;
																								if(sl>=0)
																								{
																									tmp=sl;
																									timtensach2(node,c,flag,sl);
																									kc=(sl-tmp);
																								}
																								else
																								{
																									sl=sl+kc;
																								}
																								x=-1;y=-1;
																								break;
																							}
																							case 2005:
																							{
																								if(flag==0)
																								{
																									thongbao();
																									setbkcolor(11);
																									outtextxy(25,370,"da het danh sach");
																								}
																								else
																								{
																									kc=(sl-tmp);
																									tmp=sl;
																									timtensach2(node,c,flag,sl);
																								}
																								x=-1;y=-1;
																								break;
																							}
																							case 100:
																							{
																								goto menu;
																								break;
																							}
																							case 200:
																							{
																								goto menu;
																								break;
																							}
																							case 300:
																							{
																								goto menu;
																								break;
																							}
																							case 400:
																							{
																								goto menu;
																								break;
																							}
																							case 500:
																							{
																								goto menu;
																								break;	
																							}
																							case 2001:
																							{
																								goto menumuontra;
																								break;	
																							}
																							case 2002:
																							{
																								goto menumuontra;
																								break;	
																							}
																							case 2003:
																							{
																								goto menumuontra;
																								break;	
																							}	
																							case 21:
																							{
																								goto menunhap2;	
																								break;
																							}
																							case 26:
																							{
																								goto menumuon;
																								break;	
																							}	
																							case 27:
																							{
																								goto menumuon;
																								break;	
																							}
																							default:
																							{
																								x=-1;y=-1;
																								break;	
																							}	
																						}
																					}
																				}
																				x=-1;y=-1;
																				break;		
																			}
																			case 27:
																			{
																				int flag=1;
																				int temp;
																				int sl=1;
																				int kc;
																				int vitri;
																				int dau;
																				int cuoi;
																				char c[12]="";
																				setfillstyle(1,11);
																				bar(325,635,440,670);
																				bar(1255,635,1330,670);
																				nhapso(c,10,1050+5,105+5,27,next);
																				if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
																				{
																					vitri=1;
																					temp=sl;
																					dau=sl;
																					xoaduoi();
																					inmasach(node,c,ms,tt,vitri,flag,sl);
																					strcpy(isbn,c);
																					kc=sl-temp;	
																					cuoi=sl;
																					taoo(1050,105,1335,140,27,15,0);
																					while(1)
																					{	
																						x=-1;y=-1;
																						delay(0.001);
																						if(ismouseclick(WM_LBUTTONDOWN))
																						{
																							getmouseclick(WM_LBUTTONDOWN,x,y);
																						}
																						if(x!=-1&&y!=-1)
																						{	
																							menuchon:
																							switch(mid[x][y])
																							{
																								case 2006:
																								{
																									thongbao();
																									kc=kc+(sl-temp);
																									sl=sl-kc;
																									if(sl>=0)
																									{
																										xoaduoi();
																										dau=sl;
																										vitri=sl;
																										temp=sl;
																										inmasach(node,c,ms,tt,vitri,flag,sl);
																										kc=(sl-temp);
																										cuoi=sl;
																									}
																									else
																									{
																										sl=sl+kc;
																									}
																									x=-1;y=-1;
																									break;
																								}
																								case 2007:
																								{
																									if(flag==0)
																									{
																										thongbao();
																										setbkcolor(11);
																										outtextxy(25,370,"da het danh sach");
																									}
																									else
																									{
																										xoaduoi();
																										dau=sl;
																										vitri=sl;
																										kc=(sl-temp);
																										temp=sl;
																										inmasach(node,c,ms,tt,vitri,flag,sl);
																										cuoi=sl;
																									}
																									x=-1;y=-1;
																									break;
																								}
																								case 100:
																								{
																									goto menu;
																									break;
																								}
																								case 200:
																								{
																									goto menu;
																									break;
																								}
																								case 300:
																								{
																									goto menu;
																									break;
																								}
																								case 400:
																								{
																									goto menu;
																									break;
																								}
																								case 500:
																								{
																									goto menu;
																									break;	
																								}
																								case 2001:
																								{
																									goto menumuontra;
																									break;	
																								}
																								case 2002:
																								{
																									goto menumuontra;
																									break;	
																								}
																								case 2003:
																								{
																									goto menumuontra;
																									break;	
																								}	
																								case 21:
																								{
																									goto menunhap2;	
																									break;
																								}
																								case 26:
																								{
																									goto menumuon;
																									break;	
																								}	
																								case 27:
																								{
																									goto menumuon;
																									break;	
																								}
																							}
																						}
																						if(kbhit())
																						{
																							char C=getch();
																							switch(C)
																							{
																								case enter:
																								{
																									if(tt[vitri]==0)
																									{
																										muonsach(tmp,node,isbn,ms[vitri]);
																										gdnhapthongtinmuontra();
																										thongbao();
																										setbkcolor(11);
																										outtextxy(60,370,"doc gia muon");
																										outtextxy(40,410,"sach thanh cong");
																										goto menunhap2;
																										break;			
																									}
																									else if(tt[vitri]==1)
																									{
																										thongbao();
																										setbkcolor(11);
																										outtextxy(40,370,"ma sach da co");
																										outtextxy(40,410,"nguoi muon vui");
																										outtextxy(50,450,"long chon ma");
																										outtextxy(70,490,"sach khac");
																										goto menuchon;
																										break;	
																									}
																									else
																									{
																										thongbao();
																										setbkcolor(11);
																										outtextxy(20,370,"sach da thanh ly");
																										outtextxy(20,410,"vui long chon ma");
																										outtextxy(70,450,"sach khac");
																										goto menuchon;
																										break;
																									}	
																								}
																								case up:
																								{
																									int x=dau;
																									if(vitri<=dau)
																									{
																										vitri=vitri;
																									}
																									else
																									{
																										vitri--;
																									}
																									inmasach(node,isbn,ms,tt,vitri,flag,x);
																									break;	
																								}
																								case down:
																								{
																									int x=dau;
																									if(vitri>=cuoi-1)
																									{
																										vitri=vitri;
																									}
																									else
																									{
																										vitri++;
																									}
																									inmasach(node,isbn,ms,tt,vitri,flag,x);	
																									break;	
																								}
																								default:
																								{
																									break;	
																								}	
																							}
																						}
																					}
																				}
																				x=-1;y=-1;
																				break;
																			}					
																			case 100:
																			{
																				goto menu;
																				break;
																			}
																			case 200:
																			{
																				goto menu;
																				break;
																			}
																			case 300:
																			{
																				goto menu;
																				break;
																			}
																			case 400:
																			{
																				goto menu;
																				break;
																			}
																			case 500:
																			{
																				goto menu;
																				break;	
																			}
																			case 2001:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2002:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2003:
																			{
																				goto menumuontra;
																				break;	
																			}	
																			case 21:
																			{
																				goto menunhap2;	
																				break;
																			}	
																			default:
																			{
																				x=-1;y=-1;
																				break;	
																			}	
																		}
																	}
																}
															}
														}
														x=-1;y=-1;
														break;
													}
													case 2002:
													{
														if(flag==1)
														{
															xoaduoi();
															setfillstyle(1,11);
															bar(605,60,1340,105);
															setfillstyle(1,11);
															bar(965,100,1340,150);
															if(kiemtrarongmuontra(tmp->tdg.nmt)==0)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(60,370,"doc gia chua");
																outtextxy(55,410,"muon sach nao");
															}
															else if(flag==1)
															{
																char ms[11][50];
																int vitri=0;
																int sl=0;
																xoaduoi();
																button(600,185,700,220,2001,"MUON",2,14,0);
																button(710,185,810,220,2002,"TRA",2,10,0);
																button(820,185,970,220,2003,"DEN SACH",2,14,0);
																inmuontra(tmp,node,ms,sl,0);
																while(1)
																{
																	x=-1;y=-1;
																	delay(0.001);
																	if(ismouseclick(WM_LBUTTONDOWN))
																	{
																		getmouseclick(WM_LBUTTONDOWN,x,y);
																	}
																	if(x!=-1&&y!=-1)
																	{
																		switch(mid[x][y])
																		{
																			case 100:
																			{
																				goto menu;
																				break;	
																			}
																			case 200:
																			{
																				goto menu;
																				break;	
																			}
																			case 300:
																			{
																				goto menu;
																				break;	
																			}
																			case 400:
																			{
																				goto menu;
																				break;	
																			}
																			case 500:
																			{
																				goto menu;
																				break;	
																			}
																			case 21:
																			{
																				goto menunhap2;
																				break;	
																			}
																			case 2001:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2002:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2003:
																			{
																				goto menumuontra;
																				break;	
																			}	
																			default:
																			x=-1;y=-1;
																			break;
																		}
																	}
																	if(kbhit())
																	{
																		char C=getch();
																		switch(C)
																		{
																			case enter:
																			{
																				trasach(tmp,node,ms[vitri],0,1);
																				gdnhapthongtinmuontra();
																				thongbao();
																				setbkcolor(11);
																				outtextxy(70,370,"doc gia tra");
																				outtextxy(40,410,"sach thanh cong");
																				goto menunhap2;
																				break;	
																			}
																			case up:
																			{
																				int x=0;
																				if(vitri<=0)
																				{
																					vitri=vitri;
																				}
																				else
																				{
																					vitri--;
																				}
																				inmuontra(tmp,node,ms,x,vitri);
																				break;		
																			}
																			case down:
																			{
																				int x=0;
																				if(vitri>=sl-1)
																				{
																					vitri=vitri;
																				}
																				else
																				{
																					vitri++;
																				}
																				inmuontra(tmp,node,ms,x,vitri);	
																				break;		
																			}
																			default:
																			{
																				break;	
																			}	
																		}	
																	}	
																}
															}
														}
														x=-1;y=-1;
														break;	
													}
													case 2003:
													{
														if(flag==1)
														{
															xoaduoi();
															setfillstyle(1,11);
															bar(605,60,1340,105);
															setfillstyle(1,11);
															bar(965,100,1340,150);
															if(kiemtrarongmuontra(tmp->tdg.nmt)==0)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(60,370,"doc gia chua");
																outtextxy(55,410,"muon sach nao");
															}
															else
															{
																char ms[][50]={"","","","","","","","","",""};
																int vitri=0;
																int sl=0;
																xoaduoi();
																button(600,185,700,220,2001,"MUON",2,14,0);
																button(710,185,810,220,2002,"TRA",2,14,0);
																button(820,185,970,220,2003,"DEN SACH",2,10,0);
																inmuontra(tmp,node,ms,sl,0);
																while(1)
																{
																	x=-1;y=-1;
																	delay(0.001);
																	if(ismouseclick(WM_LBUTTONDOWN))
																	{
																		getmouseclick(WM_LBUTTONDOWN,x,y);
																	}
																	if(x!=-1&&y!=-1)
																	{
																		switch(mid[x][y])
																		{
																			case 100:
																			{
																				goto menu;
																				break;	
																			}
																			case 200:
																			{
																				goto menu;
																				break;	
																			}
																			case 300:
																			{
																				goto menu;
																				break;	
																			}
																			case 400:
																			{
																				goto menu;
																				break;	
																			}
																			case 500:
																			{
																				goto menu;
																				break;	
																			}
																			case 21:
																			{
																				goto menunhap2;
																				break;	
																			}
																			case 2001:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2002:
																			{
																				goto menumuontra;
																				break;	
																			}
																			case 2003:
																			{
																				goto menumuontra;
																				break;	
																			}	
																			default:
																			x=-1;y=-1;
																			break;
																		}
																	}
																	if(kbhit())
																	{
																		char C=getch();
																		switch(C)
																		{
																			case enter:
																			{
																				trasach(tmp,node,ms[vitri],2,2);
																				gdnhapthongtinmuontra();
																				thongbao();
																				setbkcolor(11);
																				outtextxy(70,370,"doc gia den");
																				outtextxy(40,410,"sach thanh cong");
																				goto menunhap2;
																				break;	
																			}
																			case up:
																			{
																				int x=0;
																				if(vitri<=0)
																				{
																					vitri=vitri;
																				}
																				else
																				{
																					vitri--;
																				}
																				inmuontra(tmp,node,ms,x,vitri);
																				break;		
																			}
																			case down:
																			{
																				int x=0;
																				if(vitri>=sl-1)
																				{
																					vitri=vitri;
																				}
																				else
																				{
																					vitri++;
																				}
																				inmuontra(tmp,node,ms,x,vitri);	
																				break;		
																			}
																			default:
																			{
																				break;	
																			}	
																		}	
																	}	
																}
															}
														}
														x=-1;y=-1;
														break;
													}	
													case 100:
													{
														goto menu;
														break;
													}
													case 200:
													{
														goto menu;
														break;
													}
													case 300:
													{
														goto menu;
														break;
													}
													case 400:
													{
														goto menu;
														break;
													}
													case 500:
													{
														goto menu;
														break;	
													}
													case 21:
													{
														goto menunhap2;	
														break;
													}
													default:
													{
														x=-1;y=-1;
														break;	
													}
												}
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 100:
								{
									goto menu;
									break;
								}
								case 200:
								{
									goto menu;
									break;
								}
								case 300:
								{
									goto menu;
									break;
								}
								case 400:
								{
									goto menu;
									break;
								}
								case 500:
								{
									goto menu;
									break;	
								}	
								default:
								{
									x=-1;y=-1;
									break;
								}
							}
						}
					}
					x=-1;y=-1;
					break;
				}
				case 300:
				{
					int next;
					giaodiendausach();
					while(1)
					{
						x=-1;y=-1;
						delay(0.001);
						if(ismouseclick(WM_LBUTTONDOWN))
						{
							getmouseclick(WM_LBUTTONDOWN,x,y);
						}
						if(x!=-1&&y!=-1)
						{
							menunhap3:
							switch(mid[x][y])
							{
								case 31:
								{
									char c[12]="";
									int vitri=-1;
									int flag=1;
									int tmp;
									int sl=1;
									int kc;
									setfillstyle(1,11);
									bar(785,185,1355,220);
									bar(325,635,440,670);
									bar(1255,635,1330,670);
									taoo(400,65,600,100,31,15,0);
									nhapso(c,10,400+5,65+5,31,next);
									if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
									{
										tmp=sl;
										timdausach(node,c,vitri,flag,sl);
										kc=sl-tmp;
										while(1)
										{
											x=-1;y=-1;
											delay(0.001);
											if(ismouseclick(WM_LBUTTONDOWN))
											{
												getmouseclick(WM_LBUTTONDOWN,x,y);
											}
											if(x!=-1&&y!=-1)
											{
												menuxoasua3:
												switch(mid[x][y])
												{
													case 311:
													{
														if(vitri!=-1)
														{
															char ts[55]="";
															char tl[25]="";
															char tg[35]="";
															char st[10]="";
															char nxb[10]="";
															char ms[100][50];
															char vt[100][100];
															char stt[10];
															int dem=0;
															int truonghop=1;
															int height=277;
															int cuoi=10;
															gdsuathongtindausach(node.dsds[vitri],ts,tl,tg,st,nxb);
															nodes p=node.dsds[vitri]->dms;
															while(p!=NULL)
															{
																strcpy(ms[dem+1],p->s.masach);
																strcpy(vt[dem+1],p->s.vitri);
																dem++;
																p=p->next;		
															}
															for(int i=cuoi-9;i<=dem;i++)
															{
																itoa(i,stt,10);
																taoo(320,height,385,height+32,truonghop,15,0);
																outtextxy(320+5,height+5,stt);
																taoo(390,height,720,height+32,truonghop,15,0);
																outtextxy(390+5,height+5,ms[i]);
																taoo(725,height,1025,height+32,truonghop,15,0);
																outtextxy(725+5,height+5,vt[i]);
																height=height+32;
																truonghop++;
																if(i==cuoi)
																{
																	break;	
																}	
															}
															while(1)
															{
																x=-1;y=-1;
																delay(0.001);
																if(ismouseclick(WM_LBUTTONDOWN))
																{
																	getmouseclick(WM_LBUTTONDOWN,x,y);
																}
																if(x!=-1&&y!=-1)
																{
																	switch(mid[x][y])
																	{
																		case 31:
																		{
																			thongbao();
																			setbkcolor(11);
																			outtextxy(40,370,"khong duoc sua");
																			outtextxy(95,410,"ma ISBN");
																			x=-1;y=-1;
																			break;		
																		}
																		case 32:
																		{
																			nhapchuoi(ts,50,465+5,145+5,32,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 33:
																		{
																			nhapten(tl,20,455+5,105+5,33,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 34:
																		{
																			nhapten(tg,30,860+5,65+5,34,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 35:
																		{
																			nhapso(st,4,1025+5,105+5,35,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 36:
																		{
																			nhapso(nxb,4,1250+5,105+5,36,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 1:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-9],15,725+5,277+5,1,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 2:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-8],15,725+5,309+5,2,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 3:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-7],15,725+5,341+5,3,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 4:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-6],15,725+5,373+5,4,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 5:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-5],15,725+5,405+5,5,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 6:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-4],15,725+5,437+5,6,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 7:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-3],15,725+5,469+5,7,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 8:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-2],15,725+5,501+5,8,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 9:
																		{
																			int next;
																			nhapchuoi(vt[cuoi-1],15,725+5,533+5,9,next);
																			x=-1;y=-1;
																			break;
																		}
																		case 10:
																		{
																			int next;
																			nhapchuoi(vt[cuoi],15,725+5,565+5,10,next);
																			x=-1;y=-1;
																			break;	
																		}
																		case 38:
																		{
																			time_t now=time(NULL);
																			tm* t= localtime(&now);
																			char time[6];
																			itoa(t->tm_year+1900,time,10);
																			if(strcmp(ts,"")==0||strcmp(ts," ")==0||strcmp(ts,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(60,370,"vui long nhap");
																				outtextxy(100,390,"ten sach");
																			}
																			else if(strcmp(tg,"")==0||strcmp(tg," ")==0||strcmp(tg,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(60,370,"vui long nhap");
																				outtextxy(100,390,"tac gia");
																			}
																			else if(strcmp(tl,"")==0||strcmp(tl," ")==0||strcmp(tl,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(60,370,"vui long nhap");
																				outtextxy(100,390,"the loai");
																			}
																			else if(strcmp(st,"")==0||strcmp(st," ")==0||strcmp(st,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(60,370,"vui long nhap");
																				outtextxy(100,390,"so trang");
																			}
																			else if(strcmp(nxb,"")==0||strcmp(nxb," ")==0||strcmp(nxb,"|")==0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(60,370,"vui long nhap");
																				outtextxy(70,390,"nam xuat ban");
																			}
																			else if(strcmp(nxb,time)>0)
																			{
																				thongbao();
																				setbkcolor(11);
																				outtextxy(20,370,"nam xuat ban phai");
																				outtextxy(20,390,"nho hon hoac bang");
																				outtextxy(50,410,"nam hien tai");				
																			}
																			else
																			{
																				int count=0;
																				for(int i=1;i<=dem;i++)
																				{
																					if(strcmp(vt[i],"")==0)
																					{
																						thongbao();
																						setbkcolor(11);
																						outtextxy(60,370,"vui long nhap");
																						outtextxy(60,400,"day du vi tri");
																						outtextxy(70,430,"cac ma sach");
																						break;
																					}
																					count++;
																				}
																				if(count==dem)
																				{
																					thongbao();
																					setbkcolor(11);
																					outtextxy(35,370,"chac chan sua ?");
																					button(45,400,110,435,3111,"co",2,12,0);
																					button(155,400,240,435,3112,"khong",2,10,0);
																					while(1)
																					{
																						x=-1;y=-1;
																						delay(0.001);
																						if(ismouseclick(WM_LBUTTONDOWN))
																						{
																							getmouseclick(WM_LBUTTONDOWN,x,y);
																						}
																						if(x!=-1&&y!=-1)
																						{
																							switch(mid[x][y])
																							{
																								case 3111:
																								{
																									suathongtindausach(node.dsds[vitri],ts,tl,tg,st,nxb);
																									suadanhmucsach(node.dsds[vitri]->dms,vt);
																									goto menunhap3;
																									break;
																								}
																								case 3112:
																								{
																									flag=1;
																									sl=1;
																									indausach(node.dsds[vitri]);
																									tmp=sl;
																									indanhmucsach(node.dsds[vitri]->dms,flag,sl);
																									kc=sl-tmp;
																									goto menuxoasua3;
																									break;
																								}
																								default:
																								{
																									setbkcolor(11);
																									outtextxy(45,450,"vui long chon");
																									outtextxy(45,490,"co hoac khong");
																									x=-1;y=-1;
																									break;
																								}
																							}
																						}
																					}
																				}	
																			}
																			x=-1;y=-1;
																			break;
																		}
																		case 3113:
																		{
																			thongbao();
																			cuoi=cuoi-10;
																			if(cuoi<10)
																			{
																				cuoi=cuoi+10;		
																			}
																			else
																			{
																				truonghop=1;
																				height=277;
																				xoaduoi();
																				button(325,635,440,670,3113,"TRUOC",2,1,0);
																				button(1255,635,1330,670,3114,"SAU",2,1,0);
																				tieudemasach();
																				for(int i=cuoi-9;i<=dem;i++)
																				{
																					itoa(i,stt,10);
																					taoo(320,height,385,height+32,truonghop,15,0);
																					outtextxy(320+5,height+5,stt);
																					taoo(390,height,720,height+32,truonghop,15,0);
																					outtextxy(390+5,height+5,ms[i]);
																					taoo(725,height,1025,height+32,truonghop,15,0);
																					outtextxy(725+5,height+5,vt[i]);
																					height=height+32;
																					truonghop++;
																					if(i==cuoi)
																					{
																						break;	
																					}	
																				}		
																			}
																			x=-1;y=-1;
																			break;	
																		}
																		case 3114:
																		{
																			cuoi=cuoi+10;
																			if(cuoi-dem>=10)
																			{
																				cuoi=cuoi-10;
																				thongbao();
																				setbkcolor(11);
																				outtextxy(25,370,"da het danh sach");
																			}
																			else
																			{
																				truonghop=1;
																				height=277;
																				xoaduoi();
																				button(325,635,440,670,3113,"TRUOC",2,1,0);
																				button(1255,635,1330,670,3114,"SAU",2,1,0);
																				tieudemasach();
																				for(int i=cuoi-9;i<=dem;i++)
																				{
																					itoa(i,stt,10);
																					taoo(320,height,385,height+32,truonghop,15,0);
																					outtextxy(320+5,height+5,stt);
																					taoo(390,height,720,height+32,truonghop,15,0);
																					outtextxy(390+5,height+5,ms[i]);
																					taoo(725,height,1025,height+32,truonghop,15,0);
																					outtextxy(725+5,height+5,vt[i]);
																					height=height+32;
																					truonghop++;
																					if(i==cuoi)
																					{
																						break;	
																					}	
																				}
																			}
																			x=-1;y=-1;
																			break;
																		}
																		case 100:
																		{
																			goto menu;
																			break;	
																		}
																		case 200:
																		{
																			goto menu;
																			break;	
																		}
																		case 300:
																		{
																			goto menu;
																			break;	
																		}
																		case 400:
																		{
																			goto menu;
																			break;	
																		}
																		case 500:
																		{
																			goto menu;
																			break;	
																		}								
																		default:
																		{
																			x=-1;y=-1;
																			break;	
																		}
																	}
																}
															}
														}
														x=-1;y=-1;
														break;
													}
													case 312:
													{
														if(vitri!=-1)
														{
															if(kiemtrarongdanhmucsach(node.dsds[vitri]->dms)==1)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(15,370,"sach khong the xoa");
																outtextxy(70,410,"vi dang co");
																outtextxy(60,450,"doc gia muon");
															}
															else
															{
																xoaduoi();
																thongbao();
																setbkcolor(11);
																outtextxy(25,370,"chac chan xoa ?");
																button(35,400,100,435,3111,"co",2,12,0);
																button(145,400,230,435,3112,"khong",2,10,0);	
																while(1)
																{
																	x=-1;y=-1;
																	delay(0.001);
																	if(ismouseclick(WM_LBUTTONDOWN))
																	{
																		getmouseclick(WM_LBUTTONDOWN,x,y);
																	}
																	if(x!=-1&&y!=-1)
																	{
																		switch(mid[x][y])
																		{
																			case 3111:
																			{
																				xoadausach(node,vitri);
																				goto menunhap3;
																				break;
																			}
																			case 3112:
																			{
																				flag=1;
																				sl=1;
																				indausach(node.dsds[vitri]);
																				tmp=sl;
																				indanhmucsach(node.dsds[vitri]->dms,flag,sl);
																				kc=sl-tmp;
																				goto menuxoasua3;
																				break;
																				break;
																			}
																			default:
																			{
																				setbkcolor(11);
																				outtextxy(45,450,"vui long chon");
																				outtextxy(45,490,"co hoac khong");
																				x=-1;y=-1;
																				break;
																			}
																		}
																	}
																}
															}
														}
														x=-1;y=-1;
														break;		
													}
													case 313:
													{
														thongbao();
														kc=kc+(sl-tmp);
														sl=sl-kc;
														if(sl>=0)
														{
															tmp=sl;
															indanhmucsach(node.dsds[vitri]->dms,flag,sl);
															kc=(sl-tmp);
														}
														else
														{
															sl=sl+kc;
														}
														x=-1;y=-1;
														break;
													}
													case 314:
													{
														if(flag==0)
														{
															thongbao();
															setbkcolor(11);
															outtextxy(25,370,"da het danh sach");
														}
														else
														{
															kc=(sl-tmp);
															tmp=sl;
															indanhmucsach(node.dsds[vitri]->dms,flag,sl);
														}
														x=-1;y=-1;
														break;
													}
													case 100:
													{
														goto menu;
														break;	
													}
													case 200:
													{
														goto menu;
														break;	
													}
													case 300:
													{
														goto menu;
														break;	
													}
													case 400:
													{
														goto menu;
														break;	
													}
													case 500:
													{
														goto menu;
														break;	
													}
													case 31:
													{
														goto menunhap3;
														break;
													}
													case 3001:
													{
														goto menunhap3;
														break;
													}
													case 3005:
													{
														goto menunhap3;
														break;	
													}
													case 3100:
													{
														goto menunhap3;
														break;
													}
													default:
													{
														x=-1;y=-1;
														break;
													}
												}
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 3001:
								{
									char isbn[12]="";
									char ts[55]="";
									char tg[35]="";
									char tl[25]="";
									char st[10]="";
									char nxb[10]="";
									char sl[6]="";
									char stt[10];
									char ms[100][50];
									char vt[100][100];
									char key[16]="000000000000000";
									int next;
									int cuoi;
									int soluong;
									int height;
									int truonghop;
									gdnhapthongtindausach();
									while(1)
									{
										x=-1;y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{
											switch(mid[x][y])
											{
												case 31:
												{
													xoaduoi();
													taoo(570,185,675,220,37,15,0);
													strcpy(sl,"");
													nhapso(isbn,10,400+5,65+5,31,next);
													x=-1;y=-1;
													break;		
												}
												case 32:
												{
													nhapchuoi(ts,45,465+5,145+5,32,next);
													x=-1;y=-1;
													break;
												}
												case 33:
												{
													nhapten(tl,22,455+5,105+5,33,next);
													x=-1;y=-1;
													break;
												}
												case 34:
												{
													nhapten(tg,25,860+5,65+5,34,next);
													x=-1;y=-1;
													break;
												}
												case 35:
												{
													nhapso(st,4,1025+5,105+5,35,next);
													x=-1;y=-1;
													break;
												}
												case 36:
												{
													nhapso(nxb,4,1250+5,105+5,36,next);
													x=-1;y=-1;
													break;	
												}
												case 37:
												{
													if(strcmp(isbn,"")==0||strcmp(isbn," ")==0||strcmp(isbn,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(130,390,"ISBN");
													}
													else if(strlen(isbn)!=10)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(20,370,"ISBN phai co 10 so");
														outtextxy(20,440,"vui long nhap lai");
													}
													else
													{
														xoaduoi();
														nhapso(sl,4,570+5,185+5,37,next);
														soluong=atoi(sl);
														if(soluong==0)
														{
															thongbao();
															setbkcolor(11);
															outtextxy(50,370,"so luong khong");
															outtextxy(45,410,"duoc bang khong");
															outtextxy(20,450,"vui long nhap lai");	
														}
														else if(soluong>100)
														{
															thongbao();
															setbkcolor(11);
															outtextxy(15,370,"so luong qua nhieu");
															outtextxy(50,410,"vui long nhap");
															outtextxy(65,450,"toi da 100");
														}
														else
														{
															truonghop=1;
															height=277;
															cuoi=10;
															thongbao();
															setbkcolor(11);
															outtextxy(30,370,"1.chon truoc de");
															outtextxy(40,410,"ve trang truoc");
															outtextxy(30,450,"2.chon sau de");
															outtextxy(40,490,"ve trang sau");
															for(int i=1;i<=soluong;i++)
															{
																strcpy(vt[i],"");
																strcpy(ms[i],"");
																taongaunhien(key,isbn);
																strcpy(ms[i],key);
															}
															button(325,635,440,670,3003,"TRUOC",2,1,0);
															button(1255,635,1330,670,3004,"SAU",2,1,0);
															tieudemasach();
															for(int i=cuoi-9;i<=soluong;i++)
															{
																itoa(i,stt,10);
																taoo(320,height,385,height+32,truonghop,15,0);
																outtextxy(320+5,height+5,stt);
																taoo(390,height,720,height+32,truonghop,15,0);
																outtextxy(390+5,height+5,ms[i]);
																taoo(725,height,1025,height+32,truonghop,15,0);
																outtextxy(725+5,height+5,vt[i]);
																height=height+32;
																truonghop++;
																if(i==cuoi)
																{
																	break;	
																}	
															}
														}
													}
													x=-1;y=-1;
													break;		
												}
												case 1:
												{
													nhapchuoi(vt[cuoi-9],15,725+5,277+5,1,next);
													x=-1;y=-1;
													break;
												}
												case 2:
												{
													nhapchuoi(vt[cuoi-8],15,725+5,309+5,2,next);
													x=-1;y=-1;
													break;	
												}
												case 3:
												{
													nhapchuoi(vt[cuoi-7],15,725+5,341+5,3,next);
													x=-1;y=-1;
													break;	
												}
												case 4:
												{
													nhapchuoi(vt[cuoi-6],15,725+5,373+5,4,next);
													x=-1;y=-1;
													break;	
												}
												case 5:
												{
													nhapchuoi(vt[cuoi-5],15,725+5,405+5,5,next);
													x=-1;y=-1;
													break;	
												}
												case 6:
												{
													nhapchuoi(vt[cuoi-4],15,725+5,437+5,6,next);
													x=-1;y=-1;
													break;	
												}
												case 7:
												{
													nhapchuoi(vt[cuoi-3],15,725+5,469+5,7,next);
													x=-1;y=-1;
													break;	
												}
												case 8:
												{
													nhapchuoi(vt[cuoi-2],15,725+5,501+5,8,next);
													x=-1;y=-1;
													break;	
												}
												case 9:
												{
													nhapchuoi(vt[cuoi-1],15,725+5,533+5,9,next);
													x=-1;y=-1;
													break;
												}
												case 10:
												{
													nhapchuoi(vt[cuoi],15,725+5,565+5,10,next);
													x=-1;y=-1;
													break;	
												}
												case 3002:
												{
													time_t now=time(NULL);
													tm* t= localtime(&now);
													char time[6];
													itoa(t->tm_year+1900,time,10);
													if(strcmp(ts,"")==0||strcmp(ts," ")==0||strcmp(ts,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(100,390,"ten sach");
													}
													else if(strcmp(tg,"")==0||strcmp(tg," ")==0||strcmp(tg,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(100,390,"tac gia");
													}
													else if(strcmp(tl,"")==0||strcmp(tl," ")==0||strcmp(tl,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(100,390,"the loai");
													}
													else if(strcmp(st,"")==0||strcmp(st," ")==0||strcmp(st,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(100,390,"so trang");
													}
													else if(strcmp(nxb,"")==0||strcmp(nxb," ")==0||strcmp(nxb,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(70,390,"nam xuat ban");
													}
													else if(strcmp(nxb,time)>0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(20,370,"nam xuat ban phai");
														outtextxy(20,390,"nho hon hoac bang");
														outtextxy(50,410,"nam hien tai");				
													}
													else if(strcmp(sl,"")==0||strcmp(sl," ")==0||strcmp(sl,"|")==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(60,370,"vui long nhap");
														outtextxy(100,390,"so luong");
													}
													else
													{
														int dem1=0;
														int dem2=0;
														for(int i=1;i<=soluong;i++)
														{
															if(strcmp(vt[i],"")==0)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(60,370,"vui long nhap");
																outtextxy(60,400,"day du vi tri");
																outtextxy(70,430,"cac ma sach");
																break;
															}
															dem1++;
														}
														for(int i=0;i<node.soluongdausach;i++)
														{
															if(strcmp(isbn,node.dsds[i]->ISBN)==0)
															{
																thongbao();
																setbkcolor(11);
																outtextxy(50,370,"ISBN bi trung");
																outtextxy(50,410,"vui long nhap");
																outtextxy(50,450,"lai ISBN khac");
																taoo(465,185,570,220,37,15,0);
																strcpy(sl,"");
																break;	
															}
															dem2++;
														}
														if(dem1==soluong&&dem2==node.soluongdausach)
														{
															themdausach(node,isbn,ts,tg,tl,st,nxb,ms,vt,soluong);
															goto menu;
															break;
														}
													}
													x=-1;y=-1;
													break;
												}
												case 3003:
												{
													thongbao();
													cuoi=cuoi-10;
													if(cuoi<10)
													{
														cuoi=cuoi+10;		
													}
													else
													{
														truonghop=1;
														height=277;
														xoaduoi();
														button(325,635,440,670,3003,"TRUOC",2,1,0);
														button(1255,635,1330,670,3004,"SAU",2,1,0);
														tieudemasach();
														for(int i=cuoi-9;i<=soluong;i++)
														{
															itoa(i,stt,10);
															taoo(320,height,385,height+32,truonghop,15,0);
															outtextxy(320+5,height+5,stt);
															taoo(390,height,720,height+32,truonghop,15,0);
															outtextxy(390+5,height+5,ms[i]);
															taoo(725,height,1025,height+32,truonghop,15,0);
															outtextxy(725+5,height+5,vt[i]);
															height=height+32;
															truonghop++;
															if(i==cuoi)
															{
																break;	
															}	
														}	
													}
													x=-1;y=-1;
													break;	
												}
												case 3004:
												{
													cuoi=cuoi+10;
													if(cuoi-soluong>=10)
													{
														cuoi=cuoi-10;
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"da het danh sach");
													}
													else
													{
														truonghop=1;
														height=277;
														xoaduoi();
														button(325,635,440,670,3003,"TRUOC",2,1,0);
														button(1255,635,1330,670,3004,"SAU",2,1,0);
														tieudemasach();
														for(int i=cuoi-9;i<=soluong;i++)
														{
															itoa(i,stt,10);
															taoo(320,height,385,height+32,truonghop,15,0);
															outtextxy(320+5,height+5,stt);
															taoo(390,height,720,height+32,truonghop,15,0);
															outtextxy(390+5,height+5,ms[i]);
															taoo(725,height,1025,height+32,truonghop,15,0);
															outtextxy(725+5,height+5,vt[i]);
															height=height+32;
															truonghop++;
															if(i==cuoi)
															{
																break;	
															}	
														}
													}
													x=-1;y=-1;
													break;	
												}	
												case 100:
												{
													goto menu;
													break;	
												}
												case 200:
												{
													goto menu;
													break;	
												}
												case 300:
												{
													goto menu;
													break;	
												}
												case 400:
												{
													goto menu;
													break;	
												}
												case 500:
												{
													goto menu;
													break;	
												}							
												default:
												{
													x=-1;y=-1;
													break;	
												}
											}
										}
									}
									x=-1;y=-1;
									break;
								}
								case 3005:
								{
									xoaduoi();
									button(785,185,940,220,3006,"THE LOAI:",2,1,0);
									taoo(940,185,1355,220,3006,15,0);
									thongbao();
									setbkcolor(11);
									outtextxy(60,370,"vui long nhap");
									outtextxy(15,410,"chinh xac the loai");
									while(1)
									{
										x=-1;y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{
											switch(mid[x][y])
											{
												case 3006:
												{
													char c[22]="";
													int flag=1;
													int tmp;
													int sl=0;
													int kc;
													int next;
													nhapten(c,20,940+5,185+5,3006,next);
													if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
													{
														tmp=sl;
														indausachtheotheloai(node,c,flag,sl);
														kc=sl-tmp;	
													}
													while(1)
													{	
														x=-1;y=-1;
														delay(0.001);
														if(ismouseclick(WM_LBUTTONDOWN))
														{
															getmouseclick(WM_LBUTTONDOWN,x,y);
														}
														if(x!=-1&&y!=-1)
														{	
															switch(mid[x][y])
															{
																case 3007:
																{
																	thongbao();
																	kc=kc+(sl-tmp);
																	sl=sl-kc;
																	if(sl>=0&&flag==1)
																	{
																		tmp=sl;
																		indausachtheotheloai(node,c,flag,sl);
																		kc=(sl-tmp);
																	}
																	else
																	{
																		sl=sl+kc;
																	}
																	x=-1;y=-1;
																	break;
																}
																case 3008:
																{
																	if(flag==0)
																	{
																		thongbao();
																		setbkcolor(11);
																		outtextxy(25,370,"da het danh sach");
																	}
																	else 
																	{
																		kc=(sl-tmp);
																		tmp=sl;
																		indausachtheotheloai(node,c,flag,sl);
																	}
																	x=-1;y=-1;
																	break;
																}
																case 100:
																{
																	goto menu;
																	break;
																}
																case 200:
																{
																	goto menu;
																	break;
																}
																case 300:
																{
																	goto menu;
																	break;
																}
																case 400:
																{
																	goto menu;
																	break;
																}
																case 500:
																{
																	goto menu;
																	break;	
																}
																case 31:
																{
																	goto menunhap3;
																	break;	
																}
																case 3001:
																{
																	goto menunhap3;
																	break;	
																}
																case 3005:
																{
																	goto menunhap3;
																	break;	
																}
																case 3100:
																{
																	goto menunhap3;
																	break;
																}	
																default:
																{
																	x=-1;y=-1;
																	break;
																}
															}
														}
													}
													x=-1;y=-1;
													break;	
												}
												case 100:
												{
													goto menu;
													break;	
												}
												case 200:
												{
													goto menu;
													break;	
												}
												case 300:
												{
													goto menu;
													break;	
												}
												case 400:
												{
													goto menu;
													break;	
												}
												case 500:
												{
													goto menu;
													break;	
												}
												case 31:
												{
													goto menunhap3;
													break;	
												}
												case 3001:
												{
													goto menunhap3;
													break;	
												}
												case 3005:
												{
													goto menunhap3;
													break;	
												}
												case 3100:
												{
													goto menunhap3;
													break;
												}	
												default:
												{
													x=-1;y=-1;
													break;
												}
											}
										}
									}
									x=-1;y=-1;
									break;		
								}
								case 3100:
								{	
									char c[32]="";
									int flag=1;
									int tmp;
									int sl=0;
									int kc;
									setfillstyle(1,11);
									bar(785,185,1355,220);
									xoaduoi();
									nhapchuoi(c,30,750+5,65+5,3100,next);
									if(strcmp(c,"")!=0&&strcmp(c,"|")!=0)
									{
										tmp=sl;
										timtensach1(node,c,flag,sl);
										kc=sl-tmp;	
									}
									while(1)
									{	
										x=-1;y=-1;
										delay(0.001);
										if(ismouseclick(WM_LBUTTONDOWN))
										{
											getmouseclick(WM_LBUTTONDOWN,x,y);
										}
										if(x!=-1&&y!=-1)
										{	
											switch(mid[x][y])
											{
												case 3101:
												{
													thongbao();
													kc=kc+(sl-tmp);
													sl=sl-kc;
													if(sl>=0)
													{
														tmp=sl;
														timtensach1(node,c,flag,sl);
														kc=(sl-tmp);
													}
													else
													{
														sl=sl+kc;
													}
													x=-1;y=-1;
													break;
												}
												case 3102:
												{
													if(flag==0)
													{
														thongbao();
														setbkcolor(11);
														outtextxy(25,370,"da het danh sach");
													}
													else
													{
														kc=(sl-tmp);
														tmp=sl;
														timtensach1(node,c,flag,sl);
													}
													x=-1;y=-1;
													break;
												}
												case 100:
												{
													goto menu;
													break;
												}
												case 200:
												{
													goto menu;
													break;
												}
												case 300:
												{
													goto menu;
													break;
												}
												case 400:
												{
													goto menu;
													break;
												}
												case 500:
												{
													goto menu;
													break;	
												}
												case 31:
												{
													goto menunhap3;
													break;	
												}
												case 3001:
												{
													goto menunhap3;
													break;	
												}
												case 3005:
												{
													goto menunhap3;
													break;	
												}	
												case 3100:
												{
													goto menunhap3;
													break;
												}
												default:
												{
													x=-1;y=-1;
													break;	
												}	
											}
										}
									}
									x=-1;y=-1;
									break;		
								}
								case 100:
								{
									goto menu;
									break;	
								}
								case 200:
								{
									goto menu;
									break;	
								}
								case 300:
								{
									goto menu;
									break;	
								}
								case 400:
								{
									goto menu;
									break;	
								}	
								case 500:
								{
									goto menu;
									break;	
								}
								default:
								{
									x=-1;y=-1;
									break;
								}
							}
						}
					}
					x=-1;y=-1;
					break;	
				}
				case 400:
				{
					gdnhapthongtinthongke();
					x=-1;y=-1;
					break;
				}
				case 500:
				{
					ghifiledocgia(root);
					ghifiledausach(node);
					duyetxoadocgia(root);
					duyetxoadausach(node);
					closegraph();
				}
			}
		}
	}
}
