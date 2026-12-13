// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x414064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Create(UIMarquee *__this,UnitUI *ui,void *method)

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
  UnitUI::GetModulePositionRect(&UStack_40,(int)ui,0,1,(void *)0x0);
  UStack_40.vModule = UStack_40.klass;
  UStack_40.sDibInfo = UStack_40.monitor;
  pAStack_28 = UStack_40.vAnim;
  pFStack_24 = UStack_40.vFrame;
  fVar1 = (float)func_0x00ae9298(&UStack_40.vModule,0);
  __this->m_IconWidth = (int)fVar1;
  fVar1 = (float)func_0x00ae92b8(&UStack_40.vModule,0);
  __this->m_IconHeight = (int)fVar1;
  __this->m_deltaTime = 0.016;
  __this->m_velocity = 0.0;
  __this->m_velocityMin = -20.0;
  __this->m_velocityMax = -1.0;
  __this->m_destIndex = -1;
  __this->m_bStop = true;
  __this->m_UIHandler = __this;
  (**(code **)((int)__this->klass + 0x124))(__this,*(undefined4 *)((int)__this->klass + 0x128));
  return;
}
