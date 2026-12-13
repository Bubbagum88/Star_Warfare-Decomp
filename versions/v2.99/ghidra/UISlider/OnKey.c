// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnKey (UISlider_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x42a0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnKey(UISlider *__this,int key,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  int in_stack_00000130;
  
  iVar1 = (in_r3 << 0x12) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)((int)method + iVar1) = iVar1;
  iVar1 = unaff_lr + (in_r12 >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)(unaff_r4 * 4 + in_stack_00000130) = (char)(unaff_r4 * 4);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}
