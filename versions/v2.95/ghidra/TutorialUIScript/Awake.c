// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__Awake (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x26b8d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Awake(TutorialUIScript *__this,void *method)

{
  undefined4 uVar1;
  TutorialUI *__this_00;
  
  if (cRam0141ed98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f528;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x462);
    *(undefined4 *)PTR_DAT_0127f528 = uVar1;
    method = (void *)0x1;
    cRam0141ed98 = '\x01';
  }
  __this_00 = (TutorialUI *)func_0x00e919f4(uVar1,method);
  TutorialUI::_ctor(__this_00,(UIStateManager *)__this,(void *)0x0);
  __this->tutorialUI = __this_00;
  return;
}
