// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Zergling__ReadyForJump (Zergling_o* __this, const MethodInfo* method);
// RVA 0x1494f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Zergling::ReadyForJump(Zergling *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined4 uVar3;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_AnimationState *__this_00;
  UnityEngine_AnimationClip *__this_01;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  int iVar4;
  UnityEngine_Collider *pUVar5;
  Enemy *__this_02;
  undefined4 extraout_r0_06;
  int iVar6;
  undefined4 extraout_r1;
  int unaff_r4;
  UnityEngine_Animation *__this_03;
  UnityEngine_Object *pUVar7;
  undefined4 unaff_r10;
  UnityEngine_Transform *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float percent;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined8 uVar23;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion lhs;
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar20 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  void *apvStack_180 [3];
  Zergling *pZStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 **ppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 uStack_140;
  void *apvStack_13c [3];
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  int iStack_120;
  undefined1 auStack_11c [8];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *apvStack_104 [3];
  undefined1 auStack_f8 [8];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  void *pvStack_94;
  void *pvStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  float fStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_6c [20];
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141d698 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d698 = '\x01';
  }
  uStack_24 = 0;
  uStack_30 = 0;
  uStack_1c = 0;
  uStack_28 = 0;
  if (__this->seePlayer == false) {
    return false;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar9._0_8_ = extraout_var._0_8_ << 0x20;
  auVar9._12_4_ = extraout_var._8_4_;
  auVar9._8_4_ = __this->lastRushingTime;
  uVar23 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar9._8_8_,2,0x20);
  if ((float)uVar23 <= 3.5) {
    return false;
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_48 + 0xc),__this->enemyTransform);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      UVar8 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_48,__this->target);
      fStack_98 = (float)uStack_34;
      pvStack_94 = (void *)auStack_48._0_4_;
      pvStack_90 = (void *)auStack_48._4_4_;
      iStack_8c = auStack_48._8_4_;
      uStack_88 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar8 = UnityEngine.Vector3::op_Subtraction(&uStack_54,UVar8,b,(void *)0x0);
      uStack_1c = uStack_4c;
      uStack_24 = uStack_54;
      UnityEngine.Vector3::get_sqrMagnitude(UVar8,&uStack_24);
      if (extraout_r0_01 <= 25.0) {
        return false;
      }
      unaff_r4 = auStack_48._8_4_;
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->enemyTransform);
        if (__this->target != (UnityEngine_Transform *)0x0) {
          UVar8 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_6c,__this->target);
          fStack_98 = (float)uStack_58;
          pvStack_94 = (void *)auStack_6c._0_4_;
          pvStack_90 = (void *)auStack_6c._4_4_;
          iStack_8c = auStack_6c._8_4_;
          uStack_88 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar8 = UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar8,b_00,(void *)0x0);
          uStack_28 = uStack_70;
          uStack_30 = uStack_78;
          UnityEngine.Vector3::get_sqrMagnitude(UVar8,&uStack_30);
          puVar1 = PTR_DAT_0127c980;
          if (225.0 <= extraout_r0_02) {
            return false;
          }
          __this_03 = __this->animation;
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r4 = auStack_6c._8_4_;
          if (((__this_03 != (UnityEngine_Animation *)0x0) &&
              (__this_00 = UnityEngine.Animation::get_Item
                                     (__this_03,
                                      *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x84),
                                      (void *)0x0), __this_00 != (UnityEngine_AnimationState *)0x0))
             && (__this_01 = UnityEngine.AnimationState::get_clip(__this_00,(void *)0x0),
                __this_01 != (UnityEngine_AnimationClip *)0x0)) {
            UnityEngine.AnimationClip::get_length(__this_01,(void *)0x0);
            Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
            auVar10._8_8_ = extraout_var_00._4_8_;
            auVar10._4_4_ = extraout_r0_04;
            auVar10._0_4_ = extraout_r0_04;
            auVar11._4_12_ = auVar10._4_12_;
            auVar11._0_4_ = SQRT(extraout_r0_04);
            fStack_98 = (__this->dir).z;
            pvStack_90 = (void *)0x0;
            auVar12._0_8_ = auVar11._0_8_;
            auVar12._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f0000003f000000,2,0x20);
            auVar13._4_12_ = auVar12._4_12_;
            auVar13._0_4_ = auVar11._0_4_ / (float)auVar12._8_8_;
            pvStack_94 = (void *)auVar13._0_4_;
            UnityEngine.Vector3::op_Multiply
                      (&uStack_84,auVar13._0_12_,(float)((ulonglong)auVar12._8_8_ >> 0x20),
                       (void *)0x0);
            (__this->speed).z = fStack_7c;
            (__this->speed).x = (float)(undefined4)uStack_84;
            (__this->speed).y = (float)uStack_84._4_4_;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->lastRushingTime = extraout_r0_05;
            return true;
          }
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  iVar4 = (int)uVar23;
  iVar6 = unaff_r4 * (int)((ulonglong)uVar23 >> 0x20);
  uStack_9c = 0x14d6e7;
  auVar22 = extraout_var_01;
  puStack_a0 = auStack_48 + 0x40;
  if (cRam0141d694 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    cRam0141d694 = '\x01';
    auVar22 = extraout_var_02;
  }
  uVar3 = 0x141d694;
  if (*(UnityEngine_GameObject **)(iVar4 + 8) != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_collider
                       (*(UnityEngine_GameObject **)(iVar4 + 8),(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
      pUVar7 = (UnityEngine_Object *)pUVar5;
    }
    __this = (Zergling *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      auVar14._0_4_ = *(undefined4 *)(iVar4 + 0x74);
      auVar14._4_12_ = auVar22;
      uStack_158 = *(undefined4 *)(iVar4 + 0x5c);
      iStack_150 = 0;
      auVar15._0_8_ = auVar14._0_8_;
      auVar15._8_8_ = auVar22._4_8_;
      iStack_154 = auVar14._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_d4,auVar15._0_12_,auVar22._8_4_,(void *)0x0);
      UVar8 = UnityEngine.Vector3::get_down(auStack_e0,(void *)0x0);
      uStack_158 = uStack_d8;
      iStack_154 = 0x41200000;
      iStack_150 = 0;
      UVar8 = UnityEngine.Vector3::op_Multiply(&uStack_ec,UVar8,d,(void *)0x0);
      uStack_158 = uStack_cc;
      iStack_154 = uStack_ec;
      iStack_150 = iStack_e8;
      uStack_14c = uStack_e4;
      iStack_148 = 0;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_01;
      auVar16._0_12_ = UnityEngine.Vector3::op_Addition(auStack_f8,UVar8,b_01,(void *)0x0);
      auVar16._12_4_ = d_00;
      iStack_150 = 0;
      uStack_158 = uStack_f0;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_8_ = auVar16._8_8_;
      iStack_154 = iVar6;
      UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_104,auVar17._0_12_,d_00,(void *)0x0);
      unaff_r10 = 0;
      uVar3 = uStack_e4;
      iVar6 = iStack_e8;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_0014d894;
      uStack_158 = 0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar7,UVar8,apvStack_104[0]);
    }
    func_0x00e97d5c(&uStack_c8,0x26,iVar4);
    (*(code *)*puStack_c4)(&uStack_110,uStack_c8);
    UVar8 = UnityEngine.Vector3::get_up(auStack_11c,(void *)0x0);
    uStack_158 = uStack_114;
    iStack_154 = uStack_110;
    iStack_150 = uStack_10c;
    uStack_14c = uStack_108;
    iStack_148 = 0;
    toDirection.y = (float)extraout_s4_02;
    toDirection.x = (float)extraout_s3_02;
    toDirection.z = extraout_s5_02;
    lhs = UnityEngine.Quaternion::FromToRotation(auStack_12c,UVar8,toDirection,(void *)0x0);
    __this_04 = *(UnityEngine_Transform **)(iVar4 + 0xc);
    iStack_150 = *(undefined4 *)(iVar4 + 0x180);
    uStack_14c = *(undefined4 *)(iVar4 + 0x184);
    iVar6 = *(int *)(iVar4 + 0x188);
    unaff_r4 = *(int *)(iVar4 + 0x18c);
    uStack_158 = uStack_124;
    iStack_154 = iStack_120;
    uStack_140 = 0;
    UVar18.y = (float)toDirection.z;
    UVar18.x = (float)toDirection.y;
    UVar18.z = (float)(int)extraout_d3;
    UVar18.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    iStack_148 = iVar6;
    iStack_144 = unaff_r4;
    UVar18 = UnityEngine.Quaternion::op_Multiply(apvStack_13c,lhs,UVar18,(void *)0x0);
    unaff_r10 = 0;
    uVar3 = uStack_124;
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      uStack_158 = uStack_130;
      iStack_154 = 0;
      UnityEngine.Transform::set_rotation(__this_04,UVar18,apvStack_13c[0]);
      return (bool)extraout_r0;
    }
  }
LAB_0014d894:
  __this_02 = (Enemy *)func_0x00e899f0();
  auVar20._4_12_ = extraout_var_03;
  auVar20._0_4_ = extraout_s0;
  uStack_15c = 0x14d899;
  pZStack_174 = __this;
  uStack_170 = unaff_r10;
  iStack_16c = unaff_r4;
  uStack_168 = uVar3;
  iStack_164 = iVar6;
  ppuStack_160 = &puStack_a0;
  if (cRam0141d69c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    auVar20._4_12_ = extraout_var_04;
    auVar20._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d69c = '\x01';
  }
  if (__this_02->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d9ec:
    iVar6 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar21._0_4_ = *(undefined4 *)(iVar6 + 0x208);
    auVar21._4_12_ = extraout_var_07;
    uVar23 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar21._0_8_,2,0x20);
    return 1.0 < (float)uVar23;
  }
  pUVar5 = UnityEngine.GameObject::get_collider(__this_02->enemyObject,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127ca48)) {
    pUVar7 = (UnityEngine_Object *)pUVar5;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_12_ = extraout_var_05;
    iVar6 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),auVar20._0_4_,
                     (void *)0x3e4ccccd);
  if (bVar2) {
    iVar6 = *(int *)puVar1;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      auVar20._0_4_ = func_0x00e97f1c();
      auVar20._4_12_ = extraout_var_06;
      iVar6 = *(int *)puVar1;
    }
    bVar2 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),auVar20._0_4_,
                       (void *)0x3f28f5c3);
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      auVar19._8_8_ = auVar20._8_8_;
      auVar19._4_4_ = extraout_r1;
      auVar19._0_4_ = extraout_r1;
      auVar20._0_12_ =
           UnityEngine.Vector3::op_Multiply(apvStack_180,auVar19._0_12_,auVar20._12_4_,(void *)0x0);
      auVar20._12_4_ = extraout_s3_03;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_0014d9ec;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar7,auVar20._0_12_,apvStack_180[0]);
    }
  }
  percent = auVar20._0_4_;
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x84),percent,
                     (void *)0x3f800000);
  return bVar2;
}
