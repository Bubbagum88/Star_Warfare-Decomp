// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a6dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,int buttonNum,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = (void *)stateMgr[2].nPhasePrevious;
  pvVar2 = (void *)stateMgr[2].nPhaseCurrent;
  iVar3 = stateMgr[2].nPhaseNext;
  __this->klass = stateMgr[2].m_CachedPtr;
  __this->monitor = pvVar1;
  __this->m_Parent = pvVar2;
  __this->m_Id = iVar3;
  return;
}
