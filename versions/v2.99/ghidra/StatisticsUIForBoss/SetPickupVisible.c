// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetPickupVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12fbdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetPickupVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->bossShadowImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->bossImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->bossCashImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar2 = __this->bossCashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar1 = __this->othersCashImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar2 = __this->othersCashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Visible = visible;
  return;
}
