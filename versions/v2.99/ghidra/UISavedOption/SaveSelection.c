// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__SaveSelection (UISavedOption_o* __this, System_String_o* selection, const MethodInfo* method);
// RVA 0x424898

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveSelection(UISavedOption *__this,System_String *selection,void *method)

{
  bool bVar1;
  System_String *key;
  void *__this_00;
  System_Exception *__this_01;
  undefined4 *puVar2;
  void *method_00;
  void *extraout_r3;
  undefined4 uStack_24;
  System_Exception *pSStack_20;
  int iStack_18;
  undefined4 uStack_14;
  
  key = get_key(__this,selection);
  method_00 = (void *)0x0;
  __this_00 = (void *)(uint)bRam00e75c78;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(0x1f73);
    __this_00 = (void *)0x38f184;
    bRam00e75c78 = 1;
    method_00 = extraout_r3;
  }
  bVar1 = UnityEngine.PlayerPrefs::TrySetSetString(__this_00,key,selection,method_00);
  if (bVar1) {
    return;
  }
  __this_01 = (System_Exception *)func_0x00bcd2dc(_DAT_00e64484);
  System.Exception::_ctor(__this_01,_DAT_00e6e9f8,(void *)0x0);
  puVar2 = (undefined4 *)func_0x00bbf534(__this_01,_DAT_00e67a88);
  uStack_14 = &UNK_00ae6b4c;
  pSStack_20 = __this_01;
  iStack_18 = (int)register0x00000054 + -8;
  func_0x00111f0c(&uStack_24,0);
  *puVar2 = uStack_24;
  return;
}
