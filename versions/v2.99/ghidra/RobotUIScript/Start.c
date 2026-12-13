// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__Start (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b3ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Start(RobotUIScript *__this,void *method)

{
  void *routine;
  void *method_00;
  Timer *pTVar1;
  float in_s0;
  float extraout_s0;
  float interval;
  
  pTVar1 = __this->getRoomListTimer;
  if (pTVar1 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar1,in_s0,true,(void *)0x0);
  pTVar1 = __this->doStatisticsTimer;
  interval = extraout_s0;
  if (pTVar1 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar1,interval,false,(void *)0x0);
  routine = LoginUsers(__this,100,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,routine,(void *)0x0)
  ;
  __this->running = true;
  return;
}
