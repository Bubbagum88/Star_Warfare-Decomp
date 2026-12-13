// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Start (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x23fc90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Start(FlyGrenadeShotScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar1;
  float fVar2;
  float fVar3;
  void *method_00;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e72664 == '\0') {
    func_0x00b9583c(0x1231);
    cRam00e72664 = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  method_00 = (void *)(__this->dir).y;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar1 = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Sign((void *)0x0,fVar1,method_00);
  fVar1 = (__this->dir).x;
  fVar3 = (__this->dir).z;
  fVar2 = (__this->dir).y;
  fVar2 = (fVar2 * fVar2) / (fVar1 * fVar1 + fVar3 * fVar3);
  fVar1 = SQRT(fVar2);
  if (NAN(fVar1)) {
    fVar1 = (float)func_0x00112d34(fVar2);
  }
  __this->verticalSpeed = extraout_r0_01 * fVar1 * __this->flySpeed;
  func_0x00ae7d38(&uStack_28,(__this->dir).x,0,(__this->dir).z,0);
  func_0x00ae8d14(&fStack_34,&uStack_28,0);
  (__this->horizontalDir).x = fStack_34;
  (__this->horizontalDir).y = fStack_30;
  (__this->horizontalDir).z = fStack_2c;
  return;
}
