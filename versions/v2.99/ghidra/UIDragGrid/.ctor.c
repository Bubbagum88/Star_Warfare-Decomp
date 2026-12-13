// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid___ctor (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4aec04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::_ctor(UIDragGrid *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72f40 == '\0') {
    func_0x00b9583c(0x2c5f);
    method = (void *)0x1;
    cRam00e72f40 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65c24,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69544);
  __this->m_dragIcons = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->m_UIHandler = __this;
  return;
}
