// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon___ctor (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  UINumeric *pUVar4;
  
  if (cRam0141eb18 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    cRam0141eb18 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_ranking = pUVar3;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_flagIcon = pUVar3;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_secureFlagsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_assistFlagsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_killsNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_scoreNum = pUVar4;
  pUVar4 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar4,(void *)0x0);
  __this->m_cashNum = pUVar4;
  return;
}
