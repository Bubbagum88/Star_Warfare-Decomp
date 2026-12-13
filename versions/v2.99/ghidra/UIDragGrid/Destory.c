// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b06fc

/* WARNING: Removing unreachable block (ram,0x004c07f8) */
/* WARNING: Removing unreachable block (ram,0x004c0800) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Destory(UIDragGrid *__this,void *method)

{
  int iVar1;
  void *__this_00;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72f4c == '\0') {
    func_0x00b9583c(0x2c66);
    cRam00e72f4c = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_dragIcons != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_dragIcons);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e69554), iVar1 != 0) {
      uVar2 = func_0x0097fd2c(&uStack_28,_DAT_00e69550);
      if ((UIDragGrid_UIDragIcon *)uVar2 != (UIDragGrid_UIDragIcon *)0x0) {
        UIDragGrid.UIDragIcon::Destory
                  ((UIDragGrid_UIDragIcon *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e69558);
    __this_00 = __this->m_dragIcons;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e6955c);
  }
  return;
}
