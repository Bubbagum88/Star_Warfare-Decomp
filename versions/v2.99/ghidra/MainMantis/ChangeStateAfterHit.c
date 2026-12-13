// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__ChangeStateAfterHit (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x2770fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::ChangeStateAfterHit(MainMantis *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int in_r3;
  CoopMantis *unaff_r4;
  void *pvVar3;
  UnityEngine_Transform *method_00;
  undefined1 *unaff_r5;
  uint uVar4;
  float fVar5;
  undefined1 *unaff_r7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined1 in_q0 [12];
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  UnityEngine_Vector3 b;
  undefined4 uVar7;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_Transform *pUStack_60;
  UnityEngine_Animation *pUStack_5c;
  UnityEngine_Rigidbody *pUStack_58;
  UnityEngine_Transform UStack_50;
  undefined1 auStack_44 [8];
  UnityEngine_GameObject *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Animation *pUStack_34;
  UnityEngine_Rigidbody *pUStack_30;
  float fStack_20;
  
  fVar5 = (float)((int)unaff_r7 << 2);
  if (-1 < (int)fVar5) {
    *(short *)((int)&unaff_r4->monitor + 2) = (short)unaff_r4;
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *unaff_r5 = 0x30;
    return;
  }
  *(char *)(in_r3 + 7) = (char)unaff_r4;
  *unaff_r7 = 0x92;
  EnemyBoss::PlaySoundSingle((EnemyBoss *)unaff_r4,_DAT_00e70fcc,(void *)0x0);
  CoopMantis::LookAtTargetPoint(unaff_r4,(void *)0x0);
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)unaff_r4,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0),
                     in_q0._0_4_,(void *)0x3f800000);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value.x = (float)(**(code **)((int)unaff_r4->klass + 0x11c))();
  value.y = (float)(int)extraout_var_03;
  value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  fStack_20 = fVar5;
  if (cRam00e72727 == '\0') {
    value.x = (float)func_0x00b9583c(0xa90,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72727 = '\x01';
  }
  pUStack_30 = (UnityEngine_Rigidbody *)0x0;
  pUStack_34 = (UnityEngine_Animation *)0x0;
  pUStack_38 = (UnityEngine_Transform *)0x0;
  pvVar3 = unaff_r4->mTargetPoints;
  uVar4 = unaff_r4->mTargetPoint;
  if (pvVar3 == (void *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    value.x = (float)func_0x00bbf534(uVar2,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  Mantis::set_DiveTargetPos((Mantis *)unaff_r4,value,*(void **)((int)pvVar3 + uVar4 * 0xc + 0x10));
  Mantis::get_DiveTargetPos((Mantis *)auStack_44,unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_50,method_00);
  uVar2 = extraout_s3;
  uVar6 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar2 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  uVar7 = 0;
  b.y = (float)uVar6;
  b.x = (float)uVar2;
  b.z = fVar5;
  UnityEngine.Vector3::op_Subtraction(&pUStack_60,a,b,(void *)0x0);
  pUStack_38 = pUStack_60;
  pUStack_34 = pUStack_5c;
  pUStack_30 = pUStack_58;
  func_0x00ae8d14(&fStack_6c,&pUStack_38,0,pUStack_5c,pUStack_3c,UStack_50.klass,UStack_50.monitor,
                  UStack_50.m_CachedPtr,uVar7);
  (unaff_r4->dir).x = fStack_6c;
  (unaff_r4->dir).y = fStack_68;
  (unaff_r4->dir).z = fStack_64;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}
