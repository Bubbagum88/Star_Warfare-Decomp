// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager__setMaxLoopTimes (TimeManager_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x1a38fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::setMaxLoopTimes(TimeManager *__this,int times,void *method)

{
  __this->mMaxSendTimes = times;
  __this->mType = (uint)times >> 0x1f ^ 1;
  return;
}
