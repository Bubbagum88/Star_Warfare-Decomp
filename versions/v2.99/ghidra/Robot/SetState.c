// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x39c0e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SetState(Robot *__this,RobotState *state,void *method)

{
  float extraout_r0;
  
  __this->State = state;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (state == (RobotState *)0x0) {
    func_0x00bbf674();
  }
  state->EnterStateTime = extraout_r0;
  return;
}
