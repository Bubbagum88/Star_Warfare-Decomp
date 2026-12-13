// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid___ctor (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x277fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::_ctor(UIDragGrid *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ee40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x469);
    *(undefined4 *)PTR_DAT_0127f4c4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000265);
    method = PTR_DAT_0127f470;
    *(undefined4 *)PTR_DAT_0127f470 = uVar1;
    cRam0141ee40 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c4,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f470);
  __this->m_dragIcons = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_UIHandler = __this;
  return;
}
