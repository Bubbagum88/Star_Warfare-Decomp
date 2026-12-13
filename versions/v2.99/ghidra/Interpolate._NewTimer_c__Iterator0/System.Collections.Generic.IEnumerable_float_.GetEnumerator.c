// Interpolate.<NewTimer>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewTimer_c__Iterator0__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewTimer_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x1f67b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewTimer>c__Iterator0::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  int iVar1;
  void *__this_00;
  undefined4 uVar2;
  
  if (cRam00e72524 == '\0') {
    func_0x00b9583c(0x2b66);
    cRam00e72524 = '\x01';
  }
  iVar1 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x18),0,-2,(void *)0x0);
  if (iVar1 == -2) {
    __this_00 = __this;
  }
  else {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655b8);
    System.Object::_ctor(__this_00,(void *)0x0);
    uVar2 = *(undefined4 *)((int)__this + 0xc);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    *(undefined4 *)((int)__this_00 + 0xc) = uVar2;
  }
  return __this_00;
}
