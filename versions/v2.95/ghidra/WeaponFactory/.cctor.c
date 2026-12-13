// WeaponFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponFactory___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141cc78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a7);
    *(undefined4 *)PTR_DAT_0127d59c = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b3);
    method = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar1;
    cRam0141cc78 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d59c;
  func_0x00e87108(uVar1,method);
  uVar1 = func_0x00e860a0(uVar1,0x30);
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127d594 + 0x50) + 4) = uVar1;
  return;
}
