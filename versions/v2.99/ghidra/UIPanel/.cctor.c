// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x41c7f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined4 *puVar2;
  
  if (cRam00e72ddf == '\0') {
    func_0x00b9583c(0x2da2);
    cRam00e72ddf = '\x01';
  }
  uVar1 = _DAT_00e63cb8;
  puVar2 = *(undefined4 **)(_DAT_00e65c44 + 0x50);
  func_0x00b89484(_DAT_00e63cb8);
  uVar1 = func_0x00bd28a4(uVar1,4);
  *puVar2 = uVar1;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65ce8);
  BetterList<UpdateManager.DestroyEntry>::_ctor(__this_00,_DAT_00e69700);
  *(void **)(*(int *)(_DAT_00e65c44 + 0x50) + 4) = __this_00;
  return;
}
