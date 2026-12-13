// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__LookAtPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o targetPoint, const MethodInfo* method);
// RVA 0x229908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::LookAtPoint(EnemyBoss *__this,UnityEngine_Vector3 targetPoint,void *method)

{
  float extraout_r0;
  float in_r2;
  float in_r3;
  UnityEngine_Transform *pUVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_68 [3];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  fVar2 = targetPoint.x;
  if (cRam00e72602 == '\0') {
    fVar2 = (float)func_0x00b9583c(0xfad);
    cRam00e72602 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  (__this->targetToLookAt).x = (float)method;
  (__this->targetToLookAt).y = in_r2;
  (__this->targetToLookAt).z = in_r3;
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(fVar2);
  }
  UnityEngine.Transform::get_forward(&UStack_44,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_50,pUVar1);
  func_0x00ae7d38(&uStack_38,UStack_44.klass,0,UStack_50.m_CachedPtr,0);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_5c,pUVar1);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar2;
  UVar3 = UnityEngine.Vector3::op_Subtraction(apvStack_68,UVar3,b,(void *)0x0);
  to.y = (float)b.y;
  to.x = (float)extraout_s3_01;
  to.z = b.z;
  UnityEngine.Vector3::Angle((void *)0x0,UVar3,to,apvStack_68[0]);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->maxTurnRadian = ABS(extraout_r0) * 0.017453292 * __this->turnSpeed;
  return;
}
