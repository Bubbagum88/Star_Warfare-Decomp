// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x498b5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::_ctor(UIComboBox_UIItemIcon *__this,UIComboBox *combo,void *method)

{
  UIImage *pUVar1;
  FrUIText *__this_00;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72f01 == '\0') {
    func_0x00b9583c(0x2d06);
    cRam00e72f01 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_textOffsetLeftTop).x = fStack_20;
  (__this->m_textOffsetLeftTop).y = fStack_1c;
  UnityEngine.Vector2::get_zero(&fStack_28,(void *)0x0);
  (__this->m_textOffsetWH).x = fStack_28;
  (__this->m_textOffsetWH).y = fStack_24;
  UnityEngine.Vector2::get_zero(&fStack_30,(void *)0x0);
  (__this->m_iconOffsetLeftTop).x = fStack_30;
  (__this->m_iconOffsetLeftTop).y = fStack_2c;
  UnityEngine.Vector2::get_zero(&fStack_38,(void *)0x0);
  (__this->m_iconOffsetWH).x = fStack_38;
  (__this->m_iconOffsetWH).y = fStack_34;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_combo = combo;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_background = pUVar1;
  __this_00 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_text = __this_00;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_icon = pUVar1;
  return;
}
