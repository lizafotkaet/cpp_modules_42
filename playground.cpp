#include <iostream>

template <typename T>
class Auto_ptr1
{
	T* m_ptr {};
public:
	// Pass in a pointer to "own" via the constructor
	Auto_ptr1(T* ptr=nullptr)
		:m_ptr(ptr)
	{
	}

	// The destructor will make sure it gets deallocated
	~Auto_ptr1()
	{
		delete m_ptr;
	}

	// Overload dereference and operator-> so we can use Auto_ptr1 like m_ptr.
	T& operator*() const { return *m_ptr; }
	T* operator->() const { return m_ptr; }
	// T& operator=(const T& other) const {
	// 	if (this != &other){
	// 		m_ptr = other.m_ptr;
	// 	}
	// 	return *this;
	// }
};

// A sample class to prove the above works
class Resource
{
public:
    Resource() { std::cout << "Resource acquired\n"; }
    ~Resource() { std::cout << "Resource destroyed\n"; }
	void sayHi(){
		std::cout << "Hello\n";
	}
};

void	someFunction(){
	Auto_ptr1<Resource> ptr(new Resource());

	int x;
	std::cout << "Enter an integer: ";
	std::cin >> x;

	if (x == 0){
		return ;
	}

	ptr->sayHi();
}

int main()
{
	someFunction();
        // ... but no explicit delete needed

	// Also note that we use <Resource>, not <Resource*>
        // This is because we've defined m_ptr to have type T* (not T)
	std::cout << "End of scope\n";

	return 0;
} // res goes out of scope here, and destroys the allocated Resource for us