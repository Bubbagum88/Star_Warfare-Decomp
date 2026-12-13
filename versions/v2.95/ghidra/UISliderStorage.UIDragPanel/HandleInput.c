// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderStorage_UIDragPanel__HandleInput (UISliderStorage_UIDragPanel_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x95fa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage.UIDragPanel::HandleInput
               (UISliderStorage_UIDragPanel *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_dragGrid != (UIDragGrid *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    uVar3 = (*(code *)*puStack_24)(uStack_28);
    return (bool)uVar3;
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  if (cRam0141c7a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x482);
    *(undefined4 *)PTR_DAT_0127d350 = uVar4;
    uVar4 = func_0x00e8e864(0x80000295);
    *(undefined4 *)PTR_DAT_0127d310 = uVar4;
    cRam0141c7a4 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this_01[1].m_Rect.m_YMin = (float)(UIScroller *)uVar6;
  puVar2 = PTR_DAT_0127d350;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d350);
  puVar1 = PTR_DAT_0127d310;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d310);
  __this_01[2].m_Rect.m_Height = (float)pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  *(void **)&__this_01[2].m_Visible = pvVar5;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return SUB41(__this_01,0);
}
