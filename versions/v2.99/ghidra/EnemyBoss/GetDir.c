// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o EnemyBoss__GetDir (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2289ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetDir(EnemyBoss *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x5c);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 0x60);
  __this->klass = *(void **)((int)method + 0x58);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}
