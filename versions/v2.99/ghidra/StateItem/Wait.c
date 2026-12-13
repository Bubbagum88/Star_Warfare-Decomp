// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__Wait (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11bf6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Wait(StateItem *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->mUpdateTime <= __this->waitTime) {
    return;
  }
  __this->mNextState = 3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateTime = extraout_r0_00;
  return;
}
