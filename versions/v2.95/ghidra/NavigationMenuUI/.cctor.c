// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationMenuUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f3ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e484 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee64;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x394);
    *(int *)PTR_DAT_0127ee64 = iVar1;
    cRam0141e484 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 1) = 3;
  *(undefined4 *)(iVar1 + 4) = 0x5d;
  return;
}
