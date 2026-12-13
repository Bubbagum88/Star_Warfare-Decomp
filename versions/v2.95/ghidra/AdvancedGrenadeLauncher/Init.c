// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Init (AdvancedGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x9e8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Init(AdvancedGrenadeLauncher *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  UnityEngine_Camera *pUVar6;
  ThirdPersonStandardCameraScript *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_AudioSource *x;
  Weapon *__this_01;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  int iVar9;
  UserState *__this_02;
  int iVar10;
  WeaponUpgrade *extraout_r0_00;
  TeamSkill *pTVar11;
  GameMode *__this_03;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  WeaponUpgrade *pWVar12;
  int iVar13;
  float extraout_s0;
  float fVar14;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  void *pvVar15;
  undefined4 uVar16;
  longlong unaff_d8;
  uint uVar17;
  undefined8 uVar18;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  longlong lStack_58;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cc58 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,player,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141cc58 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    __this->gameWorld = pGVar5;
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      __this_00 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_00;
      if (__this_00 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->cameraComponent = pUVar6;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar7 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar7;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar7 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              pUVar7 = UnityEngine.Transform::Find
                                 (pUVar7,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar7;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar7 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar7,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  bVar2 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                     (void *)0x0);
                  pUVar7 = WeaponResourceConfig::GetWeaponGunFire
                                     ((void *)(uint)bVar2,__this->gun,__this->gunID,method_01);
                  __this->gunfire = pUVar7;
                  func_0x00e97d5c(&uStack_1c,0x1c,__this);
                  (*(code *)*puStack_18)(uStack_1c);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar18;
  Weapon::DamageBoothByArmor(__this_01,(void *)((ulonglong)uVar18 >> 0x20));
  if (__this_01->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->damage);
    pPVar8 = Player::GetSkills(__this_01->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0xe,(void *)0x0);
      uVar18 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      __this_01->damage = (float)uVar18;
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  pWVar12 = (WeaponUpgrade *)0x141cc5c;
  lStack_58 = unaff_d8;
  if (cRam0141cc5c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    cRam0141cc5c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_02 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (__this_02 == (UserState *)0x0) goto LAB_000d272e;
  pWVar12 = UserState::GetWeaponUpgrade(__this_02,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar9 + 0x84));
  *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar9 + 0x84);
  *(undefined4 *)(iVar9 + 0x88) = *(undefined4 *)(iVar9 + 0x8c);
  *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar9 + 0x94);
  *(undefined4 *)(iVar9 + 0x98) = *(undefined4 *)(iVar9 + 0x9c);
  if (*(char *)(iVar9 + 0xc2) != '\0') {
    if (pWVar12 == (WeaponUpgrade *)0x0) goto LAB_000d272e;
    iVar13 = 0;
    pvVar15 = extraout_r2;
    do {
      iVar10 = WeaponUpgrade::GetDamage(pWVar12,iVar13,pvVar15);
      uVar18 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      iVar13 = iVar13 + 1;
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x84)),2,0x20);
      unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                                  (float)uVar18 / 100.0),2);
      *(int *)(iVar9 + 0x80) = (int)unaff_d8;
      pvVar15 = extraout_r2_00;
    } while (iVar13 < (int)(uint)*(byte *)(iVar9 + 0xc2));
  }
  if (*(Player **)(iVar9 + 0x40) == (Player *)0x0) goto LAB_000d272e;
  pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0);
  if (pPVar8 == (PlayerSkill *)0x0) goto LAB_000d272e;
  PlayerSkill::GetSkill(pPVar8,1,(void *)0x0);
  pWVar12 = extraout_r0_00;
  if (*(GameWorld **)(iVar9 + 0x3c) == (GameWorld *)0x0) goto LAB_000d272e;
  pTVar11 = GameWorld::get_TeamSkills(*(GameWorld **)(iVar9 + 0x3c),(void *)0x0);
  if (pTVar11 == (TeamSkill *)0x0) goto LAB_000d272e;
  uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_s1_00,pTVar11->teamAttackBooth),2);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x80) = (int)uVar18;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c((int)uVar18);
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) goto LAB_000d272e;
  __this_03 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) goto LAB_000d272e;
  bVar2 = GameMode::IsVSMode(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127cd10;
  pWVar12 = extraout_r0_00;
  if (!bVar2) goto LAB_000d2466;
  uVar17 = (uint)((ulonglong)unaff_d8 >> 0x20);
  pvVar15 = *(void **)(iVar9 + 0x80);
  fVar14 = extraout_s0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
  }
  fVar14 = VSMath::GetDamageInVS((void *)0x0,fVar14,pvVar15);
  *(undefined4 *)(iVar9 + 0x80) = extraout_r0_01;
  VSMath::GetDamageInVS((void *)0x0,fVar14,*(void **)(iVar9 + 0x88));
  uVar18 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1_01,0x3e4ccccd),2,0x20);
  *(int *)(iVar9 + 0x88) = (int)uVar18;
  func_0x00e97d5c((int)uVar18,&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  if (iVar13 == 0xd) {
LAB_000d23d0:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 0x2b) {
      pvVar15 = *(void **)(iVar9 + 0x94);
      fVar14 = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar14 = (float)func_0x00e97f1c();
      }
      VSMath::GetFlyGrenadeRadiusInVS((void *)0x0,fVar14,pvVar15);
      uVar3 = extraout_r0_03;
      goto LAB_000d240c;
    }
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 9) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x13) goto LAB_000d23d0;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2a) goto LAB_000d23d0;
    pvVar15 = *(void **)(iVar9 + 0x94);
    fVar14 = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      fVar14 = (float)func_0x00e97f1c();
    }
    VSMath::GetExplodeRadiusInVS((void *)0x0,fVar14,pvVar15);
    uVar3 = extraout_r0_05;
LAB_000d240c:
    *(undefined4 *)(iVar9 + 0x60) = uVar3;
  }
  unaff_d8 = (ulonglong)uVar17 << 0x20;
  func_0x00e97d5c(&uStack_60,6,iVar9);
  iVar13 = (*(code *)*puStack_5c)(uStack_60);
  uVar3 = extraout_s1_02;
  pWVar12 = (WeaponUpgrade *)puVar1;
  if (iVar13 == 1) {
LAB_000d243a:
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_04;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20));
  }
  else {
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = extraout_s1_03;
    if (iVar13 == 0x17) goto LAB_000d243a;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 != 5) {
      func_0x00e97d5c(&uStack_60,6,iVar9);
      iVar13 = (*(code *)*puStack_5c)(uStack_60);
      uVar3 = extraout_s1_07;
      if (iVar13 != 0xb) {
        func_0x00e97d5c(&uStack_60,6,iVar9);
        iVar13 = (*(code *)*puStack_5c)(uStack_60);
        uVar3 = extraout_s1_08;
        if (iVar13 != 0x15) {
          func_0x00e97d5c(&uStack_60,6,iVar9);
          iVar13 = (*(code *)*puStack_5c)(uStack_60);
          uVar3 = extraout_s1_10;
          if (iVar13 != 9) {
            func_0x00e97d5c(&uStack_60,6,iVar9);
            iVar13 = (*(code *)*puStack_5c)(uStack_60);
            uVar3 = extraout_s1_11;
            if (iVar13 != 0xd) {
              func_0x00e97d5c(&uStack_60,6,iVar9);
              iVar13 = (*(code *)*puStack_5c)(uStack_60);
              uVar3 = extraout_s1_12;
              if (iVar13 != 0x2a) {
                func_0x00e97d5c(&uStack_60,6,iVar9);
                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                uVar3 = extraout_s1_14;
                if (iVar13 != 4) {
                  func_0x00e97d5c(&uStack_60,6,iVar9);
                  iVar13 = (*(code *)*puStack_5c)(uStack_60);
                  uVar3 = extraout_s1_15;
                  if (iVar13 != 0x18) {
                    func_0x00e97d5c(&uStack_60,6,iVar9);
                    iVar13 = (*(code *)*puStack_5c)(uStack_60);
                    uVar3 = extraout_s1_17;
                    if (iVar13 != 0xc) {
                      func_0x00e97d5c(&uStack_60,6,iVar9);
                      iVar13 = (*(code *)*puStack_5c)(uStack_60);
                      uVar3 = extraout_s1_18;
                      if (iVar13 != 0x10) {
                        func_0x00e97d5c(&uStack_60,6,iVar9);
                        iVar13 = (*(code *)*puStack_5c)(uStack_60);
                        uVar3 = extraout_s1_20;
                        if (iVar13 != 3) {
                          func_0x00e97d5c(&uStack_60,6,iVar9);
                          iVar13 = (*(code *)*puStack_5c)(uStack_60);
                          uVar3 = extraout_s1_21;
                          if (iVar13 != 0xe) {
                            func_0x00e97d5c(&uStack_60,6,iVar9);
                            iVar13 = (*(code *)*puStack_5c)(uStack_60);
                            uVar3 = extraout_s1_23;
                            if (iVar13 != 0x11) {
                              func_0x00e97d5c(&uStack_60,6,iVar9);
                              iVar13 = (*(code *)*puStack_5c)(uStack_60);
                              uVar3 = extraout_s1_24;
                              if (iVar13 != 0x12) {
                                func_0x00e97d5c(&uStack_60,6,iVar9);
                                iVar13 = (*(code *)*puStack_5c)(uStack_60);
                                uVar3 = extraout_s1_25;
                                if (iVar13 != 0x29) goto LAB_000d2732;
                              }
                            }
                            iVar13 = *(int *)puVar1;
                            unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar13 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar13 = *(int *)puVar1;
                              uVar3 = extraout_s1_26;
                            }
                            uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x3c))
                            ;
                            goto LAB_000d25c8;
                          }
                        }
                        iVar13 = *(int *)puVar1;
                        unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar1;
                          uVar3 = extraout_s1_22;
                        }
                        uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x30));
                        goto LAB_000d25c8;
                      }
                    }
                    iVar13 = *(int *)puVar1;
                    unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar1;
                      uVar3 = extraout_s1_19;
                    }
                    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x38));
                    goto LAB_000d25c8;
                  }
                }
                iVar13 = *(int *)puVar1;
                unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar1;
                  uVar3 = extraout_s1_16;
                }
                uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x28));
                goto LAB_000d25c8;
              }
            }
          }
          iVar13 = *(int *)puVar1;
          unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar1;
            uVar3 = extraout_s1_13;
          }
          uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x34));
          goto LAB_000d25c8;
        }
      }
      iVar13 = *(int *)puVar1;
      unaff_d8 = CONCAT44(uVar17,*(undefined4 *)(iVar9 + 0x80));
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar1;
        uVar3 = extraout_s1_09;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x2c));
      goto LAB_000d25c8;
    }
    iVar13 = *(int *)puVar1;
    uVar16 = *(undefined4 *)(iVar9 + 0x9c);
    uVar3 = extraout_s1_05;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
      uVar3 = extraout_s1_06;
    }
    uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x24));
  }
  unaff_d8 = CONCAT44(uVar17,uVar16);
  uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
  *(int *)(iVar9 + 0x98) = (int)uVar18;
LAB_000d2466:
  while( true ) {
    if ((*(Player **)(iVar9 + 0x40) != (Player *)0x0) &&
       (pPVar8 = Player::GetSkills(*(Player **)(iVar9 + 0x40),(void *)0x0),
       pPVar8 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar8,0x35,(void *)0x0);
      if (extraout_r0_04 != 0.0) {
        uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0x3f8000003f800000,2);
        uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_r0_04,*(undefined4 *)(iVar9 + 0x98)),2,
                                 0x20);
        *(int *)(iVar9 + 0x98) = (int)uVar18;
      }
      return;
    }
LAB_000d272e:
    func_0x00e899f0();
LAB_000d2732:
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (iVar13 == 0x13) break;
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x14) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_29;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_30;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x44));
      goto LAB_000d25c8;
    }
    func_0x00e97d5c(&uStack_60,6,iVar9);
    iVar13 = (*(code *)*puStack_5c)(uStack_60);
    if (iVar13 == 0x2b) {
      pvVar15 = pWVar12->klass;
      unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
      uVar3 = extraout_s1_31;
      if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar15 = pWVar12->klass;
        uVar3 = extraout_s1_32;
      }
      uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x48));
LAB_000d25c8:
      uVar18 = FloatVectorMult(unaff_d8,uVar18,2,0x20);
      *(int *)(iVar9 + 0x80) = (int)uVar18;
    }
  }
  pvVar15 = pWVar12->klass;
  unaff_d8 = CONCAT44(uVar3,*(undefined4 *)(iVar9 + 0x80));
  uVar3 = extraout_s1_27;
  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) && (*(int *)((int)pvVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    pvVar15 = pWVar12->klass;
    uVar3 = extraout_s1_28;
  }
  uVar18 = CONCAT44(uVar3,*(undefined4 *)(*(int *)((int)pvVar15 + 0x50) + 0x40));
  goto LAB_000d25c8;
}
