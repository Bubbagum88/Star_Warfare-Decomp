// FFAVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusHUDBattle__OnUpdate (FFAVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x239850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0024a2de) */
/* WARNING: Removing unreachable block (ram,0x0024b0d2) */
/* WARNING: Removing unreachable block (ram,0x0024b1a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusHUDBattle::OnUpdate(FFAVersusHUDBattle *__this,void *method)

{
  undefined4 unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
