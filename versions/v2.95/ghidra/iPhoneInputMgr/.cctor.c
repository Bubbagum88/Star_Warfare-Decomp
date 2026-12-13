// iPhoneInputMgr - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void iPhoneInputMgr___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10184c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void iPhoneInputMgr::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141cf2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x180);
    *(undefined4 *)PTR_DAT_0127d8b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141cf2c = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b8;
  uVar3 = *(undefined4 *)PTR_DAT_0127d8b8;
  func_0x00e87108(uVar3,method);
  uVar3 = func_0x00e860a0(uVar3,0);
  puVar2 = PTR_DAT_0127db40;
  **(undefined4 **)(*(int *)PTR_DAT_0127db40 + 0x50) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,0);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,1);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,2);
  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = uVar3;
  return;
}
