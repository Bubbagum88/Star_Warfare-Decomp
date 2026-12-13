// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetExpVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12fa54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetExpVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UINumeric *pUVar1;
  UIImage *pUVar2;
  
  pUVar2 = __this->expShadowImg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar2 = __this->expBarBGImg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar2 = __this->expBarImg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar2 = __this->expImg;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,visible,(void *)0x0);
  pUVar1 = __this->expNum;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = visible;
  return;
}
