# Stack & Queue Practice in C++

Small practice programs from my Data Structures and Algorithms coursework
(BS Software Engineering, FUUAST Islamabad). Each file is a standalone
program with its own `main()` — compile and run any one of them on its own.

## What's inside

| File | What it shows |
| --- | --- |
| `stack_array.cpp` | Stack using a fixed-size array (push, pop, peek) |
| `stack_linked.cpp` | Stack using a linked list |
| `queue_circular.cpp` | Circular queue using an array |
| `queue_linked.cpp` | Queue using a linked list |
| `queue_two_stacks.cpp` | Queue built from two stacks |
| `balanced_parentheses.cpp` | Checking balanced brackets with a stack |
| `reverse_string.cpp` | Reversing a string with a stack |
| `infix_to_postfix.cpp` | Converting an infix expression to postfix |
| `first_non_repeating.cpp` | First non-repeating character in a stream, using a queue |

## How to run

```bash
g++ -std=c++17 stack_array.cpp -o stack_array
./stack_array
```

Replace `stack_array.cpp` with any file above.

## Key ideas I practised

- A stack is LIFO (last in, first out); a queue is FIFO (first in, first out).
- Array versions are simple but fixed in size; linked-list versions grow as needed.
- Push/pop and enqueue/dequeue are O(1) operations.
- Stacks solve real problems like bracket matching and expression conversion.

I'm a 3rd-semester Software Engineering student learning in public.
