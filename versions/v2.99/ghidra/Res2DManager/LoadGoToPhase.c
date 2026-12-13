// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__LoadGoToPhase (Res2DManager_o* __this, uint8_t phase, const MethodInfo* method);
// RVA 0x398320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadGoToPhase(Res2DManager *__this,byte phase,void *method)

{
  *(void **)(uint)phase = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
