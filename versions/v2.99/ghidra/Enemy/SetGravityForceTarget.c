// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SetGravityForceTarget (Enemy_o* __this, UnityEngine_Vector3_o gfTarget, const MethodInfo* method);
// RVA 0x224c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetGravityForceTarget(Enemy *__this,UnityEngine_Vector3 gfTarget,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->mGravityForceTarget).x = (float)method;
  (__this->mGravityForceTarget).y = in_r2;
  (__this->mGravityForceTarget).z = in_r3;
  return;
}
