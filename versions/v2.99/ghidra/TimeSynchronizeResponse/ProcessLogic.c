// TimeSynchronizeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeSynchronizeResponse__ProcessLogic (TimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x18d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeResponse::ProcessLogic(TimeSynchronizeResponse *__this,void *method)

{
  longlong timeAtSend;
  TimeManager *__this_00;
  int timeValue;
  void *in_stack_ffffffe0;
  
  __this_00 = TimeManager::GetInstance(__this,method);
  timeValue = __this->time;
  timeAtSend = __this->timeAtSend;
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Synchronize(__this_00,timeValue,0,timeAtSend,in_stack_ffffffe0);
  return;
}
