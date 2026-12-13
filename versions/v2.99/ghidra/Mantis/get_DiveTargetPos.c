// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Mantis__get_DiveTargetPos (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c3fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mantis::get_DiveTargetPos(Mantis *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x2a8);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 0x2ac);
  __this->klass = *(void **)((int)method + 0x2a4);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}
