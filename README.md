*This project was created as part of 42 courses by samrazaf.*

# libft

## Description

**libft** is a basic library written in C language, developed as part of the curriculum at school 42. The objective of this project is to reimplement a set of standard functions from the C library, as well as additional utility functions that will be reused in future projects.

This project helps to reinforce fundamental concepts such as:

* Memory management
* Pointer manipulation
* String and memory operations
* Data structures, including linked lists

Rewriting these functions from scratch allows for a deep understanding of the internal workings of the C language.

---

## Instructions

### Compilation

To compile the library, run the following command:Pour compiler la bibliothèque, exécutez la commande suivante :

```bash
make
```

This generates a static library named:

```
libft.a
```

### Nettoyage

```bash
make clean      # deletes object files
make fclean     # deletes the object files and libft.a
make re         # completely recompiles the project
```

### Utilisation

Include the library header in your C: file.

```c
#include "libft.h"
```

Then compile your program with:

```bash
cc main.c libft.a
```

---

## Library contents

The library is organized into several categories of functions:

### 1. Functions on characters and strings

Examples:

* strlen
* strlcpy
* strcmp
* split
* strchr / strrchr

These functions allow you to manipulate and analyze strings of characters.

---

### 2. Memory Management Functions

Examples :

* memset
* memcpy
* memmove
* memcmp
* calloc

They are used to manipulate raw memory in a safe manner.

---

### 3. Conversion Functions

Examples :

* atoi
* itoa

They allow you to convert numerical data into character strings and vice versa.

---

### 4. Functions using file descriptors

Examples :

* putchar_fd
* putstr_fd
* putendl_fd
* putnbr_fd

These functions allow writing to different file descriptors.

---

### 5. Functions on linked lists

This section introduces the concept of **linked list**, a fundamental data structure.

Features included:

* lstnew : create a new node
* lstadd_front / lstadd_back : add items to the list
* lstsize : count the number of elements
* lstlast : access the last element
* lstdelone / lstclear : delete items and free up memory
* lstiter : apply a function to each element
* lstmap : create a new list from an existing list

This section focuses on dynamic memory management and advanced pointer manipulation.

---

## Resources

### Technical references

* Pages de manuel Linux (`man malloc`, `man free`, `man strlen`, etc.)

### Listes chaînées

* [https://fr.wikipedia.org/wiki/Liste_cha%C3%AEn%C3%A9e](https://fr.wikipedia.org/wiki/Liste_cha%C3%AEn%C3%A9e)
* [https://www.geeksforgeeks.org/data-structures/linked-list/](https://www.geeksforgeeks.org/data-structures/linked-list/)

### How I'm using AI on this project

Here's how I use it in practice:

* **Understanding Functions**

- Ask questions about how a standard function works, for example:

- "Explain to me how `ft_strncmp` works and what errors to avoid."

- "Why can `ft_memcpy` crash with NULL pointers?"

* **Generate tests and edge cases**

- Request edge cases to test my functions, such as:

- Empty strings, NULL pointers, special characters, buffer overflow, etc.


---

## Use of artificial intelligence

Artificial intelligence tools (ChatGPT) were used **as teaching assistants**, particularly for:

* Understand the behavior and edge cases of standard C functions

* Clarify concepts related to linked lists and memory management

* Analyze and understand certain compiler error messages

## Functions of the Libft

### Functions of the Libc (Part 1)
| Name			| Description |


| **ft_isalpha** 	| Checks if the character is alphabetic. |

| **ft_isdigit** 	| Checks if the character is a digit. |

| **ft_isalnum** 	| Checks if the character is alphanumeric. |

| **ft_isascii** 	| Checks if the character belongs to the ASCII character set. |

| **ft_isprint** 	| Checks if the character is printable. |

| **ft_strlen** 	| Calculates the length of a string. |

| **ft_memset** 	| Fills memory with a constant byte. |

| **ft_bzero** 		| Sets a memory area to zero. |

| **ft_memcpy** 	| Copies a memory area. |

| **ft_memmove** 	| Copies a memory area with overlap management. |

| **ft_strlcpy** 	| Copyes a string safely with a size limit. |

| **ft_strlcat** 	| Concatenates a string safely with a size limit. |

| **ft_toupper** 	| Converts to uppercase. |

| **ft_tolower** 	| Converts to lowercase. |

| **ft_strchr** 	| Searches for a character (first occurrence). |

| **ft_strrchr** 	| Searches for a character (last occurrence). |

| **ft_strncmp** 	| Compares two strings of up to n characters. |

| **ft_memchr** 	| Searches for a byte in a memory area. |

| **ft_memcmp** 	| Compares two memory areas. |

| **ft_strnstr** 	| Locates a substring within a string. |

| **ft_atoi** 		| Converts a string to an integer. |

| **ft_calloc** 	| Allocates and initializes memory to zero. |

| **ft_strdup** 	| Creates a copy of a string (malloc). |


### Additional Functions (Part 2)
| Name 			| Description |


| **ft_substr** 	| Extracts a portion of a string. |

| **ft_strjoin** 	| Joins two strings into a new one. |

| **ft_strtrim** 	| Removes specified characters from the beginning and end. |

| **ft_split** 		| Splits a string into an array using a delimiter. |

| **ft_itoa** 		| Converts an integer to a string. |

| **ft_strmapi** 	| Applies a function to each character (new string). |

| **ft_striteri** 	| Applies a function to each character (indexed). |

| **ft_putchar_fd** 	| Writes a character to a file descriptor. |

| **ft_putstr_fd** 	| Writes a string to a file descriptor. |

| **ft_putendl_fd** 	| Writes a string + newline character to a file descriptor. |

| **ft_putnbr_fd** 	| Writes an integer to a file descriptor. |


### Linked List Functions
| Name 			| Description |


| **ft_lstnew** 	| Creates a new list item. |

| **ft_lstadd_front**	| Adds an item to the beginning of the list. |

| **ft_lstsize** 	| Counts the number of items. |

| **ft_lstlast** 	| Retrieves the last item. |

| **ft_lstadd_back** 	| Adds an item to the end. |

| **ft_lstdelone** 	| Removes an item (free content via function). |

| **ft_lstclear** 	| Deletes the entire list. |

| **ft_lstiter** 	| Applies a function to all items. |

| **ft_lstmap** 	| Creates a new list after applying a function. |


## Notes

* The project complies with **Standard 42** ([Norminette](https://github.com))

* No external libraries are used.

* Compilation is handled by a **Makefile** with the flags `-Wall -Wextra -Werror`.

---
