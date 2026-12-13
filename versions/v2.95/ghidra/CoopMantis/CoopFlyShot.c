// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__CoopFlyShot (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10a834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyShot(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  int iVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  int iVar10;
  Mantis *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int *piVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Transform *pUVar13;
  float fVar14;
  void *pvVar15;
  uint unaff_r10;
  UnityEngine_Object *original;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float extraout_s3_01;
  undefined1 auVar27 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_198;
  float fStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_180;
  undefined8 uStack_168;
  undefined4 uStack_160;
  UnityEngine_Transform *pUStack_15c;
  undefined4 *puStack_158;
  CoopMantis *pCStack_154;
  int *piStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_Transform *pUStack_148;
  undefined1 **ppuStack_144;
  undefined4 uStack_140;
  GameWorld *pGStack_13c;
  UnityEngine_Transform *pUStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  GameWorld *pGStack_128;
  UnityEngine_Transform *pUStack_124;
  int *piStack_120;
  UnityEngine_Transform UStack_11c;
  undefined1 auStack_104 [4];
  GameWorld *pGStack_100;
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  CoopMantis *pCStack_e0;
  uint uStack_dc;
  int *piStack_d8;
  UnityEngine_Transform *pUStack_d4;
  UnityEngine_Object *pUStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Object *pUStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int *piStack_90;
  undefined8 uStack_8c;
  int iStack_84;
  UnityEngine_Transform UStack_80;
  float fStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  piVar11 = (int *)0x141cfb4;
  if (cRam0141cfb4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar5;
    cRam0141cfb4 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = (void *)0x0;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_00 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar6;
  }
  pUVar12 = __this->enemyTransform;
  pUStack_ac = original;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
     (pUVar7 = UnityEngine.Transform::FindChild
                         (pUVar12,*(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x48),
                          (void *)0x0), pUVar7 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,pUVar7);
    pvStack_9c = (void *)auStack_40._0_4_;
    pvStack_a0 = (void *)auStack_40._8_4_;
    uVar5 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar5);
    piVar11 = (int *)func_0x00e860a0(uVar5,7);
    if (piVar11 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0;
      uVar16 = FloatVectorAdd(CONCAT44(auStack_40._4_4_,auStack_40._4_4_),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStack_a4 = (undefined4)uVar16;
      piStack_90 = piVar11 + 4;
      iStack_94 = 3;
      puStack_a8 = (undefined4 *)PTR_DAT_0127d794;
      puStack_98 = (undefined4 *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; pUVar12 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar11[3];
          unaff_r10 = unaff_r10 + 1) {
        UVar18 = UnityEngine.Quaternion::get_identity(&fStack_50,(void *)0x0);
        pvStack_c4 = pvStack_a0;
        fStack_c0 = fStack_50;
        uStack_bc = uStack_4c;
        uStack_b8 = uStack_48;
        uStack_b4 = uStack_44;
        uStack_b0 = 0;
        rotation.x = UVar18.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_00 = UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar18._0_12_,rotation,pvStack_9c);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar18.x = (float)func_0x00e89944();
          UVar18.y = (float)extraout_var._0_4_;
          UVar18.z = (float)extraout_var._4_4_;
          UVar18.w = (float)extraout_var._8_4_;
        }
        if (__this_00 == (UnityEngine_Object *)0x0) {
          __this_00 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_00->klass == (void *)*puStack_98) && (__this_00 != (UnityEngine_Object *)0x0))
          {
            iVar8 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),__this_00->klass);
            UVar18.y = (float)extraout_var_00._0_4_;
            UVar18.z = (float)extraout_var_00._4_4_;
            UVar18.w = (float)extraout_var_00._8_4_;
            UVar18.x = extraout_s0;
            if (iVar8 == 0) {
              func_0x00e89c8c();
              func_0x000eea40();
              goto LAB_0010ec22;
            }
          }
          if (__this_00->klass != (void *)*puStack_98) {
            __this_00 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_90[unaff_r10] = (int)__this_00;
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar18.x = (float)func_0x00e89944();
          UVar18.y = (float)extraout_var_01._0_4_;
          UVar18.z = (float)extraout_var_01._4_4_;
          UVar18.w = (float)extraout_var_01._8_4_;
          __this_00 = (UnityEngine_Object *)piStack_90[unaff_r10];
        }
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_0010ebf4;
        pUVar12 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_00,(void *)0x0);
        uStack_58 = 0;
        UStack_68.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_54 = 0;
        pvStack_c4 = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar18._0_12_,UVar18.w,y,z,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        pvStack_c4 = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar12,UVar18._0_12_,UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar12 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar7 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0),
           pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&UStack_68,pUVar7);
        auVar19._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar19._12_4_ = extraout_s3;
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        uVar16 = FixedToFP(CONCAT44(iStack_94,iStack_94),0,0,0,0x20);
        uStack_b4 = 0;
        uStack_bc = uStack_6c;
        fStack_c0 = fStack_70;
        auVar20._8_8_ = auVar19._8_8_;
        auVar20._0_8_ = FloatVectorMult(uVar16,0x41c8000041c80000,2,0x20);
        pvStack_c4 = UStack_80.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_b8 = (undefined4)auVar20._0_8_;
        UVar17.y = (float)extraout_s4_00;
        UVar17.x = (float)extraout_s3;
        UVar17.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar12,auVar20._0_12_,UVar17,angle,UStack_68.klass);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)*puStack_a8);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar12 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0),
           pUVar12 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        auVar21._0_12_ = UnityEngine.Transform::get_forward(&UStack_80,pUVar12);
        auVar21._12_4_ = extraout_s3_00;
        uStack_2c = (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
        auVar22._4_12_ = auVar21._4_12_;
        uStack_34._4_4_ = UStack_80.monitor;
        auVar22._0_4_ = uStack_34._4_4_;
        auVar23._8_8_ = auVar21._8_8_;
        auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,auVar22._0_8_,2);
        uStack_34 = CONCAT44((int)auVar23._0_8_,UStack_80.klass);
        UnityEngine.Vector3::Normalize(auVar23._0_12_,&uStack_34);
        auVar24._4_12_ = auVar23._4_12_;
        auVar24._0_4_ = __this->mCoopHookSpeed;
        uStack_bc = 0;
        pvStack_c4 = uStack_2c;
        auVar25._0_8_ = auVar24._0_8_;
        auVar25._8_8_ = auVar23._8_8_;
        fStack_c0 = auVar24._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_8c,auVar25._0_12_,auVar23._12_4_,(void *)0x0);
        if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0010ebf4;
        pUVar9[1].m_UnityRuntimeReferenceData.instanceID = iStack_84;
        pUVar9[1].klass = (void *)(undefined4)uStack_8c;
        pUVar9[1].monitor = (void *)uStack_8c._4_4_;
        pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->shotDamage;
        iStack_94 = iStack_94 + -1;
        original = pUStack_ac;
        in_d16 = uStack_8c;
      }
    }
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da28,(void *)0x0);
    return;
  }
LAB_0010ec22:
  iVar8 = func_0x00e899f0();
  auVar26._4_12_ = extraout_var_02;
  auVar26._0_4_ = extraout_s0_00;
  uStack_c8 = 0x10ec27;
  pCStack_e0 = __this;
  uStack_dc = unaff_r10;
  piStack_d8 = piVar11;
  pUStack_d4 = pUVar12;
  pUStack_d0 = __this_00;
  puStack_cc = auStack_40 + 0x38;
  if (cRam0141cfb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e864(0x80000139);
    auVar26._4_12_ = extraout_var_03;
    auVar26._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar5;
    cRam0141cfb8 = '\x01';
  }
  pUVar12 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStack_e8 = 0;
  UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_e4 = 0;
  pUVar7 = *(UnityEngine_Transform **)(iVar8 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_04;
  }
  piStack_150 = piVar11;
  pUStack_14c = pUVar7;
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    iVar10 = *(int *)pUVar12;
    pUVar12 = (UnityEngine_Transform *)0x0;
    __this = (CoopMantis *)
             UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x44),(void *)0x0);
    pGStack_13c = (GameWorld *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar26._0_12_,auVar26._12_4_,y_00,z_00,
               &UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar12 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0),
       __this != (CoopMantis *)0x0)) {
      UVar17 = UnityEngine.Transform::get_position(&UStack_f8,__this);
      pUStack_14c = (UnityEngine_Transform *)0x0;
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        pGStack_13c = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(pUVar12,UVar17,UStack_f8.klass);
        if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar12 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
          UVar17 = UnityEngine.Vector3::get_down(auStack_104,(void *)0x0);
          pGStack_13c = pGStack_100;
          pUStack_138 = pUStack_fc;
          piStack_134 = (int *)0x0;
          a.z = extraout_s3_01;
          a.x = UVar17.y;
          a.y = UVar17.z;
          auVar27._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar17.x,a,(void *)0x0);
          auVar27._12_4_ = a.z;
          pUStack_14c = (UnityEngine_Transform *)0x0;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            pGStack_13c = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (pUVar12,auVar27._0_12_,UStack_11c.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar13 = (UnityEngine_Transform *)0x0;
              pUVar7 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
              pUStack_14c = pUVar13;
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                pGStack_13c = (GameWorld *)0x0;
                UnityEngine.Transform::LookAt
                          (pUVar7,auVar27._0_12_,UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
                if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar12 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
                  pUVar7 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    __this = (CoopMantis *)0x0;
                    UnityEngine.Transform::get_position(&UStack_11c,pUVar7);
                    UVar17 = UnityEngine.Vector3::get_up(&pGStack_128,(void *)0x0);
                    if (pUVar12 != (UnityEngine_Transform *)0x0) {
                      pGStack_13c = pGStack_128;
                      pUStack_138 = pUStack_124;
                      piStack_134 = piStack_120;
                      uStack_130 = 0x42a00000;
                      uStack_12c = 0;
                      axis.y = (float)extraout_s4_01;
                      axis.x = (float)extraout_s3_02;
                      axis.z = extraout_s5_01;
                      UnityEngine.Transform::RotateAround
                                (pUVar12,UVar17,axis,angle_00,UStack_11c.klass);
                      piStack_150 = piStack_120;
                      pUStack_14c = pUStack_124;
                      if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar8 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (*(UnityEngine_GameObject **)(iVar8 + 0x28c),
                                                *(void **)PTR_DAT_0127d798),
                           pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar9[1].monitor = *(void **)(iVar8 + 0x2e8);
                          pUVar9[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __this_01 = (Mantis *)func_0x00e899f0();
  auVar28._4_12_ = extraout_var_05;
  auVar28._0_4_ = extraout_s0_02;
  UVar17 = auVar28._0_12_;
  uStack_140 = 0x10ee0f;
  uStack_168 = 0;
  uStack_160 = 0;
  fVar14 = __this_01[1].spawnCenter.y;
  pCStack_154 = __this;
  pUStack_148 = pUVar12;
  ppuStack_144 = &puStack_cc;
  if (fVar14 != 0.0) {
    pvVar15 = __this_01[1].monitor;
    if (*(void **)((int)fVar14 + 0xc) <= pvVar15) {
      func_0x00e89b48();
      auVar29._0_4_ = func_0x00e89944();
      auVar29._4_12_ = extraout_var_06;
      UVar17 = auVar29._0_12_;
    }
    Mantis::set_DiveTargetPos(__this_01,UVar17,*(void **)((int)fVar14 + (int)pvVar15 * 0xc + 0x10));
    Mantis::get_DiveTargetPos((Mantis *)&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,__this_01)
    ;
    if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar17 = UnityEngine.Transform::get_position(&UStack_180,__this_01->enemyTransform);
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_02;
      UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_18c,UVar17,b,(void *)0x0);
      uStack_160 = uStack_184;
      uStack_168 = uStack_18c;
      UnityEngine.Vector3::get_normalized(UVar17,&uStack_198);
      (__this_01->dir).z = fStack_190;
      (__this_01->dir).x = (float)(undefined4)uStack_198;
      (__this_01->dir).y = (float)uStack_198._4_4_;
      func_0x00e97d5c(&pUStack_15c,0x31,__this_01);
      (*(code *)*puStack_158)(pUStack_15c,1);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_1d4 = unaff_d8;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_1e8,*(void **)(iVar8 + 0xc));
      auVar30._12_4_ = extraout_s3_04;
      if (*(int *)(iVar8 + 0x37c) != 0) {
        fVar14 = extraout_s4_03;
        z_01 = extraout_s5_03;
        if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
          func_0x00e89b48();
          auVar30._0_4_ = func_0x00e89944();
          auVar30._4_12_ = extraout_var_07;
          fVar14 = extraout_s4_04;
          z_01 = extraout_s5_04;
        }
        uStack_1f0 = 0;
        uStack_1f4 = 0;
        uStack_1ec = 0;
        UnityEngine.Vector3::_ctor(auVar30._0_12_,auVar30._12_4_,fVar14,z_01,&uStack_1f4);
        uVar4 = uStack_1ec;
        uVar3 = uStack_1f0;
        uVar5 = uStack_1f4;
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar8);
        (*(code *)*puStack_1d8)(UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,uVar5,uVar3,uVar4);
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 0x248);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  iVar8 = *(int *)(iVar8 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = extraout_r0;
    return;
  }
  iVar8 = func_0x00e899f0();
  if (*(char *)(iVar8 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      if (*(int *)(iVar8 + 8) != 0) {
        return;
      }
      iVar8 = func_0x00e899f0(0);
      if (*(char *)(iVar8 + 0xc) == '\0') {
        return;
      }
      fVar14 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar14 = *(float *)(iVar8 + 8);
      }
      auVar32._4_12_ = extraout_var_09;
      auVar32._0_4_ = fVar14;
      FloatVectorSub(in_d16,auVar32._0_8_,2,0x20);
      if (iVar8 != 0) {
        return;
      }
      iVar8 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar8 + 0x10) = 1;
      *(undefined1 *)(iVar8 + 0x11) = 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar8);
      return;
    }
    auVar31._0_4_ = *(undefined4 *)(iVar8 + 8);
    auVar31._4_12_ = extraout_var_08;
    uVar16 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar31._0_8_,2,0x20);
    if (*(float *)(iVar8 + 0xc) < (float)uVar16) {
      return;
    }
  }
  return;
}
