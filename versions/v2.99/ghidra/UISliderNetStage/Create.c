// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__Create (UISliderNetStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50191c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Create(UISliderNetStage *__this,UnitUI *ui,void *method)

{
  float fVar1;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),(int)ui,0,0,(void *)0x2d);
  pvStack_38 = (void *)auStack_68._16_4_;
  pvStack_34 = pvStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  fVar1 = (float)func_0x00ae9298(&pvStack_38,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&pvStack_38,0);
  __this->m_IconHeight = (int)fVar1;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_68,(int)ui,0,0,(void *)0x60);
  pvStack_48 = (void *)auStack_68._0_4_;
  pvStack_44 = (void *)auStack_68._4_4_;
  pAStack_40 = (Anim *)auStack_68._8_4_;
  pFStack_3c = (Frame *)auStack_68._12_4_;
  fVar1 = (float)func_0x00ae9298(&pvStack_48,0);
  __this->m_LockIconWidth = (int)(fVar1 + -25.0);
  fVar1 = (float)func_0x00ae92b8(&pvStack_48,0);
  __this->m_LockIconHeight = (int)(fVar1 + -25.0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
