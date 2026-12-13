// Record110 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record110___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16482c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d8a8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar2;
    uVar2 = func_0x00e8f1d0(0x37f);
    *(undefined4 *)PTR_DAT_0127e608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x380);
    *(undefined4 *)PTR_DAT_0127e60c = uVar2;
    cRam0141d8a8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e360;
  **(undefined4 **)(*(int *)PTR_DAT_0127e360 + 0x50) = *(undefined4 *)PTR_DAT_0127e608;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e60c;
  return;
}
