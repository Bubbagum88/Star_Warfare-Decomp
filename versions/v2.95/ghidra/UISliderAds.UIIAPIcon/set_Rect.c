// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x214ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::set_Rect
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UISliderAds_UIIAPIcon *pUStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  
  iStack_24 = 0;
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->m_background != (UIImage *)0x0) {
    iStack_24 = 0;
    UIImage::set_Rect(__this->m_background,value,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      iStack_24 = 0;
      UINumericButton::set_Rect(__this->m_buyBtn,value,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_2c = 0x218b2f;
  ppiStack_40 = &piStack_30;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_38,5);
    (*(code *)*puStack_34)(uStack_38);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_3c = 0x218b53;
  pUStack_44 = __this;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_4c,7);
    (*(code *)*puStack_48)(uStack_4c);
  }
  return;
}
