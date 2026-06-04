/*

When we call a function from within itself, it is called recursion. A recursive function is a function that calls itself in order to solve a problem.

void func(){
    // Base Case (stop condition)
    if(condition) return;

    // Recursive Call
    func();
}

Base case ki help se hum recursion ko stop kar sakte hain. Agar base case nahi hoga to function infinite loop me chala jayega.


f(n) = n * f(n-1)

*/