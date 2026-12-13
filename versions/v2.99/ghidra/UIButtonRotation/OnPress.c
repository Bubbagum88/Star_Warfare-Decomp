// UIButtonRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonRotation__OnPress (UIButtonRotation_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aa4c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonRotation::OnPress(UIButtonRotation *__this,bool isPressed,void *method)

{
  int iVar1;
  int unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr15;
  
  iVar1 = coprocessor_movefromRt(0xb,5,7,in_cr3,in_cr15);
  *(int *)((uint)isPressed + iVar1) = unaff_r6 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
