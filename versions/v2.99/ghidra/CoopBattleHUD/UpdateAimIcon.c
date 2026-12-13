// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25f754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAimIcon(CoopBattleHUD *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float in_s0;
  
  VectorSignedToFloat((int)in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(0,5,5,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
