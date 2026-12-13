// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__SetSelection (UISliderItem_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8e120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetSelection(UISliderItem *__this,int index,void *method)

{
  int iVar1;
  UIScroller *pUVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r7;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar3;
  
  pUVar2 = __this->m_scroller;
  if (pUVar2 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar2->m_Spacing);
  }
  uVar3 = FixedToFP(in_d16,0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,in_d0,2,0x20);
  if (pUVar2 != (UIScroller *)0x0) {
    pUVar2->m_ScrollerPos = (float)uVar3;
    __this->m_selectIndex = (byte)index;
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar1 = (int)uVar3;
  *(int *)(iVar1 + 0x40) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(iVar1 + 0x44) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x48) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x4c) = unaff_r7;
  return;
}
