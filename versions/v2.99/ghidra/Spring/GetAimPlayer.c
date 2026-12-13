// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* Spring__GetAimPlayer (Spring_o* __this, const MethodInfo* method);
// RVA 0x10a0c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * Spring::GetAimPlayer(Spring *__this,void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  uRam00000000 = uRam1a000008;
  uRam00000004 = unaff_r5;
  pvRam00000008 = method;
  uRam0000000c = unaff_lr;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
