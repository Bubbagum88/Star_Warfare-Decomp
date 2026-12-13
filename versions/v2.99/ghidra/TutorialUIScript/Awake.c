// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__Awake (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199ebc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Awake(TutorialUIScript *__this,void *method)

{
  TutorialUI *__this_00;
  void *method_00;
  
  if (cRam00e72337 == '\0') {
    func_0x00b9583c(0x2a86);
    method = (void *)0x1;
    cRam00e72337 = '\x01';
  }
  __this_00 = (TutorialUI *)func_0x00bcd2dc(_DAT_00e65bc4,method);
  TutorialUI::_ctor(__this_00,(UIStateManager *)__this,method_00);
  __this->tutorialUI = __this_00;
  return;
}
