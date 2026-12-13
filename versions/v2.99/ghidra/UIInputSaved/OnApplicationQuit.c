// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4044f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::OnApplicationQuit(UIInputSaved *__this,void *method)

{
  bool bVar1;
  System_String *value;
  void *__this_00;
  System_Exception *__this_01;
  undefined4 *puVar2;
  void *method_00;
  void *extraout_r3;
  System_String *pSVar3;
  undefined4 uStack_24;
  System_Exception *pSStack_20;
  undefined4 uStack_18;
  
  value = (System_String *)
          (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (cRam00e72d5f == '\0') {
    func_0x00b9583c(0x2d02);
    cRam00e72d5f = '\x01';
  }
  pSVar3 = __this->playerPrefsField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar3,(void *)0x0);
  if (bVar1) {
    return;
  }
  pSVar3 = __this->playerPrefsField;
  method_00 = (void *)0x0;
  __this_00 = (void *)(uint)bRam00e75c78;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(0x1f73);
    __this_00 = (void *)0x38f184;
    bRam00e75c78 = 1;
    method_00 = extraout_r3;
  }
  bVar1 = UnityEngine.PlayerPrefs::TrySetSetString(__this_00,pSVar3,value,method_00);
  if (bVar1) {
    return;
  }
  __this_01 = (System_Exception *)func_0x00bcd2dc(_DAT_00e64484);
  System.Exception::_ctor(__this_01,_DAT_00e6e9f8,(void *)0x0);
  puVar2 = (undefined4 *)func_0x00bbf534(__this_01,_DAT_00e67a88);
  pSStack_20 = __this_01;
  uStack_18 = (int)register0x00000054 + -8;
  func_0x00111f0c(&uStack_24,0);
  *puVar2 = uStack_24;
  return;
}
