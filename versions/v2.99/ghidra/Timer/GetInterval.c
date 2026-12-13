// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Timer__GetInterval (Timer_o* __this, const MethodInfo* method);
// RVA 0x18aab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetInterval(Timer *__this,void *method)

{
  float in_s0;
  
  if (__this->info == (TimerInfo *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  return in_s0;
}
