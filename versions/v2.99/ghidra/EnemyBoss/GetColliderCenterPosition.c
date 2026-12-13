// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o EnemyBoss__GetColliderCenterPosition (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x229e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetColliderCenterPosition(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Component *__this_00;
  UnityEngine_Vector3 UVar1;
  
  __this_00 = *(UnityEngine_Component **)((int)method + 0x1fc);
  if (__this_00 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}
