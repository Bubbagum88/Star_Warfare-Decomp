// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Int32_array* UIAvatar3D__GetAvatar (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x271ca0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAvatar3D::GetAvatar(UIAvatar3D *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  void *extraout_r0;
  int iVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  UIAvatar3D *__this_00;
  undefined4 uVar12;
  Armor *__this_01;
  float extraout_r0_00;
  Weapon *pWVar13;
  AvatarBuilder *__this_02;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  System_String *pSVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Transform *pUVar18;
  UnityEngine_GameObject *weaponObj;
  void *pvVar19;
  UnityEngine_Animation *pUVar20;
  UnityEngine_AnimationState *pUVar21;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UIAvatar3D *__this_05;
  UIAvatar3D *__this_06;
  UIAvatar3D *__this_07;
  undefined *puVar22;
  undefined *puVar23;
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
  void *pvVar24;
  uint uVar25;
  System_String *pSVar26;
  void *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_01 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_6c;
  void *apvStack_5c [4];
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIAvatar3D *pUStack_44;
  void *pvStack_40;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ede8 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141ede8 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) &&
     (unaff_r10 = UserState::GetAvatar(pUVar11,(void *)0x0), unaff_r10 != (void *)0x0)) {
    iVar9 = 4;
    while( true ) {
      uVar25 = iVar9 - 4;
      if ((int)*(uint *)((int)unaff_r10 + 0xc) <= (int)uVar25) break;
      pvVar24 = __this->avatar;
      if (*(uint *)((int)unaff_r10 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar24 == (void *)0x0) goto LAB_00275dd2;
      if (*(uint *)((int)pvVar24 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar24 + iVar9 * 4) = *(undefined4 *)((int)unaff_r10 + iVar9 * 4);
      iVar9 = iVar9 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar10 != (GameApp *)0x0) &&
        (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) &&
       (pvVar24 = UserState::GetBattleWeapons(pUVar11,(void *)0x0), pvVar24 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_24,0x1f);
      pWVar13 = (Weapon *)(*(code *)*puStack_20)(uStack_24,0);
      if (pWVar13 != (Weapon *)0x0) {
        pvVar24 = __this->avatar;
        iVar9 = Weapon::GetGunID(pWVar13,(void *)0x0);
        if (pvVar24 != (void *)0x0) {
          if (*(uint *)((int)pvVar24 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(int *)((int)pvVar24 + 0x24) = iVar9;
          return __this->avatar;
        }
      }
    }
  }
LAB_00275dd2:
  uVar30 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar30 >> 0x20);
  __this_00 = (UIAvatar3D *)uVar30;
  puVar23 = puVar22;
  pUStack_44 = __this;
  pvStack_40 = unaff_r10;
  if (cRam0141edec == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8f1d0(0x5ef);
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar12;
    uVar12 = func_0x00e8f1d0(0xbe);
    puVar23 = PTR_DAT_0127cdb8;
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar12;
  }
  UI3DFrame::ClearModels((UI3DFrame *)__this_00,puVar23);
  puVar23 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 != (GameApp *)0x0) &&
     (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), puVar22 != (undefined *)0x0)) {
    if (*(uint *)(puVar22 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((pUVar11 != (UserState *)0x0) &&
        (__this_01 = UserState::GetArmor(pUVar11,4,*(int *)(puVar22 + 0x20),(void *)0x0),
        __this_01 != (Armor *)0x0)) &&
       (Armor::GetSkill(__this_01,0x1b,(void *)0x0), __this_00 != (UIAvatar3D *)0x0)) {
      __this_00->enableFly = 0.0 < extraout_r0_00;
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
        pvVar24 = UserState::GetWeapons(pUVar11,(void *)0x0);
        if (*(uint *)(puVar22 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar24 != (void *)0x0) {
          uVar12 = *(undefined4 *)(puVar22 + 0x24);
          func_0x00e97d5c(&uStack_4c,0x1f,pvVar24);
          pWVar13 = (Weapon *)(*(code *)*puStack_48)(uStack_4c,uVar12);
          auVar27._4_12_ = extraout_var;
          auVar27._0_4_ = extraout_s0;
          __this_00->currentWeapon = pWVar13;
          if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
            auVar27._0_4_ = func_0x00e97f1c();
            auVar27._4_12_ = extraout_var_00;
          }
          __this_02 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_02 != (AvatarBuilder *)0x0) &&
             (pUVar14 = AvatarBuilder::CreateUIAvatar(__this_02,puVar22,(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            UVar28 = UnityEngine.Quaternion::Euler(apvStack_5c,auVar27._0_12_,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar15,UVar28,apvStack_5c[0]);
              pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
              puVar23 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                 (pUVar15 = UnityEngine.Transform::Find
                                      (pUVar15,(System_String *)
                                               **(undefined4 **)(*(int *)puVar23 + 0x50),(void *)0x0
                                      ), __this_00->currentWeapon != (Weapon *)0x0)) {
                func_0x00e97d5c(&uStack_4c,6);
                iVar9 = (*(code *)*puStack_48)(uStack_4c);
                if (iVar9 == 9) {
LAB_002760c6:
                  pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    pUVar15 = UnityEngine.Transform::Find
                                        (pUVar15,*(System_String **)
                                                  (*(int *)(*(int *)puVar23 + 0x50) + 4),(void *)0x0
                                        );
LAB_002760fc:
                    if (*(uint *)(puVar22 + 0xc) < 6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    UStack_6c.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(puVar22 + 0x24);
                    pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                      &UStack_6c.m_UnityRuntimeReferenceData.
                                                       cachedPtr);
                    puVar23 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar16 = System.String::Format
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar24,
                                         (void *)0x0);
                    pUVar17 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
                    pUVar18 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                    if (pUVar18 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_6c,pUVar18);
                      pUVar18 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                      if (pUVar18 != (UnityEngine_Transform *)0x0) {
                        UVar28 = UnityEngine.Transform::get_rotation(&UStack_7c,pUVar18);
                        rotation.x = UVar28.w;
                        rotation.y = (float)extraout_s4;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5;
                        pUVar17 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar17,UVar28._0_12_,rotation,
                                             UStack_6c.klass);
                        weaponObj = (UnityEngine_GameObject *)
                                    func_0x0023b7ac(pUVar17,*(undefined4 *)PTR_DAT_0127c750);
                        auVar29._4_12_ = extraout_var_01;
                        auVar29._0_4_ = extraout_s0_00;
                        if (__this_00->currentWeapon != (Weapon *)0x0) {
                          iVar9 = Weapon::get_GunID(__this_00->currentWeapon,(void *)0x0);
                          WeaponResourceConfig::RotateGun((void *)0x0,weaponObj,iVar9,(void *)0x0);
                          if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
                             (pUVar18 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0)
                             , pUVar18 != (UnityEngine_Transform *)0x0)) {
                            UnityEngine.Transform::set_parent(pUVar18,pUVar15,(void *)0x0);
                            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                            if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                               (UnityEngine.Transform::set_localScale
                                          (pUVar15,auVar29._0_12_,(void *)(__this_00->scale).x),
                               __this_00->currentWeapon != (Weapon *)0x0)) {
                              func_0x00e97d5c(&uStack_4c,6);
                              iVar9 = (*(code *)*puStack_48)(uStack_4c);
                              pvVar24 = extraout_r2;
                              if (iVar9 == 0xb) {
LAB_00276264:
                                puVar22 = PTR_DAT_0127c980;
                                iVar9 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar22;
                                  pvVar24 = extraout_r2_01;
                                }
                                pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x54);
                              }
                              else {
                                if (__this_00->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                                func_0x00e97d5c(&uStack_4c,6);
                                iVar9 = (*(code *)*puStack_48)(uStack_4c);
                                puVar22 = PTR_DAT_0127c980;
                                pvVar24 = extraout_r2_00;
                                if (iVar9 == 0x15) goto LAB_00276264;
                                iVar9 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar22;
                                  pvVar24 = extraout_r2_02;
                                }
                                pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x50);
                              }
                              __this_00->idleAnimationName = pvVar19;
                              SetGameObject(__this_00,pUVar14,pvVar24);
                              pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                              if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
                                 (pUVar21 = UnityEngine.Animation::get_Item
                                                      (pUVar20,__this_00->idleAnimationName,
                                                       (void *)0x0),
                                 pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                                UnityEngine.AnimationState::set_wrapMode(pUVar21,2,(void *)0x0);
                                pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0)
                                ;
                                puVar22 = PTR_DAT_0127c980;
                                iVar9 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar22;
                                }
                                if (__this_00->currentWeapon != (Weapon *)0x0) {
                                  pSVar26 = (System_String *)**(undefined4 **)(iVar9 + 0x50);
                                  func_0x00e97d5c(&uStack_4c,9);
                                  pSVar16 = (System_String *)(*(code *)*puStack_48)(uStack_4c);
                                  if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pSVar16 = System.String::Concat
                                                      ((void *)0x0,pSVar26,pSVar16,(void *)0x0);
                                  if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
                                     (pUVar21 = UnityEngine.Animation::get_Item
                                                          (pUVar20,pSVar16,(void *)0x0),
                                     pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                                    UnityEngine.AnimationState::set_wrapMode(pUVar21,2,(void *)0x0);
                                    pvVar24 = extraout_r2_03;
                                    if (__this_00->enableFly == false) {
                                      pUVar20 = UnityEngine.GameObject::get_animation
                                                          (pUVar14,(void *)0x0);
                                      iVar9 = *(int *)puVar22;
                                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar9 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar9 = *(int *)puVar22;
                                      }
                                      if (__this_00->currentWeapon != (Weapon *)0x0) {
                                        pSVar26 = (System_String *)**(undefined4 **)(iVar9 + 0x50);
                                        func_0x00e97d5c(&uStack_4c,9);
                                        pSVar16 = (System_String *)(*(code *)*puStack_48)(uStack_4c)
                                        ;
                                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar16 = System.String::Concat
                                                            ((void *)0x0,pSVar26,pSVar16,(void *)0x0
                                                            );
                                        if (pUVar20 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar20,pSVar16,(void *)0x0);
                                          pvVar24 = extraout_r2_04;
                                          goto LAB_002763f4;
                                        }
                                      }
                                    }
                                    else {
LAB_002763f4:
                                      UI3DFrame::SetModel((UI3DFrame *)__this_00,pUVar14,pvVar24);
                                      pUVar20 = UnityEngine.GameObject::get_animation
                                                          (pUVar14,(void *)0x0);
                                      if (pUVar20 != (UnityEngine_Animation *)0x0) {
                                        UnityEngine.Animation::Play
                                                  (pUVar20,__this_00->idleAnimationName,(void *)0x0)
                                        ;
                                        pUVar20 = UnityEngine.GameObject::get_animation
                                                            (pUVar14,(void *)0x0);
                                        iVar9 = *(int *)puVar22;
                                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar9 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar9 = *(int *)puVar22;
                                        }
                                        pSVar16 = (System_String *)**(undefined4 **)(iVar9 + 0x50);
                                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar16 = System.String::Concat
                                                            ((void *)0x0,pSVar16,
                                                             *(System_String **)PTR_DAT_0127cdb8,
                                                             (void *)0x0);
                                        if (pUVar20 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar20,pSVar16,(void *)0x0);
                                          __this_00->justCreateNewAvatar = true;
                                          return (void *)0x1;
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
                else if (__this_00->currentWeapon != (Weapon *)0x0) {
                  func_0x00e97d5c(&uStack_4c,6);
                  iVar9 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar9 == 0xd) goto LAB_002760c6;
                  if (__this_00->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                  func_0x00e97d5c(&uStack_4c,6);
                  iVar9 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar9 == 0x2a) goto LAB_002760c6;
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
  uVar30 = func_0x00e899f0();
  pUVar14 = (UnityEngine_GameObject *)((ulonglong)uVar30 >> 0x20);
  if (cRam0141ee00 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar12;
    uVar12 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar12;
    uVar12 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar12;
    uVar12 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar12;
    uVar12 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar12;
    uVar12 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar12;
    uVar12 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar12;
    uVar12 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar12;
    uVar12 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar12;
    uVar12 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar12;
  }
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
    puVar23 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
       (pUVar21 = UnityEngine.Animation::get_Item
                            (pUVar20,*(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x20),
                             (void *)0x0), pUVar21 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar21,-1,(void *)0x0);
      pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
      if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
         (pUVar21 = UnityEngine.Animation::get_Item
                              (pUVar20,*(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x20),
                               (void *)0x0), pUVar21 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar21,2,(void *)0x0);
        puVar22 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127cdb8,pUVar14,*(System_String **)PTR_DAT_0127cdb8,
                   method_00);
        puVar2 = PTR_DAT_0127d054;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d054,pUVar14,*(System_String **)PTR_DAT_0127d054,
                   method_01);
        puVar1 = PTR_DAT_0127d058;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d058,pUVar14,*(System_String **)PTR_DAT_0127d058,
                   method_02);
        puVar3 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d05c,pUVar14,*(System_String **)PTR_DAT_0127d05c,
                   method_03);
        puVar4 = PTR_DAT_0127d064;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d064,pUVar14,*(System_String **)PTR_DAT_0127d064,
                   method_04);
        puVar5 = PTR_DAT_0127d068;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d068,pUVar14,*(System_String **)PTR_DAT_0127d068,
                   method_05);
        puVar6 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d06c,pUVar14,*(System_String **)PTR_DAT_0127d06c,
                   method_06);
        puVar7 = PTR_DAT_0127d070;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d070,pUVar14,*(System_String **)PTR_DAT_0127d070,
                   method_07);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar22,pUVar14,*(System_String **)puVar22,method_08);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar2,pUVar14,*(System_String **)puVar2,method_09);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar1,pUVar14,*(System_String **)puVar1,method_10);
        AddMixingTransformAnimation(__this_03,pUVar14,*(System_String **)puVar3,method_11);
        AddMixingTransformAnimation(__this_04,pUVar14,*(System_String **)puVar4,method_12);
        AddMixingTransformAnimation(__this_05,pUVar14,*(System_String **)puVar5,method_13);
        AddMixingTransformAnimation(__this_06,pUVar14,*(System_String **)puVar6,method_14);
        AddMixingTransformAnimation(__this_07,pUVar14,*(System_String **)puVar7,method_15);
        pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
        pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
        puVar22 = PTR_DAT_0127c380;
        pSVar16 = *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34);
        pSVar26 = *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar2 = PTR_DAT_0127f8f0;
        pSVar16 = System.String::Concat
                            ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127f8f0,pSVar26,
                             (void *)0x0);
        if (pUVar20 != (UnityEngine_Animation *)0x0) {
          pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0);
          bVar8 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar21,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar8) {
            pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            iVar9 = *(int *)puVar23;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar23;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x34);
            pSVar26 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar2,pSVar26,(void *)0x0);
            if (pUVar20 == (UnityEngine_Animation *)0x0) goto code_r0x00275b20;
            pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar15 == (UnityEngine_Transform *)0x0) ||
               (pUVar18 = UnityEngine.Transform::Find
                                    (pUVar15,*(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0),
               pUVar21 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(pUVar21,pUVar18,(void *)0x0);
            pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            pSVar16 = System.String::Concat
                                ((void *)0x0,
                                 *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34),
                                 *(System_String **)puVar2,
                                 *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x50),
                                 (void *)0x0);
            if ((pUVar20 == (UnityEngine_Animation *)0x0) ||
               (pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0),
               pUVar21 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(pUVar21,2,(void *)0x0);
          }
          pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
          iVar9 = *(int *)puVar23;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar23;
          }
          pSVar16 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x34);
          pSVar26 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,pSVar16,*(System_String **)puVar2,pSVar26,(void *)0x0);
          if (pUVar20 != (UnityEngine_Animation *)0x0) {
            pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0);
            bVar8 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar21,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            pvVar24 = extraout_r3;
            if (!bVar8) {
LAB_00276a20:
              if (*(char *)((int)uVar30 + 0x84) == '\0') {
                return (void *)0x0;
              }
              AddMixingTransformAnimation
                        ((UIAvatar3D *)PTR_DAT_0127d074,pUVar14,*(System_String **)PTR_DAT_0127d074,
                         pvVar24);
              pSVar16 = *(System_String **)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar12 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar12;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uVar12 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
              }
              if (pUVar14 != (UnityEngine_GameObject *)0x0) {
                pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                puVar23 = PTR_DAT_0127c980;
                iVar9 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar23;
                }
                puVar22 = PTR_DAT_0127c380;
                pSVar26 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar26 = System.String::Concat((void *)0x0,pSVar26,pSVar16,(void *)0x0);
                if (pUVar20 != (UnityEngine_Animation *)0x0) {
                  pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar26,(void *)0x0);
                  bVar8 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar21,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if ((void *)(uint)bVar8 != (void *)0x1) {
                    return (void *)(uint)bVar8;
                  }
                  pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                  iVar9 = *(int *)puVar23;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar23;
                  }
                  pSVar26 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar26 = System.String::Concat((void *)0x0,pSVar26,pSVar16,(void *)0x0);
                  if (pUVar20 != (UnityEngine_Animation *)0x0) {
                    pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar26,(void *)0x0);
                    puVar22 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                       (pUVar15 = UnityEngine.Transform::Find
                                            (pUVar15,*(System_String **)
                                                      (*(int *)(*(int *)puVar22 + 0x50) + 8),
                                             (void *)0x0),
                       pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::AddMixingTransform(pUVar21,pUVar15,(void *)0x0);
                      pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar23 + 0x50) + 0x20),pSVar16,
                                           (void *)0x0);
                      if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
                         (pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0),
                         pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        pvVar24 = (void *)(*pcRam01423e18)(pUVar21,2);
                        return pvVar24;
                      }
                    }
                  }
                }
              }
              pvVar24 = (void *)func_0x00e899f0();
              return pvVar24;
            }
            pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            iVar9 = *(int *)puVar23;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar23;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x34);
            pSVar26 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar2,pSVar26,(void *)0x0);
            if (pUVar20 != (UnityEngine_Animation *)0x0) {
              pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0);
              puVar22 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                 (pUVar15 = UnityEngine.Transform::Find
                                      (pUVar15,*(System_String **)
                                                (*(int *)(*(int *)puVar22 + 0x50) + 8),(void *)0x0),
                 pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                UnityEngine.AnimationState::AddMixingTransform(pUVar21,pUVar15,(void *)0x0);
                pUVar20 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                pSVar16 = System.String::Concat
                                    ((void *)0x0,
                                     *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34),
                                     *(System_String **)puVar2,
                                     *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x54),
                                     (void *)0x0);
                if ((pUVar20 != (UnityEngine_Animation *)0x0) &&
                   (pUVar21 = UnityEngine.Animation::get_Item(pUVar20,pSVar16,(void *)0x0),
                   pUVar21 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::set_wrapMode(pUVar21,2,(void *)0x0);
                  pvVar24 = extraout_r3_00;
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
  iVar9 = func_0x00e899f0();
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((void *)(uint)bVar8 == (void *)0x1) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar9 + 0x3c) = 0;
    return extraout_r0;
  }
  return (void *)(uint)bVar8;
}
