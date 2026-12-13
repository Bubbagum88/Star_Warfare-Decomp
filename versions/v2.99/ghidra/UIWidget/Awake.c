// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__Awake (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aea7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Awake(UIWidget *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + unaff_r7 * 2) = unaff_r7 * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
