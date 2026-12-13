// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InputController__Process (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f1304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputController::Process(InputController *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r6;
  undefined4 extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr15;
  
  coprocessor_load(0,in_cr3,method);
  uRam00000000 = 0;
  func_0x00157f64(0,method,in_r2,unaff_r6 << 5,0xea183d71);
  coprocessor_moveto(4,3,6,extraout_r12,in_cr15,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
