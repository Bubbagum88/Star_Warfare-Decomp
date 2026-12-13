// PlayerTrackingGrendeRespone - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerTrackingGrendeRespone__ProcessLogic (PlayerTrackingGrendeRespone_o* __this, const MethodInfo* method);
// RVA 0x318ce8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRespone::ProcessLogic(PlayerTrackingGrendeRespone *__this,void *method)

{
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  uRame3570006 = (short)(unaff_r6 << 2);
  if ((unaff_r6 & 0x40000000) != 0) {
    coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr4);
    coprocessor_function(0,0xb,0,in_cr7,in_cr13,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
