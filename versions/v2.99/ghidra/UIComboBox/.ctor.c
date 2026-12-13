// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x4982b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::_ctor(UIComboBox *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *__this_01;
  
  if (cRam00e72ef5 == '\0') {
    func_0x00b9583c(0x2c13);
    cRam00e72ef5 = '\x01';
  }
  __this->m_Dir = 1;
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65c10);
  System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e69500);
  __this->m_itemList = __this_01;
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4,0);
    cRam00e72de0 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
