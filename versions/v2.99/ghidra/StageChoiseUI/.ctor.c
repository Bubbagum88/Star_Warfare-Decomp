// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI___ctor (StageChoiseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1122bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::_ctor(StageChoiseUI *__this,UIStateManager *stateMgr,void *method)

{
  *(StageChoiseUI **)((int)&__this->klass + (int)&stateMgr->klass) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
