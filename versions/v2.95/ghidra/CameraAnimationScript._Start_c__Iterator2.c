// CameraAnimationScript.<Start>c__Iterator2 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CameraAnimationScript__Start_c__Iterator2___ctor (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraAnimationScript.<Start>c__Iterator2::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* CameraAnimationScript__Start_c__Iterator2__System_Collections_Generic_IEnumerator_object__get_Current (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CameraAnimationScript.<Start>c__Iterator2::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x7c);
}



// Il2CppObject* CameraAnimationScript__Start_c__Iterator2__System_Collections_IEnumerator_get_Current (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CameraAnimationScript.<Start>c__Iterator2::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x7c);
}



// bool CameraAnimationScript__Start_c__Iterator2__MoveNext (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x63e64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CameraAnimationScript.<Start>c__Iterator2::MoveNext(void *__this,void *method)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar6;
  float extraout_r0;
  void *pvVar7;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  int *piVar8;
  int *piVar9;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  uint uVar12;
  int iVar13;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  float d;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar19;
  undefined1 auVar20 [16];
  float extraout_s3_03;
  UnityEngine_Quaternion __this_01;
  float d_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float d_01;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar38 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float d_02;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined8 uVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined4 uStack_16c;
  void *apvStack_168 [4];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined1 auStack_14c [4];
  int *piStack_148;
  undefined1 auStack_140 [12];
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  void *pvStack_90;
  void *pvStack_8c;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  piVar9 = (int *)0x141c454;
  if (cRam0141c454 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x129);
    *(undefined4 *)PTR_DAT_0127cf64 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12a);
    *(undefined4 *)PTR_DAT_0127cf68 = uVar3;
    cRam0141c454 = '\x01';
  }
  pUVar10 = (UnityEngine_Transform *)0x0;
  uStack_2c = 0;
  uStack_24 = 0;
  iVar4 = *(int *)((int)__this + 0x78);
  *(undefined4 *)((int)__this + 0x78) = 0xffffffff;
  if (iVar4 != 0) {
LAB_00067fa8:
    if (iVar4 != 1) goto LAB_000685d6;
LAB_00068128:
    piVar8 = (int *)((int)__this + 0x80);
    iVar4 = *piVar8;
    if (iVar4 != 0) {
      piVar9 = *(int **)(iVar4 + 0x14);
    }
    if (iVar4 != 0 && piVar9 != (int *)0x0) {
      pUVar10 = *(UnityEngine_Transform **)(iVar4 + 0x18);
      if ((UnityEngine_Transform *)piVar9[3] <= pUVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar2 = piVar9 + (int)&pUVar10->monitor;
      if ((void *)*piVar2 != (void *)0x0) {
        piVar9 = (int *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_60 + 0xc),(void *)*piVar2);
        if (*(void **)((int)__this + 0x14) != (void *)0x0) {
          UVar14 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_60,*(void **)((int)__this + 0x14));
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_6c,UVar14,b,(void *)0x0);
          uStack_24 = uStack_64;
          uStack_2c = uStack_6c;
          auVar15._0_12_ = UnityEngine.Vector3::get_normalized(UVar14,&uStack_78);
          auVar15._12_4_ = d;
          *(undefined4 *)((int)__this + 0x20) = uStack_70;
          *(undefined8 *)((int)__this + 0x18) = uStack_78;
          pUVar10 = (UnityEngine_Transform *)auStack_60._8_4_;
          if (*(int *)((int)__this + 0x80) != 0) {
            auVar16._4_12_ = auVar15._4_12_;
            auVar16._0_4_ = *(undefined4 *)(*(int *)((int)__this + 0x80) + 0x10);
            piVar9 = (int *)0x0;
            pUVar10 = *(UnityEngine_Transform **)((int)__this + 0x14);
            auVar17._0_8_ = auVar16._0_8_;
            auVar17._8_8_ = auVar15._8_8_;
            UnityEngine.Vector3::op_Multiply(auStack_84,auVar17._0_12_,d,(void *)0x0);
            auVar18._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
            auVar18._4_12_ = extraout_var;
            UVar14 = UnityEngine.Vector3::op_Multiply
                               (&pvStack_90,auVar18._0_12_,extraout_var._8_4_,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::Translate(pUVar10,UVar14,(int)pvStack_90,pvStack_8c);
              if (*(void **)((int)__this + 0x14) != (void *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a8 + 0xc),
                           *(void **)((int)__this + 0x14));
                iVar4 = *piVar8;
                if (iVar4 != 0) {
                  piVar9 = *(int **)(iVar4 + 0x14);
                }
                if (iVar4 != 0 && piVar9 != (int *)0x0) {
                  pUVar10 = *(UnityEngine_Transform **)(iVar4 + 0x18);
                  if ((UnityEngine_Transform *)piVar9[3] <= pUVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar2 = piVar9 + (int)&pUVar10->monitor;
                  if ((void *)*piVar2 != (void *)0x0) {
                    piVar9 = (int *)0x0;
                    UVar14 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_a8,(void *)*piVar2);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    UnityEngine.Vector3::Distance((void *)0x0,UVar14,b_00,(void *)auStack_a8._12_4_)
                    ;
                    pUVar10 = (UnityEngine_Transform *)*piVar8;
                    if (0.1 <= extraout_r0) {
LAB_000682d2:
                      if (pUVar10 != (UnityEngine_Transform *)0x0) {
LAB_000682d8:
                        if (*(char *)&pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr == '\0') {
LAB_000685b4:
                          pUVar10 = (UnityEngine_Transform *)0x1;
                          uStack_16c = 1;
                          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_16c);
                          *(undefined4 *)((int)__this + 0x78) = 1;
                          *(undefined4 *)((int)__this + 0x7c) = uVar3;
LAB_000685d6:
                          return SUB41(pUVar10,0);
                        }
                        if (*(void **)((int)__this + 0x14) != (void *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_c0 + 0xc),
                                     *(void **)((int)__this + 0x14));
                          iVar4 = *piVar8;
                          pvVar11 = extraout_r1_01;
                          if (iVar4 != 0) {
                            pvVar11 = *(void **)(iVar4 + 0x20);
                          }
                          if (iVar4 != 0 && pvVar11 != (void *)0x0) {
                            piVar9 = (int *)0x0;
                            UVar14 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_c0,pvVar11);
                            b_01.y = (float)extraout_s4_01;
                            b_01.x = (float)extraout_s3_01;
                            b_01.z = extraout_s5_01;
                            UnityEngine.Vector3::Distance
                                      ((void *)0x0,UVar14,b_01,(void *)auStack_c0._12_4_);
                            *(undefined4 *)((int)__this + 0x24) = extraout_r0_00;
                            iVar4 = *(int *)((int)__this + 0x80);
                            pvVar11 = extraout_r1_02;
                            if (iVar4 != 0) {
                              pvVar11 = *(void **)(iVar4 + 0x20);
                            }
                            pUVar10 = (UnityEngine_Transform *)auStack_c0._8_4_;
                            if (iVar4 != 0 && pvVar11 != (void *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)(auStack_d8 + 0xc),pvVar11);
                              iVar4 = *piVar8;
                              if (iVar4 != 0) {
                                piVar9 = *(int **)(iVar4 + 0x14);
                              }
                              if (iVar4 != 0 && piVar9 != (int *)0x0) {
                                pUVar10 = *(UnityEngine_Transform **)(iVar4 + 0x18);
                                if ((UnityEngine_Transform *)piVar9[3] <= pUVar10) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                piVar8 = piVar9 + (int)&pUVar10->monitor;
                                if ((void *)*piVar8 != (void *)0x0) {
                                  piVar9 = (int *)0x0;
                                  UVar14 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_d8,
                                                      (void *)*piVar8);
                                  b_02.y = (float)extraout_s4_02;
                                  b_02.x = (float)extraout_s3_02;
                                  b_02.z = extraout_s5_02;
                                  UnityEngine.Vector3::Distance
                                            ((void *)0x0,UVar14,b_02,(void *)auStack_d8._12_4_);
                                  *(undefined4 *)((int)__this + 0x28) = extraout_r0_01;
                                  iVar4 = *(int *)((int)__this + 0x80);
                                  pvVar11 = extraout_r1_03;
                                  if (iVar4 != 0) {
                                    pvVar11 = *(void **)(iVar4 + 0x20);
                                  }
                                  pUVar10 = (UnityEngine_Transform *)auStack_d8._8_4_;
                                  if (iVar4 != 0 && pvVar11 != (void *)0x0) {
                                    UnityEngine.Transform::get_rotation(&UStack_e8,pvVar11);
                                    pUVar10 = (UnityEngine_Transform *)((int)__this + 0x2c);
                                    pUVar10->klass = UStack_e8.klass;
                                    pUVar10->monitor = UStack_e8.monitor;
                                    *(UnityEngine_ReferenceData *)((int)__this + 0x34) =
                                         UStack_e8.m_UnityRuntimeReferenceData;
                                    iVar4 = *(int *)((int)__this + 0x80);
                                    if (iVar4 != 0) {
                                      piVar9 = *(int **)(iVar4 + 0x14);
                                    }
                                    if (iVar4 != 0 && piVar9 != (int *)0x0) {
                                      uVar12 = *(uint *)(iVar4 + 0x18);
                                      if ((uint)piVar9[3] <= uVar12) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((void *)piVar9[uVar12 + 4] != (void *)0x0) {
                                        UVar19 = UnityEngine.Transform::get_rotation
                                                           (&UStack_f8,(void *)piVar9[uVar12 + 4]);
                                        *(undefined8 *)((int)__this + 0x3c) = UStack_f8._0_8_;
                                        *(UnityEngine_ReferenceData *)((int)__this + 0x44) =
                                             UStack_f8.m_UnityRuntimeReferenceData;
                                        auVar20._4_12_ = UVar19._4_12_;
                                        auVar20._0_4_ =
                                             *(float *)((int)__this + 0x24) /
                                             *(float *)((int)__this + 0x28);
                                        UVar19._0_8_ = auVar20._0_8_;
                                        UVar19._8_8_ = FloatVectorSub(0x3f8000003f800000,
                                                                      UVar19._0_8_,2,0x20);
                                        *(float *)((int)__this + 0x4c) = auVar20._0_4_;
                                        *(int *)((int)__this + 0x50) = (int)UVar19._8_8_;
                                        __this_01._0_12_ =
                                             UnityEngine.Quaternion::get_eulerAngles
                                                       (UVar19,&uStack_104);
                                        __this_01.w = extraout_s3_03;
                                        *(undefined4 *)((int)__this + 0x5c) = uStack_fc;
                                        *(undefined8 *)((int)__this + 0x54) = uStack_104;
                                        auVar21._0_12_ =
                                             UnityEngine.Quaternion::get_eulerAngles
                                                       (__this_01,&uStack_110);
                                        auVar21._12_4_ = d_00;
                                        *(undefined4 *)((int)__this + 0x68) = uStack_108;
                                        *(undefined8 *)((int)__this + 0x60) = uStack_110;
                                        auVar22._4_12_ = auVar21._4_12_;
                                        auVar22._0_4_ = *(undefined4 *)((int)__this + 0x50);
                                        auVar23._0_8_ = auVar22._0_8_;
                                        auVar23._8_8_ = auVar21._8_8_;
                                        auVar24._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (auStack_11c,auVar23._0_12_,d_00,(void *)0x0)
                                        ;
                                        auVar24._12_4_ = d_01;
                                        auVar25._4_12_ = auVar24._4_12_;
                                        auVar25._0_4_ = *(undefined4 *)((int)__this + 0x4c);
                                        auVar26._0_8_ = auVar25._0_8_;
                                        auVar26._8_8_ = auVar24._8_8_;
                                        UVar14 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_128,auVar26._0_12_,d_01,
                                                            (void *)0x0);
                                        b_03.y = (float)extraout_s4_03;
                                        b_03.x = (float)extraout_s3_04;
                                        b_03.z = extraout_s5_03;
                                        auVar27._0_12_ =
                                             UnityEngine.Vector3::op_Addition
                                                       (&uStack_134,UVar14,b_03,(void *)0x0);
                                        auVar27._12_4_ = extraout_s3_05;
                                        *(undefined4 *)((int)__this + 0x74) = uStack_12c;
                                        *(undefined8 *)((int)__this + 0x6c) = uStack_134;
                                        auVar28._4_12_ = auVar27._4_12_;
                                        auVar28._0_4_ = *(float *)((int)__this + 0x58);
                                        UVar14._0_8_ = auVar28._0_8_;
                                        UVar14.z = *(float *)((int)__this + 100);
                                        auVar29._12_4_ = extraout_s3_05;
                                        auVar29._0_4_ = auVar28._0_4_;
                                        auVar29._4_4_ = (float)((ulonglong)UVar14._0_8_ >> 0x20);
                                        auVar29._8_4_ = UVar14.z;
                                        uVar39 = FloatVectorSub(UVar14._0_8_,auVar29._8_8_,2,0x20);
                                        uVar39 = FloatVectorAbsolute(uVar39,4);
                                        if (180.0 < (float)uVar39) {
                                          if (auVar28._0_4_ <= UVar14.z) {
                                            auVar32._8_8_ =
                                                 FloatVectorAdd(auVar29._8_8_,
                                                                CONCAT44(b_03.z,0xc3b40000),2);
                                            *(int *)((int)__this + 100) = (int)auVar32._8_8_;
                                            auVar32._0_8_ = UVar14._0_8_;
                                            auVar38 = auVar32._4_12_;
                                          }
                                          else {
                                            auVar30._8_4_ = 0xc3b40000;
                                            auVar30._0_8_ = UVar14._0_8_;
                                            auVar30._12_4_ = extraout_s3_05;
                                            auVar31._8_8_ = auVar30._8_8_;
                                            auVar31._0_8_ =
                                                 FloatVectorAdd(UVar14._0_8_,auVar31._8_8_,2);
                                            *(int *)((int)__this + 0x58) = (int)auVar31._0_8_;
                                            auVar38 = auVar31._4_12_;
                                          }
                                          auVar33._0_4_ = *(undefined4 *)((int)__this + 0x50);
                                          auVar33._4_12_ = auVar38;
                                          auVar34._0_8_ = auVar33._0_8_;
                                          auVar34._8_8_ = auVar38._4_8_;
                                          auVar35._0_12_ =
                                               UnityEngine.Vector3::op_Multiply
                                                         (auStack_140,auVar34._0_12_,auVar38._8_4_,
                                                          (void *)0x0);
                                          auVar35._12_4_ = d_02;
                                          auVar36._4_12_ = auVar35._4_12_;
                                          auVar36._0_4_ = *(undefined4 *)((int)__this + 0x4c);
                                          auVar37._0_8_ = auVar36._0_8_;
                                          auVar37._8_8_ = auVar35._8_8_;
                                          UVar14 = UnityEngine.Vector3::op_Multiply
                                                             (auStack_14c,auVar37._0_12_,d_02,
                                                              (void *)0x0);
                                          b_04.y = (float)extraout_s4_04;
                                          b_04.x = (float)extraout_s3_06;
                                          b_04.z = extraout_s5_04;
                                          UVar14 = UnityEngine.Vector3::op_Addition
                                                             (&uStack_158,UVar14,b_04,(void *)0x0);
                                          *(undefined4 *)((int)__this + 0x74) = uStack_150;
                                          *(undefined8 *)((int)__this + 0x6c) = uStack_158;
                                          piVar9 = piStack_148;
                                        }
                                        pUVar5 = *(UnityEngine_Transform **)((int)__this + 0x14);
                                        UVar19 = UnityEngine.Quaternion::Euler
                                                           (apvStack_168,UVar14,(void *)0x0);
                                        pUVar10 = (UnityEngine_Transform *)0x0;
                                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                                          UnityEngine.Transform::set_rotation
                                                    (pUVar5,UVar19,apvStack_168[0]);
                                          goto LAB_000685b4;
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
                    else {
                      if (pUVar10 != (UnityEngine_Transform *)0x0) {
                        piVar9 = pUVar10[1].monitor;
                      }
                      if (pUVar10 != (UnityEngine_Transform *)0x0 && piVar9 != (int *)0x0) {
                        uVar12 = pUVar10[1].m_UnityRuntimeReferenceData.instanceID;
                        pvVar11 = extraout_r1;
                        if ((uint)piVar9[3] <= uVar12) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          pvVar11 = extraout_r1_00;
                        }
                        pvVar7 = (void *)piVar9[uVar12 + 4];
                        pUVar10[2].klass = pvVar7;
                        pUVar10 = (UnityEngine_Transform *)*piVar8;
                        if (pUVar10 != (UnityEngine_Transform *)0x0) {
                          pvVar7 = (void *)(pUVar10[1].m_UnityRuntimeReferenceData.instanceID + 1);
                          pUVar10[1].m_UnityRuntimeReferenceData.instanceID = (int)pvVar7;
                          pvVar11 = pUVar10[1].monitor;
                        }
                        if (pUVar10 != (UnityEngine_Transform *)0x0 && pvVar11 != (void *)0x0) {
                          if (pvVar7 != *(void **)((int)pvVar11 + 0xc)) goto LAB_000682d2;
                          pUVar10[1].m_UnityRuntimeReferenceData.instanceID = 0;
                          goto LAB_000682d8;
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
    goto LAB_000685e0;
  }
  puVar1 = (undefined4 *)((int)__this + 0x80);
  if (((UnityEngine_Component *)*puVar1 == (UnityEngine_Component *)0x0) ||
     (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)*puVar1,(void *)0x0),
     pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000685e8;
  pvVar11 = (void *)0x0;
  iVar4 = UnityEngine.Transform::GetChildCount(pUVar5,(void *)0x0);
  *(int *)((int)__this + 8) = iVar4;
  piVar9 = *(int **)((int)__this + 0x80);
  if (piVar9 == (int *)0x0) goto LAB_000685e8;
  pUVar10 = *(UnityEngine_Transform **)PTR_DAT_0127ccb8;
  func_0x00e87108(pUVar10);
  iVar4 = func_0x00e860a0(pUVar10,iVar4);
  piVar9[5] = iVar4;
  while( true ) {
    *(void **)((int)__this + 0xc) = pvVar11;
    __this_00 = *(UnityEngine_Component **)((int)__this + 0x80);
    if (__this_00 == (UnityEngine_Component *)0x0) break;
    iVar4 = *(int *)((int)__this + 8);
    if (iVar4 <= (int)pvVar11) {
      if (*(char *)&__this_00[1].m_UnityRuntimeReferenceData.cachedPtr == '\0') goto LAB_00068072;
      pUVar10 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)__this + 0x10) = 0;
      if (iVar4 < 1) goto LAB_00068072;
      goto LAB_00067fca;
    }
    piVar9 = __this_00[1].monitor;
    pUVar5 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if ((pUVar5 == (UnityEngine_Transform *)0x0) ||
       (pUVar10 = UnityEngine.Transform::GetChild(pUVar5,*(int *)((int)__this + 0xc),(void *)0x0),
       piVar9 == (int *)0x0)) goto LAB_000685e0;
    if ((void *)piVar9[3] <= pvVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar10 != (UnityEngine_Transform *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pUVar10->klass), iVar4 == 0)) {
      func_0x00e89c8c();
      iVar4 = func_0x00047c54();
      goto LAB_00067fa8;
    }
    piVar9[(int)pvVar11 + 4] = (int)pUVar10;
    pvVar11 = (void *)(*(int *)((int)__this + 0xc) + 1);
  }
LAB_000685e4:
  func_0x00e899f0();
LAB_000685e8:
  func_0x00e899f0();
  iVar4 = *piVar9;
  piVar8 = (int *)piVar9[2];
  uVar12 = piVar9[3];
  iVar13 = piVar9[4];
  *piVar8 = piVar9[1];
  piVar8[1] = (uint)(piVar9 + 5) | uVar12;
  piVar8[2] = (int)&pUVar10[-0xd].monitor;
  piVar8[3] = iVar13;
  *(undefined4 *)(iVar4 + 0x78) = 0xffffffff;
  return SUB41(iVar4,0);
LAB_00067fca:
  if (__this_00 != (UnityEngine_Component *)0x0) {
    pvVar11 = __this_00[1].monitor;
  }
  if (__this_00 == (UnityEngine_Component *)0x0 || pvVar11 == (void *)0x0) goto LAB_000685e0;
  if (pUVar10 == (UnityEngine_Transform *)(iVar4 + -1)) {
    if (*(UnityEngine_Transform **)((int)pvVar11 + 0xc) <= pUVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      __this_00 = (UnityEngine_Component *)*puVar1;
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      piVar9 = __this_00[1].monitor;
    }
    if (__this_00 == (UnityEngine_Component *)0x0 || piVar9 == (int *)0x0) goto LAB_000685e0;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar5 = *(UnityEngine_Transform **)((int)pvVar11 + (int)pUVar10 * 4 + 0x10);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000685e0;
    pUVar10 = (UnityEngine_Transform *)piVar9[4];
  }
  else {
    if (*(UnityEngine_Transform **)((int)pvVar11 + 0xc) <= pUVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      __this_00 = (UnityEngine_Component *)*puVar1;
    }
    if (__this_00 != (UnityEngine_Component *)0x0) {
      piVar9 = __this_00[1].monitor;
    }
    if (__this_00 == (UnityEngine_Component *)0x0 || piVar9 == (int *)0x0) goto LAB_000685e0;
    iVar4 = *(int *)((int)__this + 0x10);
    if ((uint)piVar9[3] <= iVar4 + 1U) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar5 = *(UnityEngine_Transform **)((int)pvVar11 + (int)pUVar10 * 4 + 0x10);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000685e0;
    pUVar10 = (UnityEngine_Transform *)piVar9[iVar4 + 5];
  }
  UnityEngine.Transform::LookAt(pUVar5,pUVar10,(void *)0x0);
  pUVar10 = (UnityEngine_Transform *)(*(int *)((int)__this + 0x10) + 1);
  *(UnityEngine_Transform **)((int)__this + 0x10) = pUVar10;
  iVar4 = *(int *)((int)__this + 8);
  if (iVar4 <= (int)pUVar10) goto LAB_00068072;
  __this_00 = (UnityEngine_Component *)*puVar1;
  goto LAB_00067fca;
LAB_00068072:
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf64,(void *)0x0)
  ;
  if (pUVar6 != (UnityEngine_GameObject *)0x0) {
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    *(UnityEngine_Transform **)((int)__this + 0x14) = pUVar10;
    iVar4 = *(int *)((int)__this + 0x80);
    if (iVar4 != 0) {
      piVar9 = *(int **)(iVar4 + 0x14);
    }
    if (iVar4 != 0 && piVar9 != (int *)0x0) {
      if (piVar9[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar8 = piVar9 + 4;
      if ((void *)*piVar8 != (void *)0x0) {
        piVar9 = (int *)0x0;
        UVar14 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_38,(void *)*piVar8);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar10,UVar14,(void *)auStack_38._0_4_);
          pUVar10 = *(UnityEngine_Transform **)((int)__this + 0x14);
          pUVar6 = UnityEngine.GameObject::Find
                             ((void *)0x0,*(System_String **)PTR_DAT_0127cf68,(void *)0x0);
          if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
             (pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            piVar9 = (int *)0x0;
            UVar19 = UnityEngine.Transform::get_rotation(&UStack_48,pUVar5);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar10,UVar19,UStack_48.klass);
              goto LAB_00068128;
            }
          }
        }
      }
    }
  }
LAB_000685e0:
  func_0x00e899f0();
  goto LAB_000685e4;
}



// void CameraAnimationScript__Start_c__Iterator2__Dispose (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x645f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraAnimationScript.<Start>c__Iterator2::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x78) = 0xffffffff;
  return;
}



// void CameraAnimationScript__Start_c__Iterator2__Reset (CameraAnimationScript__Start_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x64600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraAnimationScript.<Start>c__Iterator2::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  
  if (cRam0141c458 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141c458 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x00047c54(__this_00);
  *(undefined4 *)(iVar2 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



