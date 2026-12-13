// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// WWWManager_o* GameApp__GetWWWManager (GameApp_o* __this, const MethodInfo* method);
// RVA 0x153cbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WWWManager * GameApp::GetWWWManager(GameApp *__this,void *method)

{
  undefined4 uVar1;
  WWWManager *__this_00;
  
  if (cRam0141d788 == '\0') {
    uVar1 = func_0x00e8e7f8(0x264);
    method = PTR_DAT_0127dfa0;
    *(undefined4 *)PTR_DAT_0127dfa0 = uVar1;
    cRam0141d788 = '\x01';
  }
  __this_00 = __this->mWWWManager;
  if (__this_00 == (WWWManager *)0x0) {
    __this_00 = (WWWManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfa0,method);
    WWWManager::_ctor(__this_00,(void *)0x0);
    __this->mWWWManager = __this_00;
  }
  return __this_00;
}
