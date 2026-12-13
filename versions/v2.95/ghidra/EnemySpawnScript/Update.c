// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemySpawnScript__Update (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x1222f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::Update(EnemySpawnScript *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastUpdateTime),2,0x20);
  if ((float)uVar1 < __this->spawnSpeed) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  return;
}
