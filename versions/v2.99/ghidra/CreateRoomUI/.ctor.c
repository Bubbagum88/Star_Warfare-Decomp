// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI___ctor (CreateRoomUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x26a7d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_ctor(CreateRoomUI *__this,UIStateManager *stateMgr,void *method)

{
  void *__this_00;
  
  if (cRam00e72741 == '\0') {
    func_0x00b9583c(0xaab);
    cRam00e72741 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a40);
  __this->pageNavImg = __this_00;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}
