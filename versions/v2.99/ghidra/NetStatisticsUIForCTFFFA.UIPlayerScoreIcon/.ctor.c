// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x44d41c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  if (cRam00e72ead == '\0') {
    func_0x00b9583c(0x2dce);
    cRam00e72ead = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_background = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_ranking = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_flagIcon = pUVar1;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_secureFlagsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_assistFlagsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_killsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_scoreNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_cashNum = pUVar2;
  return;
}
