// LaserShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserShotScript__Update (LaserShotScript_o* __this, const MethodInfo* method);
// RVA 0x203950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserShotScript::Update(LaserShotScript *__this,void *method)

{
  float extraout_r0;
  float fVar1;
  float fVar2;
  
  fVar2 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar2 = fVar2 + extraout_r0;
  fVar1 = 0.0;
  if (fVar2 < 0.03) {
    fVar1 = fVar2;
  }
  __this->deltaTime = fVar1;
  return;
}
