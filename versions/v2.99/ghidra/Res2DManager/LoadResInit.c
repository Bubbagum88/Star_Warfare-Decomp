// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__LoadResInit (Res2DManager_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x396d64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadResInit(Res2DManager *__this,byte mode,int nMax,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + 0x3c) = unaff_r7 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
