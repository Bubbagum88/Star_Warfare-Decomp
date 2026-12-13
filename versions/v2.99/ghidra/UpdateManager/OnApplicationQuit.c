// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__OnApplicationQuit (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b36a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::OnApplicationQuit(UpdateManager *__this,void *method)

{
  int in_r3;
  uint unaff_r6;
  
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (SCARRY4(in_r3,6)) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
