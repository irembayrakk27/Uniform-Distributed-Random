#include <iostream>
#include <random>
using namespace std;

int main() {
	random_device rd; // Gerçek rastgelelik kaynağı nesnesi(donanımdan alır)
	mt19937 motor(rd());//Rastgele sayı üretim motoru

	uniform_int_distribution<int> dagilim(1, 100); // 1 ile 100 arasında tam sayılar üret

	//uniform_real_distribution<double> şeklinde ondalıklı sayıları sıralayabilirsin  <float> da gelebilir

   int 	rastgeleSayi = dagilim(motor);//motor ile rastgele sayı üret (1 ile 100 arası)

   cout << "Uretilen tam sayi:" << rastgeleSayi << endl;
   return 0;
}