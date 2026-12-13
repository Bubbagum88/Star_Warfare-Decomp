// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x276b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScroller(UIDialog *__this,float min,float max,float spacing,void *method)

{
  UnityEngine_Rect value;
  int iVar1;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 uVar2;
  float in_r3;
  UIScroller *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar3;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UIScroller::SetScroller(__this->m_scroller,1,in_r3,in_r3,spacing_00,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(UIControl **)(iVar1 + 0x58) != (UIControl *)0x0) {
    value.m_YMin = (float)extraout_s1;
    value.m_XMin = (float)extraout_s0;
    value.m_Width = (float)extraout_s2;
    value.m_Height = extraout_s3;
    UIControl::set_Rect(*(UIControl **)(iVar1 + 0x58),value,method_00);
    return;
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar3 + 0x58);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar3 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar3;
  return;
}
