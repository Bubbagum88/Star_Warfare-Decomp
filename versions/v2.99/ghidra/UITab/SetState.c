// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__SetState (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x50e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetState(UITab *__this,int state,void *method)

{
  UnityEngine_Rect value;
  int unaff_r4;
  UIControl *__this_00;
  int iVar1;
  void *unaff_r6;
  int unaff_r7;
  UIScroller *unaff_r8;
  uint in_r12;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar2;
  float in_s0;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar3;
  float in_s1;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar4;
  float in_s2;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  void *in_stack_0000000c;
  
  if (state + (in_r12 >> 3 | in_r12 << 0x1d) == 0) {
    func_0x00bbf674();
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  UIScroller::SetScroller(unaff_r8,unaff_r7,in_s0,in_s1,in_s2,unaff_r6);
  __this_00 = *(UIControl **)(unaff_r4 + 0x3c);
  uVar2 = extraout_s0_00;
  uVar3 = extraout_s1_00;
  uVar4 = extraout_s2_00;
  fVar5 = extraout_s3;
  if (__this_00 == (UIControl *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_01;
    uVar3 = extraout_s1_01;
    uVar4 = extraout_s2_01;
    fVar5 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar3;
  value.m_XMin = (float)uVar2;
  value.m_Width = (float)uVar4;
  value.m_Height = fVar5;
  UIControl::set_Rect(__this_00,value,in_stack_0000000c);
  iVar1 = *(int *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  *(int *)(iVar1 + 8) = unaff_r4;
  return;
}
