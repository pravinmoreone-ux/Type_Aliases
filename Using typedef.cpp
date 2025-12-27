//
// Created by PravinMore on 27/12/2025.
//

//he C language implemented type aliases using the typedef keyword, and this is still supported in C++. Instead of:

using Integer = int;
//We could write:

typedef int Integer;
//The support of typedef is mostly for historical reasons, but it still crops up a lot in existing code. In general, we should prefer the using approach. Most people find using more readable, and it is also compatible with templates, which we'll cover later in this chapter.
