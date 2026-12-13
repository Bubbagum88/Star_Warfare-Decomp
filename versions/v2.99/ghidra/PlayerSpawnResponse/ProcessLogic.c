// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerSpawnResponse__ProcessLogic (PlayerSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x317e54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::ProcessLogic(PlayerSpawnResponse *__this,void *method)

{
  int unaff_r4;
  int unaff_r6;
  
  *(char *)(unaff_r4 + 0x11) = (char)((int)__this >> 0x1f);
  *(int *)(unaff_r6 << 2) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
