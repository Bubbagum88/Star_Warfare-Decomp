// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x416e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetAllSize
               (UINumericButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  undefined4 unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  float unaff_s18;
  float unaff_s21;
  
  coprocessor_load(0,in_cr5,unaff_pc + 0x30);
  coprocessor_function(8,1,7,in_cr0,in_cr0,in_cr7);
  *(undefined4 *)((int)(unaff_s18 + unaff_s21) + 0x34) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
