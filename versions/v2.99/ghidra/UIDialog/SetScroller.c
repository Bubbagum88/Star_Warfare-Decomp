// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x4a7168

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScroller(UIDialog *__this,float min,float max,float spacing,void *method)

{
  int in_r2;
  int in_r12;
  
  *(int *)(in_r12 * 2) = in_r2;
  *(int **)(in_r2 + 0x40) = (int *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
