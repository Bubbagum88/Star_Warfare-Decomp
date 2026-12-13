// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderCustomize__SetScroller (UISliderCustomize_o* __this, float min, float max, float spacing, float beginOffset, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8b5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScroller
               (UISliderCustomize *__this,float min,float max,float spacing,float beginOffset,
               UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect value;
  undefined8 uVar1;
  undefined8 uVar2;
  UIScroller *pUVar3;
  int iVar4;
  undefined4 uVar5;
  float in_r2;
  float in_r3;
  float value_00;
  float min_00;
  float max_00;
  undefined8 in_d16;
  undefined8 uVar6;
  float in_stack_00000000;
  void *in_stack_00000004;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_beginOffsetPos = in_stack_00000000;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    value.m_YMin = max;
    value.m_XMin = in_stack_00000000;
    value.m_Width = in_r3;
    value.m_Height = in_r3;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000004);
    pUVar3 = __this->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
      pUVar3->m_bQuickMoved = true;
      pUVar3->m_NegativeDir = false;
      pUVar3->m_Parent = __this;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = *(int *)((int)uVar6 + 0x50);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x80) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0x50) != 0) {
    return;
  }
  iVar4 = func_0x00e899f0(0);
  if (*(int *)(iVar4 + 0x50) != 0) {
    UnityEngine.Mathf::Clamp
              ((void *)0x0,value_00,min_00,max_00,*(void **)(*(int *)(iVar4 + 0x50) + 0x58));
    return;
  }
  uVar6 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = *(int *)((int)uVar6 + 0x50);
  if (iVar4 != 0) {
    in_d16 = CONCAT44(uVar5,uVar5);
  }
  uVar1 = FPToFixed(in_d16,0,0,3,0x20);
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(iVar4 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar4 + 0x58) = (int)uVar2;
  *(int *)((int)uVar6 + 0x4c) = (int)uVar1;
  return;
}
