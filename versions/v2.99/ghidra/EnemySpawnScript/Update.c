// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnScript__Update (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x22dbd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::Update(EnemySpawnScript *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->lastUpdateTime < __this->spawnSpeed) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  return;
}
