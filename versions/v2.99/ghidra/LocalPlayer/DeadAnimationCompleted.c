// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LocalPlayer__DeadAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::DeadAnimationCompleted(LocalPlayer *__this,void *method)

{
  uRamf8e80400 = 0xfc740200;
  software_bkpt(0x70);
  software_bkpt(8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
