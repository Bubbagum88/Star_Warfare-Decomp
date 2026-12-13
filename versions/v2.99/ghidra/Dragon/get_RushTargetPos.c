// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Dragon__get_RushTargetPos (Dragon_o* __this, const MethodInfo* method);
// RVA 0x359d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Dragon::get_RushTargetPos(Dragon *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x2b8);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 700);
  __this->klass = *(void **)((int)method + 0x2b4);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}
