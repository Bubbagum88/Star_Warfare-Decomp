// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI___ctor (MakePackageUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2845c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::_ctor(MakePackageUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->mNeedUpdateDescrition = true;
  __this->setectedIndex = -1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
