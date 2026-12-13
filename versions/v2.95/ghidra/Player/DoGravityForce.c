// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__DoGravityForce (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x78660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DoGravityForce(Player *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  System_String *str1;
  UnityEngine_Transform *pUVar5;
  float extraout_r0;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  code *extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  Player *pPVar10;
  UnityEngine_Camera *pUVar11;
  ScreenBloodScript *pSVar12;
  AudioManager *pAVar13;
  void *pvVar14;
  void *extraout_r1;
  void *method_00;
  undefined *puVar15;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar16;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined1 *puVar17;
  System_String *str0;
  code *pcVar18;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  float d;
  float d_00;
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
  undefined8 uVar19;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined8 uStack_150;
  UnityEngine_Transform *pUStack_148;
  undefined1 ***pppuStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  UnityEngine_Transform *pUStack_130;
  code *pcStack_12c;
  undefined1 **ppuStack_128;
  undefined1 *puStack_124;
  UnityEngine_Transform *pUStack_120;
  UnityEngine_Transform *pUStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 *puStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  int iStack_104;
  undefined4 uStack_100;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  float fStack_c8;
  UnityEngine_Transform UStack_c0;
  void *pvStack_a8;
  void *pvStack_a4;
  int iStack_a0;
  void *apvStack_9c [3];
  undefined1 auStack_90 [8];
  undefined1 *puStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar17 = auStack_6c + 0x2c;
  if (cRam0141c57c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    cRam0141c57c = '\x01';
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    deltaTime = extraout_s0;
  }
  puVar16 = PTR_DAT_0127c980;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  iVar4 = *(int *)PTR_DAT_0127c980;
  pvVar14 = (void *)(uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (pvVar14 = *(void **)(iVar4 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00e97f1c(deltaTime);
    iVar4 = *(int *)puVar16;
    pvVar14 = extraout_r1;
  }
  str0 = (System_String *)**(undefined4 **)(iVar4 + 0x50);
  str1 = GetWeaponAnimationSuffixAlter(__this,pvVar14);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar5 = (UnityEngine_Transform *)System.String::Concat((void *)0x0,str0,str1,(void *)0x0);
  func_0x00e97d5c(&uStack_48,0xc,__this);
  pcVar18 = (code *)*uStack_44;
  (*pcVar18)(uStack_48,pUVar5,2);
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    pUVar5 = (UnityEngine_Transform *)(__this->mGravityForceTarget).x;
    pcVar18 = (code *)(__this->mGravityForceTarget).y;
    puVar17 = (undefined1 *)(__this->mGravityForceTarget).z;
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->playerTransform);
    pvStack_10c = (void *)auStack_6c._0_4_;
    pvStack_108 = (void *)auStack_6c._4_4_;
    iStack_104 = auStack_6c._8_4_;
    uStack_100 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    puStack_110 = puVar17;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar1,b,(void *)0x0);
    uStack_4c = uStack_70;
    uStack_54 = uStack_78;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_54);
    if (extraout_r0 <= 4.0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
LAB_0007c9ce:
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        puVar16 = PTR_DAT_0127cc68;
        uVar19 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1_00,__this->mStartGravityForceTime),2,0x20);
        if (0.0 < (float)uVar19) {
          iVar4 = *(int *)PTR_DAT_0127cc68;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c((float)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
            iVar4 = *(int *)puVar16;
          }
          uVar3 = **(undefined4 **)(iVar4 + 0x50);
          func_0x00e97d5c(&uStack_48,5,__this);
          (*(code *)*uStack_44)(uStack_48,uVar3);
          StopGravityForceEffect(__this,method_00);
        }
        return;
      }
      if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(__this->mGravityForceBeamObj,false,(void *)0x0);
        goto LAB_0007c9ce;
      }
    }
    else {
      pUVar5 = (UnityEngine_Transform *)__this->cc;
      pcVar18 = (code *)0x0;
      UVar1.z = extraout_r0;
      UVar1.x = 4.0;
      UVar1.y = 4.0;
      UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_84);
      puStack_110 = (undefined1 *)uStack_7c;
      pvStack_10c = (void *)0x41a00000;
      pvStack_108 = (void *)0x0;
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_90,UVar1,d,(void *)0x0);
      pvStack_108 = (void *)0x0;
      puStack_110 = puStack_88;
      pvStack_10c = method;
      UVar1 = UnityEngine.Vector3::op_Multiply(apvStack_9c,UVar1,d_00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        puStack_110 = (undefined1 *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pUVar5,UVar1,apvStack_9c[0]);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) goto LAB_0007c9ce;
        if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
          pUVar5 = UnityEngine.GameObject::get_transform(__this->mGravityForceBeamObj,(void *)0x0);
          pcVar18 = (code *)(__this->mGravityForceTarget).x;
          puVar17 = (undefined1 *)(__this->mGravityForceTarget).z;
          UVar1 = UnityEngine.Vector3::get_up(&pvStack_a8,(void *)0x0);
          pvStack_10c = pvStack_a8;
          pvStack_108 = pvStack_a4;
          iStack_104 = iStack_a0;
          uStack_100 = 0;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          puStack_110 = puVar17;
          UVar1 = UnityEngine.Vector3::op_Addition
                            (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_00,(void *)0x0
                            );
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            puStack_110 = (undefined1 *)0x0;
            UnityEngine.Transform::LookAt
                      (pUVar5,UVar1,UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
            if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
              pUVar6 = UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBeamObj,(void *)0x0);
              if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                  (pUVar7 = UnityEngine.GameObject::get_transform
                                      (__this->mGravityForceBeamObj,(void *)0x0),
                  pUVar7 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale(&UStack_c0,pUVar7);
                if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                    (pUVar7 = UnityEngine.GameObject::get_transform
                                        (__this->mGravityForceBeamObj,(void *)0x0),
                    pUVar7 != (UnityEngine_Transform *)0x0)) &&
                   (pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0),
                   pUVar7 != (UnityEngine_Transform *)0x0)) {
                  UnityEngine.Transform::get_lossyScale
                            ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar7);
                  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                    pUVar5 = (UnityEngine_Transform *)(__this->mGravityForceTarget).y;
                    puVar17 = (undefined1 *)(__this->mGravityForceTarget).z;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_d8,__this->playerTransform);
                    pvStack_10c = (void *)auStack_d8._0_4_;
                    pvStack_108 = (void *)auStack_d8._4_4_;
                    iStack_104 = auStack_d8._8_4_;
                    uStack_100 = 0;
                    b_01.y = (float)extraout_s4_01;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = extraout_s5_01;
                    puStack_110 = puVar17;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_e4,UVar1,b_01,(void *)0x0);
                    uStack_58 = uStack_dc;
                    uStack_60 = uStack_e4;
                    UnityEngine.Vector3::get_magnitude(UVar1,&uStack_60);
                    pcVar18 = extraout_r0_00;
                    if ((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                       (pUVar7 = UnityEngine.GameObject::get_transform
                                           (__this->mGravityForceBeamObj,(void *)0x0),
                       pUVar7 != (UnityEngine_Transform *)0x0)) {
                      pUVar5 = (UnityEngine_Transform *)0x0;
                      pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        UVar1 = UnityEngine.Transform::get_lossyScale
                                          ((UnityEngine_Transform *)auStack_f0,pUVar7);
                        uStack_f8 = 0;
                        pvStack_fc = (void *)0x0;
                        uStack_f4 = 0;
                        puStack_110 = (undefined1 *)0x0;
                        __this_00.y = 1.0;
                        __this_00.x = 1.0 / fStack_c8;
                        __this_00.z = UVar1.z;
                        UnityEngine.Vector3::_ctor
                                  (__this_00,x,(float)extraout_r0_00 / (float)auStack_f0._8_4_,z,
                                   &pvStack_fc);
                        if (pUVar6 != (UnityEngine_Transform *)0x0) {
                          puStack_110 = (undefined1 *)0x0;
                          value.y = (float)extraout_s1;
                          value.x = (float)extraout_s0_00;
                          value.z = extraout_s2;
                          UnityEngine.Transform::set_localScale(pUVar6,value,pvStack_fc);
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
  uStack_114 = 0x7ca4b;
  pUVar6 = (UnityEngine_Transform *)0x141c5b8;
  pUStack_120 = (UnityEngine_Transform *)puVar17;
  pUStack_11c = pUVar5;
  puStack_118 = auStack_6c + 100;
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
      pUVar6 = UnityEngine.Transform::FindChild
                         (*(UnityEngine_Transform **)(iVar4 + 0xc),
                          *(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar4 + 0x110) = pUVar8;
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
      pUVar6 = UnityEngine.Transform::FindChild
                         (*(UnityEngine_Transform **)(iVar4 + 0xc),
                          *(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar4 + 0x114) = pUVar8;
      }
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x114),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    puStack_124 = (undefined1 *)pUStack_120;
    if (!bVar2) {
      return;
    }
    iVar9 = *(int *)(iVar4 + 0x114);
    if (iVar9 != 0) {
      pUStack_120 = pUStack_11c;
      pUStack_11c = (UnityEngine_Transform *)pcVar18;
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(iVar9,0);
      return;
    }
  }
LAB_0007cb72:
  uVar19 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar19 >> 0x20);
  pPVar10 = (Player *)uVar19;
  puStack_124 = (undefined1 *)0x7cb77;
  pUVar5 = (UnityEngine_Transform *)0x141c580;
  puVar16 = puVar15;
  iStack_134 = iVar4;
  pUStack_130 = pUVar6;
  pcStack_12c = pcVar18;
  ppuStack_128 = &puStack_118;
  if (cRam0141c580 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar3;
    uVar3 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar3;
    uVar3 = func_0x00e8f1d0(0x172);
    puVar16 = PTR_DAT_0127d088;
    *(undefined4 *)PTR_DAT_0127d088 = uVar3;
    cRam0141c580 = '\x01';
  }
  bVar2 = InPlayingState(pPVar10,puVar16);
  if (!bVar2) goto LAB_0007cd06;
  func_0x00e97d5c(&uStack_13c,4,pPVar10);
  uVar20 = (*(code *)*puStack_138)(uStack_13c);
  pvVar14 = (void *)((ulonglong)uVar20 >> 0x20);
  if ((int)uVar20 == 1) {
    pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar11 != (UnityEngine_Camera *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = UnityEngine.Transform::Find(pUVar6,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar14 = extraout_r1_00;
      if (bVar2) {
        if ((pUVar5 == (UnityEngine_Transform *)0x0) ||
           (pSVar12 = (ScreenBloodScript *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127ca80),
           pSVar12 == (ScreenBloodScript *)0x0)) goto LAB_0007cd10;
        iVar4 = pPVar10-><Hp>k__BackingField - (int)puVar15;
        uVar20 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        ScreenBloodScript::NewBlood(pSVar12,(float)uVar20,(void *)(float)uVar20);
        pvVar14 = extraout_r1_01;
      }
      goto LAB_0007cc96;
    }
  }
  else {
    if ((undefined *)pPVar10-><Hp>k__BackingField == puVar15) {
      ShowDefent(pPVar10,pvVar14);
      return;
    }
LAB_0007cc96:
    pPVar10-><Hp>k__BackingField = (int)puVar15;
    puVar16 = PTR_DAT_0127cc68;
    if (puVar15 == (undefined *)0x0) {
      iVar4 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar16;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_13c,5,pPVar10);
      (*(code *)*puStack_138)(uStack_13c,uVar3);
      func_0x00e97d5c(&uStack_13c,0x13,pPVar10);
      (*(code *)*puStack_138)(uStack_13c);
LAB_0007cd06:
      pPVar10-><NeverGotHit>k__BackingField = false;
      return;
    }
    pAVar13 = AudioManager::GetInstance(&pPVar10-><Hp>k__BackingField,pvVar14);
    if (pAVar13 != (AudioManager *)0x0) {
      AudioManager::PlaySound(pAVar13,*(System_String **)PTR_DAT_0127d088,method_02);
      goto LAB_0007cd06;
    }
  }
LAB_0007cd10:
  uVar20 = func_0x00e899f0();
  puVar15 = (undefined *)((ulonglong)uVar20 >> 0x20);
  pPVar10 = (Player *)uVar20;
  uStack_140 = 0x7cd15;
  puVar16 = puVar15;
  pUStack_148 = pUVar5;
  pppuStack_144 = &ppuStack_128;
  uStack_150 = uVar19;
  if (cRam0141c584 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar3;
    uVar3 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar3;
    uVar3 = func_0x00e8f1d0(0x171);
    puVar16 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar3;
    cRam0141c584 = '\x01';
  }
  bVar2 = InPlayingState(pPVar10,puVar16);
  if (!bVar2) goto LAB_0007ce82;
  iVar4 = pPVar10-><Hp>k__BackingField - (int)puVar15;
  pPVar10-><Hp>k__BackingField = iVar4;
  pvVar14 = (void *)UnityEngine.Mathf::Clamp
                              ((void *)0x0,iVar4,0,pPVar10-><MaxHp>k__BackingField,(void *)0x0);
  pPVar10-><Hp>k__BackingField = (int)pvVar14;
  if ((int)pvVar14 < 1) {
    func_0x00e97d5c(&uStack_158,0x13,pPVar10);
    (*(code *)*puStack_154)(uStack_158);
    puVar16 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar16;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_158,5,pPVar10);
    (*(code *)*puStack_154)(uStack_158,uVar3);
  }
  else {
    pAVar13 = AudioManager::GetInstance(pvVar14,method_01);
    if (pAVar13 == (AudioManager *)0x0) goto LAB_0007ce8c;
    AudioManager::PlaySound(pAVar13,*(System_String **)PTR_DAT_0127d088,method_03);
  }
  pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar11 != (UnityEngine_Camera *)0x0) {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
LAB_0007ce82:
        pPVar10-><NeverGotHit>k__BackingField = false;
        return;
      }
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        pSVar12 = (ScreenBloodScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127ca80);
        if (pSVar12 != (ScreenBloodScript *)0x0) {
          uVar19 = FixedToFP(CONCAT44(puVar15,puVar15),0,0,0,0x20);
          ScreenBloodScript::NewBlood(pSVar12,(float)uVar19,(void *)(float)uVar19);
          goto LAB_0007ce82;
        }
      }
    }
  }
LAB_0007ce8c:
  uVar19 = func_0x00e899f0();
  iVar4 = (int)uVar19;
  iVar9 = *(int *)(iVar4 + 0x124) - (int)((ulonglong)uVar19 >> 0x20);
  *(int *)(iVar4 + 0x124) = iVar9;
  iVar9 = UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,*(int *)(iVar4 + 0x128),(void *)0x0);
  *(int *)(iVar4 + 0x124) = iVar9;
  return;
}
