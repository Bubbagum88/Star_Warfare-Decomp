// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage___ctor (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x95ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_ctor(UISliderStorage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c7a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x482);
    *(undefined4 *)PTR_DAT_0127d350 = uVar3;
    uVar3 = func_0x00e8e864(0x80000295);
    method = PTR_DAT_0127d310;
    *(undefined4 *)PTR_DAT_0127d310 = uVar3;
    cRam0141c7a4 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0,method);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
  puVar2 = PTR_DAT_0127d350;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d350);
  puVar1 = PTR_DAT_0127d310;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d310);
  __this->m_PropsPanels = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawPropsPanels = pvVar4;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
