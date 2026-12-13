// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__Attack (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d2b44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Attack(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_18 [8];
  
  cVar1 = *(char *)((int)method + 0x3e31cc);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,unaff_lr);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(short *)(cVar1 + unaff_r4) = (short)unaff_r4;
  coprocessor_load(0,in_cr13,auStack_18);
  *(int *)(unaff_r5 * 0x20) = (int)cVar1;
  *(undefined4 *)(unaff_r5 + 0x5c) = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
