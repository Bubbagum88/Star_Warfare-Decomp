// Record122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record122___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x167f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8c8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e618;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar1;
    uVar1 = func_0x00e8f1d0(899);
    *(undefined4 *)PTR_DAT_0127e618 = uVar1;
    cRam0141d8c8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e36c + 0x50) = uVar1;
  return;
}
