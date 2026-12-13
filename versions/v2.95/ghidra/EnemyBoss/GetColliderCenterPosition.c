// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o EnemyBoss__GetColliderCenterPosition (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11f290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetColliderCenterPosition(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *method_00;
  int iVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  
  if ((*(UnityEngine_Component **)((int)method + 500) != (UnityEngine_Component *)0x0) &&
     (method_00 = UnityEngine.Component::get_transform
                            (*(UnityEngine_Component **)((int)method + 500),(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar2;
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x1c) = 0x41000000;
  *(undefined4 *)(iVar1 + 0x20) = 5;
  *(undefined4 *)(iVar1 + 0x24) = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar2.x = (float)(*pcRam014249f4)(iVar1);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  return UVar2;
}
