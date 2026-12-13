// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StopSoundOnHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e5a60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StopSoundOnHit(Spider *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
