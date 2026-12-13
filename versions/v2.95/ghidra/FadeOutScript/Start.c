// FadeOutScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FadeOutScript__Start (FadeOutScript_o* __this, const MethodInfo* method);
// RVA 0x18d184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeOutScript::Start(FadeOutScript *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined4 extraout_s3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  uVar1 = FloatVectorSub(CONCAT44(extraout_s3,__this->fadeOutEndTime),
                         CONCAT44(extraout_s1,__this->fadeOutStartTime),2,0x20);
  __this->fadeOutSpeed = 1.0 / (float)uVar1;
  return;
}
