// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Create (UISliderProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50506c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Create(UISliderProps *__this,UnitUI *ui,void *method)

{
  float fVar1;
  float fVar2;
  void **ppvVar3;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [20];
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnitUI UStack_58;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  
  pFStack_2c = (Frame *)0x0;
  pAStack_30 = (Anim *)0x0;
  pvStack_34 = (void *)0x0;
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  UStack_58.sDibInfo = (void *)0x0;
  pvStack_38 = (void *)0x0;
  UStack_58.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_58,(int)ui,0,0,(void *)0x7);
  pvStack_38 = UStack_58.klass;
  pvStack_34 = UStack_58.monitor;
  pAStack_30 = UStack_58.vAnim;
  pFStack_2c = UStack_58.vFrame;
  fVar1 = (float)func_0x00ae9298(&pvStack_38,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&pvStack_38,0);
  __this->m_IconHeight = (int)fVar1;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_78 + 0x10),(int)ui,0,0,(void *)0x9);
  ppvVar3 = &UStack_58.vModule;
  UStack_58.vModule = (void *)auStack_78._16_4_;
  UStack_58.sDibInfo = pvStack_64;
  pAStack_40 = (Anim *)uStack_60;
  pFStack_3c = (Frame *)uStack_5c;
  fVar1 = (float)func_0x00ae9298(ppvVar3,0);
  __this->m_buyIconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(ppvVar3,0);
  __this->m_buyIconHeight = (int)fVar1;
  fVar1 = (float)func_0x00ae9118(ppvVar3,0);
  fVar2 = (float)func_0x00ae9118(&pvStack_38,0);
  (__this->m_buyIconOffset).x = fVar1 - fVar2;
  fVar1 = (float)func_0x00ae9138(ppvVar3,0);
  fVar2 = (float)func_0x00ae9138(&pvStack_38,0);
  (__this->m_buyIconOffset).y = fVar1 - fVar2;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_78,(int)ui,0,0,(void *)0xc);
  UStack_58.vModule = (void *)auStack_78._0_4_;
  UStack_58.sDibInfo = (void *)auStack_78._4_4_;
  pAStack_40 = (Anim *)auStack_78._8_4_;
  pFStack_3c = (Frame *)auStack_78._12_4_;
  fVar1 = (float)func_0x00ae9298(ppvVar3,0);
  __this->m_propsIconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(ppvVar3,0);
  __this->m_propsIconHeight = (int)fVar1;
  fVar1 = (float)func_0x00ae9118(ppvVar3,0);
  fVar2 = (float)func_0x00ae9118(&pvStack_38,0);
  (__this->m_propsIconOffset).x = fVar1 - fVar2;
  fVar1 = (float)func_0x00ae9138(ppvVar3,0);
  fVar2 = (float)func_0x00ae9138(&pvStack_38,0);
  (__this->m_propsIconOffset).y = fVar1 - fVar2;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_98 + 0x10),(int)ui,0,0,(void *)0xd);
  UStack_58.vModule = (void *)auStack_98._16_4_;
  UStack_58.sDibInfo = pvStack_84;
  pAStack_40 = (Anim *)uStack_80;
  pFStack_3c = (Frame *)uStack_7c;
  fVar1 = (float)func_0x00ae9298(ppvVar3,0);
  __this->m_propsDescriptionWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(ppvVar3,0);
  __this->m_propsDescriptionHeight = (int)fVar1;
  fVar1 = (float)func_0x00ae9118(ppvVar3,0);
  fVar2 = (float)func_0x00ae9118(&pvStack_38,0);
  (__this->m_descriptionOffset).x = fVar1 - fVar2;
  fVar1 = (float)func_0x00ae9138(ppvVar3,0);
  fVar2 = (float)func_0x00ae9138(&pvStack_38,0);
  (__this->m_descriptionOffset).y = fVar1 - fVar2;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_98,(int)ui,0,1,(void *)0x0);
  UStack_58.vModule = (void *)auStack_98._0_4_;
  UStack_58.sDibInfo = (void *)auStack_98._4_4_;
  pAStack_40 = (Anim *)auStack_98._8_4_;
  pFStack_3c = (Frame *)auStack_98._12_4_;
  fVar1 = (float)func_0x00ae9118(ppvVar3,0);
  fVar2 = (float)func_0x00ae9118(&pvStack_38,0);
  (__this->m_nameOffset).x = fVar1 - fVar2;
  fVar1 = (float)func_0x00ae9138(ppvVar3,0);
  fVar2 = (float)func_0x00ae9138(&pvStack_38,0);
  (__this->m_nameOffset).y = fVar1 - fVar2;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
