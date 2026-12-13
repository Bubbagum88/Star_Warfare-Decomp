// IgnoreTimeScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float IgnoreTimeScale__UpdateRealTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::UpdateRealTimeDelta(IgnoreTimeScale *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  uint uVar1;
  float a;
  float extraout_s1;
  float extraout_s1_00;
  double dVar2;
  float fVar3;
  float fVar4;
  double dStack_28;
  
  if (cRam00e724e5 == '\0') {
    func_0x00b9583c(0x1549);
    cRam00e724e5 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mRt = extraout_r0;
  if (__this->mTimeStarted == false) {
    __this->mTimeStarted = true;
    __this->mTimeStart = extraout_r0;
    __this->mTimeDelta = 0.0;
    return 0.0;
  }
  a = __this->mTimeStart;
  fVar3 = __this->mActual;
  fVar4 = extraout_s1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    a = (float)func_0x00ba83b8();
    fVar4 = extraout_s1_00;
  }
  UnityEngine.Mathf::Max((void *)0x0,a,fVar4,(void *)0x0);
  fVar3 = fVar3 + extraout_r0_00;
  fVar4 = fVar3 * 1000.0;
  __this->mActual = fVar3;
  dVar2 = (double)func_0x00112494(SUB84((double)fVar4,0),(int)((ulonglong)(double)fVar4 >> 0x20),
                                  &dStack_28);
  if (0.0 <= fVar4) {
    if (dVar2 == 0.5) {
      fVar4 = 1.0;
      goto LAB_001f8050;
    }
    fVar4 = (float)func_0x001128d0(fVar4 + 0.5);
  }
  else {
    if (dVar2 == -0.5) {
      fVar4 = -1.0;
LAB_001f8050:
      uVar1 = func_0x00112610(SUB84(dStack_28,0),(int)((ulonglong)dStack_28 >> 0x20));
      fVar4 = (float)dStack_28 + fVar4;
      if ((uVar1 & 1) == 0) {
        fVar4 = (float)dStack_28;
      }
      goto LAB_001f808c;
    }
    fVar4 = (float)func_0x00112794(fVar4 + -0.5);
  }
LAB_001f808c:
  fVar4 = fVar4 * 0.001;
  __this->mTimeDelta = fVar4;
  __this->mActual = __this->mActual - fVar4;
  if (1.0 < fVar4) {
    __this->mTimeDelta = 1.0;
    fVar4 = 1.0;
  }
  __this->mTimeStart = __this->mRt;
  return fVar4;
}
