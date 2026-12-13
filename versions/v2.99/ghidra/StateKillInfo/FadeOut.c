// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StateKillInfo__FadeOut (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x11d17c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StateKillInfo::FadeOut(StateKillInfo *__this,void *method)

{
  StateKillInfo *__this_00;
  StateKillInfo *__this_01;
  float extraout_r0;
  float in_s0;
  float a;
  float a_00;
  float fVar1;
  float fVar2;
  
  SetAlpha(__this,__this->killer,in_s0,(void *)__this->mAlpha);
  SetAlpha(__this_00,__this->action,a,(void *)__this->mAlpha);
  SetAlpha(__this_01,__this->killed,a_00,(void *)__this->mAlpha);
  fVar1 = __this->mAlpha;
  fVar2 = __this->mFadeOutSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar1 = fVar1 - fVar2 * extraout_r0;
  __this->mAlpha = fVar1;
  return 0.0 < fVar1;
}
