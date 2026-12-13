// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI___ctor (NetLoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x4384f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_ctor(NetLoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  if (cRam00e72e66 == '\0') {
    func_0x00b9583c(0x1c64);
    cRam00e72e66 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  if (((*(byte *)(_DAT_00e65538 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65538 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->timeout = (uint)**(byte **)(_DAT_00e65538 + 0x50);
  return;
}
