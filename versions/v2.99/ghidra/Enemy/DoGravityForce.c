// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__DoGravityForce (Enemy_o* __this, const MethodInfo* method);
// RVA 0x225798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::DoGravityForce(Enemy *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  code *pcVar3;
  float fVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  bool bVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_06 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_03;
  undefined1 extraout_var_07 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar20;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  void *apvStack_d4 [2];
  float fStack_cc;
  UnityEngine_Transform UStack_c4;
  undefined1 auStack_b4 [12];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UnityEngine_Transform UStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  
  if (cRam00e725f2 == '\0') {
    func_0x00b9583c(0xf7e);
    cRam00e725f2 = '\x01';
  }
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_50 = (void *)0x0;
  uStack_60 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  bVar7 = true;
  if (extraout_r0 - __this->mStartGravityFoceTime <= 2.0) {
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_12_ = UnityEngine.Transform::get_position(&UStack_c4,pUVar8);
    auVar10._12_4_ = extraout_s3;
    uVar23 = extraout_s4;
    fVar4 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var;
      uVar23 = extraout_s4_00;
      fVar4 = extraout_s5_00;
    }
    UVar9.x = auVar10._12_4_;
    UVar9.y = (float)uVar23;
    UVar9.z = fVar4;
    UnityEngine.Vector3::op_Subtraction(apvStack_d4,auVar10._0_12_,UVar9,(void *)0x0);
    if ((float)apvStack_d4[0] * (float)apvStack_d4[0] + fStack_cc * fStack_cc <= 4.0) {
      pUVar5 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar7 = false;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar7 = false;
        UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
      }
    }
    else {
      pUVar8 = __this->enemyTransform;
      fVar4 = (__this->mGravityForceTarget).z;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar11._0_12_ = UnityEngine.Transform::get_position(&UStack_6c,pUVar8);
      auVar11._12_4_ = extraout_s3_00;
      uVar23 = extraout_s4_01;
      fVar20 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar11._0_4_ = func_0x00ba83b8();
        auVar11._4_12_ = extraout_var_00;
        uVar23 = extraout_s4_02;
        fVar20 = extraout_s5_02;
      }
      uVar24 = 0;
      b.x = auVar11._12_4_;
      b.y = (float)uVar23;
      b.z = fVar20;
      pvVar21 = UStack_6c.klass;
      UnityEngine.Vector3::op_Subtraction(&UStack_78,auVar11._0_12_,b,(void *)0x0);
      pvStack_50 = UStack_78.klass;
      pvStack_4c = UStack_78.monitor;
      pvStack_48 = UStack_78.m_CachedPtr;
      auVar12._0_4_ =
           func_0x00ae8d14(&UStack_84,&pvStack_50,0,UStack_78.monitor,fVar4,pvVar21,
                           UStack_6c.monitor,UStack_6c.m_CachedPtr,uVar24);
      auVar12._4_12_ = extraout_var_01;
      (__this->dir).x = (float)UStack_84.klass;
      (__this->dir).y = (float)UStack_84.monitor;
      (__this->dir).z = (float)UStack_84.m_CachedPtr;
      pUVar8 = __this->enemyTransform;
      UnityEngine.Vector3::op_Multiply(&uStack_90,auVar12._0_12_,extraout_var_01._8_4_,(void *)0x0);
      auVar13._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar13._4_12_ = extraout_var_02;
      uVar23 = 0;
      UVar9 = UnityEngine.Vector3::op_Multiply
                        (&UStack_9c,auVar13._0_12_,extraout_var_02._8_4_,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar14._0_4_ = func_0x00bbf674();
        auVar14._4_12_ = extraout_var_03;
        UVar9 = auVar14._0_12_;
      }
      uVar24 = 0;
      uVar22 = 0;
      UnityEngine.Transform::Translate(pUVar8,UVar9,(int)UStack_9c.klass,UStack_9c.monitor);
      pcVar3 = *(code **)((int)__this->klass + 0x1e4);
      (*pcVar3)(&pvStack_a8,__this,*(undefined4 *)((int)__this->klass + 0x1e8),pcVar3,uVar24,uVar22,
                uVar23);
      auVar15._0_12_ = UnityEngine.Vector3::get_up(auStack_b4,(void *)0x0);
      auVar15._12_4_ = extraout_s3_01;
      uVar23 = extraout_s4_03;
      fVar4 = extraout_s5_03;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar15._0_4_ = func_0x00ba83b8();
        auVar15._4_12_ = extraout_var_04;
        uVar23 = extraout_s4_04;
        fVar4 = extraout_s5_04;
      }
      toDirection.x = auVar15._12_4_;
      toDirection.y = (float)uVar23;
      toDirection.z = fVar4;
      UVar16 = UnityEngine.Quaternion::FromToRotation
                         (&UStack_c4,auVar15._0_12_,toDirection,(void *)0x0);
      pUVar8 = __this->enemyTransform;
      rhs.y = (float)toDirection.z;
      rhs.x = (float)toDirection.y;
      rhs.z = (float)(int)extraout_d3;
      rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      UVar16 = UnityEngine.Quaternion::op_Multiply(apvStack_d4,UVar16,rhs,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        UVar16.x = (float)func_0x00bbf674();
        UVar16.y = (float)extraout_var_05._0_4_;
        UVar16.z = (float)extraout_var_05._4_4_;
        UVar16.w = (float)extraout_var_05._8_4_;
      }
      bVar7 = false;
      UnityEngine.Transform::set_rotation(pUVar8,UVar16,apvStack_d4[0]);
      pUVar5 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar9 = UnityEngine.Vector3::get_up(&UStack_c4,(void *)0x0);
        b_00.y = (float)extraout_s4_05;
        b_00.x = (float)extraout_s3_02;
        b_00.z = extraout_s5_05;
        UVar9 = UnityEngine.Vector3::op_Addition(apvStack_d4,UVar9,b_00,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          auVar17._0_4_ = func_0x00bbf674();
          auVar17._4_12_ = extraout_var_06;
          UVar9 = auVar17._0_12_;
        }
        UnityEngine.Transform::LookAt(pUVar8,UVar9,apvStack_d4[0]);
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_lossyScale(&UStack_6c,pUVar2);
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_lossyScale(&UStack_78,pUVar2);
        pUVar6 = __this->enemyObject;
        fVar4 = (__this->mGravityForceTarget).z;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar9 = UnityEngine.Transform::get_position(&UStack_84,pUVar2);
        uVar23 = 0;
        b_01.y = (float)extraout_s4_06;
        b_01.x = (float)extraout_s3_03;
        b_01.z = extraout_s5_06;
        UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar9,b_01,(void *)0x0);
        uStack_60 = uStack_90;
        uStack_5c = uStack_8c;
        uStack_58 = uStack_88;
        fVar4 = (float)func_0x00af8f10(&uStack_60,0,uStack_90,uStack_8c,fVar4,UStack_84.klass,
                                       UStack_84.monitor,UStack_84.m_CachedPtr,uVar23);
        pUVar6 = __this->mGravityForceBeamObj;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
        if (pUVar2 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_lossyScale(&UStack_9c,pUVar2);
        uStack_a0 = 0;
        uStack_a4 = 0;
        pvStack_a8 = (void *)0x0;
        auVar18._0_4_ =
             func_0x00ae7d38(&pvStack_a8,1.0 / (float)UStack_6c.klass,1.0 / (float)UStack_78.monitor
                             ,fVar4 / (float)UStack_9c.m_CachedPtr,0);
        auVar18._4_12_ = extraout_var_07;
        UVar9 = auVar18._0_12_;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          auVar19._0_4_ = func_0x00bbf674();
          auVar19._4_12_ = extraout_var_08;
          UVar9 = auVar19._0_12_;
        }
        bVar7 = false;
        UnityEngine.Transform::set_localScale(pUVar8,UVar9,pvStack_a8);
      }
    }
  }
  return bVar7;
}
