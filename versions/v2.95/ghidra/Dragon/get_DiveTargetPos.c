// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Dragon__get_DiveTargetPos (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Dragon::get_DiveTargetPos(Dragon *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x35c);
  __this->enemyObject = *(UnityEngine_GameObject **)((int)method + 0x364);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}
