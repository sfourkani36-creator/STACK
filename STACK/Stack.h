#pragma once
#include<iostream>
using namespace std;
template <class A>
class Stack
{
private:
	A* tab;
	int taille;
	int count;
public:
	Stack(int n=0);
	void push(A);
	A& top();
	void pop();
	bool vide() const ;
	bool plien() const;
	void afficher();
	~Stack();
};

template<class A>
inline Stack<A>::Stack(int n)
{
	taille = n;
	this->tab = new A[n];
	for (int i = 0; i < n; i++)
		this->tab[i] = A {};
	count = -1;
}

template<class A>
inline void Stack<A>::push(A a)
{
	if (!this->plien())
		this->tab[++count] = a;
	else
	{
		cerr << "cannot push stack is full \n";
		return;
	}
	
}

template<class A>
inline A& Stack<A>::top()
{
	if(!this->vide())
	return tab[count];
	cerr << "cannot return top the stack is empty \n";
	static A temp;
	return temp;
}

template<class A>
inline void Stack<A>::pop()
{
	if (this->vide())
	{
		cerr << "cannot pop since the stack is empty \n";
		return;
	}
	this->tab[count--] = A{};
}

template<class A>
inline bool Stack<A>::vide() const
{
	return count == -1;
}

template<class A>
inline bool Stack<A>::plien() const
{
	return count==taille-1;
}

template<class A>
inline void Stack<A>::afficher()
{
	cout << "********stack display************";
		for (int i = count ; i >= 0; i--)
			cout << "value " << count - i << " : " << this->tab[i] << endl;
	cout << "*******end of stack display********* \n";
}

template<class A>
inline Stack<A>::~Stack()
{
	delete[]tab;
}

