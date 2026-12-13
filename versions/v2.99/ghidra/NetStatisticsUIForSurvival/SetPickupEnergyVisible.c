// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__SetPickupEnergyVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45c07c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupEnergyVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  UIControl *pUVar3;
  void *pvVar4;
  
  pvVar4 = __this->pickupEnergyBGImg;
  uVar2 = 0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIControl **)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,visible,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  pvVar4 = __this->pickupEnergyNum;
  uVar2 = 0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIControl **)((int)pvVar4 + uVar2 * 4 + 0x10);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,visible,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  return;
}
