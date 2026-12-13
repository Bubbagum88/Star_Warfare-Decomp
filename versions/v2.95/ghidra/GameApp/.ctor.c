// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp___ctor (GameApp_o* __this, const MethodInfo* method);
// RVA 0x151a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::_ctor(GameApp *__this,void *method)

{
  undefined4 uVar1;
  UserState *__this_00;
  GameMode *__this_01;
  undefined8 uVar2;
  
  if (cRam0141d768 == '\0') {
    uVar1 = func_0x00e8e7f8(0x25c);
    *(undefined4 *)PTR_DAT_0127dea0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar1;
    uVar1 = func_0x00e8e7f8(0x25d);
    method = PTR_DAT_0127dea4;
    *(undefined4 *)PTR_DAT_0127dea4 = uVar1;
    cRam0141d768 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea0,method);
  GameConfig::_ctor((GameConfig *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->gameConfig = (GameConfig *)uVar2;
  __this_00 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(__this_00,(void *)0x0);
  __this->userState = __this_00;
  __this_01 = (GameMode *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dea4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01-><TypeOfNetwork>k__BackingField = 0;
  __this_01-><ModePlay>k__BackingField = 0;
  __this->gameMode = __this_01;
  __this->Base64MinLength = 0x32;
  __this->openfreemithril = true;
  return;
}
