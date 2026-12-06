# in-memory-database

## Execution

### Run with GCC
Compile:
```bash
g++ -o in-memory-database ./src/cli.cpp ./src/execution.cpp ./src/test.cpp ./src/main.cpp
```
Run:
```bash
./in-memory-database --cli
```

### Run with Docker
Build:
```bash
docker build -t in-memory-database .
```
Run:
```bash
docker run -it in-memory-database:latest
```

## Examples

### Create item
Input:
```bash
SET user:1:name "test"
```

Output:
```bash
OK
```

### Get single item
Input:
```bash
GET user:1:name
```

Output:
```bash
"test"
```

### Delete item
Input:
```bash
DEL user:1:name
```

Output:
```bash
(integer) 1
```

### Check if item exists
Input:
```bash
EXISTS user:1:name
```

Output:
```bash
(integer) 1
```

### Increase item value
Input:
```bash
SET number "1"
```
```bash
INCR number
```

Output:
```bash
(integer) 2
```

### Increase item value by amount
Input:
```bash
SET number "1"
```
```bash
INCRBY number "3"
```

Output:
```bash
(integer) 4
```

### Decrease item value
Input:
```bash
SET number "5"
```
```bash
DECR number
```

Output:
```bash
(integer) 4
```

### Decrease item value by amount
Input:
```bash
SET number "5"
```
```bash
DECRBY number "2"
```

Output:
```bash
(integer) 3
```

### Append string to item value
Input:
```bash
SET test "append"
```
```bash
APPEND test " test"
```

Output:
```bash
(integer) 11
```

## Dependencies
- cpp-httplib: https://github.com/yhirose/cpp-httplib
