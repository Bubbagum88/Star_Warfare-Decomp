// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetHorizontalSqrDistanceFromTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x110cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetHorizontalSqrDistanceFromTarget(Enemy *__this,void *method)

{
  undefined4 uVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  ulonglong uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  ulonglong uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  if (__this->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_38 + 0xc),__this->target);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar3 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_44,UVar3,b,(void *)0x0);
      uStack_18 = uStack_3c;
      uStack_20 = uStack_44 & 0xffffffff;
      fVar2 = UnityEngine.Vector3::get_sqrMagnitude(UVar3,&uStack_20);
      return fVar2;
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*pcRam014249f4)(uVar1);
  return fVar2;
}
