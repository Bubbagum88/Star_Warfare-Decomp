// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_ShootThumbCenterToScreen (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0db4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
InputController::get_ShootThumbCenterToScreen(InputController *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  undefined2 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
  *(undefined2 *)(unaff_r4 + 0x20) = unaff_r7;
  coprocessor_loadlong(0xb,in_cr14,in_r2 + -0x98);
  coprocessor_function2(0xb,10,1,in_cr14,in_cr4,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
