// UIButtonTween - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonTween__OnPress (UIButtonTween_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1ab810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001bc428) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnPress(UIButtonTween *__this,bool isPressed,void *method)

{
  byte bVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  bVar1 = *(byte *)(uint)isPressed;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr0);
  *in_r3 = unaff_r5;
  in_r3[1] = (uint)bVar1;
  in_r3[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
