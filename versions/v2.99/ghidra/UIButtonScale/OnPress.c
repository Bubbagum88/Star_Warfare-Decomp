// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale__OnPress (UIButtonScale_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aaca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::OnPress(UIButtonScale *__this,bool isPressed,void *method)

{
  int iVar1;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  iVar1 = coprocessor_movefromRt(0xb,5,7,in_cr11,in_cr15);
  *(undefined4 *)((uint)isPressed + iVar1) = 0xdb29140a;
  uRam6ca4502c = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
