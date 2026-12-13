// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnClick(UIButtonTween *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  
  *(int *)method = unaff_r7;
  *(undefined2 *)(unaff_r7 + 0x28) = 0xd020;
  *(char *)(UICamera::get_eventHandler * 2) = (char)unaff_r7;
  *(undefined1 *)(unaff_r7 + 0x7868100) = 0;
  software_interrupt(0x54);
  *(undefined2 *)(in_r2 + 0xf0d020) = 0;
  *(undefined2 *)((in_r2 >> 0xd) + 0x7868100) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
