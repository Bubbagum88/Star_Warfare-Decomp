// Interpolate.<NewCounter>c__IteratorB - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewCounter_c__IteratorB__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18db20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__IteratorB::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141db80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db80 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x18),0,-2,(void *)0x0);
  if (iVar2 == -2) {
    return __this;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e4);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined4 *)((int)__this_00 + 8) = *(undefined4 *)((int)__this + 0x20);
    *(undefined4 *)((int)__this_00 + 0x10) = *(undefined4 *)((int)__this + 0x24);
    *(undefined4 *)((int)__this_00 + 0x14) = *(undefined4 *)((int)__this + 0x28);
    return __this_00;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14);
  }
  else {
    if (iVar3 != 0) {
      return (void *)0x0;
    }
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  if (*(int *)(iVar2 + 0x10) < iVar3) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    return (void *)0x0;
  }
  uVar4 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(iVar2 + 0x1c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return (void *)0x1;
}
