// Interpolate.<NewCounter>c__IteratorB - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* Interpolate__NewCounter_c__IteratorB__System_Collections_IEnumerator_get_Current (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dacc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__IteratorB::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uStack_14;
  
  if (cRam0141db7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    cRam0141db7c = '\x01';
  }
  uStack_14 = *(undefined4 *)((int)__this + 0x1c);
  pvVar2 = (void *)func_0x00e91990(uVar1,&uStack_14);
  return pvVar2;
}
