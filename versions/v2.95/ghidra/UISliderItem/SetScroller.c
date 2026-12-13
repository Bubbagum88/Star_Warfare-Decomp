// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__SetScroller (UISliderItem_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetScroller
               (UISliderItem *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Rect value;
  int iVar1;
  float extraout_r1;
  float in_r2;
  int iVar2;
  undefined4 extraout_r2;
  float in_r3;
  undefined4 extraout_r3;
  UIScroller *pUVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s3;
  UnityEngine_Vector2 in_d16;
  undefined8 uVar5;
  void *in_stack_00000000;
  float fStack_20;
  undefined4 uStack_1c;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = true;
    pUVar3->m_Dir = 1;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    uStack_1c = 0.0;
    fStack_20 = 0.0;
    __this_00.y = in_r3;
    __this_00.x = in_r3;
    UnityEngine.Vector2::_ctor(__this_00,in_r2,in_r2,&fStack_20);
    in_d16.y = uStack_1c;
    in_d16.x = fStack_20;
    pUVar3->m_lastVelocity = in_d16;
    pUVar3 = __this->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
      pUVar3->m_deltaTime = 0.016;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar4 = extraout_s0_00;
  if (iVar2 != 0) {
    in_d16.y = extraout_r1;
    in_d16.x = extraout_r1;
    uVar4 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar5 = FixedToFP(in_d16,0,0,0,0x20);
  uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1_00,uVar4),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar5;
    *(char *)(iVar1 + 0x50) = SUB41(extraout_r1,0);
    return;
  }
  uVar5 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  iVar1 = (int)uVar5;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3;
  *(int *)(iVar1 + 0x4c) = (int)register0x00000054 + -8;
  return;
}
