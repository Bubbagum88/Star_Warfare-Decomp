// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp___ctor (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14de58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_ctor(GameApp *__this,void *method)

{
  UserState *__this_00;
  GameMode *__this_01;
  undefined8 uVar1;
  
  if (cRam00e62feb == '\0') {
    func_0x00b9583c(0x12bc);
    method = (void *)0x1;
    cRam00e62feb = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e65408,method);
  GameConfig::_ctor((GameConfig *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->gameConfig = (GameConfig *)uVar1;
  __this_00 = (UserState *)func_0x00bcd2dc(_DAT_00e6540c);
  UserState::_ctor(__this_00,(void *)0x0);
  __this->userState = __this_00;
  __this_01 = (GameMode *)func_0x00bcd2dc(_DAT_00e65410);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><TypeOfNetwork>k__BackingField = 0;
  __this_01-><ModePlay>k__BackingField = 0;
  __this->gameMode = __this_01;
  __this->Base64MinLength = 0x32;
  __this->openfreemithril = true;
  return;
}
