# Gradebook Project

A C++ command-line gradebook that stores student scores and analyzes them using STL algorithms.

---

## Folder Structure

```
gradebook/
├── student.h       — Student data structure
├── gradebook.h     — Gradebook class declaration
├── gradebook.cpp   — All function implementations
├── main.cpp        — Entry point, tests all functions
└── Makefile        — Build and run
```

---

## student.h

Defines the `Student` struct — a plain data container with no logic.

```cpp
struct Student {
    std::string name;
    float score;
};
```

| Field | Type | Description |
|-------|------|-------------|
| `name` | `std::string` | Student's name |
| `score` | `float` | Student's score, supports decimals |

---

## gradebook.h

Declares the `Gradebook` class. Contains one private member and eight public functions.

### Private Members

| Variable | Type | Description |
|----------|------|-------------|
| `students_` | `std::vector<Student>` | List of all students stored in memory |

### Public Functions

| Function | Return Type | Description |
|----------|-------------|-------------|
| `addStudent(name, score)` | `void` | Adds a new student to the list |
| `getAverage()` | `float` | Returns the average score of all students |
| `getTopStudent()` | `Student` | Returns the student with the highest score |
| `countPassing(pass_mark)` | `int` | Returns how many students scored at or above pass_mark |
| `sortByScore()` | `void` | Sorts students from highest to lowest score |
| `filterFailing(pass_mark)` | `void` | Removes all students who scored below pass_mark |
| `printAll()` | `void` | Prints every student's name and score |
| `curveScores(bonus)` | `void` | Adds bonus points to every student's score |

---

## gradebook.cpp

Implements all eight functions. Each one uses a different STL algorithm.

### addStudent
- Creates a `Student` object, fills `name` and `score`, pushes into `students_`
- STL used: `push_back`

### getAverage
- Sums all scores using `std::accumulate` with a lambda
- Divides by `students_.size()` to get the average
- STL used: `std::accumulate` from `<numeric>`

### getTopStudent
- Checks if `students_` is empty — returns empty `Student()` if so
- Uses `std::max_element` with a lambda comparing `score`
- Dereferences the iterator with `*it` to return the actual Student
- STL used: `std::max_element`

### countPassing
- Uses `std::count_if` with a lambda that checks `s.score >= pass_mark`
- Returns the count as `int`
- STL used: `std::count_if`

### sortByScore
- Uses `std::sort` with a lambda comparator `a.score > b.score`
- Sorts highest score first
- STL used: `std::sort`

### filterFailing
- Uses erase-remove idiom
- `std::remove_if` moves failing students to the end
- `students_.erase()` removes them permanently
- STL used: `std::remove_if` + `erase`

### printAll
- Uses `std::for_each` with a lambda that prints `name` and `score`
- Same result as a range-based for loop but written inline
- STL used: `std::for_each`

### curveScores
- Uses `std::transform` with a lambda that adds `bonus` to each `s.score`
- Writes result back into `students_` via destination iterator
- STL used: `std::transform`

---

## STL Algorithms Used

| Algorithm | Header | What it does |
|-----------|--------|--------------|
| `std::accumulate` | `<numeric>` | Sums values across a range |
| `std::max_element` | `<algorithm>` | Finds the largest element |
| `std::count_if` | `<algorithm>` | Counts elements matching a condition |
| `std::sort` | `<algorithm>` | Sorts elements using a comparator |
| `std::remove_if` | `<algorithm>` | Moves unwanted elements to the end |
| `std::for_each` | `<algorithm>` | Applies a function to every element |
| `std::transform` | `<algorithm>` | Transforms every element and stores the result |

---

## How to Build and Run

```bash
make
```

The Makefile compiles everything and runs the program automatically.

```bash
make clean    # remove compiled files
```

---

## Example Output

```
Average: 82.5
Top Student: Charlie 90
Pass at: 2
Charlie 90
Alice 85.5
Bob 72
Charlie 90
Alice 85.5
Charlie 95
Alice 90.5
```
