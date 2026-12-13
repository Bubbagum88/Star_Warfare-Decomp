// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x211e60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckHPRecovery(LocalPlayer *__this,void *method)

{
  int unaff_r7;
  
  *(char *)(unaff_r7 + 0x1d) = (char)*(undefined2 *)&__this->cc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
