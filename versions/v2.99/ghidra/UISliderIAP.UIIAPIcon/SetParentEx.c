// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetParentEx (UISliderIAP_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x4fb40c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetParentEx(UISliderIAP_UIIAPIcon *__this,void *parent,void *method)

{
  UIImage *pUVar1;
  UINumericButton *__this_00;
  UINumeric *pUVar2;
  
  if (cRam00e730f2 == '\0') {
    func_0x00b9583c(0x2ceb);
    cRam00e730f2 = '\x01';
  }
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  pUVar2 = __this->m_mithril;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar2 = __this->m_original;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar2 = __this->m_saving;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,parent,(void *)0x0);
  pUVar1 = __this->m_decorate;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
    pUVar1 = __this->m_rankimg;
    if (pUVar1 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
    pUVar1 = __this->m_expBarImgBG;
    if (pUVar1 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
    pUVar1 = __this->m_rankdes;
    if (pUVar1 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
    pUVar1 = __this->m_expBarImg;
    if (pUVar1 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  }
  __this->m_Parent = parent;
  return;
}
