// WeaponFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponFactory___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2d6c84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam00e72915 == '\0') {
    func_0x00b9583c(0x316d);
    cRam00e72915 = '\x01';
  }
  uVar1 = _DAT_00e65e48;
  iVar2 = *(int *)(_DAT_00e65db8 + 0x50);
  func_0x00b89484(_DAT_00e65e48);
  uVar1 = func_0x00bd28a4(uVar1,0x30);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  return;
}
