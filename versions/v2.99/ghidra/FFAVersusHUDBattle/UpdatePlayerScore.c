// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusHUDBattle__UpdatePlayerScore (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2399c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0024a176) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::UpdatePlayerScore(FFAVersusHUDBattle *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  iRameb22a453 = unaff_r4 << 0xf;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
