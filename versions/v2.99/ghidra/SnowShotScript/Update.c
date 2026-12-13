// SnowShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowShotScript__Update (SnowShotScript_o* __this, const MethodInfo* method);
// RVA 0x1dd7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowShotScript::Update(SnowShotScript *__this,void *method)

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
