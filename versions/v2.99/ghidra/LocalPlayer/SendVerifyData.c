// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20eb5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendVerifyData(LocalPlayer *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) + -0x1db4af98) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
