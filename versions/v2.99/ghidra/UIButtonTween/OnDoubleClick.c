// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnDoubleClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab8a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnDoubleClick(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  
  *(char *)(((int)__this >> 0x20) + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
