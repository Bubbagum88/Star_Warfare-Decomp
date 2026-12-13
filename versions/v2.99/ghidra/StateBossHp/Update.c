// StateBossHp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateBossHp__Update (StateBossHp_o* __this, const MethodInfo* method);
// RVA 0x11a18c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateBossHp::Update(StateBossHp *__this,void *method)

{
  UserStateUI *__this_00;
  void *method_00;
  float extraout_r0;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar1;
  undefined4 unaff_r4;
  UISprite *pUVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float value;
  
  pUVar2 = __this->bossHp;
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  value = UserStateUI::GetBossHpPercent(__this_00,(void *)0x0);
  uVar1 = extraout_r3;
  if (pUVar2 == (UISprite *)0x0) {
    value = (float)func_0x00bbf674();
    uVar1 = extraout_r3_00;
  }
  if (cRam00e7315d == '\0') {
    value = (float)func_0x00b9583c(0x2eb1,method_00,0,uVar1,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e7315d = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (pUVar2->mFillAmount != extraout_r0) {
    pUVar2->mFillAmount = extraout_r0;
    pUVar2->mChanged = true;
  }
  return;
}
