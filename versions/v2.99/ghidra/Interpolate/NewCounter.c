// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewCounter (Il2CppObject* __this, int32_t start, int32_t end, int32_t step, const MethodInfo* method);
// RVA 0x1f3214

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCounter(void *__this,int start,int end,int step,void *method)

{
  void *__this_00;
  
  if (cRam00e72509 == '\0') {
    func_0x00b9583c(0x16ab);
    cRam00e72509 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655bc);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    iRam00000008 = start;
    func_0x00bbf674();
    iRam00000010 = end;
    func_0x00bbf674();
    iRam00000014 = step;
    func_0x00bbf674();
  }
  else {
    *(int *)((int)__this_00 + 8) = start;
    *(int *)((int)__this_00 + 0x10) = end;
    *(int *)((int)__this_00 + 0x14) = step;
  }
  *(undefined4 *)((int)__this_00 + 0x20) = 0xfffffffe;
  return __this_00;
}
