// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__Update (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x31c8bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::Update(ProjectileScript *__this,void *method)

{
  UnityEngine_Quaternion b;
  UnityEngine_Quaternion b_00;
  UnityEngine_Quaternion b_01;
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar2;
  EnemyState *pEVar3;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  float extraout_r0_11;
  float extraout_r0_12;
  UnityEngine_GameObject *obj;
  void *method_00;
  Enemy *pEVar4;
  Timer *pTVar5;
  Player *pPVar6;
  CMIGift *pCVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion a;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_11 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar24 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Quaternion a_00;
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_20 [12];
  undefined4 extraout_s3_03;
  undefined1 extraout_var_21 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  UnityEngine_Quaternion a_01;
  UnityEngine_Quaternion value_01;
  undefined1 extraout_var_29 [12];
  undefined4 extraout_s3_05;
  undefined1 extraout_var_30 [12];
  float d_00;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar42 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar43;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar44;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  float t;
  float t_00;
  float t_01;
  float fVar45;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  void *pvVar46;
  void *pvVar47;
  void *pvVar48;
  undefined4 uVar49;
  UnityEngine_Transform UStack_c0;
  void *apvStack_b4 [4];
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [40];
  UnityEngine_Transform UStack_6c;
  float fStack_60;
  UnityEngine_GameObject *pUStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  UnityEngine_GameObject *pUStack_4c;
  undefined4 uStack_48;
  float fStack_40;
  UnityEngine_GameObject *pUStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72a62 == '\0') {
    func_0x00b9583c(0x1fe9);
    cRam00e72a62 = '\x01';
  }
  uStack_38 = 0;
  pUStack_3c = (UnityEngine_GameObject *)0x0;
  uStack_48 = 0;
  pUStack_4c = (UnityEngine_GameObject *)0x0;
  uStack_58 = 0;
  pUStack_5c = (UnityEngine_GameObject *)0x0;
  fStack_40 = 0.0;
  fStack_50 = 0.0;
  fStack_60 = 0.0;
  auVar9._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar9._4_12_ = extraout_var;
  __this->deltaTime = extraout_r0;
  if (__this->trackingEnemy != (Enemy *)0x0) {
    fVar45 = __this->flySpeed;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar10._0_4_ = __this->trackingFlyAcceleration;
    auVar10._4_12_ = extraout_var_00;
    auVar11._12_4_ = extraout_var_00._8_4_;
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_4_ = extraout_r0_00;
    auVar9._4_12_ = auVar11._4_12_;
    auVar9._0_4_ = fVar45 + extraout_r0_00 * auVar10._0_4_;
    __this->flySpeed = auVar9._0_4_;
    pEVar4 = __this->trackingEnemy;
    if (pEVar4 == (Enemy *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_12_ = extraout_var_01;
    }
    pUVar2 = Enemy::GetTransform(pEVar4,(void *)0x0);
    __this->trackingTarget = pUVar2;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar9._0_4_ = (float)func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_02;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pEVar4 = __this->trackingEnemy;
      if (pEVar4 == (Enemy *)0x0) {
        auVar9._0_4_ = (float)func_0x00bbf674();
        auVar9._4_12_ = extraout_var_03;
      }
      pEVar3 = Enemy::GetState(pEVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        auVar9._0_4_ = (float)func_0x00ba83b8();
        auVar9._4_12_ = extraout_var_04;
      }
      if (pEVar3 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar12._0_4_ = __this->createdTime;
        auVar12._4_12_ = extraout_var_05;
        auVar13._12_4_ = extraout_var_05._8_4_;
        auVar13._0_8_ = auVar12._0_8_;
        auVar13._8_4_ = __this->trackingDuration;
        auVar9._4_12_ = auVar13._4_12_;
        auVar9._0_4_ = extraout_r0_01 - auVar12._0_4_;
        if (auVar9._0_4_ < auVar13._8_4_) {
          pTVar5 = __this->trackingUpdateTargetPosTimer;
          if (pTVar5 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Timer::Ready(pTVar5,(void *)0x0);
          if (bVar1) {
            pEVar4 = __this->trackingEnemy;
            if (pEVar4 == (Enemy *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pEVar4->klass + 500))
                      (auStack_94,pEVar4,*(undefined4 *)((int)pEVar4->klass + 0x1f8));
            (__this->trackingPos).x = (float)auStack_94._0_4_;
            (__this->trackingPos).y = (float)auStack_94._4_4_;
            (__this->trackingPos).z = (float)auStack_94._8_4_;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->trackingLastUpdatetargetPosTime = extraout_r0_02;
            pTVar5 = __this->trackingUpdateTargetPosTimer;
            if (pTVar5 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::Do(pTVar5,(void *)0x0);
          }
          pUVar2 = __this->proTransform;
          fVar45 = (__this->trackingPos).z;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack_6c,pUVar2);
          auVar14._12_4_ = extraout_s3;
          uVar43 = extraout_s4;
          fVar44 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            auVar14._0_4_ = func_0x00ba83b8();
            auVar14._4_12_ = extraout_var_06;
            uVar43 = extraout_s4_00;
            fVar44 = extraout_s5_00;
          }
          uVar49 = 0;
          UVar8.x = auVar14._12_4_;
          UVar8.y = (float)uVar43;
          UVar8.z = fVar44;
          pvVar46 = UStack_6c.klass;
          pvVar47 = UStack_6c.monitor;
          pvVar48 = UStack_6c.m_CachedPtr;
          UnityEngine.Vector3::op_Subtraction(auStack_94 + 0x1c,auVar14._0_12_,UVar8,(void *)0x0);
          fStack_40 = (float)auStack_94._28_4_;
          pUStack_3c = (UnityEngine_GameObject *)auStack_94._32_4_;
          uStack_38 = auStack_94._36_4_;
          auVar15._0_4_ =
               func_0x00ae8d14(auStack_94 + 0x10,&fStack_40,0,auStack_94._32_4_,fVar45,pvVar46,
                               pvVar47,pvVar48,uVar49);
          auVar15._4_12_ = extraout_var_07;
          UVar8 = auVar15._0_12_;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            auVar16._0_4_ = func_0x00ba83b8();
            auVar16._4_12_ = extraout_var_08;
            UVar8 = auVar16._0_12_;
          }
          UnityEngine.Quaternion::LookRotation(auStack_94,UVar8,(void *)0x0);
          pUVar2 = __this->proTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_rotation(&UStack_a4,pUVar2);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar17._0_8_ = extraout_var_09._0_8_ << 0x20;
          auVar17._12_4_ = extraout_var_09._8_4_;
          auVar17._8_4_ = __this->trackingLastUpdatetargetPosTime;
          auVar18._4_12_ = auVar17._4_12_;
          auVar18._0_4_ = __this->trackingAngelRotateTime;
          auVar19._0_8_ = auVar18._0_8_;
          auVar19._8_4_ = extraout_r0_03 - auVar17._8_4_;
          auVar19._12_4_ = auVar17._12_4_;
          a._4_12_ = auVar19._4_12_;
          a.x = auVar19._8_4_ / auVar18._0_4_;
          b.y = (float)extraout_s5_01;
          b.x = extraout_r0_03;
          b.z = (float)(int)extraout_d3;
          b.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
          value = UnityEngine.Quaternion::Lerp(apvStack_b4,a,b,t,(void *)0x0);
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)extraout_var_10._0_4_;
            value.z = (float)extraout_var_10._4_4_;
            value.w = (float)extraout_var_10._8_4_;
          }
          UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_b4[0]);
          pUVar2 = __this->proTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          auVar9._0_12_ = UnityEngine.Transform::get_forward(&UStack_c0,pUVar2);
          auVar9._12_4_ = extraout_s3_00;
          (__this->dir).x = (float)UStack_c0.klass;
          (__this->dir).y = (float)UStack_c0.monitor;
          (__this->dir).z = (float)UStack_c0.m_CachedPtr;
        }
      }
    }
  }
  if (__this->trackingPlayer != (Player *)0x0) {
    fVar45 = __this->flySpeed;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar20._0_4_ = __this->trackingFlyAcceleration;
    auVar20._4_12_ = extraout_var_11;
    auVar21._12_4_ = extraout_var_11._8_4_;
    auVar21._0_8_ = auVar20._0_8_;
    auVar21._8_4_ = extraout_r0_04;
    auVar9._4_12_ = auVar21._4_12_;
    auVar9._0_4_ = fVar45 + extraout_r0_04 * auVar20._0_4_;
    __this->flySpeed = auVar9._0_4_;
    pPVar6 = __this->trackingPlayer;
    if (pPVar6 == (Player *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_12_ = extraout_var_12;
    }
    pUVar2 = Player::GetTransform(pPVar6,(void *)0x0);
    __this->trackingTarget = pUVar2;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar9._0_4_ = (float)func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_13;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pPVar6 = __this->trackingPlayer;
      if (pPVar6 == (Player *)0x0) {
        auVar9._0_4_ = (float)func_0x00bbf674();
        auVar9._4_12_ = extraout_var_14;
      }
      bVar1 = Player::InPlayingState(pPVar6,(void *)0x0);
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar22._0_4_ = __this->createdTime;
        auVar22._4_12_ = extraout_var_15;
        auVar23._12_4_ = extraout_var_15._8_4_;
        auVar23._0_8_ = auVar22._0_8_;
        auVar23._8_4_ = __this->trackingDuration;
        auVar9._4_12_ = auVar23._4_12_;
        auVar9._0_4_ = extraout_r0_05 - auVar22._0_4_;
        if (auVar9._0_4_ < auVar23._8_4_) {
          pTVar5 = __this->trackingUpdateTargetPosTimer;
          if (pTVar5 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = Timer::Ready(pTVar5,(void *)0x0);
          if (bVar1) {
            pPVar6 = __this->trackingPlayer;
            if (pPVar6 == (Player *)0x0) {
              func_0x00bbf674();
            }
            pUVar2 = Player::GetTransform(pPVar6,(void *)0x0);
            if (pUVar2 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_94,pUVar2);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar8 = UnityEngine.Vector3::get_up(&UStack_a4,(void *)0x0);
            UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_b4,UVar8,d,(void *)0x0);
            b_02.y = (float)extraout_s4_01;
            b_02.x = (float)extraout_s3_01;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(&UStack_6c,UVar8,b_02,(void *)0x0);
            (__this->trackingPos).x = (float)UStack_6c.klass;
            (__this->trackingPos).y = (float)UStack_6c.monitor;
            (__this->trackingPos).z = (float)UStack_6c.m_CachedPtr;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->trackingLastUpdatetargetPosTime = extraout_r0_06;
            pTVar5 = __this->trackingUpdateTargetPosTimer;
            if (pTVar5 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::Do(pTVar5,(void *)0x0);
          }
          pUVar2 = __this->proTransform;
          fVar45 = (__this->trackingPos).z;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          auVar24._0_12_ = UnityEngine.Transform::get_position(&UStack_6c,pUVar2);
          auVar24._12_4_ = extraout_s3_02;
          uVar43 = extraout_s4_02;
          fVar44 = extraout_s5_03;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            auVar24._0_4_ = func_0x00ba83b8();
            auVar24._4_12_ = extraout_var_16;
            uVar43 = extraout_s4_03;
            fVar44 = extraout_s5_04;
          }
          uVar49 = 0;
          b_03.x = auVar24._12_4_;
          b_03.y = (float)uVar43;
          b_03.z = fVar44;
          pvVar46 = UStack_6c.klass;
          pvVar47 = UStack_6c.monitor;
          pvVar48 = UStack_6c.m_CachedPtr;
          UnityEngine.Vector3::op_Subtraction(auStack_94 + 0x1c,auVar24._0_12_,b_03,(void *)0x0);
          fStack_50 = (float)auStack_94._28_4_;
          pUStack_4c = (UnityEngine_GameObject *)auStack_94._32_4_;
          uStack_48 = auStack_94._36_4_;
          auVar25._0_4_ =
               func_0x00ae8d14(auStack_94 + 0x10,&fStack_50,0,auStack_94._32_4_,fVar45,pvVar46,
                               pvVar47,pvVar48,uVar49);
          auVar25._4_12_ = extraout_var_17;
          UVar8 = auVar25._0_12_;
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            auVar26._0_4_ = func_0x00ba83b8();
            auVar26._4_12_ = extraout_var_18;
            UVar8 = auVar26._0_12_;
          }
          UnityEngine.Quaternion::LookRotation(auStack_94,UVar8,(void *)0x0);
          pUVar2 = __this->proTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_rotation(&UStack_a4,pUVar2);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar27._0_8_ = extraout_var_19._0_8_ << 0x20;
          auVar27._12_4_ = extraout_var_19._8_4_;
          auVar27._8_4_ = __this->trackingLastUpdatetargetPosTime;
          auVar28._4_12_ = auVar27._4_12_;
          auVar28._0_4_ = __this->trackingAngelRotateTime;
          auVar29._0_8_ = auVar28._0_8_;
          auVar29._8_4_ = extraout_r0_07 - auVar27._8_4_;
          auVar29._12_4_ = auVar27._12_4_;
          a_00._4_12_ = auVar29._4_12_;
          a_00.x = auVar29._8_4_ / auVar28._0_4_;
          b_00.y = (float)extraout_s5_05;
          b_00.x = extraout_r0_07;
          b_00.z = (float)(int)extraout_d3_00;
          b_00.w = (float)(int)((ulonglong)extraout_d3_00 >> 0x20);
          value_00 = UnityEngine.Quaternion::Lerp(apvStack_b4,a_00,b_00,t_00,(void *)0x0);
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            value_00.x = (float)func_0x00bbf674();
            value_00.y = (float)extraout_var_20._0_4_;
            value_00.z = (float)extraout_var_20._4_4_;
            value_00.w = (float)extraout_var_20._8_4_;
          }
          UnityEngine.Transform::set_rotation(pUVar2,value_00,apvStack_b4[0]);
          pUVar2 = __this->proTransform;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          auVar9._0_12_ = UnityEngine.Transform::get_forward(&UStack_c0,pUVar2);
          auVar9._12_4_ = extraout_s3_03;
          (__this->dir).x = (float)UStack_c0.klass;
          (__this->dir).y = (float)UStack_c0.monitor;
          (__this->dir).z = (float)UStack_c0.m_CachedPtr;
        }
      }
    }
  }
  if (__this->trackingGift != (CMIGift *)0x0) {
    fVar45 = __this->flySpeed;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar30._0_4_ = __this->trackingFlyAcceleration;
    auVar30._4_12_ = extraout_var_21;
    auVar31._12_4_ = extraout_var_21._8_4_;
    auVar31._0_8_ = auVar30._0_8_;
    auVar31._8_4_ = extraout_r0_08;
    auVar9._4_12_ = auVar31._4_12_;
    auVar9._0_4_ = fVar45 + extraout_r0_08 * auVar30._0_4_;
    __this->flySpeed = auVar9._0_4_;
    pCVar7 = __this->trackingGift;
    if (pCVar7 == (CMIGift *)0x0) {
      auVar9._0_4_ = (float)func_0x00bbf674();
      auVar9._4_12_ = extraout_var_22;
    }
    pUVar2 = CMIGift::GetTransform(pCVar7,(void *)0x0);
    __this->trackingTarget = pUVar2;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar9._0_4_ = (float)func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_23;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar32._0_4_ = __this->createdTime;
      auVar32._4_12_ = extraout_var_24;
      auVar33._12_4_ = extraout_var_24._8_4_;
      auVar33._0_8_ = auVar32._0_8_;
      auVar33._8_4_ = __this->trackingDuration;
      auVar9._4_12_ = auVar33._4_12_;
      auVar9._0_4_ = extraout_r0_09 - auVar32._0_4_;
      if (auVar9._0_4_ < auVar33._8_4_) {
        pTVar5 = __this->trackingUpdateTargetPosTimer;
        if (pTVar5 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Timer::Ready(pTVar5,(void *)0x0);
        if (bVar1) {
          pCVar7 = __this->trackingGift;
          if (pCVar7 == (CMIGift *)0x0) {
            func_0x00bbf674();
          }
          CMIGift::GetPosition((CMIGift *)auStack_94,pCVar7);
          (__this->trackingPos).x = (float)auStack_94._0_4_;
          (__this->trackingPos).y = (float)auStack_94._4_4_;
          (__this->trackingPos).z = (float)auStack_94._8_4_;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->trackingLastUpdatetargetPosTime = extraout_r0_10;
          pTVar5 = __this->trackingUpdateTargetPosTimer;
          if (pTVar5 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::Do(pTVar5,(void *)0x0);
        }
        pUVar2 = __this->proTransform;
        fVar45 = (__this->trackingPos).z;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_6c,pUVar2);
        auVar34._12_4_ = extraout_s3_04;
        uVar43 = extraout_s4_04;
        fVar44 = extraout_s5_06;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar34._0_4_ = func_0x00ba83b8();
          auVar34._4_12_ = extraout_var_25;
          uVar43 = extraout_s4_05;
          fVar44 = extraout_s5_07;
        }
        uVar49 = 0;
        b_04.x = auVar34._12_4_;
        b_04.y = (float)uVar43;
        b_04.z = fVar44;
        UnityEngine.Vector3::op_Subtraction(auStack_94 + 0x1c,auVar34._0_12_,b_04,(void *)0x0);
        fStack_60 = (float)auStack_94._28_4_;
        pUStack_5c = (UnityEngine_GameObject *)auStack_94._32_4_;
        uStack_58 = auStack_94._36_4_;
        auVar35._0_4_ =
             func_0x00ae8d14(auStack_94 + 0x10,&fStack_60,0,auStack_94._32_4_,fVar45,UStack_6c.klass
                             ,UStack_6c.monitor,UStack_6c.m_CachedPtr,uVar49);
        auVar35._4_12_ = extraout_var_26;
        UVar8 = auVar35._0_12_;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          auVar36._0_4_ = func_0x00ba83b8();
          auVar36._4_12_ = extraout_var_27;
          UVar8 = auVar36._0_12_;
        }
        UnityEngine.Quaternion::LookRotation(auStack_94,UVar8,(void *)0x0);
        pUVar2 = __this->proTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_rotation(&UStack_a4,pUVar2);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar37._0_8_ = extraout_var_28._0_8_ << 0x20;
        auVar37._12_4_ = extraout_var_28._8_4_;
        auVar37._8_4_ = __this->trackingLastUpdatetargetPosTime;
        auVar38._4_12_ = auVar37._4_12_;
        auVar38._0_4_ = __this->trackingAngelRotateTime;
        auVar39._0_8_ = auVar38._0_8_;
        auVar39._8_4_ = extraout_r0_11 - auVar37._8_4_;
        auVar39._12_4_ = auVar37._12_4_;
        a_01._4_12_ = auVar39._4_12_;
        a_01.x = auVar39._8_4_ / auVar38._0_4_;
        b_01.y = (float)extraout_s5_08;
        b_01.x = extraout_r0_11;
        b_01.z = (float)(int)extraout_d3_01;
        b_01.w = (float)(int)((ulonglong)extraout_d3_01 >> 0x20);
        value_01 = UnityEngine.Quaternion::Lerp(apvStack_b4,a_01,b_01,t_01,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          value_01.x = (float)func_0x00bbf674();
          value_01.y = (float)extraout_var_29._0_4_;
          value_01.z = (float)extraout_var_29._4_4_;
          value_01.w = (float)extraout_var_29._8_4_;
        }
        UnityEngine.Transform::set_rotation(pUVar2,value_01,apvStack_b4[0]);
        pUVar2 = __this->proTransform;
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar9._0_12_ = UnityEngine.Transform::get_forward(&UStack_c0,pUVar2);
        auVar9._12_4_ = extraout_s3_05;
        (__this->dir).x = (float)UStack_c0.klass;
        (__this->dir).y = (float)UStack_c0.monitor;
        (__this->dir).z = (float)UStack_c0.m_CachedPtr;
      }
    }
  }
  pUVar2 = __this->proTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar9._0_4_ = (float)func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_30;
  }
  auVar40._0_12_ =
       UnityEngine.Vector3::op_Multiply(auStack_94,auVar9._0_4_,auVar9._4_12_,(void *)0x0);
  auVar40._12_4_ = d_00;
  auVar41._4_12_ = auVar40._4_12_;
  auVar41._0_4_ = __this->deltaTime;
  UVar8 = UnityEngine.Vector3::op_Multiply(&UStack_a4,auVar41._0_12_,d_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar42._0_4_ = func_0x00bbf674();
    auVar42._4_12_ = extraout_var_31;
    UVar8 = auVar42._0_12_;
  }
  UnityEngine.Transform::Translate(pUVar2,UVar8,(int)UStack_a4.klass,UStack_a4.monitor);
  if (__this->gunType == 0x14) {
    ReflectBack(__this,method_00);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->life < extraout_r0_12 - __this->createdTime) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  return;
}
