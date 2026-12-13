// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x9c3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase(UIStateManager *__this,int phase,void *method)

{
  __this->bChangePhase = true;
  __this->nPhaseNext = phase;
  __this->bSkipInit = false;
  __this->bSkipClose = false;
  __this->bIgnorePrevious = false;
  return;
}
