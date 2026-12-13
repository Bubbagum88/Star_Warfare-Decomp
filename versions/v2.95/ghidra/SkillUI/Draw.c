// SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SkillUI__Draw (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x203574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::Draw(SkillUI *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->powerUpBtn != (UIClickButton *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->powerUpBtn,(void *)0x0);
    if (bVar1) {
      if (__this->powerUpBtn == (UIClickButton *)0x0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
    if (__this->powerUpEnableImg != (UIImage *)0x0) {
      bVar1 = UIControl::get_Visible((UIControl *)__this->powerUpEnableImg,(void *)0x0);
      if (bVar1) {
        if (__this->powerUpEnableImg == (UIImage *)0x0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*puStack_10)(uStack_14);
      }
      return;
    }
  }
LAB_002075c4:
  uVar2 = func_0x00e899f0();
  if (*(int *)((int)uVar2 + 0x3c) == 0) {
    uVar2 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    return;
  }
  func_0x00e97d5c(&uStack_3c,8);
  (*(code *)*puStack_38)
            (uStack_3c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,puStack_10,
             unaff_r4,unaff_r7,unaff_lr,puStack_38);
  return;
}
