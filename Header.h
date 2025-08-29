#include<iostream>
#include<string>
#include<list>
#include<queue>

struct proc
{
	std::string processname;
	int priority;
	int burst_time;
	int arrival_time;
	proc() : processname{ " " }, priority{ 0 }, burst_time{ 0 }, arrival_time{ 0 }{};
};

struct cpuq
{
	std::string name;
	int comptime;
	int wait_time;
	cpuq() : name{ " " }, comptime{ 0 }, wait_time{ 0 }{};
};

class overall
{
protected:
	std::queue<proc> myqueue;
public:

	virtual std::queue<proc> insertinqueue(std::list<proc>& lista) = 0;
};


class Fcfs : public overall
{
public:
	std::queue<proc> insertinqueue(std::list<proc>& lista)
	{
		std::cout << "\nBefore sorting on the bais of arrival time.\n";
		std::list<proc>::iterator it1;
		for (it1 = lista.begin(); it1 != lista.end(); it1++)
		{
			std::cout << "Process name: " << (*it1).processname << " ";
			std::cout << "Priority: " << (*it1).priority << " ";
			std::cout << "Burst time: " << (*it1).burst_time << " ";
			std::cout << "Arrival time: " << (*it1).arrival_time << std::endl;
			myqueue.push(*it1);
		}
		std::cout << "\n\n\n";
		return myqueue;
	}

};

class SJF : public overall
{

public:
	std::queue<proc> insertinqueue(std::list<proc>& lista)
	{
		std::cout << "\nAfter sorting on the bais of arrival time.\n";
		std::list<proc>::iterator it;
		for (it = lista.begin(); it != lista.end(); it++)
		{
			std::cout << "Process name: " << (*it).processname << " ";
			std::cout << "Priority: " << (*it).priority << " ";
			std::cout << "Burst time: " << (*it).burst_time << " ";
			std::cout << "Arrival time: " << (*it).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";

		std::list<proc>::iterator it7;
		std::list<proc>::iterator it8;
		proc me;
		for (it7 = lista.begin(); it7 != lista.end(); it7++)
		{
			for (it8 = it7; it8 != lista.end(); it8++)
			{
				if (it7->arrival_time == it8->arrival_time)
				{
					if (it7->burst_time > it8->burst_time)
					{
						iter_swap(it7, it8);
					}
				}
			}
		}

		std::cout << "\nAfter sorting on the bais of short burst time.\n";
		std::list<proc>::iterator it5;
		for (it5 = lista.begin(); it5 != lista.end(); it5++)
		{
			std::cout << "Process name: " << (*it5).processname << " ";
			std::cout << "Priority: " << (*it5).priority << " ";
			std::cout << "Burst time: " << (*it5).burst_time << " ";
			std::cout << "Arrival time: " << (*it5).arrival_time << std::endl;
			myqueue.push(*it5);
		}
		std::cout << "\n\n\n";
		return myqueue;
	}
};

class priority : public overall
{
public:
	std::queue<proc> insertinqueue(std::list<proc>& lista)
	{
		std::cout << "\nAfter sorting on the bais of arrival time.\n";
		std::list<proc>::iterator it;
		for (it = lista.begin(); it != lista.end(); it++)
		{
			std::cout << "Process name: " << (*it).processname << " ";
			std::cout << "Priority: " << (*it).priority << " ";
			std::cout << "Burst time: " << (*it).burst_time << " ";
			std::cout << "Arrival time: " << (*it).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";

		std::list<proc>::iterator it7;
		std::list<proc>::iterator it8;
		proc me;
		for (it7 = lista.begin(); it7 != lista.end(); it7++)
		{
			for (it8 = it7; it8 != lista.end(); it8++)
			{
				if (it7->arrival_time == it8->arrival_time)
				{
					if (it7->priority > it8->priority)
					{
						iter_swap(it7, it8);
					}
				}
			}
		}

		std::cout << "\nAfter sorting on the bais of short priority.\n";
		std::list<proc>::iterator it5;
		for (it5 = lista.begin(); it5 != lista.end(); it5++)
		{
			std::cout << "Process name: " << (*it5).processname << " ";
			std::cout << "Priority: " << (*it5).priority << " ";
			std::cout << "Burst time: " << (*it5).burst_time << " ";
			std::cout << "Arrival time: " << (*it5).arrival_time << std::endl;
			myqueue.push(*it5);
		}
		std::cout << "\n\n\n";
		return myqueue;
	}
};
class Scheduling
{
private:
	overall* allprocess;
	std::list<proc> mylist;
	std::queue<proc> processqueue;
	std::queue<proc> waitingqueue;
	std::queue<cpuq> holdingqueue;
	proc myprocess;
	int completiontime;
	int waitingtime;

	void sorting()
	{
		std::list<proc>::iterator it1;
		std::list<proc>::iterator it2;
		proc me;
		for (it1 = mylist.begin(); it1 != mylist.end(); it1++)
		{
			for (it2 = it1; it2 != mylist.end(); it2++)
			{
				if (it1->arrival_time > it2->arrival_time)
				{
					iter_swap(it1, it2);
				}
			}
		}
	}

	void calculate(proc processess)
	{
		cpuq cque;
		waitingtime = completiontime;
		completiontime = processess.burst_time + completiontime;
		//cout << processess.process_name << "  " << completiontime << "  " << waitingtime << endl;
		cque.name = processess.processname;
		cque.comptime = completiontime;
		cque.wait_time = waitingtime;
		holdingqueue.push(cque);
	}
public:
	Scheduling()
	{
		completiontime = 0;
		waitingtime = 0;
	}

	void takeinput(std::string nam, int priori, int burstt, int arrivaltim)
	{
		myprocess.processname = nam;
		myprocess.priority = priori;
		myprocess.burst_time = burstt;
		myprocess.arrival_time = arrivaltim;
		mylist.push_back(myprocess);
	}

	void selectperformance()
	{
		int input;
		std::cout << "Enter 1 for First come First Serve Scheduling." << std::endl;
		std::cout << "Enter 2 for Shortest Job First Scheduling." << std::endl;
		std::cout << "Enter 3 for higher priority Scheduling." << std::endl;
		std::cin >> input;
		switch (input)
		{
		case 1:
			allprocess = new Fcfs;
			break;
		case 2:
			allprocess = new SJF;
			break;
		case 3:
			allprocess = new priority;
			break;
		default:
			std::cout << "No such option found." << std::endl;
			exit(0);
		}
		sorting();
		processqueue = allprocess->insertinqueue(mylist);
	}

	void Assigning_CPU()
	{
		char choice;
		while (!processqueue.empty())
		{
			proc myproces;
			myproces = processqueue.front();
			processqueue.pop();
			std::cout << myproces.processname << " is assigning to CPU." << std::endl;
			std::cout << "Do you need any input device: if yes then enter y: ";
			std::cin >> choice;
			if (choice == 'y' || choice == 'Y')
			{
				waitingqueue.push(myproces);
				myproces = waitingqueue.front();
				waitingqueue.pop();
				processqueue.push(myproces);
			}
			else
			{
				calculate(myproces);
			}
			std::cout << "\n\n";
		}
	}

	void display()
	{
		std::cout << "\n\n\n";
		while (!holdingqueue.empty())
		{
			std::cout << "|" << holdingqueue.front().name << "|" << holdingqueue.front().comptime << " ";
			holdingqueue.pop();
		}
		std::cout << "\n\n\n";
	}


};

struct myproc
{
	std::string processname;
	int priority;
	int burst_time;
	int arrival_time;
	int completiontime;
	myproc() : processname{ " " }, priority{ 0 }, burst_time{ 0 }, arrival_time{ 0 }, completiontime{ 0 }{};
};

class premptive
{
protected:
	std::list<myproc> ALIST;
	std::queue<myproc> myqueue;
public:
	virtual void setqueue(myproc& alpha) = 0;
	virtual void insertinqueue(std::list<myproc>& lista) = 0;
	virtual std::queue<myproc> arrangequeue(std::list<myproc>& lista) = 0;
};

class Shortestjobpremptive : public premptive
{
private:
	void setqueue(myproc& alpha)
	{
		alpha.burst_time = alpha.burst_time - 1;
		myqueue.push(alpha);
	}
public:
	void insertinqueue(std::list<myproc>& lista)
	{

		std::cout << "\nAfter sorting on the bais of arrival time.\n";
		std::list<myproc>::iterator it;
		for (it = lista.begin(); it != lista.end(); it++)
		{
			std::cout << "Process name: " << (*it).processname << " ";
			std::cout << "Priority: " << (*it).priority << " ";
			std::cout << "Burst time: " << (*it).burst_time << " ";
			std::cout << "Arrival time: " << (*it).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";

		std::list<myproc>::iterator it7;
		std::list<myproc>::iterator it8;
		myproc me;
		for (it7 = lista.begin(); it7 != lista.end(); it7++)
		{
			for (it8 = it7; it8 != lista.end(); it8++)
			{
				if (it7->arrival_time == it8->arrival_time)
				{
					if (it7->burst_time > it8->burst_time)
					{
						iter_swap(it7, it8);
					}
				}
			}
		}

		std::cout << "\nAfter sorting on the bais of short burst time.\n";
		std::list<myproc>::iterator it5;
		for (it5 = lista.begin(); it5 != lista.end(); it5++)
		{
			std::cout << "Process name: " << (*it5).processname << " ";
			std::cout << "Priority: " << (*it5).priority << " ";
			std::cout << "Burst time: " << (*it5).burst_time << " ";
			std::cout << "Arrival time: " << (*it5).arrival_time << std::endl;
			myqueue.push(*it5);
		}
		std::cout << "\n\n\n";
	}

	std::queue<myproc> arrangequeue(std::list<myproc>& lista)
	{
		myproc a1;
		myproc  a2;
		int count = 0;
		std::list<myproc> ::iterator it;
		std::list<myproc> ::iterator it3;
		while (!lista.empty())
		{
			it = lista.begin();
			a1 = lista.front();
			a2 = lista.back();
			if (a1.processname != a2.processname)
			{
				it3 = next(it, 1);
				if (it->burst_time != 0)
				{
					count++;
					it->completiontime = count;
					setqueue(*it);
					std::list<myproc>::iterator it7;
					std::list<myproc>::iterator it8;


					for (it7 = lista.begin(); it7 != lista.end(); it7++)
					{
						if (it7->processname != a2.processname)
						{
							it8 = next(it7, 1);
							for (; it8 != lista.end(); it8++)
							{
								if (count == it8->arrival_time)
								{
									if (it7->burst_time > it8->burst_time)
									{
										iter_swap(it7, it8);
									}
								}
							}
						}

					}



				}
				else
				{
					lista.erase(it);
				}

			}
			else
			{
				count++;
				it->completiontime = count;
				setqueue(*it);
				if (it->burst_time == 0)
				{
					lista.erase(it);
				}
			}
		}
		return myqueue;
	}

};
class prioritypremptive :public premptive
{
private:
	void setqueue(myproc& alpha)
	{
		alpha.burst_time = alpha.burst_time - 1;
		myqueue.push(alpha);
	}
public:
	void insertinqueue(std::list<myproc>& lista)
	{
		std::cout << "\nAfter sorting on the bais of arrival time.\n";
		std::list<myproc>::iterator it;
		for (it = lista.begin(); it != lista.end(); it++)
		{
			std::cout << "Process name: " << (*it).processname << " ";
			std::cout << "Priority: " << (*it).priority << " ";
			std::cout << "Burst time: " << (*it).burst_time << " ";
			std::cout << "Arrival time: " << (*it).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";

		std::list<myproc>::iterator it7;
		std::list<myproc>::iterator it8;
		myproc me;
		for (it7 = lista.begin(); it7 != lista.end(); it7++)
		{
			for (it8 = it7; it8 != lista.end(); it8++)
			{
				if (it7->arrival_time == it8->arrival_time)
				{
					if (it7->priority > it8->priority)
					{
						iter_swap(it7, it8);
					}
				}
			}
		}

		std::cout << "\nAfter sorting on the bais of short priority.\n";
		std::list<myproc>::iterator it5;
		for (it5 = lista.begin(); it5 != lista.end(); it5++)
		{
			std::cout << "Process name: " << (*it5).processname << " ";
			std::cout << "Priority: " << (*it5).priority << " ";
			std::cout << "Burst time: " << (*it5).burst_time << " ";
			std::cout << "Arrival time: " << (*it5).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";
	}
	std::queue<myproc> arrangequeue(std::list<myproc>& lista)
	{
		myproc a1;
		myproc  a2;
		int count = 0;
		std::list<myproc> ::iterator it;
		std::list<myproc> ::iterator it3;
		while (!lista.empty())
		{
			it = lista.begin();
			a1 = lista.front();
			a2 = lista.back();
			if (a1.processname != a2.processname)
			{
				it3 = next(it, 1);
				if (it->burst_time != 0)
				{
					count++;
					it->completiontime = count;
					setqueue(*it);
					std::list<myproc>::iterator it7;
					std::list<myproc>::iterator it8;
					for (it7 = lista.begin(); it7 != lista.end(); it7++)
					{
						if (it7->processname != a2.processname)
						{
							it8 = next(it7, 1);
							for (; it8 != lista.end(); it8++)
							{
								if (count >= it8->arrival_time)
								{
									if (it7->priority > it8->priority)
									{
										iter_swap(it7, it8);
									}
								}
							}
						}
					}
				}
				else
				{
					lista.erase(it);
				}

			}
			else
			{
				count++;
				it->completiontime = count;
				setqueue(*it);
				if (it->burst_time == 0)
				{
					lista.erase(it);
				}
			}
		}
		return myqueue;
	}

};
class RoundRobin : public premptive
{
private:
	void setqueue(myproc& alpha)
	{
		if (alpha.burst_time >= 2)
		{
			alpha.burst_time = alpha.burst_time - 2;
			myqueue.push(alpha);
		}
		else
		{
			alpha.burst_time = alpha.burst_time - 1;
			myqueue.push(alpha);
		}

	}
public:
	void insertinqueue(std::list<myproc>& lista)
	{
		std::cout << "\After sorting on the bais of arrival time.\n";
		std::list<myproc>::iterator it2;
		for (it2 = lista.begin(); it2 != lista.end(); it2++)
		{
			std::cout << "Process name: " << (*it2).processname << " ";
			std::cout << "Priority: " << (*it2).priority << " ";
			std::cout << "Burst time: " << (*it2).burst_time << " ";
			std::cout << "Arrival time: " << (*it2).arrival_time << std::endl;
		}
		std::cout << "\n\n\n";
	}

	std::queue<myproc> arrangequeue(std::list<myproc>& lista)
	{
		myproc a1;
		myproc  a2;
		int count = 0;
		std::list<myproc> ::iterator it;
		std::list<myproc> ::iterator it3;
		while (!lista.empty())
		{
			it = lista.begin();
			if (it->burst_time != 0)
			{
				if (it->burst_time >= 2)
				{
					count = count + 2;
				}
				else
				{
					count = count + 1;
				}
				it->completiontime = count;
				setqueue(*it);
				a1 = lista.front();
				lista.erase(it);
				lista.push_back(a1);
			}
			else
			{
				lista.erase(it);
			}
		}
		return myqueue;
	}
};


class premptiveScheduling
{
protected:
	std::list<myproc> mylist1;
	myproc myprocess;
	std::queue<myproc> holdingdata;
	premptive* myobject;
	void sorting()
	{
		std::list<myproc>::iterator it1;
		std::list<myproc>::iterator it2;
		myproc me;
		for (it1 = mylist1.begin(); it1 != mylist1.end(); it1++)
		{
			for (it2 = it1; it2 != mylist1.end(); it2++)
			{
				if (it1->arrival_time > it2->arrival_time)
				{
					iter_swap(it1, it2);
				}
			}
		}
	}


public:
	void takeinput(std::string name, int pri, int burst, int arrival)
	{
		myprocess.processname = name;
		myprocess.priority = pri;
		myprocess.burst_time = burst;
		myprocess.arrival_time = arrival;
		mylist1.push_back(myprocess);
	}

	void selectperformance(int input)
	{
		if (input == 1)
		{
			myobject = new Shortestjobpremptive;
		}
		else if (input == 2)
		{
			myobject = new prioritypremptive;
		}
		else if(input==3)
		{
			myobject = new RoundRobin;
		}
		else
		{
			std::cout << "No such option found." << std::endl;
			exit(0);
		}
		sorting();
		myobject->insertinqueue(mylist1);
		holdingdata = myobject->arrangequeue(mylist1);
	}

	void display()
	{
		while (!holdingdata.empty())
		{
			std::cout << holdingdata.front().processname << " " << holdingdata.front().completiontime << " ";
			holdingdata.pop();
		}
	}

};



