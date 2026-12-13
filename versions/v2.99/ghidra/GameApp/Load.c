// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1527e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::Load(GameApp *__this,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x14) = unaff_r4;
  *(short *)((uint)(_GetWeaponConfig >> 0x20) >> 8) = (short)(_GetWeaponConfig >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
