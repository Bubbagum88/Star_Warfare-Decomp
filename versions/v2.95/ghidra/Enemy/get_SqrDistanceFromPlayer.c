// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__get_SqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x118a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::get_SqrDistanceFromPlayer(Enemy *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 uVar3;
  code *unaff_r8;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar6;
  UnityEngine_Vector3 b;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = 0;
  uStack_18 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    return 99999.0;
  }
  if (__this->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_38 + 0xc),__this->target);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar5 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_38,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar5 = UnityEngine.Vector3::op_Subtraction(&uStack_44,UVar5,b,(void *)0x0);
      uStack_18 = uStack_3c;
      uStack_20 = uStack_44;
      UnityEngine.Vector3::get_sqrMagnitude(UVar5,&uStack_20);
      return extraout_r0;
    }
  }
  func_0x00e899f0();
  uVar6 = (*unaff_r8)();
  iVar2 = *(int *)((int)uVar6 + 0x10);
  uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),iVar2);
  if (iVar2 == 0) {
    uVar6 = func_0x00e899f0();
  }
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*pcRam01423df8)((int)uVar6,uVar3,0x3e99999a,0);
  return fVar4;
}
