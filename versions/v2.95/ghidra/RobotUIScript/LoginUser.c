// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__LoginUser (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25d510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::LoginUser(RobotUIScript *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  Robot *__this_01;
  void *arg1;
  System_String *value;
  PlayerLoginRequest *__this_02;
  RobotStatistics *pRVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ec8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x263);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x453);
    *(undefined4 *)PTR_DAT_0127f500 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x54f);
    *(undefined4 *)PTR_DAT_0127f674 = uVar1;
    uVar1 = func_0x00e8f1d0(0x550);
    *(undefined4 *)PTR_DAT_0127f678 = uVar1;
    uVar1 = func_0x00e8f1d0(900);
    method = PTR_DAT_0127e61c;
    cRam0141ec8c = '\x01';
    *(undefined4 *)PTR_DAT_0127e61c = uVar1;
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df28,method);
  NetworkManager::_ctor(__this_00,true,(void *)0x0);
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f500);
  __this_01 = (Robot *)uVar4;
  Robot::_ctor(__this_01,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_01 != (Robot *)0x0) {
    __this_01->network = __this_00;
  }
  if (__this_01 != (Robot *)0x0 && __this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetworkRobot
              (__this_00,__this_01,*(System_String **)PTR_DAT_0127f674,0x1f9f,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_28 = __this->userID + 1;
    __this->userID = iStack_28;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
    value = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f678,arg1,(void *)0x0);
    __this_02 = (PlayerLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(__this_02,(void *)0x0);
    if (__this_02 != (PlayerLoginRequest *)0x0) {
      __this_02->userName = value;
      __this_02->passWord = *(void **)PTR_DAT_0127e61c;
      NetworkManager::SendRequest(__this_00,__this_02,(void *)0x0);
      __this_01->userName = value;
      if ((UnityEngine_Object *)__this_01->o != (UnityEngine_Object *)0x0) {
        UnityEngine.Object::set_name((UnityEngine_Object *)__this_01->o,value,(void *)0x0);
        __this_01->id = __this->userID;
        if (__this_01->timeMgr != (TimeManager *)0x0) {
          TimeManager::Init(__this_01->timeMgr,(void *)0x0);
          __this_01->uiScript = __this;
          if (__this->robots != (void *)0x0) {
            func_0x00e97d5c(&uStack_24,0x16);
            (*(code *)*puStack_20)(uStack_24,__this_01);
            pRVar2 = __this->robotStatistics;
            if (pRVar2 != (RobotStatistics *)0x0) {
              pRVar2->robotLoginNumber = pRVar2->robotLoginNumber + 1;
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
  return;
}
