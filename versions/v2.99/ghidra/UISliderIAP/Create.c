// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fb240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Create(UISliderIAP *__this,UnitUI *ui,void *method)

{
  float fVar1;
  UnitUI UStack_38;
  Anim *pAStack_20;
  Frame *pFStack_1c;
  
  pFStack_1c = (Frame *)0x0;
  pAStack_20 = (Anim *)0x0;
  UStack_38.sDibInfo = (void *)0x0;
  UStack_38.vModule = (void *)0x0;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_38,(int)ui,0,0,(void *)0x2);
  UStack_38.vModule = UStack_38.klass;
  UStack_38.sDibInfo = UStack_38.monitor;
  pAStack_20 = UStack_38.vAnim;
  pFStack_1c = UStack_38.vFrame;
  fVar1 = (float)func_0x00ae9298(&UStack_38.vModule,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&UStack_38.vModule,0);
  __this->m_IconHeight = (int)fVar1;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
