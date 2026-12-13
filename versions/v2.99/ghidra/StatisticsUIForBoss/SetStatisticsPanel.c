// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetStatisticsPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x132624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetStatisticsPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  undefined4 uVar1;
  void *method_00;
  void *method_01;
  void *pvVar2;
  UIImage *__this_00;
  UIControl *pUVar3;
  uint uVar4;
  
  SetExpVisible(__this,visible,method);
  SetComboVisible(__this,visible,method_00);
  SetPickupVisible(__this,visible,method_01);
  __this_00 = __this->cashImg;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = 0;
  UIControl::set_Visible((UIControl *)__this_00,visible,(void *)0x0);
  pvVar2 = __this->cashMarqueeImg;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIControl **)((int)pvVar2 + uVar4 * 4 + 0x10);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,visible,(void *)0x0);
    uVar4 = uVar4 + 1;
  }
  pvVar2 = __this->marqueeNum;
  uVar4 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIControl **)((int)pvVar2 + uVar4 * 4 + 0x10);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,visible,(void *)0x0);
    uVar4 = uVar4 + 1;
  }
  pvVar2 = __this->cashMarqueeMaskImg;
  uVar4 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar4) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIControl **)((int)pvVar2 + uVar4 * 4 + 0x10);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,visible,(void *)0x0);
    uVar4 = uVar4 + 1;
  }
  return;
}
