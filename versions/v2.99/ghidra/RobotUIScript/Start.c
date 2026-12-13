// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__Start (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b3ed4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Start(RobotUIScript *__this,void *method)

{
  undefined1 *in_r2;
  int unaff_r4;
  undefined2 *unaff_r5;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 auStack_88 [104];
  undefined1 auStack_20 [24];
  
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr11,in_cr14);
  uRame79f0000 = 0xe79f0000;
  *in_r2 = 0;
  *(ulonglong *)(unaff_r4 + 8) = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,auStack_20);
  *unaff_r5 = 0xa00;
  coprocessor_store(0xf,in_cr13,auStack_88);
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  *(int *)(((int)method >> 2) << 5) = (int)method >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
