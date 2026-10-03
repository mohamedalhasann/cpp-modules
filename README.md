## What I have learned so far

This repository contains my progress through the C++ modules. im writing down the main things i understand as i go, instead of trying to make this a complete reference

### cpp-00

In the first module, i got used to the basics of C++, i practiced compiling with `c++`, using makefiles ,writing simple programs with input and output

also started working with classes, The phonebook exercises helped me understand private and public members, constructors, destructors, getters, setters, arrays of objects, and keeping data inside the class instead of handling everything in `main`

the Account exercise introduced static members and static functions. I learned how a class can keep information shared by all its objects, such as the number of accounts and the total amount. I also practiced updating object state and displaying information in a specific format.

### cpp-01

This module made me think more about object lifetime and memory. i learned the difference between creating an object normally and creating one with `new`, and that objects created on the heap need to be released with `delete`. also worked with arrays allocated using `new[]`, which need `delete[]` when they are no longer needed

The pointer and reference exercise helped me see that pointers store an address and can be dereferenced, while a reference is another name for an existing variable. The HumanA and HumanB exercises made the difference more practical: one keeps a reference to a weapon, while the other can work with a pointer that may or may not be set

I also practiced reading from and writing to files. The replacement program uses input and output streams, checks whether files opened correctly, reads a file line by line, and writes the changed content to a new file.

The last exercises introduced member function pointers. I learned that a function can be selected at runtime and called through an object, which is useful for choosing a response based on a string such as `DEBUG`, `INFO`, `WARNING`, or `ERROR`.

these modules helped me move from writing small procedural programs to thinking in terms of objects, their data, their behavior, and how long they should live. I am still getting more comfortable with memory management and with organizing larger programs across header and source files.
