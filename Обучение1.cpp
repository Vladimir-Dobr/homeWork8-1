#include<iostream>

 void counting_function()
 {
 	static int total{};
 	std::cout<<"Количество вызовов функции counting_function():"<<++total<<std::endl;
 	
 }


int main(int argc, char** argv)
{
  setlocale(LC_ALL, "Russian");
 
 
   for (int i = 0; i < 15; i++)
    {
        counting_function();
    }
 
 
	
return 0;	
}




