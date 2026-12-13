// NetStatisticsUIForCMI.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCMI_UIPlayerScoreIcon___ctor (NetStatisticsUIForCMI_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x4494d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCMI_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  if (cRam00e72ea0 == '\0') {
    func_0x00b9583c(0x2dcd);
    cRam00e72ea0 = '\x01';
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
  __this->m_killsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_deathNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_assistsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_scoreNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_cashNum = pUVar2;
  return;
}
