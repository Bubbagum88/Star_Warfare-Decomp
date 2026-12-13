// LaserShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserShotScript__Update (LaserShotScript_o* __this, const MethodInfo* method);
// RVA 0xbb2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserShotScript::Update(LaserShotScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined8 uVar1;
  float fVar2;
  undefined8 unaff_d8;
  
  fVar2 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),
                         CONCAT44(extraout_r0,extraout_r0),2);
  fVar2 = 0.0;
  if ((float)uVar1 < 0.03) {
    fVar2 = (float)uVar1;
  }
  __this->deltaTime = fVar2;
  return;
}
