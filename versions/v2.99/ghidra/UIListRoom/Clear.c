// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__Clear (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c71c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Clear(UIListRoom *__this,void *method)

{
  uint uVar1;
  void *__this_00;
  
  uVar1 = (uint)bRam00e72d91;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2d34);
    uVar1 = 0xa56635;
    method = (void *)0x1;
    bRam00e72d91 = 1;
  }
  __this_00 = __this->m_roomLst;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e6965c);
  __this->mMapNameDescriptions = (void *)0x0;
  return;
}
