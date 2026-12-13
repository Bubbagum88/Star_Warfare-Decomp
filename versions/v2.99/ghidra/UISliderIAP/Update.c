// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Update (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fbd40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Update(UISliderIAP *__this,void *method)

{
  uint in_r2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar1;
  
  *(int *)(unaff_r4 + 4) = unaff_r4;
  uVar1 = in_r2 & unaff_r5 >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(uint *)(uVar1 - 0xc) = in_r2;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
