// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__MasterStartGame (RobotUIScript_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b4920

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::MasterStartGame(RobotUIScript *__this,Robot *robot,void *method)

{
  int unaff_r4;
  undefined2 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 auStack_78 [104];
  undefined1 auStack_10 [8];
  
  *(undefined1 *)method = 0;
  *(ulonglong *)(unaff_r4 + 8) = CONCAT44(unaff_s17,unaff_s16);
  coprocessor_load(8,in_cr8,auStack_10);
  *unaff_r5 = 0xa00;
  coprocessor_store(0xf,in_cr13,auStack_78);
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  *(int *)(((int)robot >> 2) << 5) = (int)robot >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
