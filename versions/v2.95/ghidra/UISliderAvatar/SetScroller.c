// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x89408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetScroller
               (UISliderAvatar *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  UIScroller *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float in_r2;
  int iVar2;
  float in_r3;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 in_d16;
  undefined8 uVar4;
  void *in_stack_00000000;
  
  __this_00 = __this->m_scroller;
  if (__this_00 != (UIScroller *)0x0) {
    __this_00->m_Loop = true;
    __this_00->m_Dir = 0;
    __this_00->m_ScrollerPos = 0.0;
    __this_00->m_minPos = (float)method;
    __this_00->m_maxPos = in_r2;
    __this_00->m_Spacing = in_r3;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)__this_00,value,in_stack_00000000);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x40);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar4;
    *(undefined4 *)(iVar1 + 0x58) = extraout_r1;
    return;
  }
  func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_00;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1_01;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_02;
  }
  FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                  CONCAT44(extraout_r1_00,extraout_r1_00),2,0x20);
  return;
}
