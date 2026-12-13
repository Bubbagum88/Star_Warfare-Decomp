// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// WWWManager_o* GameApp__GetWWWManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWManager * GameApp::GetWWWManager(GameApp *__this,void *method)

{
  WWWManager *__this_00;
  
  if (cRam00e62ff3 == '\0') {
    func_0x00b9583c(0x12c2);
    method = (void *)0x1;
    cRam00e62ff3 = '\x01';
  }
  __this_00 = __this->mWWWManager;
  if (__this_00 == (WWWManager *)0x0) {
    __this_00 = (WWWManager *)func_0x00bcd2dc(_DAT_00e65428,method);
    WWWManager::_ctor(__this_00,(void *)0x0);
    __this->mWWWManager = __this_00;
  }
  return __this_00;
}
