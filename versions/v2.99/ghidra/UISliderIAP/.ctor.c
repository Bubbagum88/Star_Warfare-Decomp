// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP___ctor (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::_ctor(UISliderIAP *__this,void *method)

{
  int unaff_r7;
  int unaff_r10;
  uint uVar1;
  undefined4 in_stack_00000000;
  
  *(int *)(*(int *)(unaff_r7 + 4) + 4) = unaff_r10 + (((int)method << 3) >> 3);
  uVar1 = *(uint *)(unaff_r7 + 0x14) & *(uint *)(unaff_r7 + 0x18) >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_stack_00000000;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
