// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__Play (UIButtonTween_o* __this, bool forward, const MethodInfo* method);
// RVA 0x1ab374

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::Play(UIButtonTween *__this,bool forward,void *method)

{
  uint uVar1;
  int unaff_r5;
  undefined2 auStack_7ffffffe [1073741815];
  
  uVar1 = (uint)forward;
  *(char *)(uVar1 * 8 + 0x1a000002) = (char)__this;
  *(char *)(&__this->klass + uVar1 * 2) = forward * '\b';
  software_interrupt(0x54);
  *(undefined2 *)((int)register0x00000054 + uVar1 + 0x3e4) = 0;
  *(undefined2 *)(unaff_r5 + uVar1 * 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
