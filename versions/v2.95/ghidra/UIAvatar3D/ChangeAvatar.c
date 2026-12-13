// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D__ChangeAvatar (UIAvatar3D_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x271dd8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::ChangeAvatar(UIAvatar3D *__this,void *avatar,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  Armor *__this_00;
  float extraout_r0;
  void *pvVar13;
  Weapon *pWVar14;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_Transform *pUVar16;
  int iVar17;
  System_String *pSVar18;
  UnityEngine_Object *pUVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_GameObject *weaponObj;
  void *pvVar21;
  UnityEngine_Animation *pUVar22;
  UnityEngine_AnimationState *pUVar23;
  UIAvatar3D *__this_02;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UIAvatar3D *__this_05;
  UIAvatar3D *__this_06;
  undefined *puVar24;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r3;
  void *extraout_r3_00;
  System_String *pSVar25;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar29;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_48;
  void *apvStack_38 [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar24 = avatar;
  if (cRam0141edec == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8f1d0(0x5ef);
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar10;
    uVar10 = func_0x00e8f1d0(0xbe);
    puVar24 = PTR_DAT_0127cdb8;
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar10;
  }
  UI3DFrame::ClearModels((UI3DFrame *)__this,puVar24);
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), avatar != (void *)0x0)) {
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((pUVar12 != (UserState *)0x0) &&
        (__this_00 = UserState::GetArmor(pUVar12,4,*(int *)((int)avatar + 0x20),(void *)0x0),
        __this_00 != (Armor *)0x0)) &&
       (Armor::GetSkill(__this_00,0x1b,(void *)0x0), __this != (UIAvatar3D *)0x0)) {
      __this->enableFly = 0.0 < extraout_r0;
      if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
        pvVar13 = UserState::GetWeapons(pUVar12,(void *)0x0);
        if (*(uint *)((int)avatar + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar13 != (void *)0x0) {
          uVar10 = *(undefined4 *)((int)avatar + 0x24);
          func_0x00e97d5c(&uStack_28,0x1f,pvVar13);
          pWVar14 = (Weapon *)(*(code *)*puStack_24)(uStack_28,uVar10);
          auVar26._4_12_ = extraout_var;
          auVar26._0_4_ = extraout_s0;
          __this->currentWeapon = pWVar14;
          if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
            auVar26._0_4_ = func_0x00e97f1c();
            auVar26._4_12_ = extraout_var_00;
          }
          __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_01 != (AvatarBuilder *)0x0) &&
             (pUVar15 = AvatarBuilder::CreateUIAvatar(__this_01,avatar,(void *)0x0),
             pUVar15 != (UnityEngine_GameObject *)0x0)) {
            pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
            UVar27 = UnityEngine.Quaternion::Euler(apvStack_38,auVar26._0_12_,(void *)0x0);
            if (pUVar16 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar16,UVar27,apvStack_38[0]);
              pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
              puVar24 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                 (pUVar16 = UnityEngine.Transform::Find
                                      (pUVar16,(System_String *)
                                               **(undefined4 **)(*(int *)puVar24 + 0x50),(void *)0x0
                                      ), __this->currentWeapon != (Weapon *)0x0)) {
                func_0x00e97d5c(&uStack_28,6);
                iVar17 = (*(code *)*puStack_24)(uStack_28);
                if (iVar17 == 9) {
LAB_002760c6:
                  pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (pUVar16 != (UnityEngine_Transform *)0x0) {
                    pUVar16 = UnityEngine.Transform::Find
                                        (pUVar16,*(System_String **)
                                                  (*(int *)(*(int *)puVar24 + 0x50) + 4),(void *)0x0
                                        );
LAB_002760fc:
                    if (*(uint *)((int)avatar + 0xc) < 6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    UStack_48.m_UnityRuntimeReferenceData.cachedPtr = *(void **)((int)avatar + 0x24)
                    ;
                    pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                      &UStack_48.m_UnityRuntimeReferenceData.
                                                       cachedPtr);
                    puVar24 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar18 = System.String::Format
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar13,
                                         (void *)0x0);
                    pUVar19 = UnityEngine.Resources::Load((void *)0x0,pSVar18,(void *)0x0);
                    pUVar20 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                    if (pUVar20 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_48,pUVar20);
                      pUVar20 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                      if (pUVar20 != (UnityEngine_Transform *)0x0) {
                        UVar27 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar20);
                        rotation.x = UVar27.w;
                        rotation.y = (float)extraout_s4;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5;
                        pUVar19 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar19,UVar27._0_12_,rotation,
                                             UStack_48.klass);
                        weaponObj = (UnityEngine_GameObject *)
                                    func_0x0023b7ac(pUVar19,*(undefined4 *)PTR_DAT_0127c750);
                        auVar28._4_12_ = extraout_var_01;
                        auVar28._0_4_ = extraout_s0_00;
                        if (__this->currentWeapon != (Weapon *)0x0) {
                          iVar17 = Weapon::get_GunID(__this->currentWeapon,(void *)0x0);
                          WeaponResourceConfig::RotateGun((void *)0x0,weaponObj,iVar17,(void *)0x0);
                          if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
                             (pUVar20 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0)
                             , pUVar20 != (UnityEngine_Transform *)0x0)) {
                            UnityEngine.Transform::set_parent(pUVar20,pUVar16,(void *)0x0);
                            pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                            if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                               (UnityEngine.Transform::set_localScale
                                          (pUVar16,auVar28._0_12_,(void *)(__this->scale).x),
                               __this->currentWeapon != (Weapon *)0x0)) {
                              func_0x00e97d5c(&uStack_28,6);
                              iVar17 = (*(code *)*puStack_24)(uStack_28);
                              pvVar13 = extraout_r2;
                              if (iVar17 == 0xb) {
LAB_00276264:
                                puVar1 = PTR_DAT_0127c980;
                                iVar17 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar17 = *(int *)puVar1;
                                  pvVar13 = extraout_r2_01;
                                }
                                pvVar21 = *(void **)(*(int *)(iVar17 + 0x50) + 0x54);
                              }
                              else {
                                if (__this->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                                func_0x00e97d5c(&uStack_28,6);
                                iVar17 = (*(code *)*puStack_24)(uStack_28);
                                puVar1 = PTR_DAT_0127c980;
                                pvVar13 = extraout_r2_00;
                                if (iVar17 == 0x15) goto LAB_00276264;
                                iVar17 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar17 = *(int *)puVar1;
                                  pvVar13 = extraout_r2_02;
                                }
                                pvVar21 = *(void **)(*(int *)(iVar17 + 0x50) + 0x50);
                              }
                              __this->idleAnimationName = pvVar21;
                              SetGameObject(__this,pUVar15,pvVar13);
                              pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
                              if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
                                 (pUVar23 = UnityEngine.Animation::get_Item
                                                      (pUVar22,__this->idleAnimationName,(void *)0x0
                                                      ),
                                 pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                                UnityEngine.AnimationState::set_wrapMode(pUVar23,2,(void *)0x0);
                                pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0)
                                ;
                                puVar1 = PTR_DAT_0127c980;
                                iVar17 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar17 = *(int *)puVar1;
                                }
                                if (__this->currentWeapon != (Weapon *)0x0) {
                                  pSVar25 = (System_String *)**(undefined4 **)(iVar17 + 0x50);
                                  func_0x00e97d5c(&uStack_28,9);
                                  pSVar18 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                                  if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pSVar18 = System.String::Concat
                                                      ((void *)0x0,pSVar25,pSVar18,(void *)0x0);
                                  if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
                                     (pUVar23 = UnityEngine.Animation::get_Item
                                                          (pUVar22,pSVar18,(void *)0x0),
                                     pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                                    UnityEngine.AnimationState::set_wrapMode(pUVar23,2,(void *)0x0);
                                    pvVar13 = extraout_r2_03;
                                    if (__this->enableFly == false) {
                                      pUVar22 = UnityEngine.GameObject::get_animation
                                                          (pUVar15,(void *)0x0);
                                      iVar17 = *(int *)puVar1;
                                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar17 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar17 = *(int *)puVar1;
                                      }
                                      if (__this->currentWeapon != (Weapon *)0x0) {
                                        pSVar25 = (System_String *)**(undefined4 **)(iVar17 + 0x50);
                                        func_0x00e97d5c(&uStack_28,9);
                                        pSVar18 = (System_String *)(*(code *)*puStack_24)(uStack_28)
                                        ;
                                        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar18 = System.String::Concat
                                                            ((void *)0x0,pSVar25,pSVar18,(void *)0x0
                                                            );
                                        if (pUVar22 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar22,pSVar18,(void *)0x0);
                                          pvVar13 = extraout_r2_04;
                                          goto LAB_002763f4;
                                        }
                                      }
                                    }
                                    else {
LAB_002763f4:
                                      UI3DFrame::SetModel((UI3DFrame *)__this,pUVar15,pvVar13);
                                      pUVar22 = UnityEngine.GameObject::get_animation
                                                          (pUVar15,(void *)0x0);
                                      if (pUVar22 != (UnityEngine_Animation *)0x0) {
                                        UnityEngine.Animation::Play
                                                  (pUVar22,__this->idleAnimationName,(void *)0x0);
                                        pUVar22 = UnityEngine.GameObject::get_animation
                                                            (pUVar15,(void *)0x0);
                                        iVar17 = *(int *)puVar1;
                                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar17 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar17 = *(int *)puVar1;
                                        }
                                        pSVar18 = (System_String *)**(undefined4 **)(iVar17 + 0x50);
                                        if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar18 = System.String::Concat
                                                            ((void *)0x0,pSVar18,
                                                             *(System_String **)PTR_DAT_0127cdb8,
                                                             (void *)0x0);
                                        if (pUVar22 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar22,pSVar18,(void *)0x0);
                                          __this->justCreateNewAvatar = true;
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
                else if (__this->currentWeapon != (Weapon *)0x0) {
                  func_0x00e97d5c(&uStack_28,6);
                  iVar17 = (*(code *)*puStack_24)(uStack_28);
                  if (iVar17 == 0xd) goto LAB_002760c6;
                  if (__this->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                  func_0x00e97d5c(&uStack_28,6);
                  iVar17 = (*(code *)*puStack_24)(uStack_28);
                  if (iVar17 == 0x2a) goto LAB_002760c6;
                  goto LAB_002760fc;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00276484:
  uVar29 = func_0x00e899f0();
  pUVar15 = (UnityEngine_GameObject *)((ulonglong)uVar29 >> 0x20);
  if (cRam0141ee00 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar10;
    uVar10 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar10;
    uVar10 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar10;
    uVar10 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar10;
    uVar10 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar10;
    uVar10 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar10;
    uVar10 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar10;
    uVar10 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar10;
    uVar10 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar10;
  }
  if (pUVar15 != (UnityEngine_GameObject *)0x0) {
    pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
    puVar24 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
       (pUVar23 = UnityEngine.Animation::get_Item
                            (pUVar22,*(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x20),
                             (void *)0x0), pUVar23 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar23,-1,(void *)0x0);
      pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
      if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
         (pUVar23 = UnityEngine.Animation::get_Item
                              (pUVar22,*(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x20),
                               (void *)0x0), pUVar23 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar23,2,(void *)0x0);
        puVar1 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127cdb8,pUVar15,*(System_String **)PTR_DAT_0127cdb8,
                   method_00);
        puVar3 = PTR_DAT_0127d054;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d054,pUVar15,*(System_String **)PTR_DAT_0127d054,
                   method_01);
        puVar2 = PTR_DAT_0127d058;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d058,pUVar15,*(System_String **)PTR_DAT_0127d058,
                   method_02);
        puVar4 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d05c,pUVar15,*(System_String **)PTR_DAT_0127d05c,
                   method_03);
        puVar5 = PTR_DAT_0127d064;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d064,pUVar15,*(System_String **)PTR_DAT_0127d064,
                   method_04);
        puVar6 = PTR_DAT_0127d068;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d068,pUVar15,*(System_String **)PTR_DAT_0127d068,
                   method_05);
        puVar7 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d06c,pUVar15,*(System_String **)PTR_DAT_0127d06c,
                   method_06);
        puVar8 = PTR_DAT_0127d070;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d070,pUVar15,*(System_String **)PTR_DAT_0127d070,
                   method_07);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar1,pUVar15,*(System_String **)puVar1,method_08);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar3,pUVar15,*(System_String **)puVar3,method_09);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar2,pUVar15,*(System_String **)puVar2,method_10);
        AddMixingTransformAnimation(__this_02,pUVar15,*(System_String **)puVar4,method_11);
        AddMixingTransformAnimation(__this_03,pUVar15,*(System_String **)puVar5,method_12);
        AddMixingTransformAnimation(__this_04,pUVar15,*(System_String **)puVar6,method_13);
        AddMixingTransformAnimation(__this_05,pUVar15,*(System_String **)puVar7,method_14);
        AddMixingTransformAnimation(__this_06,pUVar15,*(System_String **)puVar8,method_15);
        pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
        pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
        puVar1 = PTR_DAT_0127c380;
        pSVar18 = *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x34);
        pSVar25 = *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar3 = PTR_DAT_0127f8f0;
        pSVar18 = System.String::Concat
                            ((void *)0x0,pSVar18,*(System_String **)PTR_DAT_0127f8f0,pSVar25,
                             (void *)0x0);
        if (pUVar22 != (UnityEngine_Animation *)0x0) {
          pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0);
          bVar9 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar23,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar9) {
            pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
            iVar17 = *(int *)puVar24;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar24;
            }
            pSVar18 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x34);
            pSVar25 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Concat
                                ((void *)0x0,pSVar18,*(System_String **)puVar3,pSVar25,(void *)0x0);
            if (pUVar22 == (UnityEngine_Animation *)0x0) goto code_r0x00275b20;
            pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0);
            puVar2 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar16 == (UnityEngine_Transform *)0x0) ||
               (pUVar20 = UnityEngine.Transform::Find
                                    (pUVar16,*(System_String **)
                                              (*(int *)(*(int *)puVar2 + 0x50) + 8),(void *)0x0),
               pUVar23 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(pUVar23,pUVar20,(void *)0x0);
            pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
            pSVar18 = System.String::Concat
                                ((void *)0x0,
                                 *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x34),
                                 *(System_String **)puVar3,
                                 *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x50),
                                 (void *)0x0);
            if ((pUVar22 == (UnityEngine_Animation *)0x0) ||
               (pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0),
               pUVar23 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(pUVar23,2,(void *)0x0);
          }
          pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
          iVar17 = *(int *)puVar24;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar24;
          }
          pSVar18 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x34);
          pSVar25 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar18 = System.String::Concat
                              ((void *)0x0,pSVar18,*(System_String **)puVar3,pSVar25,(void *)0x0);
          if (pUVar22 != (UnityEngine_Animation *)0x0) {
            pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0);
            bVar9 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar23,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            pvVar13 = extraout_r3;
            if (!bVar9) {
LAB_00276a20:
              if (*(char *)((int)uVar29 + 0x84) == '\0') {
                return;
              }
              AddMixingTransformAnimation
                        ((UIAvatar3D *)PTR_DAT_0127d074,pUVar15,*(System_String **)PTR_DAT_0127d074,
                         pvVar13);
              pSVar18 = *(System_String **)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar10 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar10;
                uVar10 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                uVar10 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
              }
              if (pUVar15 != (UnityEngine_GameObject *)0x0) {
                pUVar16 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
                pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
                puVar24 = PTR_DAT_0127c980;
                iVar17 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar24;
                }
                puVar1 = PTR_DAT_0127c380;
                pSVar25 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar18,(void *)0x0);
                if (pUVar22 != (UnityEngine_Animation *)0x0) {
                  pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar25,(void *)0x0);
                  bVar9 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar23,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar9) {
                    return;
                  }
                  pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
                  iVar17 = *(int *)puVar24;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar17 = *(int *)puVar24;
                  }
                  pSVar25 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar25 = System.String::Concat((void *)0x0,pSVar25,pSVar18,(void *)0x0);
                  if (pUVar22 != (UnityEngine_Animation *)0x0) {
                    pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar25,(void *)0x0);
                    puVar1 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                       (pUVar16 = UnityEngine.Transform::Find
                                            (pUVar16,*(System_String **)
                                                      (*(int *)(*(int *)puVar1 + 0x50) + 8),
                                             (void *)0x0),
                       pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::AddMixingTransform(pUVar23,pUVar16,(void *)0x0);
                      pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
                      pSVar18 = System.String::Concat
                                          ((void *)0x0,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar24 + 0x50) + 0x20),pSVar18,
                                           (void *)0x0);
                      if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
                         (pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0),
                         pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(pUVar23,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
            iVar17 = *(int *)puVar24;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)puVar24;
            }
            pSVar18 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x34);
            pSVar25 = *(System_String **)(*(int *)(iVar17 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar18 = System.String::Concat
                                ((void *)0x0,pSVar18,*(System_String **)puVar3,pSVar25,(void *)0x0);
            if (pUVar22 != (UnityEngine_Animation *)0x0) {
              pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0);
              puVar1 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
                 (pUVar16 = UnityEngine.Transform::Find
                                      (pUVar16,*(System_String **)
                                                (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0),
                 pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                UnityEngine.AnimationState::AddMixingTransform(pUVar23,pUVar16,(void *)0x0);
                pUVar22 = UnityEngine.GameObject::get_animation(pUVar15,(void *)0x0);
                pSVar18 = System.String::Concat
                                    ((void *)0x0,
                                     *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x34),
                                     *(System_String **)puVar3,
                                     *(System_String **)(*(int *)(*(int *)puVar24 + 0x50) + 0x54),
                                     (void *)0x0);
                if ((pUVar22 != (UnityEngine_Animation *)0x0) &&
                   (pUVar23 = UnityEngine.Animation::get_Item(pUVar22,pSVar18,(void *)0x0),
                   pUVar23 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::set_wrapMode(pUVar23,2,(void *)0x0);
                  pvVar13 = extraout_r3_00;
                  goto LAB_00276a20;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00275b20:
  iVar17 = func_0x00e899f0();
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar17 + 0x3c) = 0;
    return;
  }
  return;
}
