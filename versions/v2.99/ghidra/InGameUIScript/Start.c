// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__Start (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ed2d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::Start(InGameUIScript *__this,void *method)

{
  if (cRam00e724f1 == '\0') {
    func_0x00b9583c(0x1591);
    method = (void *)0x1;
    cRam00e724f1 = '\x01';
  }
  InitUIManager(__this,method);
  if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->LoadingState = *(byte *)(*(int *)(_DAT_00e65348 + 0x50) + 1);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
  return;
}
