# Closures as data structures

Closures can be used to represent arbitrary data structures
Let's use a toy language that only has closures and use it to represent full data structures like arrays, structs and dictionaries

## Structs
```lox
fun point(x, y) {
    fun get(q) {
        if(q == "x")
            return x;
        if(q == "y")
            return y;
        return nil;
    }
    return get;
}

var origin = point(0, 0);
print origin("x");
print origin("y");

var unit = point(0, 1);
print unit("x");
print unit("y");
```

## Arrays
```lox
fun arr(index, len) {
    if(index == len)
        return nil;

    var val = nil;
    var p = arr(index + 1, len);

    fun proc(op, ind, v) {
        if(ind == index) {
            if(op == "get")
                return val;
            if(op == "set")
                val = v;
            return;
        }
        if(p != nil) {
            return p(op, ind, v);
        }
    }
    return proc;
}

class Array {
    init(len) {
        this.op = arr(0, len);
    }

    get(ind) {
        return this.op("get", ind, nil);
    }

    set(ind, val) {
        return this.op("set", ind, val);
    }
}

// Fibonacci
var N = 10;
var fib = Array(N);

fib.set(0, 0);
fib.set(1, 1);
for(var i = 2; i < N; i = i + 1){
    fib.set(i, fib.get(i-1) + fib.get(i-2));
}

// print
for(var i = 0; i < N; i = i + 1) {
    print fib.get(i);
}
```
