// TimeSynchronizeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeSynchronizeResponse__ProcessRobotLogic (TimeSynchronizeResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x18d610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeResponse::ProcessRobotLogic
               (TimeSynchronizeResponse *__this,Robot *robot,void *method)

{
  int timeValue;
  TimeManager *__this_00;
  void *in_stack_ffffffe8;
  
  if (robot == (Robot *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = robot->timeMgr;
  timeValue = __this->time;
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Synchronize(__this_00,timeValue,0,0,in_stack_ffffffe8);
  return;
}
