// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__FreeFile (Res2DManager_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x399778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::FreeFile(Res2DManager *__this,int index,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0xd) = (char)(unaff_r5 << 2);
  *(int *)(unaff_r5 * 4) = in_r3 << 0xd;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
