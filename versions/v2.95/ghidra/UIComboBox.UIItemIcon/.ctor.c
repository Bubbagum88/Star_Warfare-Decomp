// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox_UIItemIcon___ctor (UIComboBox_UIItemIcon_o* __this, UIComboBox_o* combo, const MethodInfo* method);
// RVA 0x2733d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::_ctor(UIComboBox_UIItemIcon *__this,UIComboBox *combo,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UIImage *pUVar3;
  FrUIText *__this_00;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141ee04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    cRam0141ee04 = '\x01';
  }
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_textOffsetLeftTop).x = fStack_1c;
  (__this->m_textOffsetLeftTop).y = fStack_18;
  UnityEngine.Vector2::get_zero(&fStack_24,(void *)0x0);
  (__this->m_textOffsetWH).x = fStack_24;
  (__this->m_textOffsetWH).y = fStack_20;
  UnityEngine.Vector2::get_zero(&fStack_2c,(void *)0x0);
  (__this->m_iconOffsetLeftTop).x = fStack_2c;
  (__this->m_iconOffsetLeftTop).y = fStack_28;
  UnityEngine.Vector2::get_zero(&fStack_34,(void *)0x0);
  (__this->m_iconOffsetWH).x = fStack_34;
  (__this->m_iconOffsetWH).y = fStack_30;
  __this->m_TouchFingerId = -1;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_combo = combo;
  puVar1 = PTR_DAT_0127d3a0;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_background = pUVar3;
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_text = __this_00;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->m_icon = pUVar3;
  return;
}
