// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__LoadGoToPhase (Res2DManager_o* __this, uint8_t phase, const MethodInfo* method);
// RVA 0x398320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadGoToPhase(Res2DManager *__this,byte phase,void *method)

{
  __this->byLoadphase = phase;
  __this->bySubLoadPhase = 0;
  return;
}
