// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WhoKillsWhoHUD__Destroy (WhoKillsWhoHUD_o* __this, const MethodInfo* method);
// RVA 0x2d8f14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::Destroy(WhoKillsWhoHUD *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r4;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr11;
  
  coprocessor_function(0,3,0,in_cr6,in_cr11,in_cr0);
  uRam00000000 = in_r2;
  iRam00000004 = unaff_r4 >> 1;
  iRam00000008 = unaff_r4 >> 0x1f;
  uRam0000000c = unaff_r9;
  uRam00000010 = unaff_r10;
  uRam00000014 = unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
