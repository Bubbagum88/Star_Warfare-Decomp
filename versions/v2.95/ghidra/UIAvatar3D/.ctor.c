// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAvatar3D___ctor (UIAvatar3D_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x271bf0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::_ctor(UIAvatar3D *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                      UnityEngine_Vector3 scale,UnityEngine_Vector3 rotation,void *method)

{
  UnityEngine_Vector3 pos_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  void *pvVar9;
  undefined *puVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  Armor *__this_00;
  float extraout_r0;
  Weapon *pWVar13;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  int iVar16;
  System_String *pSVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_GameObject *weaponObj;
  void *pvVar20;
  UnityEngine_Animation *pUVar21;
  UnityEngine_AnimationState *pUVar22;
  UIAvatar3D *__this_02;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UIAvatar3D *__this_05;
  UIAvatar3D *__this_06;
  void *method_00;
  undefined *puVar23;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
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
  void *method_16;
  void *extraout_r3;
  void *extraout_r3_00;
  System_String *pSVar24;
  undefined4 uVar25;
  float fVar26;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined8 uVar30;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 rotation_01;
  void *in_stack_00000004;
  void *in_stack_00000008;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  undefined4 in_stack_00000024;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_48;
  void *apvStack_38 [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar26 = rect.m_XMin;
  if (cRam0141ede4 == '\x01') {
    uVar25 = *(undefined4 *)PTR_DAT_0127c75c;
  }
  else {
    uVar25 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar25;
    cRam0141ede4 = '\x01';
    fVar26 = extraout_s0;
  }
  func_0x00e87108(fVar26,uVar25);
  pvVar9 = (void *)func_0x00e860a0(uVar25,6);
  rect_00.m_YMin = (float)extraout_var._0_4_;
  rect_00.m_Width = (float)extraout_var._4_4_;
  rect_00.m_Height = (float)extraout_var._8_4_;
  rect_00.m_XMin = extraout_s0_00;
  __this->avatar = pvVar9;
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = in_stack_00000004;
  apvStack_38[0] = in_stack_00000008;
  uStack_28 = in_stack_00000024;
  rotation_01.y = (float)extraout_s8;
  rotation_01.x = (float)extraout_s7;
  rotation_01.z = extraout_s9;
  pos_00.y = (float)extraout_s5;
  pos_00.x = (float)extraout_s4;
  pos_00.z = extraout_s6;
  UI3DFrame::_ctor((UI3DFrame *)__this,rect_00,pos_00,rotation_01,method);
  (__this->scale).x = in_stack_00000010;
  (__this->scale).y = in_stack_00000014;
  (__this->scale).z = in_stack_00000018;
  puVar10 = GetAvatar(__this,method_00);
  puVar23 = puVar10;
  if (cRam0141edec == '\0') {
    uVar25 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    uVar25 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar25;
    uVar25 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar25;
    uVar25 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar25;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    uVar25 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar25;
    uVar25 = func_0x00e8f1d0(0x5ef);
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar25;
    uVar25 = func_0x00e8f1d0(0xbe);
    puVar23 = PTR_DAT_0127cdb8;
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar25;
  }
  UI3DFrame::ClearModels((UI3DFrame *)__this,puVar23);
  puVar23 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), puVar10 != (undefined *)0x0)) {
    if (*(uint *)(puVar10 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((pUVar12 != (UserState *)0x0) &&
        (__this_00 = UserState::GetArmor(pUVar12,4,*(int *)(puVar10 + 0x20),(void *)0x0),
        __this_00 != (Armor *)0x0)) &&
       (Armor::GetSkill(__this_00,0x1b,(void *)0x0), __this != (UIAvatar3D *)0x0)) {
      __this->enableFly = 0.0 < extraout_r0;
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
        pvVar9 = UserState::GetWeapons(pUVar12,(void *)0x0);
        if (*(uint *)(puVar10 + 0xc) < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pvVar9 != (void *)0x0) {
          uVar25 = *(undefined4 *)(puVar10 + 0x24);
          func_0x00e97d5c(&uStack_28,0x1f,pvVar9);
          pWVar13 = (Weapon *)(*(code *)*puStack_24)(uStack_28,uVar25);
          auVar27._4_12_ = extraout_var_00;
          auVar27._0_4_ = extraout_s0_01;
          __this->currentWeapon = pWVar13;
          if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
            auVar27._0_4_ = func_0x00e97f1c();
            auVar27._4_12_ = extraout_var_01;
          }
          __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_01 != (AvatarBuilder *)0x0) &&
             (pUVar14 = AvatarBuilder::CreateUIAvatar(__this_01,puVar10,(void *)0x0),
             pUVar14 != (UnityEngine_GameObject *)0x0)) {
            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
            UVar28 = UnityEngine.Quaternion::Euler(apvStack_38,auVar27._0_12_,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_rotation(pUVar15,UVar28,apvStack_38[0]);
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
                                      ), __this->currentWeapon != (Weapon *)0x0)) {
                func_0x00e97d5c(&uStack_28,6);
                iVar16 = (*(code *)*puStack_24)(uStack_28);
                if (iVar16 == 9) {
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
                    if (*(uint *)(puVar10 + 0xc) < 6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    UStack_48.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(puVar10 + 0x24);
                    pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                     &UStack_48.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                    puVar23 = PTR_DAT_0127c380;
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar17 = System.String::Format
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar9,
                                         (void *)0x0);
                    pUVar18 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
                    pUVar19 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                    if (pUVar19 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_48,pUVar19);
                      pUVar19 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                      if (pUVar19 != (UnityEngine_Transform *)0x0) {
                        UVar28 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar19);
                        rotation_00.x = UVar28.w;
                        rotation_00.y = (float)extraout_s4_00;
                        rotation_00.w = (float)extraout_s6_00;
                        rotation_00.z = (float)extraout_s5_00;
                        pUVar18 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar18,UVar28._0_12_,rotation_00,
                                             UStack_48.klass);
                        weaponObj = (UnityEngine_GameObject *)
                                    func_0x0023b7ac(pUVar18,*(undefined4 *)PTR_DAT_0127c750);
                        auVar29._4_12_ = extraout_var_02;
                        auVar29._0_4_ = extraout_s0_02;
                        if (__this->currentWeapon != (Weapon *)0x0) {
                          iVar16 = Weapon::get_GunID(__this->currentWeapon,(void *)0x0);
                          WeaponResourceConfig::RotateGun((void *)0x0,weaponObj,iVar16,(void *)0x0);
                          if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
                             (pUVar19 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0)
                             , pUVar19 != (UnityEngine_Transform *)0x0)) {
                            UnityEngine.Transform::set_parent(pUVar19,pUVar15,(void *)0x0);
                            pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                            if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                               (UnityEngine.Transform::set_localScale
                                          (pUVar15,auVar29._0_12_,(void *)(__this->scale).x),
                               __this->currentWeapon != (Weapon *)0x0)) {
                              func_0x00e97d5c(&uStack_28,6);
                              iVar16 = (*(code *)*puStack_24)(uStack_28);
                              pvVar9 = extraout_r2;
                              if (iVar16 == 0xb) {
LAB_00276264:
                                puVar10 = PTR_DAT_0127c980;
                                iVar16 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)puVar10;
                                  pvVar9 = extraout_r2_01;
                                }
                                pvVar20 = *(void **)(*(int *)(iVar16 + 0x50) + 0x54);
                              }
                              else {
                                if (__this->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                                func_0x00e97d5c(&uStack_28,6);
                                iVar16 = (*(code *)*puStack_24)(uStack_28);
                                puVar10 = PTR_DAT_0127c980;
                                pvVar9 = extraout_r2_00;
                                if (iVar16 == 0x15) goto LAB_00276264;
                                iVar16 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)puVar10;
                                  pvVar9 = extraout_r2_02;
                                }
                                pvVar20 = *(void **)(*(int *)(iVar16 + 0x50) + 0x50);
                              }
                              __this->idleAnimationName = pvVar20;
                              SetGameObject(__this,pUVar14,pvVar9);
                              pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                              if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
                                 (pUVar22 = UnityEngine.Animation::get_Item
                                                      (pUVar21,__this->idleAnimationName,(void *)0x0
                                                      ),
                                 pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                                UnityEngine.AnimationState::set_wrapMode(pUVar22,2,(void *)0x0);
                                pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0)
                                ;
                                puVar10 = PTR_DAT_0127c980;
                                iVar16 = *(int *)PTR_DAT_0127c980;
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)puVar10;
                                }
                                if (__this->currentWeapon != (Weapon *)0x0) {
                                  pSVar24 = (System_String *)**(undefined4 **)(iVar16 + 0x50);
                                  func_0x00e97d5c(&uStack_28,9);
                                  pSVar17 = (System_String *)(*(code *)*puStack_24)(uStack_28);
                                  if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pSVar17 = System.String::Concat
                                                      ((void *)0x0,pSVar24,pSVar17,(void *)0x0);
                                  if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
                                     (pUVar22 = UnityEngine.Animation::get_Item
                                                          (pUVar21,pSVar17,(void *)0x0),
                                     pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                                    UnityEngine.AnimationState::set_wrapMode(pUVar22,2,(void *)0x0);
                                    pvVar9 = extraout_r2_03;
                                    if (__this->enableFly == false) {
                                      pUVar21 = UnityEngine.GameObject::get_animation
                                                          (pUVar14,(void *)0x0);
                                      iVar16 = *(int *)puVar10;
                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar10;
                                      }
                                      if (__this->currentWeapon != (Weapon *)0x0) {
                                        pSVar24 = (System_String *)**(undefined4 **)(iVar16 + 0x50);
                                        func_0x00e97d5c(&uStack_28,9);
                                        pSVar17 = (System_String *)(*(code *)*puStack_24)(uStack_28)
                                        ;
                                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar17 = System.String::Concat
                                                            ((void *)0x0,pSVar24,pSVar17,(void *)0x0
                                                            );
                                        if (pUVar21 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar21,pSVar17,(void *)0x0);
                                          pvVar9 = extraout_r2_04;
                                          goto LAB_002763f4;
                                        }
                                      }
                                    }
                                    else {
LAB_002763f4:
                                      UI3DFrame::SetModel((UI3DFrame *)__this,pUVar14,pvVar9);
                                      pUVar21 = UnityEngine.GameObject::get_animation
                                                          (pUVar14,(void *)0x0);
                                      if (pUVar21 != (UnityEngine_Animation *)0x0) {
                                        UnityEngine.Animation::Play
                                                  (pUVar21,__this->idleAnimationName,(void *)0x0);
                                        pUVar21 = UnityEngine.GameObject::get_animation
                                                            (pUVar14,(void *)0x0);
                                        iVar16 = *(int *)puVar10;
                                        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar16 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar16 = *(int *)puVar10;
                                        }
                                        pSVar17 = (System_String *)**(undefined4 **)(iVar16 + 0x50);
                                        if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar17 = System.String::Concat
                                                            ((void *)0x0,pSVar17,
                                                             *(System_String **)PTR_DAT_0127cdb8,
                                                             (void *)0x0);
                                        if (pUVar21 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(pUVar21,pSVar17,(void *)0x0);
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
                  iVar16 = (*(code *)*puStack_24)(uStack_28);
                  if (iVar16 == 0xd) goto LAB_002760c6;
                  if (__this->currentWeapon == (Weapon *)0x0) goto LAB_00276484;
                  func_0x00e97d5c(&uStack_28,6);
                  iVar16 = (*(code *)*puStack_24)(uStack_28);
                  if (iVar16 == 0x2a) goto LAB_002760c6;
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
    uVar25 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar25;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    uVar25 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar25;
    uVar25 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar25;
    uVar25 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar25;
    uVar25 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar25;
    uVar25 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar25;
    uVar25 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar25;
    uVar25 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar25;
    uVar25 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar25;
    uVar25 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar25;
    uVar25 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar25;
    uVar25 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar25;
    uVar25 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar25;
  }
  if (pUVar14 != (UnityEngine_GameObject *)0x0) {
    pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
    puVar23 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
       (pUVar22 = UnityEngine.Animation::get_Item
                            (pUVar21,*(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x20),
                             (void *)0x0), pUVar22 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar22,-1,(void *)0x0);
      pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
      if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
         (pUVar22 = UnityEngine.Animation::get_Item
                              (pUVar21,*(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x20),
                               (void *)0x0), pUVar22 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar22,2,(void *)0x0);
        puVar10 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127cdb8,pUVar14,*(System_String **)PTR_DAT_0127cdb8,
                   method_01);
        puVar2 = PTR_DAT_0127d054;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d054,pUVar14,*(System_String **)PTR_DAT_0127d054,
                   method_02);
        puVar1 = PTR_DAT_0127d058;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d058,pUVar14,*(System_String **)PTR_DAT_0127d058,
                   method_03);
        puVar3 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d05c,pUVar14,*(System_String **)PTR_DAT_0127d05c,
                   method_04);
        puVar4 = PTR_DAT_0127d064;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d064,pUVar14,*(System_String **)PTR_DAT_0127d064,
                   method_05);
        puVar5 = PTR_DAT_0127d068;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d068,pUVar14,*(System_String **)PTR_DAT_0127d068,
                   method_06);
        puVar6 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d06c,pUVar14,*(System_String **)PTR_DAT_0127d06c,
                   method_07);
        puVar7 = PTR_DAT_0127d070;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d070,pUVar14,*(System_String **)PTR_DAT_0127d070,
                   method_08);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar10,pUVar14,*(System_String **)puVar10,method_09);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar2,pUVar14,*(System_String **)puVar2,method_10);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar1,pUVar14,*(System_String **)puVar1,method_11);
        AddMixingTransformAnimation(__this_02,pUVar14,*(System_String **)puVar3,method_12);
        AddMixingTransformAnimation(__this_03,pUVar14,*(System_String **)puVar4,method_13);
        AddMixingTransformAnimation(__this_04,pUVar14,*(System_String **)puVar5,method_14);
        AddMixingTransformAnimation(__this_05,pUVar14,*(System_String **)puVar6,method_15);
        AddMixingTransformAnimation(__this_06,pUVar14,*(System_String **)puVar7,method_16);
        pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
        pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
        puVar10 = PTR_DAT_0127c380;
        pSVar17 = *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34);
        pSVar24 = *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar2 = PTR_DAT_0127f8f0;
        pSVar17 = System.String::Concat
                            ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127f8f0,pSVar24,
                             (void *)0x0);
        if (pUVar21 != (UnityEngine_Animation *)0x0) {
          pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0);
          bVar8 = UnityEngine.TrackedReference::op_Inequality
                            ((void *)0x0,(UnityEngine_TrackedReference *)pUVar22,
                             (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar8) {
            pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            iVar16 = *(int *)puVar23;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar23;
            }
            pSVar17 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x34);
            pSVar24 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,pSVar17,*(System_String **)puVar2,pSVar24,(void *)0x0);
            if (pUVar21 == (UnityEngine_Animation *)0x0) goto code_r0x00275b20;
            pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar15 == (UnityEngine_Transform *)0x0) ||
               (pUVar19 = UnityEngine.Transform::Find
                                    (pUVar15,*(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0),
               pUVar22 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(pUVar22,pUVar19,(void *)0x0);
            pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            pSVar17 = System.String::Concat
                                ((void *)0x0,
                                 *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34),
                                 *(System_String **)puVar2,
                                 *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x50),
                                 (void *)0x0);
            if ((pUVar21 == (UnityEngine_Animation *)0x0) ||
               (pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0),
               pUVar22 == (UnityEngine_AnimationState *)0x0)) goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(pUVar22,2,(void *)0x0);
          }
          pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
          iVar16 = *(int *)puVar23;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar23;
          }
          pSVar17 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x34);
          pSVar24 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.String::Concat
                              ((void *)0x0,pSVar17,*(System_String **)puVar2,pSVar24,(void *)0x0);
          if (pUVar21 != (UnityEngine_Animation *)0x0) {
            pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0);
            bVar8 = UnityEngine.TrackedReference::op_Inequality
                              ((void *)0x0,(UnityEngine_TrackedReference *)pUVar22,
                               (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            pvVar9 = extraout_r3;
            if (!bVar8) {
LAB_00276a20:
              if (*(char *)((int)uVar30 + 0x84) == '\0') {
                return;
              }
              AddMixingTransformAnimation
                        ((UIAvatar3D *)PTR_DAT_0127d074,pUVar14,*(System_String **)PTR_DAT_0127d074,
                         pvVar9);
              pSVar17 = *(System_String **)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar25 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar25;
                uVar25 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar25;
                uVar25 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar25;
              }
              if (pUVar14 != (UnityEngine_GameObject *)0x0) {
                pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
                pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                puVar23 = PTR_DAT_0127c980;
                iVar16 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar23;
                }
                puVar10 = PTR_DAT_0127c380;
                pSVar24 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar24 = System.String::Concat((void *)0x0,pSVar24,pSVar17,(void *)0x0);
                if (pUVar21 != (UnityEngine_Animation *)0x0) {
                  pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar24,(void *)0x0);
                  bVar8 = UnityEngine.TrackedReference::op_Inequality
                                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar22,
                                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar8) {
                    return;
                  }
                  pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                  iVar16 = *(int *)puVar23;
                  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar16 = *(int *)puVar23;
                  }
                  pSVar24 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar24 = System.String::Concat((void *)0x0,pSVar24,pSVar17,(void *)0x0);
                  if (pUVar21 != (UnityEngine_Animation *)0x0) {
                    pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar24,(void *)0x0);
                    puVar10 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                       (pUVar15 = UnityEngine.Transform::Find
                                            (pUVar15,*(System_String **)
                                                      (*(int *)(*(int *)puVar10 + 0x50) + 8),
                                             (void *)0x0),
                       pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::AddMixingTransform(pUVar22,pUVar15,(void *)0x0);
                      pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                      pSVar17 = System.String::Concat
                                          ((void *)0x0,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar23 + 0x50) + 0x20),pSVar17,
                                           (void *)0x0);
                      if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
                         (pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0),
                         pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(pUVar22,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
            iVar16 = *(int *)puVar23;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar23;
            }
            pSVar17 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x34);
            pSVar24 = *(System_String **)(*(int *)(iVar16 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,pSVar17,*(System_String **)puVar2,pSVar24,(void *)0x0);
            if (pUVar21 != (UnityEngine_Animation *)0x0) {
              pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0);
              puVar10 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar15 != (UnityEngine_Transform *)0x0) &&
                 (pUVar15 = UnityEngine.Transform::Find
                                      (pUVar15,*(System_String **)
                                                (*(int *)(*(int *)puVar10 + 0x50) + 8),(void *)0x0),
                 pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                UnityEngine.AnimationState::AddMixingTransform(pUVar22,pUVar15,(void *)0x0);
                pUVar21 = UnityEngine.GameObject::get_animation(pUVar14,(void *)0x0);
                pSVar17 = System.String::Concat
                                    ((void *)0x0,
                                     *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x34),
                                     *(System_String **)puVar2,
                                     *(System_String **)(*(int *)(*(int *)puVar23 + 0x50) + 0x54),
                                     (void *)0x0);
                if ((pUVar21 != (UnityEngine_Animation *)0x0) &&
                   (pUVar22 = UnityEngine.Animation::get_Item(pUVar21,pSVar17,(void *)0x0),
                   pUVar22 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::set_wrapMode(pUVar22,2,(void *)0x0);
                  pvVar9 = extraout_r3_00;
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
  iVar16 = func_0x00e899f0();
  bVar8 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar8) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar16 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar16 + 0x3c) = 0;
    return;
  }
  return;
}
