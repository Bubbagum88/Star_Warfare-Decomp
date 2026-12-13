// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__createButton (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x276b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::createButton(UIDialog *__this,void *method)

{
  UnityEngine_Rect value;
  UIScroller *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 uVar3;
  float min;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar4;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::CreateButtons(__this->m_ownBtn,method);
    if (__this->m_ownBtn != (UIDialogButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_ownBtn,__this,(void *)0x0);
      if (__this->m_ownBtn != (UIDialogButton *)0x0) {
        __this->m_ownBtn->m_Visible = true;
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
  if (pUVar1 != (UIScroller *)0x0) {
    UIScroller::set_Loop(pUVar1,false,(void *)0x0);
    pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
    if (pUVar1 != (UIScroller *)0x0) {
      UIScroller::SetScroller(pUVar1,1,min,min,spacing,(void *)((ulonglong)uVar4 >> 0x20));
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(UIControl **)(iVar2 + 0x58) != (UIControl *)0x0) {
    value.m_YMin = (float)extraout_s1;
    value.m_XMin = (float)extraout_s0;
    value.m_Width = (float)extraout_s2;
    value.m_Height = extraout_s3;
    UIControl::set_Rect(*(UIControl **)(iVar2 + 0x58),value,method_00);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(pUVar1,(void *)0x0);
  uVar4 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  pUVar1->m_ScrollerPos = (float)uVar4;
  return;
}
