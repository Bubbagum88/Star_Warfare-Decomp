// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIWidget__get_pivotOffset (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2adc60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_pivotOffset(UIWidget *__this,void *method)

{
  int iVar1;
  int unaff_r6;
  uint unaff_r7;
  
  iVar1 = (unaff_r7 & 0xe1120011) * 2;
  *(int *)(unaff_r6 + iVar1) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
