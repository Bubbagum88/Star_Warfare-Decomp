// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAds___ctor (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::_ctor(UISliderAds *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  UIScroller *__this_02;
  
  if (cRam0141e664 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c9);
    *(undefined4 *)PTR_DAT_0127ee30 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x800001e9);
    method = PTR_DAT_0127ee10;
    *(undefined4 *)PTR_DAT_0127ee10 = uVar1;
    cRam0141e664 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee30,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee10);
  __this->m_IAPIcons = __this_01;
  __this_02 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor(__this_02,(void *)0x0);
  __this->m_scroller = __this_02;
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
