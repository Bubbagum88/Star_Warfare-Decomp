// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__SetSelection (UISliderIAP_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4fb6f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetSelection(UISliderIAP *__this,int index,void *method)

{
  uint unaff_r5;
  uint uVar1;
  undefined4 in_stack_00000000;
  
  uVar1 = (uint)method & unaff_r5 >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_stack_00000000;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
