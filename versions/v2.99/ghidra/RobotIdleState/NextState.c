// RobotIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotIdleState__NextState (RobotIdleState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x39e590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotIdleState::NextState(RobotIdleState *__this,Robot *robot,void *method)

{
  short id;
  float extraout_r0;
  float extraout_r0_00;
  CreateRoomRequest *__this_00;
  RobotRoom *pRVar1;
  float extraout_r0_01;
  NetworkManager *__this_01;
  System_String *pSVar2;
  RobotUIScript *__this_02;
  undefined4 in_s0;
  undefined4 in_s1;
  undefined8 uVar3;
  float fVar4;
  
  uVar3 = CONCAT44(in_s1,in_s0);
  if (cRam00e72bdd == '\0') {
    uVar3 = func_0x00b9583c(0x2302);
    cRam00e72bdd = '\x01';
  }
  UnityEngine.Random::Range
            ((void *)0x0,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),(void *)0x41200000);
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  fVar4 = 1.0;
  if ((robot->id & 1U) == 0) {
    fVar4 = extraout_r0;
  }
  RobotState::GetInStateTime((RobotState *)__this,(void *)0x0);
  if (extraout_r0_00 <= fVar4) {
    return;
  }
  if ((robot->id & 1) == 0) {
    robot->sendingCreatingRoomRequest = true;
    pSVar2 = robot->userName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71a00,(void *)0x0);
    __this_00 = (CreateRoomRequest *)func_0x00bcd2dc(_DAT_00e651bc);
    CreateRoomRequest::_ctor(__this_00,pSVar2,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
  }
  else {
    robot->sendingJoingRequest = true;
    __this_02 = robot->uiScript;
    if (__this_02 == (RobotUIScript *)0x0) {
      func_0x00bbf674();
    }
    pRVar1 = RobotUIScript::FindIdleRoom(__this_02,(void *)0x0);
    if (pRVar1 == (RobotRoom *)0x0) goto LAB_003ae770;
    id = pRVar1->roomID;
    __this_00 = (CreateRoomRequest *)func_0x00bcd2dc(_DAT_00e65760);
    JoinRoomRequest::_ctor((JoinRoomRequest *)__this_00,id,1,500,(void *)0x0);
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
  }
  __this_01 = robot->network;
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
LAB_003ae770:
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->EnterStateTime = extraout_r0_01;
  return;
}
