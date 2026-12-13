// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LocalPlayer__IsLocal (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::IsLocal(LocalPlayer *__this,void *method)

{
  if (((uint)__this & 0x40000000) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)&__this->playerTransform + 2) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
