// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__SetPickupEnergyVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupEnergyVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->pickupEnergyBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_0025746e;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->pickupEnergyNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0025746e:
  func_0x00e899f0();
  return;
}
