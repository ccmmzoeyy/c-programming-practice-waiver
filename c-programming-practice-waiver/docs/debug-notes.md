# Debugging Notes

This file records checks used while developing the exercises.

## Calculator

Tested:

- Addition, subtraction, multiplication, and division.
- Invalid operator handling.
- Division by zero handling.

Example:

```text
12 / 3 -> 4.00
12 / 0 -> Invalid operation or division by zero.
```

## Sorting

Tested:

- Mixed unsorted integers.
- Input length validation.
- Matching output from bubble sort and selection sort.

Example:

```text
Original:       8 3 9 1 4
Bubble sort:    1 3 4 8 9
Selection sort: 1 3 4 8 9
```

## Student Manager

Tested:

- Adding multiple students.
- Searching by student ID.
- Removing a student from the linked list.
- Listing remaining students after deletion.
- Releasing allocated nodes before exit.

Potential improvement:

- Save and load student records from a file.
- Reject duplicate student IDs before insertion.
