
#include <iostream>
using namespace std;

//Program napravio Adriano Juras



void zadatak1()
{

		int temperatura;
		cin >> temperatura;
		if (temperatura < 20)
		{
			cout << "hladno je";
		}
		else if (temperatura < 25 && temperatura >= 20)
		{
			cout << "ugodno je toplo";
		}
		else
		{
			cout << "toplo je il jako toplo";
		}

}

void zadatak2()
{

		int a, b, c;
		int x = 0;
		int y = 0;
		cin >> a >> b >> c;
		if (a < 0)
		{
			x++;
		}
		else if (a >= 0)
		{
			y++;
		}
		if (b < 0)
		{
			x++;
		}
		else if (b >= 0)
		{
			y++;
		}

		if (c < 0)
		{
			x++;
		}
		else if (c >= 0)
		{
			y++;
		}
		cout << x << " dana je temperatura bila ispod 0" << endl;
		cout << y << " dana je temperatura bila 0 ili vise" << endl;

}

void zadatak3()
{
		int a, b, c;
		cin >> a >> b >> c;
		if (c == sqrt(pow(a, 2) + (b, 2)))
		{
			cout << "brojevi zadovoljavaju pitagorin uvijet";
		}
		else
		{
			cout << "brojevi ne zadovoljavaju pitagorin uvijet";
		}
}

void zadatak4()
{
	float a, b;
	cin >> a >> b;
	if (a < 0 && b < 0)
	{
		cout << "broj je u III kvadrantu";
	}
	else if (a > 0 && b > 0)
	{
		cout << "broj je u I kvadrantu";
	}
	else if (a < 0 && b > 0)
	{
		cout << "broj je u II kvadrantu";
	}
	else if (a > 0 && b < 0)
	{
		cout << "broj je u IV kvadrantu";
	}

}

void zadatak5()
{
	int a, b;
	char znak;
	cin >> a >> b;
	cin >> znak;
	if (znak == '+')
	{
		cout << a + b;
	}
	else if (znak == '-')
	{
		cout << a - b;
	}
	else if (znak == '*')
	{
		cout << a * b;
	}
	else if (znak == '/')
	{
		cout << a / b;
	}
	else
		cout << a % b;

}

void zadatak6()
{
	int zagreb_domacin, split_gost, zagreb_gost, split_domacin;

	// Unos rezultata
	cout << "Unesi golove Zagreba kao domaæina: ";
	cin >> zagreb_domacin;
	cout << "Unesi golove Splita kao gosta: ";
	cin >> split_gost;
	cout << "Unesi golove Zagreba kao gosta: ";
	cin >> zagreb_gost;
	cout << "Unesi golove Splita kao domaæina: ";
	cin >> split_domacin;

	// Ukupni golovi
	int zagreb_ukupno = zagreb_domacin + zagreb_gost;
	int split_ukupno = split_gost + split_domacin;

	// Odreðivanje pobjednika
	if (zagreb_ukupno > split_ukupno) {
		cout << "Zagreb je pobijedio s razlikom od " << zagreb_ukupno - split_ukupno << " golova." << endl;
	}
	else if (split_ukupno > zagreb_ukupno) {
		cout << "Split je pobijedio s razlikom od " << split_ukupno - zagreb_ukupno << " golova." << endl;
	}
	else {
		// Izjednaèeno po ukupnim golovima
		if (zagreb_gost > split_gost) {
			cout << "Zagreb je pobijedio zbog više golova u gostima s razlikom od 0 golova." << endl;
		}
		else if (split_gost > zagreb_gost) {
			cout << "Split je pobijedio zbog više golova u gostima s razlikom od 0 golova." << endl;
		}
		else {
			cout << "Rezultat je izjednaèen, izvode se jedanaesterci." << endl;
		}
	}
}

void zadatak7()
{
	int P1, P2, P3, P4, M1, M2, M3, M4;
	cout << "koraci za pata";
	cin >> P1 >> P2 >> P3 >> P4;
	cout << "koraci za mata";
	cin >> M1 >> M2 >> M3 >> M4;

	if (P1 < M1)
	{
		cout << "MAT" << endl;
	}
	else if (P1 > M1)
	{
		cout << "PAT" << endl;
	}
	if (P2 < M2)
	{
		cout << "MAT" << endl;
	}
	else if (P1 > M1)
	{
		cout << "PAT" << endl;
	}
	if (P3 < M3)
	{
		cout << "MAT" << endl;
	}
	else if (P1 > M1)
	{
		cout << "PAT" << endl;
	}
	if (P4 < M4)
	{
		cout << "MAT" << endl;
	}
	else if (P1 > M1)
	{
		cout << "PAT" << endl;
	}

}

void zadatak8()
{
	char x;
	cout << "Unesi veliko slovo (A-Z): ";
	cin >> x;

	if (x == 'A') {
		cout << "Alfa" << endl;
	}
	else if (x == 'B') {
		cout << "Bravo" << endl;
	}
	else if (x == 'C') {
		cout << "Charlie" << endl;
	}
	else if (x == 'D') {
		cout << "Delta" << endl;
	}
	else if (x == 'E') {
		cout << "Echo" << endl;
	}
	else if (x == 'F') {
		cout << "Foxtrot" << endl;
	}
	else if (x == 'G') {
		cout << "Golf" << endl;
	}
	else if (x == 'H') {
		cout << "Hotel" << endl;
	}
	else if (x == 'I') {
		cout << "India" << endl;
	}
	else if (x == 'J') {
		cout << "Juliett" << endl;
	}
	else if (x == 'K') {
		cout << "Kilo" << endl;
	}
	else if (x == 'L') {
		cout << "Lima" << endl;
	}
	else if (x == 'M') {
		cout << "Mike" << endl;
	}
	else if (x == 'N') {
		cout << "November" << endl;
	}
	else if (x == 'O') {
		cout << "Oscar" << endl;
	}
	else if (x == 'P') {
		cout << "Papa" << endl;
	}
	else if (x == 'Q') {
		cout << "Quebec" << endl;
	}
	else if (x == 'R') {
		cout << "Romeo" << endl;
	}
	else if (x == 'S') {
		cout << "Sierra" << endl;
	}
	else if (x == 'T') {
		cout << "Tango" << endl;
	}
	else if (x == 'U') {
		cout << "Uniform" << endl;
	}
	else if (x == 'V') {
		cout << "Victor" << endl;
	}
	else if (x == 'W') {
		cout << "Whiskey" << endl;
	}
	else if (x == 'X') {
		cout << "X-ray" << endl;
	}
	else if (x == 'Y') {
		cout << "Yankee" << endl;
	}
	else if (x == 'Z') {
		cout << "Zulu" << endl;
	}
	else {
		cout << "ne" << endl;
	}
}

void zadatak9()
{
	int a;
	cin >> a;
	if (a % 100 == a % 10)
	{
		cout << "ravnoteža";
	}
	else if (a % 100 < a % 10)
	{
		cout << "desni nagib";
	}
	else if (a % 100 > a % 10)
	{
		cout << "lijevi nagib";

	}
	return 0;
}


int main()
{
	zadatak8();
	return 0;
}


