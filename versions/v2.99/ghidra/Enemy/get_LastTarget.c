// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__get_LastTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::get_LastTarget(Enemy *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x48);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 0x4c);
  __this->klass = *(void **)((int)method + 0x44);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}
