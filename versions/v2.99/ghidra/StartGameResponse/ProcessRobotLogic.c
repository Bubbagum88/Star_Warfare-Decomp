// StartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartGameResponse__ProcessRobotLogic (StartGameResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x116918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessRobotLogic(StartGameResponse *__this,Robot *robot,void *method)

{
  float extraout_r0;
  RobotState *pRVar1;
  
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
    uRam0000005a = 0;
    func_0x00bbf674();
    pRVar1 = pRRam00000050;
    func_0x00bbf674();
  }
  else {
    robot->sendingStartGameRequest = false;
    pRVar1 = robot->PlayingState;
  }
  robot->State = pRVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pRVar1 == (RobotState *)0x0) {
    func_0x00bbf674();
  }
  pRVar1->EnterStateTime = extraout_r0;
  return;
}
