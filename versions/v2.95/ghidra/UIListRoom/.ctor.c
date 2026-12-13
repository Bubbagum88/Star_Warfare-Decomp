// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListRoom___ctor (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x821d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_ctor(UIListRoom *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141c64c == '\0') {
    uVar1 = func_0x00e8e7f8(0x46d);
    *(undefined4 *)PTR_DAT_0127d328 = uVar1;
    uVar1 = func_0x00e8e864(0x8000026d);
    method = PTR_DAT_0127d2e8;
    *(undefined4 *)PTR_DAT_0127d2e8 = uVar1;
    cRam0141c64c = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2e8);
  __this->m_roomLst = __this_01;
  __this->m_selectIndex = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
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
