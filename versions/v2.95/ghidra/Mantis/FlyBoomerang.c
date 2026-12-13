// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__FlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyBoomerang(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  void *method_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *unaff_r6;
  UnityEngine_Object *original;
  UnityEngine_Transform *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Quaternion UVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float extraout_s3_05;
  undefined1 auVar29 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z;
  float extraout_s5_05;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined4 extraout_s6_00;
  float angle_01;
  float angle_02;
  float angle_03;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 a;
  undefined1 auStack_198 [12];
  UnityEngine_Transform UStack_18c;
  undefined1 auStack_174 [12];
  UnityEngine_Transform UStack_168;
  undefined4 uStack_158;
  undefined4 uStack_154;
  UnityEngine_Object *pUStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_Transform *pUStack_148;
  UnityEngine_Object *pUStack_144;
  UnityEngine_Object *pUStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  UnityEngine_Transform *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  UnityEngine_Object *pUStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  UnityEngine_ReferenceData UStack_10c;
  void *pvStack_104;
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Object *pUStack_ec;
  undefined1 auStack_e8 [16];
  UnityEngine_Transform *pUStack_d8;
  UnityEngine_Object *pUStack_d4;
  undefined1 auStack_d0 [24];
  UnityEngine_Transform *pUStack_b8;
  UnityEngine_Object *pUStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [12];
  UnityEngine_ReferenceData UStack_9c;
  void *pvStack_94;
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform *pUStack_80;
  UnityEngine_Object *pUStack_7c;
  undefined1 auStack_78 [16];
  UnityEngine_Transform *pUStack_68;
  UnityEngine_Object *pUStack_64;
  UnityEngine_Transform UStack_60;
  UnityEngine_Object *pUStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  if (cRam0141d24c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000146);
    *(undefined4 *)PTR_DAT_0127db7c = uVar2;
    uVar2 = func_0x00e8e864(0x80000147);
    *(undefined4 *)PTR_DAT_0127db70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23c);
    *(undefined4 *)PTR_DAT_0127dcf8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23d);
    *(undefined4 *)PTR_DAT_0127dcfc = uVar2;
    cRam0141d24c = '\x01';
  }
  uStack_2c._0_4_ = (void *)0x0;
  uStack_2c._4_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = (UnityEngine_Transform *)0x0;
  auStack_38._8_4_ = (UnityEngine_Transform *)0x0;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcf8,(void *)0x0);
  pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar3;
  }
  pUVar3 = (UnityEngine_Object *)__this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    piStack_110 = (int *)pUVar7;
    pUVar4 = UnityEngine.Transform::FindChild
                       ((UnityEngine_Transform *)pUVar3,
                        *(System_String **)(*(int *)(*(int *)pUVar7 + 0x50) + 0x48),(void *)0x0);
    pUVar7 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar4);
      UVar9 = UnityEngine.Quaternion::get_identity
                        (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_134 = (UnityEngine_Transform *)auStack_44._8_4_;
      pUStack_130 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_12c = pUStack_50;
      fStack_128 = fStack_4c;
      uStack_124 = uStack_48;
      uStack_120 = 0;
      rotation.x = UVar9.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      unaff_r6 = UnityEngine.Object::Instantiate
                           ((void *)0x0,original,UVar9._0_12_,rotation,(void *)auStack_44._0_4_);
      puVar1 = PTR_DAT_0127c750;
      pUVar3 = (UnityEngine_Object *)auStack_44._0_4_;
      unaff_r10 = (UnityEngine_Transform *)auStack_44._8_4_;
      if (((unaff_r6 != (UnityEngine_Object *)0x0) &&
          (pUVar7 = (UnityEngine_Transform *)puVar1, unaff_r6->klass == *(void **)PTR_DAT_0127c750))
         && (unaff_r6 != (UnityEngine_Object *)0x0)) {
        pUVar3 = (UnityEngine_Object *)0x0;
        pUVar4 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          pUStack_134 = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::LookAt(pUVar4,UVar9._0_12_,(void *)(__this->targetToLookAt).x);
          unaff_r10 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
          pUVar4 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_60,pUVar4);
            pUVar4 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              puStack_114 = (undefined4 *)puVar1;
              auVar10._0_12_ =
                   UnityEngine.Transform::get_right
                             ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar4);
              auVar10._12_4_ = extraout_s3;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                auVar11._4_12_ = auVar10._4_12_;
                auVar11._0_4_ = __this->boomerangVerticalAngleL;
                auVar12._8_8_ = auVar10._8_8_;
                auVar12._0_8_ = FloatVectorNeg(auVar11._0_8_,2,2);
                uStack_124 = 0;
                fStack_128 = (float)auVar12._0_8_;
                pUStack_12c = pUStack_64;
                pUStack_130 = pUStack_68;
                pUStack_134 = (UnityEngine_Transform *)auStack_78._12_4_;
                UVar8.y = (float)extraout_s4_00;
                UVar8.x = (float)extraout_s3;
                UVar8.z = extraout_s5_00;
                UnityEngine.Transform::RotateAround
                          (unaff_r10,auVar12._0_12_,UVar8,angle,UStack_60.klass);
                unaff_r10 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                pUVar4 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                pUVar7 = pUStack_68;
                pUVar3 = pUStack_64;
                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_78,pUVar4);
                  auVar13._0_12_ =
                       UnityEngine.Vector3::get_up
                                 (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                  auVar13._12_4_ = extraout_s3_00;
                  if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                    auVar14._4_12_ = auVar13._4_12_;
                    auVar14._0_4_ = __this->boomerangHorizontalAngleL;
                    uStack_124 = 0;
                    pUStack_12c = pUStack_7c;
                    pUStack_130 = pUStack_80;
                    pUStack_134 = UStack_90.m_UnityRuntimeReferenceData.cachedPtr;
                    auVar15._0_8_ = auVar14._0_8_;
                    auVar15._8_8_ = auVar13._8_8_;
                    axis.y = (float)extraout_s4_01;
                    axis.x = (float)extraout_s3_00;
                    axis.z = extraout_s5_01;
                    fStack_128 = auVar14._0_4_;
                    UnityEngine.Transform::RotateAround
                              (unaff_r10,auVar15._0_12_,axis,angle_00,(void *)auStack_78._0_4_);
                    pUVar7 = (UnityEngine_Transform *)PTR_DAT_0127db7c;
                    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       ((UnityEngine_GameObject *)unaff_r6,
                                        *(void **)PTR_DAT_0127db7c);
                    puVar1 = PTR_DAT_0127db70;
                    pUVar3 = pUStack_7c;
                    if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
                      puStack_118 = (undefined4 *)PTR_DAT_0127db70;
                      pUVar5[1].monitor = (void *)0xc57a0000;
                      pUVar3 = (UnityEngine_Object *)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         ((UnityEngine_GameObject *)unaff_r6,*(void **)puVar1);
                      unaff_r10 = (UnityEngine_Transform *)0x0;
                      pUVar4 = UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_90,pUVar4);
                        auVar16._12_4_ = extraout_s3_01;
                        uStack_24 = (UnityEngine_Transform *)
                                    UStack_90.m_UnityRuntimeReferenceData.instanceID;
                        uStack_2c._0_4_ = UStack_90.klass;
                        uStack_2c._4_4_ = UStack_90.monitor;
                        UnityEngine.Vector3::Normalize(auVar16._0_12_,&uStack_2c);
                        auVar17._4_12_ = auVar16._4_12_;
                        auVar17._0_4_ = (UnityEngine_Transform *)__this->boomerangRisingSpeedL;
                        pUStack_12c = (UnityEngine_Object *)0x0;
                        pUStack_134 = uStack_24;
                        auVar18._0_8_ = auVar17._0_8_;
                        auVar18._8_8_ = auVar16._8_8_;
                        pUStack_130 = auVar17._0_4_;
                        UnityEngine.Vector3::op_Multiply
                                  (&UStack_9c,auVar18._0_12_,auVar16._12_4_,(void *)0x0);
                        if (pUVar3 != (UnityEngine_Object *)0x0) {
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->klass = pvStack_94;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->m_UnityRuntimeReferenceData
                               = UStack_9c;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->klass =
                               (void *)__this->boomerangDamage;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 1))->monitor = __this->target;
                          ((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->monitor =
                               (void *)__this->boomerangAttackSpeedL;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).instanceID = (int)__this->boomerangAngularVelocityL;
                          (((UnityEngine_SpriteRenderer *)(pUVar3 + 2))->m_UnityRuntimeReferenceData
                          ).cachedPtr = (void *)__this->boomerangRisingTimeL;
                          puStack_11c = &pUVar7->klass;
                          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                            unaff_r10 = (UnityEngine_Transform *)0x0;
                            pUVar4 = UnityEngine.Transform::FindChild
                                               (__this->enemyTransform,
                                                *(System_String **)
                                                 (*(int *)(*piStack_110 + 0x50) + 0x4c),(void *)0x0)
                            ;
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_a8,pUVar4);
                              UVar9 = UnityEngine.Quaternion::get_identity(&pUStack_b8,(void *)0x0);
                              pUStack_134 = (UnityEngine_Transform *)auStack_a8._8_4_;
                              pUStack_130 = pUStack_b8;
                              pUStack_12c = pUStack_b4;
                              fStack_128 = fStack_b0;
                              uStack_124 = uStack_ac;
                              uStack_120 = 0;
                              rotation_00.x = UVar9.w;
                              rotation_00.y = (float)extraout_s4_02;
                              rotation_00.w = (float)extraout_s6_00;
                              rotation_00.z = (float)extraout_s5_02;
                              pUVar3 = UnityEngine.Object::Instantiate
                                                 ((void *)0x0,original,UVar9._0_12_,rotation_00,
                                                  (void *)auStack_a8._0_4_);
                              pUVar7 = (UnityEngine_Transform *)auStack_a8._8_4_;
                              unaff_r6 = (UnityEngine_Object *)auStack_a8._4_4_;
                              if (((pUVar3 != (UnityEngine_Object *)0x0) &&
                                  (pUVar3->klass == (void *)*puStack_114)) &&
                                 (pUVar3 != (UnityEngine_Object *)0x0)) {
                                unaff_r6 = (UnityEngine_Object *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pUVar3,(void *)0x0);
                                if (__this->target != (UnityEngine_Transform *)0x0) {
                                  original = (UnityEngine_Object *)0x0;
                                  UVar8 = UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_d0 + 0xc),
                                                     __this->target);
                                  if (unaff_r6 != (UnityEngine_Object *)0x0) {
                                    pUStack_134 = (UnityEngine_Transform *)0x0;
                                    UnityEngine.Transform::LookAt
                                              ((UnityEngine_Transform *)unaff_r6,UVar8,
                                               (void *)auStack_d0._12_4_);
                                    unaff_r10 = UnityEngine.GameObject::get_transform
                                                          ((UnityEngine_GameObject *)pUVar3,
                                                           (void *)0x0);
                                    pUVar4 = UnityEngine.GameObject::get_transform
                                                       ((UnityEngine_GameObject *)pUVar3,(void *)0x0
                                                       );
                                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)auStack_d0,pUVar4);
                                      pUVar4 = UnityEngine.GameObject::get_transform
                                                         ((UnityEngine_GameObject *)pUVar3,
                                                          (void *)0x0);
                                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                        original = (UnityEngine_Object *)0x0;
                                        auVar19._0_12_ =
                                             UnityEngine.Transform::get_right
                                                       ((UnityEngine_Transform *)(auStack_e8 + 0xc),
                                                        pUVar4);
                                        auVar19._12_4_ = extraout_s3_02;
                                        if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                          auVar20._4_12_ = auVar19._4_12_;
                                          auVar20._0_4_ = __this->boomerangVerticalAngleR;
                                          auVar21._8_8_ = auVar19._8_8_;
                                          auVar21._0_8_ = FloatVectorNeg(auVar20._0_8_,2,2);
                                          uStack_124 = 0;
                                          fStack_128 = (float)auVar21._0_8_;
                                          pUStack_134 = (UnityEngine_Transform *)auStack_e8._12_4_;
                                          pUStack_130 = pUStack_d8;
                                          pUStack_12c = pUStack_d4;
                                          axis_00.y = (float)extraout_s4_03;
                                          axis_00.x = (float)extraout_s3_02;
                                          axis_00.z = extraout_s5_03;
                                          UnityEngine.Transform::RotateAround
                                                    (unaff_r10,auVar21._0_12_,axis_00,angle_01,
                                                     (void *)auStack_d0._0_4_);
                                          unaff_r10 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)pUVar3,
                                                                 (void *)0x0);
                                          pUVar4 = UnityEngine.GameObject::get_transform
                                                             ((UnityEngine_GameObject *)pUVar3,
                                                              (void *)0x0);
                                          pUVar7 = pUStack_d8;
                                          unaff_r6 = pUStack_d4;
                                          if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                            original = (UnityEngine_Object *)0x0;
                                            UnityEngine.Transform::get_position
                                                      ((UnityEngine_Transform *)auStack_e8,pUVar4);
                                            auVar22._0_12_ =
                                                 UnityEngine.Vector3::get_up
                                                           (&UStack_100.m_UnityRuntimeReferenceData.
                                                             cachedPtr,(void *)0x0);
                                            auVar22._12_4_ = extraout_s3_03;
                                            if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                                              auVar23._4_12_ = auVar22._4_12_;
                                              auVar23._0_4_ = __this->boomerangHorizontalAngleR;
                                              auVar24._8_8_ = auVar22._8_8_;
                                              auVar24._0_8_ = FloatVectorNeg(auVar23._0_8_,2,2);
                                              uStack_124 = 0;
                                              fStack_128 = (float)auVar24._0_8_;
                                              pUStack_134 = UStack_100.m_UnityRuntimeReferenceData.
                                                            cachedPtr;
                                              pUStack_130 = pUStack_f0;
                                              pUStack_12c = pUStack_ec;
                                              axis_01.y = (float)extraout_s4_04;
                                              axis_01.x = (float)extraout_s3_03;
                                              axis_01.z = extraout_s5_04;
                                              UnityEngine.Transform::RotateAround
                                                        (unaff_r10,auVar24._0_12_,axis_01,angle_02,
                                                         (void *)auStack_e8._0_4_);
                                              pUVar5 = UnityEngine.GameObject::
                                                       GetComponent<SpriteRenderer>
                                                                 ((UnityEngine_GameObject *)pUVar3,
                                                                  (void *)*puStack_11c);
                                              pUVar7 = pUStack_f0;
                                              unaff_r6 = pUStack_ec;
                                              if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
                                                pUVar5[1].monitor = (void *)0x457a0000;
                                                unaff_r6 = (UnityEngine_Object *)
                                                           UnityEngine.GameObject::
                                                           GetComponent<SpriteRenderer>
                                                                     ((UnityEngine_GameObject *)
                                                                      pUVar3,(void *)*puStack_118);
                                                original = (UnityEngine_Object *)0x0;
                                                pUVar4 = UnityEngine.GameObject::get_transform
                                                                   ((UnityEngine_GameObject *)pUVar3
                                                                    ,(void *)0x0);
                                                if (pUVar4 != (UnityEngine_Transform *)0x0) {
                                                  auVar25._0_12_ =
                                                       UnityEngine.Transform::get_forward
                                                                 (&UStack_100,pUVar4);
                                                  auVar25._12_4_ = extraout_s3_04;
                                                  auStack_38._8_4_ =
                                                       UStack_100.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                                  auStack_38._0_4_ = UStack_100.klass;
                                                  auStack_38._4_4_ = UStack_100.monitor;
                                                  UnityEngine.Vector3::Normalize
                                                            (auVar25._0_12_,auStack_38);
                                                  auVar26._4_12_ = auVar25._4_12_;
                                                  auVar26._0_4_ =
                                                       (UnityEngine_Transform *)
                                                       __this->boomerangRisingSpeedR;
                                                  pUStack_12c = (UnityEngine_Object *)0x0;
                                                  pUStack_134 = (UnityEngine_Transform *)
                                                                auStack_38._8_4_;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_8_ = auVar25._8_8_;
                                                  pUStack_130 = auVar26._0_4_;
                                                  UnityEngine.Vector3::op_Multiply
                                                            (&UStack_10c,auVar27._0_12_,
                                                             auVar25._12_4_,(void *)0x0);
                                                  if (unaff_r6 != (UnityEngine_Object *)0x0) {
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))->
                                                    klass = pvStack_104;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    m_UnityRuntimeReferenceData = UStack_10c;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    klass = (void *)__this->boomerangDamage;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 1))->
                                                    monitor = __this->target;
                                                    ((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))->
                                                    monitor = (void *)__this->boomerangAttackSpeedR;
                                                    (((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))
                                                    ->m_UnityRuntimeReferenceData).instanceID =
                                                         (int)__this->boomerangAngularVelocityR;
                                                    puVar1 = PTR_DAT_0127dcfc;
                                                    (((UnityEngine_SpriteRenderer *)(unaff_r6 + 2))
                                                    ->m_UnityRuntimeReferenceData).cachedPtr =
                                                         (void *)__this->boomerangRisingTimeR;
                                                    EnemyBoss::PlaySoundSingle
                                                              ((EnemyBoss *)__this,
                                                               *(System_String **)puVar1,method_00);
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
  }
  iVar6 = func_0x00e899f0();
  auVar28._4_12_ = extraout_var;
  auVar28._0_4_ = extraout_s0;
  uStack_138 = 0x12b27b;
  pUStack_150 = original;
  pUStack_14c = unaff_r10;
  pUStack_148 = pUVar7;
  pUStack_144 = pUVar3;
  pUStack_140 = unaff_r6;
  puStack_13c = auStack_38 + 0x30;
  if (cRam0141d250 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    auVar28._4_12_ = extraout_var_00;
    auVar28._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    cRam0141d250 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca34;
  uStack_158 = 0;
  UStack_168.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_154 = 0;
  pUVar7 = *(UnityEngine_Transform **)(iVar6 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar28._0_4_ = func_0x00e97f1c();
    auVar28._4_12_ = extraout_var_01;
  }
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUVar7 = UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x44),
                        (void *)0x0);
    UnityEngine.Vector3::_ctor
              (auVar28._0_12_,auVar28._12_4_,y,z,&UStack_168.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UVar8 = UnityEngine.Transform::get_position(&UStack_168,pUVar7);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar4,UVar8,UStack_168.klass);
        if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
          UVar8 = UnityEngine.Vector3::get_down(auStack_174,(void *)0x0);
          a.z = extraout_s3_05;
          a.x = UVar8.y;
          a.y = UVar8.z;
          auVar29._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,UVar8.x,a,(void *)0x0);
          auVar29._12_4_ = a.z;
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::Translate
                      (pUVar4,auVar29._0_12_,UStack_18c.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::LookAt
                          (pUVar4,auVar29._0_12_,UStack_168.m_UnityRuntimeReferenceData.cachedPtr);
                if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar4 = UnityEngine.GameObject::get_transform
                                     (*(UnityEngine_GameObject **)(iVar6 + 0x28c),(void *)0x0);
                  pUVar7 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar7,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_18c,pUVar7);
                    UVar8 = UnityEngine.Vector3::get_up(auStack_198,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      axis_02.y = (float)extraout_s4_05;
                      axis_02.x = (float)extraout_s3_06;
                      axis_02.z = extraout_s5_05;
                      UnityEngine.Transform::RotateAround
                                (pUVar4,UVar8,axis_02,angle_03,UStack_18c.klass);
                      if (*(UnityEngine_GameObject **)(iVar6 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar6 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar6 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (*(UnityEngine_GameObject **)(iVar6 + 0x28c),
                                                *(void **)PTR_DAT_0127d798),
                           pUVar5 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar5[1].monitor = *(void **)(iVar6 + 0x2e8);
                          pUVar5[1].m_UnityRuntimeReferenceData.instanceID = -0x3d900000;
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
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x28c);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  if (pcRam01423ea0 == (code *)0x0) {
    pcRam01423ea0 =
         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActiveRecursively(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423ea0)(iVar6,0);
  return;
}
