// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_LastShootTouch (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0da0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastShootTouch(InputController *__this,void *method)

{
  undefined1 *puVar1;
  uint in_r2;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_load(0xb,in_cr14,unaff_r7);
  puVar1 = (undefined1 *)((in_r2 & 0xfffffff) >> 7);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
