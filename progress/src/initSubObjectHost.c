/* adapted from similar verified C in allocInitSubObject in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
s32 SystemHeap_Malloc();
s32 createSubObject();
s32 allocSubObjectWithPool();

/* Uses obj if given, otherwise allocates a 784-byte host object; initializes it and its embedded sub-object at +0xF0, then returns it. */ s32 initSubObjectHost(s32 obj) {
    s32 newObj;

    if ((obj) || (newObj = SystemHeap_Malloc(784), obj = newObj, (newObj != 0))) {
        createSubObject(obj);
        allocSubObjectWithPool(obj + 0xF0, obj);
    }
    return obj;
}
