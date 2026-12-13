// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateDoubleBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e9acc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateDoubleBossHp(NormalCoopHUDBattle *__this,void *method)

{
  uint uVar1;
  int unaff_r6;
  
  uVar1 = (uint)uRame3a01018;
  *(short *)(unaff_r6 + 0x20) = (short)__this;
  *(short *)(uVar1 + 0x1c) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
