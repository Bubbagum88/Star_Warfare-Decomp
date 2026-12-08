// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStorage_UIDragPanel___ctor (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::_ctor(UIPanelX *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    method = (void *)0x1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderStorage_UIDragPanel__Draw (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Draw(UISliderStorage_UIDragPanel *__this,void *method)

{
  int iVar1;
  UIPanelX *__this_00;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_dragGrid != (UIDragGrid *)0x0) {
    func_0x00e97d5c(&uStack_10,5);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  iVar1 = func_0x00e899f0();
  __this_00 = *(UIPanelX **)(iVar1 + 0x3c);
  if (__this_00 == (UIPanelX *)0x0) {
    __this_00 = (UIPanelX *)func_0x00e899f0();
  }
  if (__this_00[1].klass == (void *)0x0) {
    uVar2 = func_0x00e899f0(__this_00,0);
    UIPanelX::_ctor((UIPanelX *)uVar2,(void *)0x0);
    ((UIPanelX *)uVar2)[1].klass = (void *)((ulonglong)uVar2 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_24,0x17);
  (*(code *)*puStack_20)(uStack_24);
  UIPanelX::Clear(__this_00,(void *)0x0);
  return;
}



// void UISliderStorage_UIDragPanel__Clear (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Clear(UISliderStorage_UIDragPanel *__this,void *method)

{
  UIDragGrid *__this_00;
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  __this_00 = __this->m_dragGrid;
  if (__this_00 == (UIDragGrid *)0x0) {
    __this_00 = (UIDragGrid *)func_0x00e899f0();
  }
  if (__this_00->m_dragIcons == (void *)0x0) {
    uVar1 = func_0x00e899f0(__this_00,0);
    UIPanelX::_ctor((UIPanelX *)uVar1,(void *)0x0);
    ((UIPanelX *)uVar1)[1].klass = (void *)((ulonglong)uVar1 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  UIPanelX::Clear((UIPanelX *)__this_00,(void *)0x0);
  return;
}



// void UISliderStorage_UIDragPanel__Destory (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x95f88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Destory(UISliderStorage_UIDragPanel *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_dragGrid != (UIDragGrid *)0x0) {
    func_0x00e97d5c(&uStack_10,7);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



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



