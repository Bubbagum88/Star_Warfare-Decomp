// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__SetStatisticsPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x269c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetStatisticsPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  void *method_00;
  void *method_01;
  uint uVar2;
  void *pvVar3;
  
  SetExpVisible(__this,visible,method);
  SetComboVisible(__this,visible,method_00);
  SetPickupVisible(__this,visible,method_01);
  if (__this->cashImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->cashImg,visible,(void *)0x0);
    pvVar3 = __this->cashMarqueeImg;
    if (pvVar3 != (void *)0x0) {
      for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) goto LAB_0026dce6;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
      }
      pvVar3 = __this->marqueeNum;
      if (pvVar3 != (void *)0x0) {
        for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
          if (pUVar1 == (UIControl *)0x0) goto LAB_0026dce6;
          UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        }
        pvVar3 = __this->cashMarqueeMaskImg;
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
    }
  }
LAB_0026dce6:
  func_0x00e899f0();
  return;
}
