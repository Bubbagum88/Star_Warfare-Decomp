// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool HUDBattle__InWaitRebirthState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::InWaitRebirthState(HUDBattle *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(undefined4 *)(in_r3 + unaff_r7 * 0x100) = 0xe3500001;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
