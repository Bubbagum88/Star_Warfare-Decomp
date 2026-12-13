// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__SetDoubleSingleTimeNow (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x275ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::SetDoubleSingleTimeNow(MainMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDoubleSingleTime = extraout_r0;
  return;
}
