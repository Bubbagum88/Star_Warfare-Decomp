// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__SetSelection (UISliderAvatar_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x89480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetSelection(UISliderAvatar *__this,int index,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  UIScroller *pUVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  undefined8 uVar4;
  
  pUVar2 = __this->m_scroller;
  if (pUVar2 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar2->m_Spacing);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,in_d0,2,0x20);
  if (pUVar2 != (UIScroller *)0x0) {
    pUVar2->m_ScrollerPos = (float)uVar4;
    __this->m_selection = index;
    return;
  }
  func_0x00e899f0();
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1_00;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_01;
  }
  FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                  CONCAT44(extraout_r1,extraout_r1),2,0x20);
  return;
}
