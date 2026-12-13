// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__GetKnocked (Player_o* __this, const MethodInfo* method);
// RVA 0x7845c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetKnocked(Player *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float extraout_r0;
  Player *pPVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  code *extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Camera *pUVar11;
  ScreenBloodScript *pSVar12;
  AudioManager *pAVar13;
  int iVar14;
  void *pvVar15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  undefined *puVar16;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined *puVar17;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined1 *puVar18;
  System_String *pSVar19;
  System_String *pSVar20;
  UnityEngine_CharacterController *__this_02;
  code *pcVar21;
  float percent;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  float d_00;
  float d_01;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined8 uStack_1a0;
  UnityEngine_Transform *pUStack_198;
  undefined1 ****ppppuStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  UnityEngine_Transform *pUStack_180;
  code *pcStack_17c;
  undefined1 ***pppuStack_178;
  undefined1 *puStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_Transform *pUStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  int iStack_154;
  undefined4 uStack_150;
  void *pvStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [12];
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  float fStack_118;
  UnityEngine_Transform UStack_110;
  void *pvStack_f8;
  void *pvStack_f4;
  int iStack_f0;
  void *apvStack_ec [3];
  undefined1 auStack_e0 [8];
  undefined1 *puStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  float fStack_54;
  undefined4 uStack_50;
  void *apvStack_4c [3];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141c578 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c578 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar17 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar17;
  }
  iVar14 = *(int *)(iVar4 + 0x50);
  if (0.0 <= __this->knockedSpeed) {
    puVar5 = (undefined4 *)(iVar14 + 0x18);
  }
  else {
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)(*(int *)puVar17 + 0x50);
    }
    puVar5 = (undefined4 *)(iVar14 + 0x1c);
  }
  pSVar19 = (System_String *)*puVar5;
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,10,__this);
  (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pSVar19,8);
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    __this_02 = __this->cc;
    UVar1 = UnityEngine.Transform::get_forward(&UStack_34,__this->playerTransform);
    iStack_58 = UStack_34.m_UnityRuntimeReferenceData.instanceID;
    fStack_54 = 0.0;
    UVar22 = UnityEngine.Vector3::op_UnaryNegation(auStack_40,UVar1,(void *)0x0);
    fStack_54 = __this->knockedSpeed;
    uStack_50 = 0;
    iStack_58 = uStack_38;
    UVar1.y = UVar22.y;
    UVar1.x = fStack_54;
    UVar1.z = UVar22.z;
    UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar1,d,(void *)0x0);
    if (__this_02 != (UnityEngine_CharacterController *)0x0) {
      iStack_58 = 0;
      UnityEngine.CharacterController::Move(__this_02,UVar1,apvStack_4c[0]);
      bVar2 = AnimationPlayed(__this,pSVar19,percent,(void *)0x3f800000);
      puVar16 = PTR_DAT_0127cc68;
      if (!bVar2) {
        return;
      }
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      uVar3 = **(undefined4 **)(iVar4 + 0x50);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,5,__this);
      (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      if (__this->playerSkill != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(__this->playerSkill,0x1b,method_02);
        if (0.0 < extraout_r0) {
          return;
        }
        iVar4 = *(int *)puVar17;
        pvVar15 = (void *)(uint)*(byte *)(iVar4 + 0xad);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
           (pvVar15 = *(void **)(iVar4 + 0x60), pvVar15 == (void *)0x0)) {
          func_0x00e97f1c(extraout_r0,extraout_r0);
          iVar4 = *(int *)puVar17;
          pvVar15 = extraout_r1;
        }
        pSVar20 = (System_String *)**(undefined4 **)(iVar4 + 0x50);
        pSVar19 = GetWeaponAnimationSuffixAlter(__this,pvVar15);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar19 = System.String::Concat((void *)0x0,pSVar20,pSVar19,(void *)0x0);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xc,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pSVar19,2);
        return;
      }
    }
  }
  uVar23 = func_0x00e899f0();
  pPVar6 = (Player *)uVar23;
  uStack_5c = 0x7c661;
  puVar18 = auStack_bc + 0x2c;
  puStack_60 = auStack_40 + 0x38;
  if (cRam0141c57c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    cRam0141c57c = '\x01';
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
  }
  puVar17 = PTR_DAT_0127c980;
  uStack_a4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_a8 = 0;
  iVar4 = *(int *)PTR_DAT_0127c980;
  pvVar15 = (void *)(uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (pvVar15 = *(void **)(iVar4 + 0x60), pvVar15 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar17;
    pvVar15 = extraout_r1_00;
  }
  pSVar20 = (System_String *)**(undefined4 **)(iVar4 + 0x50);
  pSVar19 = GetWeaponAnimationSuffixAlter(pPVar6,pvVar15);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar7 = (UnityEngine_Transform *)System.String::Concat((void *)0x0,pSVar20,pSVar19,(void *)0x0);
  func_0x00e97d5c(&uStack_98,0xc,pPVar6);
  pcVar21 = (code *)*uStack_94;
  (*pcVar21)(uStack_98,pUVar7,2);
  if (pPVar6->playerTransform != (UnityEngine_Transform *)0x0) {
    pUVar7 = (UnityEngine_Transform *)(pPVar6->mGravityForceTarget).x;
    pcVar21 = (code *)(pPVar6->mGravityForceTarget).y;
    puVar18 = (undefined1 *)(pPVar6->mGravityForceTarget).z;
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_bc,pPVar6->playerTransform);
    pvStack_15c = (void *)auStack_bc._0_4_;
    pvStack_158 = (void *)auStack_bc._4_4_;
    iStack_154 = auStack_bc._8_4_;
    uStack_150 = 0;
    UVar22.y = (float)extraout_s4;
    UVar22.x = (float)extraout_s3;
    UVar22.z = extraout_s5;
    puStack_160 = puVar18;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar1,UVar22,(void *)0x0);
    uStack_9c = uStack_c0;
    uStack_a4 = uStack_c8;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_a4);
    if (extraout_r0_00 <= 4.0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pPVar6->mGravityForceBeamObj,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
LAB_0007c9ce:
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        puVar17 = PTR_DAT_0127cc68;
        uVar23 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                CONCAT44(extraout_s1_00,pPVar6->mStartGravityForceTime),2,0x20);
        if (0.0 < (float)uVar23) {
          iVar4 = *(int *)PTR_DAT_0127cc68;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c((float)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0);
            iVar4 = *(int *)puVar17;
          }
          uVar3 = **(undefined4 **)(iVar4 + 0x50);
          func_0x00e97d5c(&uStack_98,5,pPVar6);
          (*(code *)*uStack_94)(uStack_98,uVar3);
          StopGravityForceEffect(pPVar6,method_00);
        }
        return;
      }
      if (pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pPVar6->mGravityForceBeamObj,false,(void *)0x0);
        goto LAB_0007c9ce;
      }
    }
    else {
      pUVar7 = (UnityEngine_Transform *)pPVar6->cc;
      pcVar21 = (code *)0x0;
      __this_00.z = extraout_r0_00;
      __this_00.x = 4.0;
      __this_00.y = 4.0;
      UVar1 = UnityEngine.Vector3::get_normalized(__this_00,auStack_d4);
      puStack_160 = (undefined1 *)uStack_cc;
      pvStack_15c = (void *)0x41a00000;
      pvStack_158 = (void *)0x0;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_e0,UVar1,d_00,(void *)0x0);
      pvStack_158 = (void *)0x0;
      puStack_160 = puStack_d8;
      pvStack_15c = (void *)((ulonglong)uVar23 >> 0x20);
      UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_ec,UVar1,d_01,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        puStack_160 = (undefined1 *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pUVar7,UVar1,apvStack_ec[0]);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pPVar6->mGravityForceBeamObj,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0007c9ce;
        if (pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
          pUVar7 = UnityEngine.GameObject::get_transform(pPVar6->mGravityForceBeamObj,(void *)0x0);
          pcVar21 = (code *)(pPVar6->mGravityForceTarget).x;
          puVar18 = (undefined1 *)(pPVar6->mGravityForceTarget).z;
          UVar1 = UnityEngine.Vector3::get_up(&pvStack_f8,(void *)0x0);
          pvStack_15c = pvStack_f8;
          pvStack_158 = pvStack_f4;
          iStack_154 = iStack_f0;
          uStack_150 = 0;
          b.y = (float)extraout_s4_00;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_00;
          puStack_160 = puVar18;
          UVar1 = UnityEngine.Vector3::op_Addition
                            (&UStack_110.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            puStack_160 = (undefined1 *)0x0;
            UnityEngine.Transform::LookAt
                      (pUVar7,UVar1,UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
            if (pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
              pUVar8 = UnityEngine.GameObject::get_transform
                                 (pPVar6->mGravityForceBeamObj,(void *)0x0);
              if (((pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                  (pUVar9 = UnityEngine.GameObject::get_transform
                                      (pPVar6->mGravityForceBeamObj,(void *)0x0),
                  pUVar9 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale(&UStack_110,pUVar9);
                if (((pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                    (pUVar9 = UnityEngine.GameObject::get_transform
                                        (pPVar6->mGravityForceBeamObj,(void *)0x0),
                    pUVar9 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0),
                   pUVar9 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_lossyScale
                            ((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar9);
                  if (pPVar6->playerTransform != (UnityEngine_Transform *)0x0) {
                    pUVar7 = (UnityEngine_Transform *)(pPVar6->mGravityForceTarget).y;
                    puVar18 = (undefined1 *)(pPVar6->mGravityForceTarget).z;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_128,pPVar6->playerTransform)
                    ;
                    pvStack_15c = (void *)auStack_128._0_4_;
                    pvStack_158 = (void *)auStack_128._4_4_;
                    iStack_154 = auStack_128._8_4_;
                    uStack_150 = 0;
                    b_00.y = (float)extraout_s4_01;
                    b_00.x = (float)extraout_s3_01;
                    b_00.z = extraout_s5_01;
                    puStack_160 = puVar18;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_134,UVar1,b_00,(void *)0x0);
                    uStack_a8 = uStack_12c;
                    uStack_b0 = uStack_134;
                    UnityEngine.Vector3::get_magnitude(UVar1,&uStack_b0);
                    pcVar21 = extraout_r0_01;
                    if ((pPVar6->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                       (pUVar9 = UnityEngine.GameObject::get_transform
                                           (pPVar6->mGravityForceBeamObj,(void *)0x0),
                       pUVar9 != (UnityEngine_Transform *)0x0)) {
                      pUVar7 = (UnityEngine_Transform *)0x0;
                      pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
                      if (pUVar9 != (UnityEngine_Transform *)0x0) {
                        UVar1 = UnityEngine.Transform::get_lossyScale
                                          ((UnityEngine_Transform *)auStack_140,pUVar9);
                        uStack_148 = 0;
                        pvStack_14c = (void *)0x0;
                        uStack_144 = 0;
                        puStack_160 = (undefined1 *)0x0;
                        __this_01.y = 1.0;
                        __this_01.x = 1.0 / fStack_118;
                        __this_01.z = UVar1.z;
                        UnityEngine.Vector3::_ctor
                                  (__this_01,x,(float)extraout_r0_01 / (float)auStack_140._8_4_,z,
                                   &pvStack_14c);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          puStack_160 = (undefined1 *)0x0;
                          value.y = (float)extraout_s1;
                          value.x = (float)extraout_s0;
                          value.z = extraout_s2;
                          UnityEngine.Transform::set_localScale(pUVar8,value,pvStack_14c);
                          goto LAB_0007c9ce;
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
  iVar4 = func_0x00e899f0();
  uStack_164 = 0x7ca4b;
  pUVar8 = (UnityEngine_Transform *)0x141c5b8;
  pUStack_170 = (UnityEngine_Transform *)puVar18;
  pUStack_16c = pUVar7;
  ppuStack_168 = &puStack_60;
  if (cRam0141c5b8 == '\0') {
    uVar3 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar3;
    cRam0141c5b8 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x110),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (*(UnityEngine_Transform **)(iVar4 + 0xc) != (UnityEngine_Transform *)0x0) {
      pUVar8 = UnityEngine.Transform::FindChild
                         (*(UnityEngine_Transform **)(iVar4 + 0xc),
                          *(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0)
        ;
        *(UnityEngine_GameObject **)(iVar4 + 0x110) = pUVar10;
      }
      goto LAB_0007cade;
    }
  }
  else {
LAB_0007cade:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x110),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      if (*(UnityEngine_GameObject **)(iVar4 + 0x110) == (UnityEngine_GameObject *)0x0)
      goto LAB_0007cb72;
      UnityEngine.GameObject::SetActive
                (*(UnityEngine_GameObject **)(iVar4 + 0x110),false,(void *)0x0);
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x114),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      if (*(UnityEngine_Transform **)(iVar4 + 0xc) == (UnityEngine_Transform *)0x0)
      goto LAB_0007cb72;
      pUVar8 = UnityEngine.Transform::FindChild
                         (*(UnityEngine_Transform **)(iVar4 + 0xc),
                          *(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0)
        ;
        *(UnityEngine_GameObject **)(iVar4 + 0x114) = pUVar10;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x114),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    puStack_174 = (undefined1 *)pUStack_170;
    if (!bVar2) {
      return;
    }
    iVar14 = *(int *)(iVar4 + 0x114);
    if (iVar14 != 0) {
      pUStack_170 = pUStack_16c;
      pUStack_16c = (UnityEngine_Transform *)pcVar21;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(iVar14,0);
      return;
    }
  }
LAB_0007cb72:
  uVar23 = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)uVar23 >> 0x20);
  pPVar6 = (Player *)uVar23;
  puStack_174 = (undefined1 *)0x7cb77;
  pUVar7 = (UnityEngine_Transform *)0x141c580;
  puVar17 = puVar16;
  iStack_184 = iVar4;
  pUStack_180 = pUVar8;
  pcStack_17c = pcVar21;
  pppuStack_178 = &ppuStack_168;
  if (cRam0141c580 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar3;
    uVar3 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar3;
    uVar3 = func_0x00e8f1d0(0x172);
    puVar17 = PTR_DAT_0127d088;
    *(undefined4 *)PTR_DAT_0127d088 = uVar3;
    cRam0141c580 = '\x01';
  }
  bVar2 = InPlayingState(pPVar6,puVar17);
  if (!bVar2) goto LAB_0007cd06;
  func_0x00e97d5c(&uStack_18c,4,pPVar6);
  uVar24 = (*(code *)*puStack_188)(uStack_18c);
  pvVar15 = (void *)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 1) {
    pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UnityEngine_Camera *)0x0) &&
       (pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = UnityEngine.Transform::Find(pUVar8,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar15 = extraout_r1_01;
      if (bVar2) {
        if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
           (pSVar12 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca80),
           pSVar12 == (ScreenBloodScript *)0x0)) goto LAB_0007cd10;
        iVar4 = pPVar6-><Hp>k__BackingField - (int)puVar16;
        uVar24 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        ScreenBloodScript::NewBlood(pSVar12,(float)uVar24,(void *)(float)uVar24);
        pvVar15 = extraout_r1_02;
      }
      goto LAB_0007cc96;
    }
  }
  else {
    if ((undefined *)pPVar6-><Hp>k__BackingField == puVar16) {
      ShowDefent(pPVar6,pvVar15);
      return;
    }
LAB_0007cc96:
    pPVar6-><Hp>k__BackingField = (int)puVar16;
    puVar17 = PTR_DAT_0127cc68;
    if (puVar16 == (undefined *)0x0) {
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar17;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_18c,5,pPVar6);
      (*(code *)*puStack_188)(uStack_18c,uVar3);
      func_0x00e97d5c(&uStack_18c,0x13,pPVar6);
      (*(code *)*puStack_188)(uStack_18c);
LAB_0007cd06:
      pPVar6-><NeverGotHit>k__BackingField = false;
      return;
    }
    pAVar13 = AudioManager::GetInstance(&pPVar6-><Hp>k__BackingField,pvVar15);
    if (pAVar13 != (AudioManager *)0x0) {
      AudioManager::PlaySound(pAVar13,*(System_String **)PTR_DAT_0127d088,method_03);
      goto LAB_0007cd06;
    }
  }
LAB_0007cd10:
  uVar24 = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)uVar24 >> 0x20);
  pPVar6 = (Player *)uVar24;
  uStack_190 = 0x7cd15;
  puVar17 = puVar16;
  pUStack_198 = pUVar7;
  ppppuStack_194 = &pppuStack_178;
  uStack_1a0 = uVar23;
  if (cRam0141c584 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar3;
    uVar3 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar3;
    uVar3 = func_0x00e8f1d0(0x171);
    puVar17 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar3;
    cRam0141c584 = '\x01';
  }
  bVar2 = InPlayingState(pPVar6,puVar17);
  if (!bVar2) goto LAB_0007ce82;
  iVar4 = pPVar6-><Hp>k__BackingField - (int)puVar16;
  pPVar6-><Hp>k__BackingField = iVar4;
  pvVar15 = (void *)UnityEngine.Mathf::Clamp
                              ((void *)0x0,iVar4,0,pPVar6-><MaxHp>k__BackingField,(void *)0x0);
  pPVar6-><Hp>k__BackingField = (int)pvVar15;
  if ((int)pvVar15 < 1) {
    func_0x00e97d5c(&uStack_1a8,0x13,pPVar6);
    (*(code *)*puStack_1a4)(uStack_1a8);
    puVar17 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar17;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_1a8,5,pPVar6);
    (*(code *)*puStack_1a4)(uStack_1a8,uVar3);
  }
  else {
    pAVar13 = AudioManager::GetInstance(pvVar15,method_01);
    if (pAVar13 == (AudioManager *)0x0) goto LAB_0007ce8c;
    AudioManager::PlaySound(pAVar13,*(System_String **)PTR_DAT_0127d088,method_04);
  }
  pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Camera *)0x0) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      pUVar7 = UnityEngine.Transform::Find(pUVar7,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
LAB_0007ce82:
        pPVar6-><NeverGotHit>k__BackingField = false;
        return;
      }
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        pSVar12 = (ScreenBloodScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca80);
        if (pSVar12 != (ScreenBloodScript *)0x0) {
          uVar23 = FixedToFP(CONCAT44(puVar16,puVar16),0,0,0,0x20);
          ScreenBloodScript::NewBlood(pSVar12,(float)uVar23,(void *)(float)uVar23);
          goto LAB_0007ce82;
        }
      }
    }
  }
LAB_0007ce8c:
  uVar23 = func_0x00e899f0();
  iVar4 = (int)uVar23;
  iVar14 = *(int *)(iVar4 + 0x124) - (int)((ulonglong)uVar23 >> 0x20);
  *(int *)(iVar4 + 0x124) = iVar14;
  iVar14 = UnityEngine.Mathf::Clamp((void *)0x0,iVar14,0,*(int *)(iVar4 + 0x128),(void *)0x0);
  *(int *)(iVar4 + 0x124) = iVar14;
  return;
}
