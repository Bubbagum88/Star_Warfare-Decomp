// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UIWidget__get_border (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2afc48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIWidget::get_border(UIWidget *__this,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr7,in_cr8,in_cr0);
  *(undefined2 *)(((int)unaff_r6 << 2) >> 0x20) = 0;
  *unaff_r6 = 0;
  *(int *)((int)unaff_r6 * 9) = (int)unaff_r6 * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
