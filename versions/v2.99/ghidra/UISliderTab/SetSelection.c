// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__SetSelection (UISliderTab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50e314

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSelection(UISliderTab *__this,int index,void *method)

{
  byte bVar1;
  float extraout_r0;
  float extraout_r0_00;
  int iVar2;
  UIScroller *__this_00;
  void *pvVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e73146 == '\0') {
    func_0x00b9583c(0x2e99);
    cRam00e73146 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674();
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar5 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar5 = extraout_r0;
  }
  fVar4 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_00,fVar4 * fVar5,(void *)(fVar4 * fVar5));
  __this->m_selectIndex = (byte)index;
  pvVar3 = __this->tabList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar3);
  while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e698dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(&uStack_38,_DAT_00e698d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  func_0x0097fc48(&uStack_38,_DAT_00e698e0);
  pvVar3 = __this->tabList;
  bVar1 = __this->m_selectIndex;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return;
}
