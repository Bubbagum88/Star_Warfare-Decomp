// CreateRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomResponse__ProcessRobotLogic (CreateRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x26a5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ProcessRobotLogic(CreateRoomResponse *__this,Robot *robot,void *method)

{
  void *arg1;
  System_String *message;
  RobotRoom *__this_00;
  RobotUIScript *__this_01;
  Lobby *pLVar1;
  short sVar2;
  short sStack_1a;
  
  if (cRam00e72740 == '\0') {
    func_0x00b9583c(0xaa8);
    cRam00e72740 = '\x01';
  }
  sVar2 = __this->roomID;
  if (sVar2 != -1) {
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
      sVar2 = __this->roomID;
    }
    pLVar1 = robot->lobby;
    if (pLVar1 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetCurrentRoomID(pLVar1,sVar2,(void *)0x0);
    pLVar1 = robot->lobby;
    if (pLVar1 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::set_IsMasterPlayer(pLVar1,true,(void *)0x0);
    robot->sendingCreatingRoomRequest = false;
    Robot::SetState(robot,robot->MasterInRoomState,(void *)0x0);
    sStack_1a = __this->roomID;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_1a);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e70fd4,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    __this_00 = (RobotRoom *)func_0x00bcd2dc(_DAT_00e65174);
    RobotRoom::_ctor(__this_00,(void *)0x0);
    sVar2 = __this->roomID;
    if (__this_00 == (RobotRoom *)0x0) {
      func_0x00bbf674();
      sRam00000008 = sVar2;
      func_0x00bbf674();
    }
    else {
      __this_00->roomID = sVar2;
    }
    __this_00->rrState = 0;
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = robot->uiScript;
    if (__this_01 == (RobotUIScript *)0x0) {
      func_0x00bbf674();
    }
    RobotUIScript::AddRoom(__this_01,__this_00,(void *)0x0);
  }
  return;
}
