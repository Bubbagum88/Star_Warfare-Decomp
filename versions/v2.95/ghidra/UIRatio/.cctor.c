// UIRatio - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRatio___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23d94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (cRam0141ea8c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f5b0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x435);
    *(int *)PTR_DAT_0127f5b0 = iVar1;
    cRam0141ea8c = '\x01';
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x50);
  *puVar2 = 0x3c0;
  puVar2[1] = 0x280;
  return;
}
