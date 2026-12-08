// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void UIAvatar3D__SetGameObject (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, const MethodInfo* method);
// RVA 0x272488

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetGameObject(UIAvatar3D *__this,UnityEngine_GameObject *playerObj,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *pUVar13;
  UIAvatar3D *__this_00;
  UIAvatar3D *__this_01;
  UIAvatar3D *__this_02;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UnityEngine_Transform *pUVar14;
  int iVar15;
  UnityEngine_Transform *mix;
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
  void *method_16;
  System_String *pSVar16;
  System_String *pSVar17;
  
  if (cRam0141ee00 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
    uVar11 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar11;
    uVar11 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar11;
    uVar11 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar11;
    uVar11 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar11;
    uVar11 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar11;
    uVar11 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar11;
  }
  if (playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar12,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar13,-1,(void *)0x0);
      pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
      if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
         (pUVar13 = UnityEngine.Animation::get_Item
                              (pUVar12,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                               (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
        puVar1 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127cdb8,playerObj,*(System_String **)PTR_DAT_0127cdb8,
                   method_00);
        puVar4 = PTR_DAT_0127d054;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d054,playerObj,*(System_String **)PTR_DAT_0127d054,
                   method_01);
        puVar3 = PTR_DAT_0127d058;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)PTR_DAT_0127d058,playerObj,*(System_String **)PTR_DAT_0127d058,
                   method_02);
        puVar5 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d05c,playerObj,*(System_String **)PTR_DAT_0127d05c,
                   method_03);
        puVar6 = PTR_DAT_0127d064;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d064,playerObj,*(System_String **)PTR_DAT_0127d064,
                   method_04);
        puVar7 = PTR_DAT_0127d068;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d068,playerObj,*(System_String **)PTR_DAT_0127d068,
                   method_05);
        puVar8 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d06c,playerObj,*(System_String **)PTR_DAT_0127d06c,
                   method_06);
        puVar9 = PTR_DAT_0127d070;
        SetLowerBodyAnimation
                  ((UIAvatar3D *)&PTR_DAT_0127d070,playerObj,*(System_String **)PTR_DAT_0127d070,
                   method_07);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar1,playerObj,*(System_String **)puVar1,method_08);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar4,playerObj,*(System_String **)puVar4,method_09);
        AddMixingTransformAnimation
                  ((UIAvatar3D *)puVar3,playerObj,*(System_String **)puVar3,method_10);
        AddMixingTransformAnimation(__this_00,playerObj,*(System_String **)puVar5,method_11);
        AddMixingTransformAnimation(__this_01,playerObj,*(System_String **)puVar6,method_12);
        AddMixingTransformAnimation(__this_02,playerObj,*(System_String **)puVar7,method_13);
        AddMixingTransformAnimation(__this_03,playerObj,*(System_String **)puVar8,method_14);
        AddMixingTransformAnimation(__this_04,playerObj,*(System_String **)puVar9,method_15);
        pUVar14 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
        pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
        puVar1 = PTR_DAT_0127c380;
        pSVar16 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
        pSVar17 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar4 = PTR_DAT_0127f8f0;
        pSVar16 = System.String::Concat
                            ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127f8f0,pSVar17,
                             (void *)0x0);
        if (pUVar12 != (UnityEngine_Animation *)0x0) {
          pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
          bVar10 = UnityEngine.TrackedReference::op_Inequality
                             ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                              (UnityEngine_TrackedReference *)0x0,(void *)0x0);
          if (bVar10) {
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
            pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
            if (pUVar12 == (UnityEngine_Animation *)0x0) goto UI3DFrame_ClearModels;
            pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
            puVar3 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if ((pUVar14 == (UnityEngine_Transform *)0x0) ||
               (mix = UnityEngine.Transform::Find
                                (pUVar14,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                 (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0))
            goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::AddMixingTransform(pUVar13,mix,(void *)0x0);
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            pSVar16 = System.String::Concat
                                ((void *)0x0,
                                 *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                 *(System_String **)puVar4,
                                 *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x50),
                                 (void *)0x0);
            if ((pUVar12 == (UnityEngine_Animation *)0x0) ||
               (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
               pUVar13 == (UnityEngine_AnimationState *)0x0)) goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
          }
          pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
          pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat
                              ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
          if (pUVar12 != (UnityEngine_Animation *)0x0) {
            pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
            bVar10 = UnityEngine.TrackedReference::op_Inequality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            method_16 = extraout_r3;
            if (!bVar10) {
LAB_00276a20:
              if (__this->enableFly == false) {
                return;
              }
              AddMixingTransformAnimation
                        ((UIAvatar3D *)PTR_DAT_0127d074,playerObj,
                         *(System_String **)PTR_DAT_0127d074,method_16);
              pSVar16 = *(System_String **)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar11 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar11;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uVar11 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
              }
              if (playerObj != (UnityEngine_GameObject *)0x0) {
                pUVar14 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
                pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                puVar2 = PTR_DAT_0127c980;
                iVar15 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar2;
                }
                puVar1 = PTR_DAT_0127c380;
                pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar17 = System.String::Concat((void *)0x0,pSVar17,pSVar16,(void *)0x0);
                if (pUVar12 != (UnityEngine_Animation *)0x0) {
                  pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar17,(void *)0x0);
                  bVar10 = UnityEngine.TrackedReference::op_Inequality
                                     ((void *)0x0,(UnityEngine_TrackedReference *)pUVar13,
                                      (UnityEngine_TrackedReference *)0x0,(void *)0x0);
                  if (!bVar10) {
                    return;
                  }
                  pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                  iVar15 = *(int *)puVar2;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar2;
                  }
                  pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar17 = System.String::Concat((void *)0x0,pSVar17,pSVar16,(void *)0x0);
                  if (pUVar12 != (UnityEngine_Animation *)0x0) {
                    pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar17,(void *)0x0);
                    puVar1 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
                       (pUVar14 = UnityEngine.Transform::Find
                                            (pUVar14,*(System_String **)
                                                      (*(int *)(*(int *)puVar1 + 0x50) + 8),
                                             (void *)0x0),
                       pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                      UnityEngine.AnimationState::AddMixingTransform(pUVar13,pUVar14,(void *)0x0);
                      pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar2 + 0x50) + 0x20),pSVar16,
                                           (void *)0x0);
                      if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                         (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
                         pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(pUVar13,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            pSVar16 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x34);
            pSVar17 = *(System_String **)(*(int *)(iVar15 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar4,pSVar17,(void *)0x0);
            if (pUVar12 != (UnityEngine_Animation *)0x0) {
              pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0);
              puVar1 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
                 (pUVar14 = UnityEngine.Transform::Find
                                      (pUVar14,*(System_String **)
                                                (*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0),
                 pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                UnityEngine.AnimationState::AddMixingTransform(pUVar13,pUVar14,(void *)0x0);
                pUVar12 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
                pSVar16 = System.String::Concat
                                    ((void *)0x0,
                                     *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                     *(System_String **)puVar4,
                                     *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x54),
                                     (void *)0x0);
                if ((pUVar12 != (UnityEngine_Animation *)0x0) &&
                   (pUVar13 = UnityEngine.Animation::get_Item(pUVar12,pSVar16,(void *)0x0),
                   pUVar13 != (UnityEngine_AnimationState *)0x0)) {
                  UnityEngine.AnimationState::set_wrapMode(pUVar13,2,(void *)0x0);
                  method_16 = extraout_r3_00;
                  goto LAB_00276a20;
                }
              }
            }
          }
        }
      }
    }
  }
UI3DFrame_ClearModels:
  iVar15 = func_0x00e899f0();
  bVar10 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x3c),(UnityEngine_Object *)0x0,
                      (void *)0x0);
  if (bVar10) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar15 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar15 + 0x3c) = 0;
    return;
  }
  return;
}



// void UIAvatar3D__Clear (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::Clear(UI3DFrame *__this,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_Model,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->m_Model,(void *)0x0);
    __this->m_Model = (UnityEngine_GameObject *)0x0;
    return;
  }
  return;
}



// void UIAvatar3D__SetupAnimations (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetupAnimations(UIAvatar3D *__this,void *method)

{
  return;
}



// void UIAvatar3D__Update (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a70

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::Update(UIAvatar3D *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r0;
  UnityEngine_Animation *pUVar7;
  System_String *pSVar8;
  float extraout_r0_00;
  UnityEngine_Animation *extraout_r0_01;
  UnityEngine_AnimationState *pUVar9;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_02;
  GameApp *pGVar10;
  UserState *pUVar11;
  int iVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *__this_01;
  void *pvVar14;
  System_String *str1;
  System_String *pSVar15;
  UnityEngine_Animation *pUVar16;
  UnityEngine_Animation *unaff_r6;
  UnityEngine_Animation *unaff_r8;
  System_String *unaff_r10;
  UnityEngine_GameObject *pUVar17;
  float extraout_s0;
  float fVar18;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fadeLength;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s3;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  UnityEngine_Animation *pUStackY_50;
  System_String *pSStackY_4c;
  UIAvatar3D *pUStackY_48;
  UnityEngine_Animation *pUStackY_44;
  UnityEngine_Animation *pUStackY_40;
  int iStackY_3c;
  undefined4 uStackY_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pUVar16 = (UnityEngine_Animation *)&cRam0141edf0;
  if (cRam0141edf0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (UnityEngine_Animation *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f0);
    method = PTR_DAT_0127f8f0;
    cRam0141edf0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar5;
  }
  if (__this->justCreateNewAvatar != false) {
    UpdateAnimation(__this,method);
    __this->justCreateNewAvatar = false;
  }
  if (__this->currentWeapon == (Weapon *)0x0) {
LAB_00276b8a:
    pUVar17 = __this->m_Model;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar19 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s3,__this->lastMotionTime),2,0x20);
    if ((float)uVar19 <= 10.0) {
LAB_00276c92:
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      unaff_r6 = extraout_r0_01;
      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
        fVar18 = __this->lastMotionTime;
        pUVar7 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
        if (((pUVar7 != (UnityEngine_Animation *)0x0) &&
            (pUVar9 = UnityEngine.Animation::get_Item(pUVar7,__this->idleAnimationName,(void *)0x0),
            pUVar9 != (UnityEngine_AnimationState *)0x0)) &&
           (__this_00 = UnityEngine.AnimationState::get_clip(pUVar9,(void *)0x0),
           __this_00 != (UnityEngine_AnimationClip *)0x0)) {
          uVar19 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18),2,0x20);
          UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
          if ((float)uVar19 <= extraout_r0_02) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar10 != (GameApp *)0x0) &&
              (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0))
             && (pvVar14 = UserState::GetBattleWeapons(pUVar11,(void *)0x0), pvVar14 != (void *)0x0)
             ) {
            func_0x00e97d5c(&uStack_30,0x1f);
            (*(code *)*uStack_2c)(uStack_30,0);
            pUVar16 = (UnityEngine_Animation *)(uint)__this->enableFly;
            unaff_r8 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
            unaff_r6 = (UnityEngine_Animation *)PTR_DAT_0127c980;
            iVar6 = *(int *)PTR_DAT_0127c980;
            if (pUVar16 == (UnityEngine_Animation *)0x0) {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)unaff_r6;
              }
              if (__this->currentWeapon != (Weapon *)0x0) {
                __this = (UIAvatar3D *)**(undefined4 **)(iVar6 + 0x50);
                func_0x00e97d5c(&uStack_30,9);
                pUVar16 = (UnityEngine_Animation *)(*(code *)*uStack_2c)(uStack_30);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)__this,(System_String *)pUVar16,
                                    (void *)0x0);
                if (unaff_r8 != (UnityEngine_Animation *)0x0) {
                  fVar18 = extraout_s0_03;
LAB_00276e74:
                  UnityEngine.Animation::CrossFade(unaff_r8,pSVar8,fVar18,(void *)0x3e4ccccd);
                  return;
                }
              }
            }
            else {
              fVar18 = extraout_s0_01;
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                fVar18 = (float)func_0x00e97f1c();
              }
              if (unaff_r8 != (UnityEngine_Animation *)0x0) {
                UnityEngine.Animation::CrossFade
                          (unaff_r8,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20),
                           fVar18,(void *)0x3e4ccccd);
                pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
                if (__this->currentWeapon != (Weapon *)0x0) {
                  __this = *(UIAvatar3D **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20);
                  func_0x00e97d5c(&uStack_30,9);
                  unaff_r6 = (UnityEngine_Animation *)(*(code *)*uStack_2c)(uStack_30);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,(System_String *)__this,(System_String *)unaff_r6,
                                      (void *)0x0);
                  if (pUVar16 != (UnityEngine_Animation *)0x0) {
                    unaff_r8 = pUVar16;
                    fVar18 = extraout_s0_02;
                    goto LAB_00276e74;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (pUVar17 != (UnityEngine_GameObject *)0x0) {
      bVar4 = __this->enableFly;
      unaff_r6 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
      pUVar16 = (UnityEngine_Animation *)PTR_DAT_0127c980;
      if (bVar4 == false) {
        pUVar16 = (UnityEngine_Animation *)0x0;
        if (unaff_r6 != (UnityEngine_Animation *)0x0) {
          pSVar8 = __this->idleAnimationName;
          pvVar14 = (void *)0x3f19999a;
          fVar18 = extraout_s0;
LAB_00276c80:
          UnityEngine.Animation::CrossFade(unaff_r6,pSVar8,fVar18,pvVar14);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastMotionTime = extraout_r0_00;
          goto LAB_00276c92;
        }
      }
      else {
        fVar18 = extraout_s0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          fVar18 = (float)func_0x00e97f1c();
        }
        if (unaff_r6 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (unaff_r6,*(System_String **)(*(int *)(*(int *)pUVar16 + 0x50) + 0x20),fVar18,
                     (void *)0x3e4ccccd);
          pUVar7 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
          unaff_r8 = __this->idleAnimationName;
          unaff_r10 = *(System_String **)(*(int *)(*(int *)pUVar16 + 0x50) + 0x34);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127f8f0,
                              (System_String *)unaff_r8,(void *)0x0);
          unaff_r6 = (UnityEngine_Animation *)0x0;
          if (pUVar7 != (UnityEngine_Animation *)0x0) {
            pvVar14 = (void *)0x3e4ccccd;
            unaff_r6 = pUVar7;
            fVar18 = extraout_s0_00;
            goto LAB_00276c80;
          }
        }
      }
    }
  }
  else {
    func_0x00e97d5c(&uStack_30,6);
    iVar6 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar6 == 0xe) {
      return;
    }
    if (__this->currentWeapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_30,6);
      iVar6 = (*(code *)*uStack_2c)(uStack_30);
      if (iVar6 == 3) {
        return;
      }
      if (__this->currentWeapon != (Weapon *)0x0) {
        func_0x00e97d5c(&uStack_30,6);
        iVar6 = (*(code *)*uStack_2c)(uStack_30);
        if (iVar6 == 9) {
          return;
        }
        if (__this->currentWeapon != (Weapon *)0x0) {
          func_0x00e97d5c(&uStack_30,6);
          iVar6 = (*(code *)*uStack_2c)(uStack_30);
          if (iVar6 == 0xd) {
            return;
          }
          if (__this->currentWeapon != (Weapon *)0x0) {
            func_0x00e97d5c(&uStack_30,6);
            iVar6 = (*(code *)*uStack_2c)(uStack_30);
            if (iVar6 == 0x2a) {
              return;
            }
            goto LAB_00276b8a;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStackY_38 = 0x276e8b;
  pUStackY_50 = unaff_r8;
  pSStackY_4c = unaff_r10;
  pUStackY_48 = __this;
  pUStackY_44 = pUVar16;
  pUStackY_40 = unaff_r6;
  iStackY_3c = (int)register0x00000054 + -8;
  if (cRam0141edf4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  pUVar17 = *(UnityEngine_GameObject **)(iVar6 + 0x3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) &&
     (pvVar14 = UserState::GetBattleWeapons(pUVar11,(void *)0x0), pvVar14 != (void *)0x0)) {
    func_0x00e97d5c(&uStackY_58,0x1f);
    (*(code *)*puStackY_54)(uStackY_58,0);
    if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
       (pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0),
       pUVar16 != (UnityEngine_Animation *)0x0)) {
      UnityEngine.Animation::CrossFade
                (pUVar16,*(System_String **)(iVar6 + 0x88),fadeLength,(void *)0x3e4ccccd);
      cVar1 = *(char *)(iVar6 + 0x84);
      pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
      puVar3 = PTR_DAT_0127c980;
      iVar12 = *(int *)PTR_DAT_0127c980;
      if (cVar1 == '\0') {
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar3;
        }
        if (*(int *)(iVar6 + 0x7c) != 0) {
          pSVar15 = (System_String *)**(undefined4 **)(iVar12 + 0x50);
          func_0x00e97d5c(&uStackY_58,9);
          pSVar8 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar15,pSVar8,(void *)0x0);
          if (pUVar16 != (UnityEngine_Animation *)0x0) {
            fVar18 = extraout_s0_06;
LAB_00277098:
            UnityEngine.Animation::CrossFade(pUVar16,pSVar8,fVar18,(void *)0x3e4ccccd);
            return;
          }
        }
      }
      else {
        fVar18 = extraout_s0_04;
        if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          fVar18 = (float)func_0x00e97f1c();
        }
        if (pUVar16 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (pUVar16,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),fVar18,
                     (void *)0x3e4ccccd);
          pUVar16 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
          if (*(int *)(iVar6 + 0x7c) != 0) {
            pSVar15 = *(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
            func_0x00e97d5c(&uStackY_58,9);
            pSVar8 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar15,pSVar8,(void *)0x0);
            if (pUVar16 != (UnityEngine_Animation *)0x0) {
              fVar18 = extraout_s0_05;
              goto LAB_00277098;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141edf8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
  }
  if (__this_01 != (UnityEngine_GameObject *)0x0) {
    pUVar13 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
    puVar3 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127c380;
    pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
    if (pUVar16 != (UnityEngine_Animation *)0x0) {
      pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0);
      bVar4 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar9,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar6 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
      if (pUVar16 != (UnityEngine_Animation *)0x0) {
        pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0);
        puVar2 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
           (pUVar13 = UnityEngine.Transform::Find
                                (pUVar13,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 8),
                                 (void *)0x0), pUVar9 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar9,pUVar13,(void *)0x0);
          pUVar16 = UnityEngine.GameObject::get_animation(__this_01,(void *)0x0);
          pSVar8 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),str1,
                              (void *)0x0);
          if ((pUVar16 != (UnityEngine_Animation *)0x0) &&
             (pUVar9 = UnityEngine.Animation::get_Item(pUVar16,pSVar8,(void *)0x0),
             pUVar9 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar9,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAvatar3D__UpdateAnimation (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272e8c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::UpdateAnimation(UIAvatar3D *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_AnimationState *pUVar10;
  UnityEngine_GameObject *__this_02;
  System_String *str1;
  System_String *pSVar11;
  UnityEngine_GameObject *__this_03;
  float fadeLength;
  float extraout_s0;
  float fVar12;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141edf4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  __this_03 = __this->m_Model;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (pvVar5 = UserState::GetBattleWeapons(__this_01,(void *)0x0), pvVar5 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24,0);
    if ((__this_03 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0),
       pUVar6 != (UnityEngine_Animation *)0x0)) {
      UnityEngine.Animation::CrossFade
                (pUVar6,__this->idleAnimationName,fadeLength,(void *)0x3e4ccccd);
      bVar3 = __this->enableFly;
      pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (bVar3 == false) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (__this->currentWeapon != (Weapon *)0x0) {
          pSVar11 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
          func_0x00e97d5c(&uStack_24,9);
          pSVar8 = (System_String *)(*(code *)*puStack_20)(uStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
          if (pUVar6 != (UnityEngine_Animation *)0x0) {
            fVar12 = extraout_s0_01;
LAB_00277098:
            UnityEngine.Animation::CrossFade(pUVar6,pSVar8,fVar12,(void *)0x3e4ccccd);
            return;
          }
        }
      }
      else {
        fVar12 = extraout_s0;
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          fVar12 = (float)func_0x00e97f1c();
        }
        if (pUVar6 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade
                    (pUVar6,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),fVar12,
                     (void *)0x3e4ccccd);
          pUVar6 = UnityEngine.GameObject::get_animation(__this_03,(void *)0x0);
          if (__this->currentWeapon != (Weapon *)0x0) {
            pSVar11 = *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
            func_0x00e97d5c(&uStack_24,9);
            pSVar8 = (System_String *)(*(code *)*puStack_20)(uStack_24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar11,pSVar8,(void *)0x0);
            if (pUVar6 != (UnityEngine_Animation *)0x0) {
              fVar12 = extraout_s0_00;
              goto LAB_00277098;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141edf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
  }
  if (__this_02 != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar8 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar10,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,str1,(void *)0x0);
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                                (void *)0x0), pUVar10 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar10,pUVar9,(void *)0x0);
          pUVar6 = UnityEngine.GameObject::get_animation(__this_02,(void *)0x0);
          pSVar8 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),str1,
                              (void *)0x0);
          if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
             (pUVar10 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0),
             pUVar10 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar10,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAvatar3D__AddMixingTransformAnimation (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x2730ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::AddMixingTransformAnimation
               (UIAvatar3D *__this,UnityEngine_GameObject *playerObj,System_String *weaponSuffix,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Animation *pUVar6;
  int iVar7;
  UnityEngine_AnimationState *pUVar8;
  System_String *pSVar9;
  
  if (cRam0141edf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
  }
  if (playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
    if (pUVar6 != (UnityEngine_Animation *)0x0) {
      pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pSVar9 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,pSVar9,weaponSuffix,(void *)0x0);
      if (pUVar6 != (UnityEngine_Animation *)0x0) {
        pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                                (void *)0x0), pUVar8 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::AddMixingTransform(pUVar8,pUVar5,(void *)0x0);
          pUVar6 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
          pSVar9 = System.String::Concat
                             ((void *)0x0,
                              *(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                              weaponSuffix,(void *)0x0);
          if ((pUVar6 != (UnityEngine_Animation *)0x0) &&
             (pUVar8 = UnityEngine.Animation::get_Item(pUVar6,pSVar9,(void *)0x0),
             pUVar8 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar8,2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAvatar3D__SetLowerBodyAnimation (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x273288

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetLowerBodyAnimation
               (UIAvatar3D *__this,UnityEngine_GameObject *playerObj,System_String *weaponSuffix,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Animation *pUVar5;
  int iVar6;
  UnityEngine_AnimationState *pUVar7;
  System_String *pSVar8;
  
  if (cRam0141edfc == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141edfc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (playerObj != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
    puVar2 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    pSVar8 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
    if (pUVar5 != (UnityEngine_Animation *)0x0) {
      pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
      bVar3 = UnityEngine.TrackedReference::op_Inequality
                        ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                         (UnityEngine_TrackedReference *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar5 = UnityEngine.GameObject::get_animation(playerObj,(void *)0x0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      pSVar8 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,weaponSuffix,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Animation *)0x0) &&
         (pUVar7 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0),
         pUVar7 != (UnityEngine_AnimationState *)0x0)) {
        if (pcRam01423e18 == (code *)0x0) {
          pcRam01423e18 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                      );
        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e18)(pUVar7,2);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



