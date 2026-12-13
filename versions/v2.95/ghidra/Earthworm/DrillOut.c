// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__DrillOut (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x11675c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::DrillOut(Earthworm *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Object *extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Object *pUVar5;
  Earthworm *pEVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r3;
  Earthworm *__this_01;
  UnityEngine_Object *pUVar10;
  void *unaff_r6;
  UnityEngine_Object *original;
  void **ppvVar11;
  char cVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  float x;
  float extraout_s3;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar15;
  float x_00;
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 a;
  undefined1 auStack_ec [8];
  undefined1 *puStack_e4;
  UnityEngine_Object *pUStack_e0;
  void *pvStack_dc;
  undefined1 *puStack_d8;
  int iStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Object *pUStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  undefined4 uStack_80;
  void *pvStack_7c;
  UnityEngine_Object *pUStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined1 auStack_4c [24];
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ppvVar11 = &pvStack_d0;
  if (cRam0141d0d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar3;
    uVar3 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar3;
    cRam0141d0d8 = '\x01';
  }
  __this_01 = (Earthworm *)PTR_DAT_0127c980;
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  uStack_2c = (void *)0x0;
  pUVar10 = (UnityEngine_Object *)__this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar12 = '\0';
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    pUVar4 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar10,
                        *(System_String **)(*(int *)(*(int *)__this_01 + 0x50) + 0x134),(void *)0x0)
    ;
    cVar12 = '\0';
    if (pUVar4 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar4,(void *)0x0);
      cVar12 = '\0';
      pUVar10 = extraout_r0;
      if (__this->animation != (UnityEngine_Animation *)0x0) {
        pUVar4 = UnityEngine.Animation::get_Item
                           (__this->animation,
                            *(System_String **)(*(int *)(*(int *)__this_01 + 0x50) + 0x134),
                            (void *)0x0);
        cVar12 = '\0';
        pUVar10 = extraout_r0;
        if (pUVar4 != (UnityEngine_AnimationState *)0x0) {
          __this_00 = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0);
          cVar12 = '\0';
          pUVar10 = extraout_r0;
          if (__this_00 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
            cVar12 = '\0';
            pUVar10 = extraout_r0;
            if (__this->drillOutTimer != (Timer *)0x0) {
              UVar15.w = extraout_r0_00;
              UVar15.z = extraout_r0_00;
              UVar15.y = (float)extraout_r0;
              UVar15.x = (float)extraout_r0;
              fVar18 = (float)extraout_r0 / extraout_r0_00;
              bVar2 = Timer::Ready(__this->drillOutTimer,(void *)0x0);
              pUVar5 = extraout_r0;
              if (bVar2) {
                UVar15.x = 0.02;
                pUVar5 = extraout_r0;
                if (0.02 < fVar18) {
                  cVar12 = '\0';
                  pUVar10 = extraout_r0;
                  if (__this->drillOutTimer == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do(__this->drillOutTimer,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                  pUVar5 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                  pUVar10 = (UnityEngine_Object *)0x0;
                  if ((pUVar5 != (UnityEngine_Object *)0x0) &&
                     (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar10 = pUVar5;
                  }
                  cVar12 = '\0';
                  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  unaff_r6 = (void *)0x0;
                  pUStack_b8 = pUVar10;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_4c + 0xc),__this->enemyTransform);
                  cVar12 = '\0';
                  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
                  uStack_54 = 0;
                  UStack_64.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  pvStack_50 = (void *)0x0;
                  pvStack_d0 = (void *)0x0;
                  UnityEngine.Vector3::_ctor
                            (UVar14,x,y,z,&UStack_64.m_UnityRuntimeReferenceData.cachedPtr);
                  cVar12 = '\0';
                  pUVar10 = (UnityEngine_Object *)auStack_4c._12_4_;
                  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar14 = UnityEngine.Transform::get_forward(&UStack_64,__this->enemyTransform);
                  pvStack_d0 = UStack_64.monitor;
                  pvStack_cc = (void *)UStack_64.m_UnityRuntimeReferenceData.instanceID;
                  uStack_c8 = 0;
                  a.z = extraout_s3;
                  a.x = UVar14.y;
                  a.y = UVar14.z;
                  UVar14 = UnityEngine.Vector3::op_Multiply(&uStack_70,UVar14.x,a,(void *)0x0);
                  pvStack_d0 = pvStack_50;
                  pvStack_cc = (void *)uStack_70;
                  uStack_c8 = uStack_6c;
                  pvStack_c4 = (void *)uStack_68;
                  uStack_c0 = 0;
                  b.y = (float)extraout_s4;
                  b.x = (float)a.z;
                  b.z = extraout_s5;
                  UVar14 = UnityEngine.Vector3::op_Subtraction(&pvStack_7c,UVar14,b,(void *)0x0);
                  fVar13 = UnityEngine.Random::Range((void *)0x0,UVar14.x,UVar14.y,(void *)0x0);
                  pvStack_d0 = (void *)0x0;
                  pvStack_cc = (void *)0x0;
                  UVar15 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStack_8c,fVar13,extraout_var._0_4_,extraout_var._4_4_,
                                      (void *)0x0);
                  pvStack_d0 = pvStack_74;
                  pvStack_cc = pvStack_8c;
                  uStack_c8 = uStack_88;
                  pvStack_c4 = pvStack_84;
                  uStack_c0 = uStack_80;
                  uStack_bc = 0;
                  rotation.x = UVar15.w;
                  rotation.y = (float)extraout_s4_00;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_00;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUStack_b8,UVar15._0_12_,rotation,pvStack_7c);
                  pUVar5 = pUStack_78;
                  unaff_r6 = pvStack_7c;
                }
              }
              cVar12 = '\0';
              pUVar10 = pUVar5;
              if (__this->drillDownTimer != (Timer *)0x0) {
                bVar2 = Timer::Ready(__this->drillDownTimer,(void *)0x0);
                pUVar10 = (UnityEngine_Object *)__this_01;
                if (bVar2) {
                  UVar15.x = 0.33;
                  if (0.33 < fVar18) {
                    cVar12 = '\0';
                    pUVar10 = pUVar5;
                    if (__this->drillDownTimer == (Timer *)0x0) goto LAB_0011ab38;
                    Timer::Do(__this->drillDownTimer,(void *)0x0);
                    EnemyBoss::PlaySoundSingle
                              ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                    pUVar10 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                       (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar10;
                    }
                    cVar12 = '\0';
                    pUVar10 = pUVar5;
                    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    pUStack_b8 = (UnityEngine_Object *)__this_01;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_a4 + 0xc),__this->enemyTransform);
                    cVar12 = '\0';
                    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    auVar16._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_a4,__this->enemyTransform);
                    auVar16._12_4_ = x_00;
                    pvStack_d0 = (void *)0x0;
                    UnityEngine.Vector3::_ctor(auVar16._0_12_,x_00,y_00,z_00,&pvStack_34);
                    fVar13 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar16._0_4_,auVar16._4_4_,(void *)0x0);
                    pvStack_d0 = (void *)0x0;
                    pvStack_cc = (void *)0x0;
                    UVar15 = UnityEngine.Quaternion::EulerAngles
                                       (&pvStack_b4,fVar13,extraout_var_00._0_4_,
                                        extraout_var_00._4_4_,(void *)0x0);
                    pvStack_d0 = uStack_2c;
                    pvStack_cc = pvStack_b4;
                    uStack_c8 = uStack_b0;
                    pvStack_c4 = pvStack_ac;
                    uStack_c0 = uStack_a8;
                    uStack_bc = 0;
                    rotation_00.x = UVar15.w;
                    rotation_00.y = (float)extraout_s4_01;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_01;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar15._0_12_,rotation_00,pvStack_34);
                    pUVar10 = pUStack_b8;
                    unaff_r6 = pvStack_ac;
                  }
                }
                auVar17._8_8_ = UVar15._8_8_;
                auVar17._0_8_ = 0x3f0000003f000000;
                cVar12 = NAN(fVar18);
                if (0.5 < fVar18) {
                  __this_01 = (Earthworm *)__this->animation;
                  if ((*(byte *)((int)pUVar10->klass + 0xad) & 1) != 0) {
                    cVar12 = '\0';
                    if (*(int *)((int)pUVar10->klass + 0x60) == 0) {
                      auVar17._0_4_ = func_0x00e97f1c();
                      auVar17._4_12_ = extraout_var_01;
                    }
                  }
                  if ((__this_01 == (Earthworm *)0x0) ||
                     (pUVar4 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)__this_01,
                                          *(System_String **)
                                           (*(int *)((int)pUVar10->klass + 0x50) + 0x134),
                                          (void *)0x0), pUVar4 == (UnityEngine_AnimationState *)0x0)
                     ) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar4,auVar17._0_4_,(void *)0x3fc00000);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar6 = (Earthworm *)func_0x00e899f0();
  pUVar5 = pUVar10;
  if (cVar12 != '\0') {
    puStack_e4 = (undefined1 *)((int)&__this_01[-1].superRushTimeOut + 1);
    iStack_d4 = (int)&UNK_00015000 - extraout_r3;
    ppvVar11 = (void **)auStack_ec;
    pUVar5 = (UnityEngine_Object *)0x1302584;
    __this_01 = pEVar6;
    pUStack_e0 = pUVar10;
    pvStack_dc = unaff_r6;
    puStack_d8 = auStack_4c + 0x44;
  }
  if ((char)pUVar5[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    *(undefined1 *)&pUVar5[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar8 = get_Probability1(__this_01,method_00);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar7 < iVar8) {
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
    func_0x00e97d5c(ppvVar11,0xd,__this_01);
    (**(code **)ppvVar11[1])(*ppvVar11,uVar3);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_01,(void *)0x0);
  }
  else {
    iVar8 = get_Probability2(__this_01,method_01);
    puVar1 = PTR_DAT_0127d734;
    if (iVar7 < iVar8) {
      iVar7 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
      func_0x00e97d5c(ppvVar11,0xd,__this_01);
      (**(code **)ppvVar11[1])(*ppvVar11,uVar3);
    }
    else {
      iVar8 = get_Probability3(__this_01,method_02);
      puVar1 = PTR_DAT_0127d734;
      if (iVar7 < iVar8) {
        iVar7 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(ppvVar11,0xd,__this_01);
        (**(code **)ppvVar11[1])(*ppvVar11,uVar3);
      }
      else {
        iVar8 = get_Probability4(__this_01,method_03);
        puVar1 = PTR_DAT_0127d734;
        iVar9 = *(int *)PTR_DAT_0127d734;
        if (iVar7 < iVar8) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar11,0xd,__this_01);
          (**(code **)ppvVar11[1])(*ppvVar11,uVar3);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar11,0xd,__this_01);
          (**(code **)ppvVar11[1])(*ppvVar11,uVar3);
        }
      }
    }
  }
  return;
}
