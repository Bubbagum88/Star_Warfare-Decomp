// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetComboVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12fb08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetComboVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->comboShadowImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->comboImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->bonusImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar1 = __this->maxComboImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,visible,(void *)0x0);
  pUVar2 = __this->bonusNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar2 = __this->maxComboNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Visible = visible;
  return;
}
