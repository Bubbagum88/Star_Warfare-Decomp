// FPSUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FPSUIScript__Update (FPSUIScript_o* __this, const MethodInfo* method);
// RVA 0x243020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FPSUIScript::Update(FPSUIScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar1;
  float fVar2;
  float fStack_2c;
  
  if (cRam00e72671 == '\0') {
    func_0x00b9583c(0x124d);
    cRam00e72671 = '\x01';
  }
  fStack_2c = 0.0;
  fVar2 = __this->timeLeft;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->timeLeft = fVar2 - extraout_r0;
  fVar2 = __this->accum;
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar2 = fVar2 + extraout_r0_00 / extraout_r0_01;
  __this->accum = fVar2;
  fStack_2c = __this->frames + 1.0;
  __this->frames = fStack_2c;
  if (__this->timeLeft <= 0.0) {
    fStack_2c = fVar2 / fStack_2c;
    pSVar1 = (System_String *)func_0x00784a94(&fStack_2c,0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar1 = System.String::Concat((void *)0x0,_DAT_00e71294,pSVar1,(void *)0x0);
    __this->fpsStr = pSVar1;
    __this->frames = 0.0;
    __this->accum = 0.0;
    __this->timeLeft = __this->updateInterval;
  }
  return;
}
