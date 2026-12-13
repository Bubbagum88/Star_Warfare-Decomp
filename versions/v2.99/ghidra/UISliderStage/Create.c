// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__Create (UISliderStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x5080cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Create(UISliderStage *__this,UnitUI *ui,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void **ppvVar4;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  
  pFStack_2c = (Frame *)0x0;
  pAStack_30 = (Anim *)0x0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  uStack_40 = 0;
  pvStack_44 = (void *)0x0;
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x2);
  pvStack_38 = UStack_68.klass;
  pvStack_34 = UStack_68.monitor;
  pAStack_30 = UStack_68.vAnim;
  pFStack_2c = UStack_68.vFrame;
  fVar1 = (float)func_0x00ae9298(&pvStack_38,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&pvStack_38,0);
  __this->m_IconHeight = (int)fVar1;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x1c);
  pvStack_48 = (void *)auStack_88._16_4_;
  pvStack_44 = pvStack_74;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  fVar1 = (float)func_0x00ae9298(&pvStack_48,0);
  __this->m_LockIconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&pvStack_48,0);
  __this->m_LockIconHeight = (int)fVar1;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x1f);
  ppvVar4 = &UStack_68.vModule;
  UStack_68.vModule = (void *)auStack_88._0_4_;
  UStack_68.sDibInfo = (void *)auStack_88._4_4_;
  pAStack_50 = (Anim *)auStack_88._8_4_;
  pFStack_4c = (Frame *)auStack_88._12_4_;
  fVar1 = (float)func_0x00ae9298(ppvVar4,0);
  __this->m_LevelIconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(ppvVar4,0);
  __this->m_LevelIconHeight = (int)fVar1;
  fVar1 = (float)func_0x00ae9118(ppvVar4,0);
  fVar2 = (float)func_0x00ae9118(&pvStack_38,0);
  fVar3 = (float)func_0x00ae9298(&pvStack_38,0);
  (__this->m_LevelIconOffset).x = fVar1 - (fVar2 + fVar3 * 0.5);
  fVar1 = (float)func_0x00ae9138(ppvVar4,0);
  fVar2 = (float)func_0x00ae9138(&pvStack_38,0);
  fVar3 = (float)func_0x00ae92b8(&pvStack_38,0);
  (__this->m_LevelIconOffset).y = fVar1 - (fVar2 + fVar3 * 0.5);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
