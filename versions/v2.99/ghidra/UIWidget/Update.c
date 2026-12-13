// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__Update (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2aeb18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Update(UIWidget *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xb,6,7,in_cr0,in_cr15);
  *(int *)(unaff_r6 + unaff_r7 * 2) = unaff_r7 * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
