// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__ShowUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24ca0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ShowUI(BattleHUD *__this,void *method)

{
  bool bVar1;
  UIProps *pUVar2;
  UIImage *pUVar3;
  UIClickButton *pUVar4;
  UISliderItem *pUVar5;
  
  if (cRam00e7269b == '\0') {
    func_0x00b9583c(0x66c);
    cRam00e7269b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->joystickbgimg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
    pUVar3 = __this->shootjoystickbgimg;
  }
  else {
    pUVar3 = __this->battleImg;
  }
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->joystickImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->shootjoystickInnerImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->shootjoystickOuterImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar3 = __this->shootjoystickImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,true,(void *)0x0);
  pUVar4 = __this->menuBtn;
  if (pUVar4 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,true,(void *)0x0);
  pUVar4 = __this->menuBtn;
  if (pUVar4 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar4,true,(void *)0x0);
  pUVar5 = __this->swapWeapon;
  if (pUVar5 == (UISliderItem *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar5->klass + 0x124))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x128));
  pUVar2 = __this->useProps;
  if (pUVar2 == (UIProps *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0025cbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0x124))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0x128));
  return;
}
