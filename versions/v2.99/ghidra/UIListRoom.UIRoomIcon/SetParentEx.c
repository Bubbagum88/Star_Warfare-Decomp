// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom_UIRoomIcon__SetParentEx (UIListRoom_UIRoomIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x40c418

/* WARNING: Removing unreachable block (ram,0x0041c648) */
/* WARNING: Removing unreachable block (ram,0x0041c650) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::SetParentEx(UIListRoom_UIRoomIcon *__this,void *parent,void *method)

{
  int iVar1;
  UIControl *__this_00;
  UIImage *pUVar2;
  FrUIText *pFVar3;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72d9c == '\0') {
    func_0x00b9583c(0x2df6);
    cRam00e72d9c = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pUVar2 = __this->m_background;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar2 = __this->m_pingIcon;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pFVar3 = __this->m_playerNum;
  if (pFVar3 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pFVar3,parent,(void *)0x0);
  pUVar2 = __this->m_mapIcon;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pFVar3 = __this->m_pingValue;
  if (pFVar3 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pFVar3,parent,(void *)0x0);
  pFVar3 = __this->m_mapName;
  if (pFVar3 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pFVar3,parent,(void *)0x0);
  pUVar2 = __this->m_passwordIcon;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar2 = __this->m_rankMaskIcon;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar2 = __this->m_gameMode;
  if (pUVar2 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  method_00 = __this->m_rankIcon;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69024), iVar1 != 0) {
    __this_00 = (UIControl *)func_0x0097fd2c(&uStack_30,_DAT_00e69020);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent(__this_00,parent,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69028);
  if (__this->m_highlightFrame != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_highlightFrame,parent,(void *)0x0);
  }
  UIControl::SetParent((UIControl *)__this,parent,(void *)0x0);
  return;
}
