// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__SetDir (EnemyBoss_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x2289e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetDir(EnemyBoss *__this,UnityEngine_Vector3 dir,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->dir).x = (float)method;
  (__this->dir).y = in_r2;
  (__this->dir).z = in_r3;
  return;
}
