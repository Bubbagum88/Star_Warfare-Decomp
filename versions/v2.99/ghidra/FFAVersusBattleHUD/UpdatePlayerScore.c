// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdatePlayerScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238f88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePlayerScore(FFAVersusBattleHUD *__this,void *method)

{
  int unaff_r4;
  
  *(short *)((int)method + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  if (SBORROW4(unaff_r4 >> 1,unaff_r4 >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
