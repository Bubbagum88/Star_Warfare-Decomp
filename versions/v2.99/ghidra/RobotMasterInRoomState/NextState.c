// RobotMasterInRoomState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotMasterInRoomState__NextState (RobotMasterInRoomState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x39e7b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotMasterInRoomState::NextState(RobotMasterInRoomState *__this,Robot *robot,void *method)

{
  float extraout_r0;
  StartGameRequest *__this_00;
  float extraout_r0_00;
  System_String *pSVar1;
  NetworkManager *__this_01;
  
  if (cRam00e72bde == '\0') {
    func_0x00b9583c(0x2303);
    cRam00e72bde = '\x01';
  }
  RobotState::GetInStateTime((RobotState *)__this,(void *)0x0);
  if (4.0 < extraout_r0) {
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    if ((robot->sendingStartGameRequest == false) && (robot->joinedPlayer == robot->maxPlayer)) {
      robot->sendingStartGameRequest = true;
      __this_00 = (StartGameRequest *)func_0x00bcd2dc(_DAT_00e658b0);
      StartGameRequest::_ctor(__this_00,(void *)0x0);
      __this_01 = robot->network;
      if (__this_01 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
      pSVar1 = robot->userName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar1 = System.String::Concat((void *)0x0,_DAT_00e7159c,pSVar1,_DAT_00e71a04,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar1,(void *)0x0);
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->EnterStateTime = extraout_r0_00;
  }
  return;
}
