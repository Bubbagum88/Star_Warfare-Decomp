// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, bool skipInit, bool skipClose, bool ignorePrevious, const MethodInfo* method);
// RVA 0x51ee28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase
               (UIStateManager *__this,int phase,bool skipInit,bool skipClose,bool ignorePrevious,
               void *method)

{
  __this->bChangePhase = true;
  __this->nPhaseNext = phase;
  __this->bSkipInit = skipInit;
  __this->bSkipClose = skipClose;
  __this->bIgnorePrevious = ignorePrevious;
  return;
}
