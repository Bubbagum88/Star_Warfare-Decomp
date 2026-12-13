// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__Draw (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x928ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Draw(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderProps_UIPropsBoxIcon *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_plateImg != (UIImage *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        uVar1 = (*(code *)*uStack_10)(uStack_14);
        if (__this->m_propsImg != (UIImage *)0x0) {
          func_0x00e97d5c(&uStack_14,5);
          uVar1 = (*(code *)*uStack_10)(uStack_14);
          if (__this->m_description != (FrUIText *)0x0) {
            func_0x00e97d5c(&uStack_14,5);
            uVar1 = (*(code *)*uStack_10)(uStack_14);
            if (__this->m_nameImg != (UIImage *)0x0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  __this_00 = (UIPanelX *)uVar1;
  uStack_18 = 0x96977;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar1 >> 0x20));
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}
