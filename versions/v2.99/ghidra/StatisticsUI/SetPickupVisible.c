// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__SetPickupVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x1295d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetPickupVisible(StatisticsUI *__this,bool visible,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->pickupShadowImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->pickupImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->pickupCashImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar2 = __this->pickupCashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar1 = __this->pickupEnergyImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar2 = __this->pickupEnergyNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Visible = visible;
  return;
}
