// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Create (UISliderNum_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x5038bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Create(UISliderNum *__this,UnitUI *ui,int frame,int module,void *method)

{
  float fVar1;
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  pFStack_24 = (Frame *)0x0;
  pAStack_28 = (Anim *)0x0;
  UStack_40.sDibInfo = (void *)0x0;
  UStack_40.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_40,(int)ui,0,frame,(void *)module);
  UStack_40.vModule = UStack_40.klass;
  UStack_40.sDibInfo = UStack_40.monitor;
  pAStack_28 = UStack_40.vAnim;
  pFStack_24 = UStack_40.vFrame;
  fVar1 = (float)func_0x00ae9298(&UStack_40.vModule,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&UStack_40.vModule,0);
  __this->m_IconHeight = (int)fVar1;
  __this->m_maxPos = 10000;
  __this->m_minPos = 0;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
