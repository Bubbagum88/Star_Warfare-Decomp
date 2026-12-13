// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__Aim (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc92fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Aim(ReflectionSniper *__this,float deltaTime,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cb08 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141cb08 = '\x01';
  }
  if (__this->startAimTime == 0.0) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startAimTime = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->startAimTime),2,0x20);
  if ((0.1 < (float)uVar3) && (__this->startAimTime != 0.0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 == (GameApp *)0x0) ||
        (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0))
       || (pTVar2 = GameWorld::GetCamera(__this_01,(void *)0x0),
          pTVar2 == (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_1c,9);
    (*(code *)*puStack_18)(uStack_1c,method);
  }
  return;
}
