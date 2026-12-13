// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadProDatabase (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x398330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProDatabase(Res2DManager *__this,byte mode,void *method)

{
  *(ushort *)(uint)mode = (ushort)mode;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
