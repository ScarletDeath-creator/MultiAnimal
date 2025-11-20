﻿#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
	string name;
	string age;
	double weight;
	string food;
public:
	Animal() {}
	Animal(string n, string a, double w, string f) : name(n), age(a), weight(w), food(f) 
	{
	
	}

	string getName() 
	
	{
		return name; 
	}

	string getAge() 

	{
		return age; 
	}

	double getWeight() 
	{
		return weight; 
	}

	string getFood()
	{
		return food; 
	}

	void setName(string n) 
	{
		name = n; 
	}

	void setAge(string a) 
	{
		age = a; 
	}

	void setWeight(double w) 

	{
		weight = w; 
	}

	void setFood(string f) 
	{
		food = f; 
	}

	void Eat()
	{
		cout << name << " is eating " << food << endl;
	}

	void Sleep()
	{
		cout << name << " is sleeping." << endl;
	}

	void Move()
	{
		cout << name << " is moving." << endl;
	}

	void Print()
	{
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
		cout << "Weight: " << weight << endl;
		cout << "Food: " << food << endl;
	}
};

class elephant : public Animal {
protected:
	string mainland;
public:
	elephant() {}
	elephant(string n, string a, double w, string f, string m) : Animal(n, a, w, f), mainland(m) {}

	string getMainland() 

	{
		return mainland; 
	}

	void setMainland(string m) 
	{
		mainland = m; 
	}

	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};

class pinguin : public Animal {
protected:
	string mainland;
public:
	pinguin() {}
	pinguin(string n, string a, double w, string f, string m) : Animal(n, a, w, f), mainland(m) {}

	string getMainland() 
	
	{ 
		return mainland; 
	}

	void setMainland(string m) 
	{
		mainland = m; 
	}

	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};

class shark : public Animal {
protected:
	int biteforce;
public:
	shark() { }
	shark(string n, string a, double w, string f, int b) : Animal(n, a, w, f), biteforce(b) {  }

	int getBiteforce() 
	{
		return biteforce; 
	}

	void setBiteforce(int b) 
	{
		biteforce = b; 
	}

	void Print()
	{
		Animal::Print();
		cout << "Biteforce: " << biteforce << endl;
	}
};

class parrot : public Animal {
protected:
	bool speaks;
public:
	parrot() {}
	parrot(string n, string a, double w, string f, bool s) : Animal(n, a, w, f), speaks(s) 
	{
	
	}

	bool getSpeaks() 
	{
		return speaks; 
	}

	void setSpeaks(bool s) 
	{
		speaks = s; 
	}

	void Print()
	{

		Animal::Print();
		if (speaks)
			cout << "Speaks: Yes" << endl;
		else
			cout << "Speaks: Nope" << endl;
	}
};



int main()
{
	Animal st("Sparky", "5 years", 30.5, "dog food");
	st.Print();
	st.Eat();
	st.Sleep();
	st.Move();
	cout << endl;

	elephant el("Slon", "5 years", 5000, "grass", "Africa");
	el.Print();
	el.Eat();
	el.Sleep();
	el.Move();
	cout << endl;

	pinguin pg("Marko", "9 years", 15, "fish", "Antarctica");
	pg.Print();
	pg.Eat();
	pg.Sleep();
	pg.Move();
	cout << endl;

	shark sh("Akulenok", "3 years", 300, "seals", 500);
	sh.Print();
	sh.Eat();
	sh.Sleep();
	sh.Move();
	cout << endl;

	parrot pr("Gosha", "1 years", 2.5, "seeds", true);
	pr.Print();
	pr.Eat();
	pr.Sleep();
	pr.Move();
}