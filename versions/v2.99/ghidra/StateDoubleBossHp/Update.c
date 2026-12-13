// StateDoubleBossHp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateDoubleBossHp__Update (StateDoubleBossHp_o* __this, const MethodInfo* method);
// RVA 0x11a6fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateDoubleBossHp::Update(StateDoubleBossHp *__this,void *method)

{
  UserStateUI *pUVar1;
  void *method_00;
  void *method_01;
  float extraout_r0;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UISprite *pUVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float fVar4;
  
  pUVar3 = __this->leftBossHp;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar4 = UserStateUI::GetBossHpPercent(pUVar1,(void *)0x0);
  if (pUVar3 == (UISprite *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  UISprite::set_fillAmount(pUVar3,fVar4,method_00);
  pUVar3 = __this->rightBossHp;
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar4 = UserStateUI::Get2ndBossHpPercent(pUVar1,(void *)0x0);
  uVar2 = extraout_r3;
  if (pUVar3 == (UISprite *)0x0) {
    fVar4 = (float)func_0x00bbf674();
    uVar2 = extraout_r3_00;
  }
  if (cRam00e7315d == '\0') {
    fVar4 = (float)func_0x00b9583c(0x2eb1,method_01,0,uVar2,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e7315d = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar4 = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar4,method_01);
  if (pUVar3->mFillAmount != extraout_r0) {
    pUVar3->mFillAmount = extraout_r0;
    pUVar3->mChanged = true;
  }
  return;
}
