// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__GetLocalScale (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetLocalScale(Enemy *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x1b4);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 0x1b8);
  __this->klass = *(void **)((int)method + 0x1b0);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}
