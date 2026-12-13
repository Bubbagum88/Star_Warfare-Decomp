// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__Clear (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x279914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Clear(UIDragGrid *__this,void *method)

{
  undefined8 uVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_dragIcons == (void *)0x0) {
    uVar1 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar1,(void *)0x0);
    ((UIPanelX *)uVar1)[1].klass = (void *)((ulonglong)uVar1 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_14,0x17);
  (*(code *)*puStack_10)(uStack_14);
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  return;
}
