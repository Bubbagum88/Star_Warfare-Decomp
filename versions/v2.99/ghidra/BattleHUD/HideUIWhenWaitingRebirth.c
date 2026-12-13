// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__HideUIWhenWaitingRebirth (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24c6c0

/* WARNING: Removing unreachable block (ram,0x0025c9d0) */
/* WARNING: Removing unreachable block (ram,0x0025c9d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HideUIWhenWaitingRebirth(BattleHUD *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UIImage *pUVar3;
  UISliderItem *pUVar4;
  void *method_00;
  UIControl *pUVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7269a == '\0') {
    func_0x00b9583c(0x662);
    cRam00e7269a = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->joystickbgimg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
    pUVar3 = __this->shootjoystickbgimg;
  }
  else {
    pUVar3 = __this->battleImg;
  }
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->joystickImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->shootjoystickInnerImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->shootjoystickOuterImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->shootjoystickImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar4 = __this->swapWeapon;
  if (pUVar4 == (UISliderItem *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar4->klass + 0x11c))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x120));
  pUVar3 = __this->aimImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->aimOnFireImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->hpEFXImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->hpImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  pUVar3 = __this->hpBGImg;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  method_00 = __this->skillLst;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar2 = func_0x0097fc68(&uStack_30,_DAT_00e689dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(&uStack_30,_DAT_00e689d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    pUVar5 = *(UIControl **)(iVar2 + 0x3c);
    if (pUVar5 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar5,false,(void *)0x0);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    pUVar5 = *(UIControl **)(iVar2 + 0x40);
    if (pUVar5 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar5,false,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e689e0);
  return;
}
