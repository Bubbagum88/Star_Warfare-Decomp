// Record291 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record291___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18085c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d988 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x39a);
    *(undefined4 *)PTR_DAT_0127e674 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39b);
    *(undefined4 *)PTR_DAT_0127e678 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39c);
    *(undefined4 *)PTR_DAT_0127e67c = uVar2;
    uVar2 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar2;
    cRam0141d988 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3ac;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3ac + 0x50) = *(undefined4 *)PTR_DAT_0127e674;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e678;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127e67c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)PTR_DAT_0127e680;
  return;
}
