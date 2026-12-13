// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sniper__AttackDoneReadyZoomOut (Sniper_o* __this, const MethodInfo* method);
// RVA 0x1d774c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::AttackDoneReadyZoomOut(Sniper *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  *(int *)(unaff_r4 + in_r3) = unaff_r4;
  coprocessor_function(0xc,1,7,in_cr15,in_cr0,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
