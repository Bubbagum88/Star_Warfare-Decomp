// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2738f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::_ctor(UIComboBox *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141ee0c == '\0') {
    uVar1 = func_0x00e8e7f8(0x465);
    *(undefined4 *)PTR_DAT_0127f4c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000261);
    *(undefined4 *)PTR_DAT_0127f46c = uVar1;
    cRam0141ee0c = '\x01';
  }
  __this->m_Dir = 1;
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c0);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127f46c);
  __this->m_itemList = __this_01;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
