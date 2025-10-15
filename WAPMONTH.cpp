#include<stdio.h>
int main()
{
	int i;
	printf("enter choice");
	scanf("%d",&i);
	switch (i)
	{
		
	
	case 1:
		{
			printf("january");
			break;
		}
		case 2:
			{
				printf("february");
				break ;
			}
			case 3:
				{
					printf("march");
					break;
				}
				case 4:
				{
					printf("april");
					break ;
				} 
				
				
				case 5:
					{
						printf("june");
						break ;
					}
					case 6:
						{
							printf("july");
							break ;
						}
						case 7:
							{
								printf("august");
								break ;
							}
							case 8:
							{
								printf("september");
								break ;
							}
							case 9:
								{
									printf("october");
									break ;
								}
								case 10:
									{
										printf("november");
										break ;
									}
									case 11:
									{
										printf("december");
										break;
									}
									case 12:
										{
											printf("may");
											break;
										}
										default:
										{
											printf("wrong choice");
								       }
								}
}
