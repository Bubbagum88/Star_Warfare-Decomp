// SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SkillUI__HandleInput (SkillUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2035c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SkillUI::HandleInput(SkillUI *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined1 extraout_r0;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->powerUpBtn == (UIClickButton *)0x0) {
    uVar2 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    return (bool)extraout_r0;
  }
  func_0x00e97d5c(&uStack_28,8);
  uVar1 = (*(code *)*puStack_24)(uStack_28);
  return (bool)uVar1;
}
