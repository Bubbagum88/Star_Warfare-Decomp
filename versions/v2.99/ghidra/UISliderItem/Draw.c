// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x50000c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Draw(UISliderItem *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined1 auStack_3c [24];
  
  iVar1 = unaff_r7 * 4;
  *(int *)(iVar1 + (int)method) = iVar1;
  coprocessor_function(0,0xf,4,in_cr8,in_cr1,in_cr0);
  *unaff_r5 = method;
  unaff_r5[1] = 0x1a000006;
  unaff_r5[2] = unaff_r6;
  unaff_r5[3] = unaff_r7;
  *(int *)((int)method + 0x1a000006) = iVar1;
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_3c);
  return;
}
