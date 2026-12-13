// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x20e2e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Loop(LocalPlayer *__this,float deltaTime,void *method)

{
  int in_r3;
  
  *(short *)(in_r3 + 0x1c) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
