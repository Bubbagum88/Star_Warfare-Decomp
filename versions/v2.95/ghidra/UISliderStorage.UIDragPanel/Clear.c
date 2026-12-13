// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
