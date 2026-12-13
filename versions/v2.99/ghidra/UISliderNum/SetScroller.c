// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__SetScroller (UISliderNum_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, bool loop, const MethodInfo* method);
// RVA 0x503b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetScroller
               (UISliderNum *__this,float min,float max,float spacing,UnityEngine_Rect rct,bool loop
               ,void *method)

{
  UnityEngine_Rect value;
  UIScroller *pUVar1;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar3;
  UnityEngine_Vector2 value_00;
  float extraout_s1;
  float extraout_s1_00;
  float max_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar4;
  float extraout_s2;
  float extraout_s2_00;
  float spacing_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  void *in_stack_00000000;
  bool in_stack_00000010;
  void *pvStack_38;
  undefined4 uStack_34;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_Loop(pUVar1,in_stack_00000010,(void *)0x0);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_NegativeDir(pUVar1,false,(void *)0x0);
  pUVar1 = __this->m_scroller;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  value_00 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_38,0x40a00000,0x40a00000,0);
  if (pUVar1 == (UIScroller *)0x0) {
    value_00 = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UIScroller::set_LastVelocity(pUVar1,value_00,pvStack_38);
  pUVar1 = __this->m_scroller;
  fVar2 = extraout_s0;
  if (pUVar1 == (UIScroller *)0x0) {
    fVar2 = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(pUVar1,fVar2,(void *)0x3c83126f);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_MinSpeed(pUVar1,2,(void *)0x0);
  pUVar1 = __this->m_scroller;
  fVar2 = extraout_s0_00;
  max_00 = extraout_s1;
  spacing_00 = extraout_s2;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    fVar2 = extraout_s0_01;
    max_00 = extraout_s1_00;
    spacing_00 = extraout_s2_00;
  }
  UIScroller::SetScroller(pUVar1,1,fVar2,max_00,spacing_00,(void *)(uint)loop);
  pUVar1 = __this->m_scroller;
  uVar3 = extraout_s0_02;
  uVar4 = extraout_s1_01;
  uVar5 = extraout_s2_01;
  fVar2 = extraout_s3;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_03;
    uVar4 = extraout_s1_02;
    uVar5 = extraout_s2_02;
    fVar2 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar4;
  value.m_XMin = (float)uVar3;
  value.m_Width = (float)uVar5;
  value.m_Height = fVar2;
  UIControl::set_Rect((UIControl *)pUVar1,value,in_stack_00000000);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  return;
}
