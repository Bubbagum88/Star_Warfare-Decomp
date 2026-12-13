// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UINumericButton__get_Rect (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x41686c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumericButton::get_Rect(UINumericButton *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  float unaff_s18;
  float unaff_s21;
  
  *(int *)(unaff_r5 + 0x30) = unaff_r5;
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr6);
  coprocessor_load(0,in_cr5,unaff_pc + 0x30);
  coprocessor_function(8,1,7,in_cr0,in_cr0,in_cr7);
  *(undefined4 *)((int)(unaff_s18 + unaff_s21) + 0x34) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
