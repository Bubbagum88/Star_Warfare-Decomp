// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x452bb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar1 = __this->m_ranking;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar1 = __this->m_flagIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar2 = __this->m_secureFlagsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_assistFlagsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_killsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_scoreNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_cashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Parent = __this;
  return;
}
