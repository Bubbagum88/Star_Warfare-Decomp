// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnEnable (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x1ab260

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnEnable(UIButtonTween *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(char *)((uint)*(ushort *)((int)method + 0x20) * 2) = (char)(unaff_r7 * 0x10);
  *(char *)(unaff_r7 * 0x10 + (int)method * 8) = (char)((int)method * 8);
  software_interrupt(0x54);
  *(undefined2 *)(in_r3 + (int)method) = 0;
  *(undefined2 *)(unaff_r5 + 0xfe + (int)method * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
