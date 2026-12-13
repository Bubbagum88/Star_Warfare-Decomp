// Interpolate.<NewCounter>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewCounter_c__Iterator1__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewCounter_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x1f5f48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__Iterator1::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  int iVar1;
  void *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam00e7251e == '\0') {
    func_0x00b9583c(0x2b60);
    cRam00e7251e = '\x01';
  }
  iVar1 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x20),0,-2,(void *)0x0);
  if (iVar1 == -2) {
    __this_00 = __this;
  }
  else {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655bc);
    System.Object::_ctor(__this_00,(void *)0x0);
    uVar2 = *(undefined4 *)((int)__this + 8);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
      uVar3 = *(undefined4 *)((int)__this + 0x10);
      uRam00000008 = uVar2;
      func_0x00bbf674();
      uVar2 = *(undefined4 *)((int)__this + 0x14);
      uRam00000010 = uVar3;
      func_0x00bbf674();
    }
    else {
      *(undefined4 *)((int)__this_00 + 8) = uVar2;
      *(undefined4 *)((int)__this_00 + 0x10) = *(undefined4 *)((int)__this + 0x10);
      uVar2 = *(undefined4 *)((int)__this + 0x14);
    }
    *(undefined4 *)((int)__this_00 + 0x14) = uVar2;
  }
  return __this_00;
}
