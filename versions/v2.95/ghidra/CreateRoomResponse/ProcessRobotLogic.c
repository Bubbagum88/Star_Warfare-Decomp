// CreateRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomResponse__ProcessRobotLogic (CreateRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a7ca8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ProcessRobotLogic(CreateRoomResponse *__this,Robot *robot,void *method)

{
  undefined4 uVar1;
  Lobby *__this_00;
  void *arg1;
  System_String *message;
  RobotRoom *__this_01;
  RobotUIScript *extraout_r0;
  RobotUIScript *__this_02;
  short asStack_1c [2];
  
  if (cRam0141ded4 == '\0') {
    uVar1 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x310);
    *(undefined4 *)PTR_DAT_0127e838 = uVar1;
    uVar1 = func_0x00e8f1d0(0x446);
    cRam0141ded4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea88 = uVar1;
  }
  __this_00 = (Lobby *)&UNK_0000ffff;
  if (__this->roomID == -1) {
    return;
  }
  if (robot != (Robot *)0x0) {
    __this_00 = robot->lobby;
  }
  if (robot != (Robot *)0x0 && __this_00 != (Lobby *)0x0) {
    Lobby::SetCurrentRoomID(__this_00,__this->roomID,(void *)0x0);
    if (robot->lobby != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(robot->lobby,true,(void *)0x0);
      robot->sendingCreatingRoomRequest = false;
      Robot::SetState(robot,robot->MasterInRoomState,(void *)0x0);
      asStack_1c[0] = __this->roomID;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea88,arg1,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      __this_01 = (RobotRoom *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e838);
      RobotRoom::_ctor(__this_01,(void *)0x0);
      __this_02 = extraout_r0;
      if (__this_01 != (RobotRoom *)0x0) {
        __this_01->roomID = __this->roomID;
        __this_01->rrState = 0;
        __this_02 = robot->uiScript;
      }
      if (__this_01 != (RobotRoom *)0x0 && __this_02 != (RobotUIScript *)0x0) {
        RobotUIScript::AddRoom(__this_02,__this_01,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
