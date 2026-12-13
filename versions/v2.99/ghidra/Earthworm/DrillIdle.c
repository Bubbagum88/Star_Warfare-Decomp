// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__DrillIdle (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36c85c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DrillIdle(Earthworm *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar2;
  UnityEngine_Object *pUVar3;
  void *method_00;
  void *pvVar4;
  Timer *pTVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  UnityEngine_GameObject *original;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  float x;
  UnityEngine_Vector3 UVar10;
  float extraout_s1;
  float extraout_s1_00;
  float fVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_08 [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_12 [12];
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_13 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar21;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar22;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar23;
  float fVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float *pfStack_100;
  void *apvStack_fc [3];
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_c0;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  UnityEngine_Transform UStack_a8;
  UnityEngine_Transform UStack_98;
  UnityEngine_Transform UStack_88;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b64 == '\0') {
    func_0x00b9583c(0xf01);
    method = (void *)0x1;
    cRam00e72b64 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  uStack_48 = 0;
  uStack_58 = 0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pTVar5 = __this->drillIdleTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar24 = __this->lastDrillIdleTime;
    get_MaxDrillIdleTime(__this,method_00);
    fVar24 = extraout_r0 - fVar24;
    if (extraout_r0_00 + -3.0 < fVar24) {
      pTVar5 = __this->drillIdleTimer;
      fVar20 = extraout_s1;
      if (pTVar5 == (Timer *)0x0) {
        fVar24 = (float)func_0x00bbf674();
        fVar20 = extraout_s1_00;
      }
      Timer::Do(pTVar5,(void *)0x0);
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e711b0,(void *)0x0);
      fVar24 = UnityEngine.Random::Range((void *)0x0,fVar24,fVar20,(void *)__this->centerAreaMinX);
      UnityEngine.Random::Range
                ((void *)0x0,fVar24,extraout_var._0_4_,(void *)__this->centerAreaMinZ);
      func_0x00ae7d38(&uStack_48,extraout_r0_01,0x3f800000,extraout_r0_02,0);
      pUVar6 = __this->target;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_88,pUVar6);
      pvVar2 = UStack_88.klass;
      pUVar6 = __this->target;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_98,pUVar6);
      auVar11._0_4_ = func_0x00ae7d38(&uStack_58,pvVar2,0x3f800000,UStack_98.m_CachedPtr,0);
      uVar26 = uStack_40;
      uVar23 = uStack_44;
      uVar22 = uStack_48;
      uVar27 = uStack_50;
      auVar11._4_12_ = extraout_var_00;
      uVar21 = extraout_s4;
      fVar24 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar11._0_4_ = func_0x00ba83b8();
        auVar11._4_12_ = extraout_var_01;
        uVar21 = extraout_s4_00;
        fVar24 = extraout_s5_00;
      }
      uVar25 = 0;
      UVar10.x = auVar11._12_4_;
      UVar10.y = (float)uVar21;
      UVar10.z = fVar24;
      UnityEngine.Vector3::op_Subtraction(&UStack_a8,auVar11._0_12_,UVar10,(void *)0x0);
      pvStack_68 = UStack_a8.klass;
      pvStack_64 = UStack_a8.monitor;
      pvStack_60 = UStack_a8.m_CachedPtr;
      func_0x00af89c0(&pvStack_68,0,UStack_a8.klass,UStack_a8.monitor,uVar27,uVar22,uVar23,uVar26,
                      uVar25);
      uVar23 = uStack_40;
      uVar22 = uStack_44;
      uVar27 = uStack_48;
      pvVar7 = pvStack_60;
      pvVar4 = pvStack_64;
      pvVar2 = pvStack_68;
      func_0x00112de0(&UStack_c0,0x18);
      auVar12._0_4_ = func_0x00ae8cd0(&UStack_c0,uVar27,uVar22,uVar23,pvVar2,pvVar4,pvVar7,0);
      auVar12._4_12_ = extraout_var_02;
      ray.m_Origin.y = (float)UStack_c0.monitor;
      ray.m_Origin.x = (float)UStack_c0.klass;
      ray.m_Origin.z = (float)UStack_c0.m_CachedPtr;
      (__this->ray).m_Origin.x = (float)UStack_c0.klass;
      (__this->ray).m_Origin.y = (float)UStack_c0.monitor;
      (__this->ray).m_Origin.z = (float)UStack_c0.m_CachedPtr;
      (__this->ray).m_Direction.x = fStack_b4;
      (__this->ray).m_Direction.y = fStack_b0;
      (__this->ray).m_Direction.z = fStack_ac;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        auVar12._0_4_ = func_0x00ba83b8();
        auVar12._4_12_ = extraout_var_03;
      }
      pvVar2 = (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                       1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f));
      uVar27 = 0;
      ray.m_Direction.y = fStack_b0;
      ray.m_Direction.x = fStack_b4;
      ray.m_Direction.z = fStack_ac;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&__this->rayhit,auVar12._0_4_,0x42c80000,pvVar2);
      if (bVar1) {
        auVar12._0_4_ = func_0x00b85d28(&UStack_c0,&__this->rayhit,0);
        auVar12._4_12_ = extraout_var_04;
        (__this->wallHitPosition).x = (float)UStack_c0.klass;
        (__this->wallHitPosition).y = (float)UStack_c0.monitor;
        (__this->wallHitPosition).z = (float)UStack_c0.m_CachedPtr;
        pvVar4 = UStack_c0.m_CachedPtr;
        pvVar7 = UStack_c0.klass;
        pvVar9 = UStack_c0.monitor;
        uVar22 = extraout_s4_02;
        fVar24 = extraout_s5_02;
      }
      else {
        pvVar4 = (void *)(__this->wallHitPosition).z;
        pvVar9 = (void *)(__this->wallHitPosition).y;
        pvVar7 = (void *)(__this->wallHitPosition).x;
        uVar22 = extraout_s4_01;
        fVar24 = extraout_s5_01;
      }
      uVar23 = uStack_50;
      pfStack_100 = &(__this->wallHitPosition).z;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar12._0_4_ = func_0x00ba83b8();
        auVar12._4_12_ = extraout_var_05;
        uVar22 = extraout_s4_03;
        fVar24 = extraout_s5_03;
      }
      uVar26 = 0;
      b.x = auVar12._12_4_;
      b.y = (float)uVar22;
      b.z = fVar24;
      UnityEngine.Vector3::op_Subtraction(&UStack_c0,auVar12._0_12_,b,(void *)0x0);
      pvStack_78 = UStack_c0.klass;
      pvStack_74 = UStack_c0.monitor;
      pvStack_70 = UStack_c0.m_CachedPtr;
      fVar24 = (float)func_0x00af9000(&pvStack_78,0,UStack_c0.klass,UStack_c0.monitor,uVar23,pvVar7,
                                      pvVar9,pvVar4,uVar26,pvVar2,uVar27);
      pUVar6 = __this->enemyTransform;
      if (100.0 <= fVar24) {
        pUVar8 = __this->target;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_c0,pUVar8);
        pUVar8 = __this->enemyTransform;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_88,pUVar8);
        pvVar2 = UStack_88.monitor;
        pUVar8 = __this->target;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_98,pUVar8);
        UStack_a8.m_CachedPtr = (void *)0x0;
        UStack_a8.monitor = (void *)0x0;
        UStack_a8.klass = (void *)0x0;
        auVar14._0_4_ = func_0x00ae7d38(&UStack_a8,UStack_c0.klass,pvVar2,UStack_98.m_CachedPtr,0);
        auVar14._4_12_ = extraout_var_08;
        UVar10 = auVar14._0_12_;
      }
      else {
        fVar24 = (__this->wallHitPosition).x;
        if (pUVar6 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_c0,pUVar6);
        UStack_88.m_CachedPtr = (void *)0x0;
        UStack_88.monitor = (void *)0x0;
        UStack_88.klass = (void *)0x0;
        auVar13._0_4_ = func_0x00ae7d38(&UStack_88,fVar24,UStack_c0.monitor,*pfStack_100,0);
        auVar13._4_12_ = extraout_var_06;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar13._0_4_ = func_0x00ba83b8();
          auVar13._4_12_ = extraout_var_07;
        }
        UVar10 = UnityEngine.Vector3::op_Multiply
                           (&UStack_98,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
        b_00.y = (float)extraout_s4_04;
        b_00.x = (float)extraout_s3;
        b_00.z = extraout_s5_04;
        UVar10 = UnityEngine.Vector3::op_Subtraction(&UStack_a8,UVar10,b_00,(void *)0x0);
      }
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_09;
        UVar10 = auVar15._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar6,UVar10,UStack_a8.klass);
      pUVar6 = __this->enemyTransform;
      fVar24 = (__this->wallHitPosition).x;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_88,pUVar6);
      UStack_98.m_CachedPtr = (void *)0x0;
      UStack_98.monitor = (void *)0x0;
      UStack_98.klass = (void *)0x0;
      auVar16._0_4_ = func_0x00ae7d38(&UStack_98,fVar24,UStack_88.monitor,*pfStack_100,0);
      auVar16._4_12_ = extraout_var_10;
      UVar10 = auVar16._0_12_;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar17._0_4_ = func_0x00bbf674();
        auVar17._4_12_ = extraout_var_11;
        UVar10 = auVar17._0_12_;
      }
      UnityEngine.Transform::LookAt(pUVar6,UVar10,UStack_98.klass);
      pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e711b4,(void *)0x0);
      original = (UnityEngine_GameObject *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != _DAT_00e64608) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        original = (UnityEngine_GameObject *)pUVar3;
      }
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_a8,pUVar6);
      pvVar2 = UStack_a8.klass;
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_cc,pUVar6);
      uStack_d0 = 0;
      uStack_d4 = 0;
      uStack_d8 = 0;
      func_0x00ae7d38(&uStack_d8,pvVar2,0x3c23d70a,UStack_cc.m_CachedPtr,0);
      pUVar6 = __this->enemyTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar18._0_12_ = UnityEngine.Transform::get_forward(&UStack_e4,pUVar6);
      auVar18._12_4_ = extraout_s3_00;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar18._0_4_ = func_0x00ba83b8();
        auVar18._4_12_ = extraout_var_12;
      }
      UVar10 = UnityEngine.Vector3::op_Multiply(auStack_f0,auVar18._0_4_,auVar18._4_12_,(void *)0x0)
      ;
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_05;
      UVar10 = UnityEngine.Vector3::op_Subtraction(apvStack_fc,UVar10,b_01,(void *)0x0);
      x = UnityEngine.Random::Range((void *)0x0,UVar10.x,UVar10.y,(void *)0x0);
      fVar24 = extraout_s1_01;
      fVar20 = extraout_s2;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        x = (float)func_0x00ba83b8();
        fVar24 = extraout_s1_02;
        fVar20 = extraout_s2_00;
      }
      UVar19 = UnityEngine.Quaternion::EulerAngles(&UStack_c0,x,fVar24,fVar20,(void *)0x0);
      uVar27 = extraout_s4_06;
      uVar22 = extraout_s5_06;
      uVar23 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar19.x = (float)func_0x00ba83b8();
        UVar19.y = (float)extraout_var_13._0_4_;
        UVar19.z = (float)extraout_var_13._4_4_;
        UVar19.w = (float)extraout_var_13._8_4_;
        uVar27 = extraout_s4_07;
        uVar22 = extraout_s5_07;
        uVar23 = extraout_s6_00;
      }
      rotation.x = UVar19.w;
      rotation.y = (float)uVar27;
      rotation.w = (float)uVar23;
      rotation.z = (float)uVar22;
      UnityEngine.Object::Instantiate<GameObject>
                ((void *)0x0,original,UVar19._0_12_,rotation,apvStack_fc[0]);
    }
  }
  return;
}
