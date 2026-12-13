// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnDragThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x42a0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnDragThumb
               (UISlider *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint in_r12;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr15;
  int in_stack_00000130;
  
  iVar2 = coprocessor_movefromRt(10,3,7,in_cr13,in_cr15);
  iVar1 = (in_r3 << 0x12) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)((int)method + iVar1) = iVar1;
  iVar2 = iVar2 + (in_r12 >> 1);
  *(int *)(iVar2 * 2) = iVar2;
  coprocessor_function(1,0,4,in_cr0,in_cr0,in_cr8);
  *(char *)(unaff_r4 * 4 + in_stack_00000130) = (char)(unaff_r4 * 4);
  coprocessor_function(0,0,2,in_cr5,in_cr8,in_cr0);
  return;
}
