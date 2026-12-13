// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
