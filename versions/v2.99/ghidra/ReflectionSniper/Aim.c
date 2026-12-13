// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__Aim (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3907fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Aim(ReflectionSniper *__this,float deltaTime,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar1;
  
  if (cRam00e72ba1 == '\0') {
    func_0x00b9583c(0x222a);
    cRam00e72ba1 = '\x01';
  }
  if (__this->startAimTime == 0.0) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startAimTime = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->startAimTime == 0.0) {
    return;
  }
  if (extraout_r0_00 - __this->startAimTime <= 0.1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pTVar1 = GameWorld::GetCamera(__this_01,(void *)0x0);
  if (pTVar1 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x003a0924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pTVar1->klass + 0xfc))
            (pTVar1,method,*(undefined4 *)((int)pTVar1->klass + 0x100));
  return;
}
