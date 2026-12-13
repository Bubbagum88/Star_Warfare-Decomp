// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__SwitchState (StateItem_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x11bcc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::SwitchState(StateItem *__this,byte state,void *method)

{
  float extraout_r0;
  
  __this->mNextState = state;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateTime = extraout_r0;
  return;
}
