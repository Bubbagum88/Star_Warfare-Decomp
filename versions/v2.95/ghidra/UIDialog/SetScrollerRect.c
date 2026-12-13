// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetScrollerRect (UIDialog_o* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x276b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScrollerRect(UIDialog *__this,UnityEngine_Rect rct,void *method)

{
  undefined4 extraout_r0;
  undefined4 uVar1;
  UIScroller *__this_00;
  undefined8 uVar2;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIControl::set_Rect((UIControl *)__this->m_scroller,rct,method);
    return;
  }
  uVar2 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar2 + 0x58);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar2;
  return;
}
