// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__ClearClip (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a6418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::ClearClip(UIControlVisible *__this,void *method)

{
  undefined1 in_r3;
  char *unaff_r7;
  int unaff_r8;
  int in_r12;
  
  *(short *)&__this->klass = (short)__this;
  *(short *)method = (short)(unaff_r8 + (int)method);
  *unaff_r7 = (char)(unaff_r8 + (int)method) * '\x10';
  *(undefined1 *)(in_r12 * 2) = in_r3;
  return;
}
