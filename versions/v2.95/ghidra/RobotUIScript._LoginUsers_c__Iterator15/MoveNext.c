// RobotUIScript.<LoginUsers>c__Iterator15 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool RobotUIScript__LoginUsers_c__Iterator15__MoveNext (RobotUIScript__LoginUsers_c__Iterator15_o* __this, const MethodInfo* method);
// RVA 0x25d478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RobotUIScript.<LoginUsers>c__Iterator15::MoveNext(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  UnityEngine_WaitForSeconds *__this_00;
  RobotUIScript *pRVar4;
  NetworkManager *__this_01;
  Robot *__this_02;
  System_String *value;
  PlayerLoginRequest *__this_03;
  RobotStatistics *pRVar5;
  void *pvVar6;
  void *extraout_r1;
  int iVar7;
  float seconds;
  undefined8 uVar8;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141ec6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar1;
    cRam0141ec6c = '\x01';
  }
  iVar2 = *(int *)((int)__this + 0x10);
  pvVar6 = (void *)0xffffffff;
  *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
  if (iVar2 == 1) {
    iVar7 = *(int *)((int)__this + 8) + 1;
  }
  else {
    if (iVar2 != 0) {
      return false;
    }
    iVar2 = *(int *)((int)__this + 0x1c);
    if (iVar2 == 0) goto LAB_0026150c;
    iVar7 = 0;
    iVar3 = System.Int32::Parse((void *)0x0,*(System_String **)(iVar2 + 0x2c),(void *)0x0);
    *(int *)(iVar2 + 0x28) = iVar3;
    pvVar6 = extraout_r1;
  }
  *(int *)((int)__this + 8) = iVar7;
  if (*(int *)((int)__this + 0xc) <= iVar7) {
    *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
    return false;
  }
  if (*(RobotUIScript **)((int)__this + 0x1c) != (RobotUIScript *)0x0) {
    RobotUIScript::LoginUser(*(RobotUIScript **)((int)__this + 0x1c),pvVar6);
    __this_00 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
    UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x3f000000);
    *(undefined4 *)((int)__this + 0x10) = 1;
    *(UnityEngine_WaitForSeconds **)((int)__this + 0x14) = __this_00;
    return true;
  }
LAB_0026150c:
  pRVar4 = (RobotUIScript *)func_0x00e899f0();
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
    cRam0141ec8c = '\x01';
    *(undefined4 *)PTR_DAT_0127e61c = uVar1;
  }
  __this_01 = (NetworkManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df28);
  NetworkManager::_ctor(__this_01,true,(void *)0x0);
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f500);
  __this_02 = (Robot *)uVar8;
  Robot::_ctor(__this_02,(void *)((ulonglong)uVar8 >> 0x20));
  if (__this_02 != (Robot *)0x0) {
    __this_02->network = __this_01;
  }
  if (__this_02 != (Robot *)0x0 && __this_01 != (NetworkManager *)0x0) {
    NetworkManager::StartNetworkRobot
              (__this_01,__this_02,*(System_String **)PTR_DAT_0127f674,0x1f9f,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_3c = pRVar4->userID + 1;
    pRVar4->userID = iStack_3c;
    pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
    value = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f678,pvVar6,(void *)0x0);
    __this_03 = (PlayerLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(__this_03,(void *)0x0);
    if (__this_03 != (PlayerLoginRequest *)0x0) {
      __this_03->userName = value;
      __this_03->passWord = *(void **)PTR_DAT_0127e61c;
      NetworkManager::SendRequest(__this_01,__this_03,(void *)0x0);
      __this_02->userName = value;
      if ((UnityEngine_Object *)__this_02->o != (UnityEngine_Object *)0x0) {
        UnityEngine.Object::set_name((UnityEngine_Object *)__this_02->o,value,(void *)0x0);
        __this_02->id = pRVar4->userID;
        if (__this_02->timeMgr != (TimeManager *)0x0) {
          TimeManager::Init(__this_02->timeMgr,(void *)0x0);
          __this_02->uiScript = pRVar4;
          if (pRVar4->robots != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,0x16);
            (*(code *)*puStack_34)(uStack_38,__this_02);
            pRVar5 = pRVar4->robotStatistics;
            if (pRVar5 != (RobotStatistics *)0x0) {
              pRVar5->robotLoginNumber = pRVar5->robotLoginNumber + 1;
              return SUB41(pRVar5,0);
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  return SUB41(iVar2,0);
}
