// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool StateKillInfo__FadeOut (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x2301b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StateKillInfo::FadeOut(StateKillInfo *__this,void *method)

{
  StateKillInfo *__this_00;
  undefined4 extraout_r0;
  float in_s0;
  float a;
  float a_00;
  float fVar1;
  undefined8 unaff_d8;
  float fVar2;
  undefined8 unaff_d9;
  undefined8 uVar3;
  
  SetAlpha(__this,__this->killer,in_s0,(void *)__this->mAlpha);
  SetAlpha(__this_00,__this->action,a,(void *)__this->mAlpha);
  SetAlpha((StateKillInfo *)__this->killed,__this->killed,a_00,(void *)__this->mAlpha);
  fVar1 = __this->mAlpha;
  fVar2 = __this->mFadeOutSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar2),
                          CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar1),uVar3,2,0x20);
  __this->mAlpha = (float)uVar3;
  return 0.0 < (float)uVar3;
}
