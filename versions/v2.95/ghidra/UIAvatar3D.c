// UIAvatar3D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAvatar3D___ctor (UIAvatar3D_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x271bf0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIAvatar3D::_ctor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12
                      ,undefined4 param_13,undefined4 param_14)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar17;
  uint unaff_r5;
  undefined4 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ede4 == '\x01') {
    uVar18 = *(undefined4 *)PTR_DAT_0127c75c;
  }
  else {
    uVar18 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar18;
    cRam0141ede4 = '\x01';
  }
  func_0x00e87108(uVar18);
  uVar18 = func_0x00e860a0(uVar18,6);
  *(undefined4 *)(param_1 + 0x80) = uVar18;
  uStack_40 = param_5;
  uStack_3c = param_6;
  uStack_38 = param_7;
  uStack_34 = param_8;
  uStack_30 = param_12;
  uStack_2c = param_13;
  uStack_28 = param_14;
  UI3DFrame::_ctor(param_1,param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0x6c) = param_9;
  *(undefined4 *)(param_1 + 0x70) = param_10;
  *(undefined4 *)(param_1 + 0x74) = param_11;
  iVar11 = GetAvatar(param_1);
  if (cRam0141edec == '\0') {
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar18;
    uVar18 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar18;
    uVar18 = func_0x00e8f1d0(0x5ef);
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar18;
    uVar18 = func_0x00e8f1d0(0xbe);
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar18;
  }
  UI3DFrame::ClearModels(param_1);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar19 = GameApp::GetInstance(0,0);
  uVar20 = uVar19 & 0xffffffff00000000;
  if ((int)uVar19 != 0) {
    uVar20 = GameApp::GetUserState((int)uVar19,0);
    unaff_r5 = (uint)uVar20;
    if (iVar11 != 0) {
      uVar20 = CONCAT44((int)(uVar20 >> 0x20),*(uint *)(iVar11 + 0xc));
      if (*(uint *)(iVar11 + 0xc) < 5) {
        func_0x00e89b48();
        uVar20 = func_0x00e89944();
      }
      if (unaff_r5 != 0) {
        uVar19 = UserState::GetArmor(unaff_r5,4,*(undefined4 *)(iVar11 + 0x20),0);
        uVar20 = uVar19 & 0xffffffff00000000;
        if ((int)uVar19 != 0) {
          unaff_r5 = 0;
          uVar20 = Armor::GetSkill((int)uVar19,0x1b,0);
          if (param_1 != 0) {
            bVar1 = 0.0 < (float)uVar20;
            unaff_r5 = (uint)bVar1;
            *(bool *)(param_1 + 0x84) = bVar1;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = GameApp::GetInstance(0,0);
            uVar20 = uVar19 & 0xffffffff00000000;
            if ((int)uVar19 != 0) {
              uVar19 = GameApp::GetUserState((int)uVar19,0);
              uVar20 = uVar19 & 0xffffffff00000000;
              if ((int)uVar19 != 0) {
                uVar21 = UserState::GetWeapons((int)uVar19,0);
                unaff_r5 = (uint)uVar21;
                uVar20 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(uint *)(iVar11 + 0xc));
                if (*(uint *)(iVar11 + 0xc) < 6) {
                  func_0x00e89b48();
                  uVar20 = func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar18 = *(undefined4 *)(iVar11 + 0x24);
                  func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                  uVar18 = (*(code *)*puStack_24)(uStack_28,uVar18);
                  *(undefined4 *)(param_1 + 0x7c) = uVar18;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar19 = AvatarBuilder::GetInstance(0,0);
                  uVar20 = uVar19 & 0xffffffff00000000;
                  if ((int)uVar19 != 0) {
                    uVar20 = AvatarBuilder::CreateUIAvatar((int)uVar19,iVar11,0);
                    iVar14 = (int)uVar20;
                    uVar20 = uVar20 & 0xffffffff00000000;
                    if (iVar14 != 0) {
                      iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                      uStack_78 = *(undefined4 *)(param_1 + 100);
                      uStack_74 = 0;
                      uVar20 = UnityEngine.Quaternion::Euler
                                         (&uStack_38,0,*(undefined4 *)(param_1 + 0x5c),
                                          *(undefined4 *)(param_1 + 0x60));
                      unaff_r5 = 0;
                      if (iVar12 != 0) {
                        uStack_78 = uStack_2c;
                        uStack_74 = 0;
                        UnityEngine.Transform::set_rotation(iVar12,uStack_38,uStack_34,uStack_30);
                        iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                        puVar3 = PTR_DAT_0127ca34;
                        iVar13 = *(int *)PTR_DAT_0127ca34;
                        uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                           (uVar20 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13),
                           *(int *)(iVar13 + 0x60) == 0)) {
                          uVar20 = func_0x00e97f1c();
                        }
                        unaff_r5 = 0;
                        if (iVar12 != 0) {
                          uVar20 = UnityEngine.Transform::Find
                                             (iVar12,**(undefined4 **)(*(int *)puVar3 + 0x50),0);
                          unaff_r5 = (uint)uVar20;
                          if (*(int *)(param_1 + 0x7c) != 0) {
                            func_0x00e97d5c(&uStack_28,6);
                            uVar20 = (*(code *)*puStack_24)(uStack_28);
                            if ((int)uVar20 == 9) {
LAB_002760c6:
                              iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                              iVar13 = *(int *)puVar3;
                              uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
                              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                 (uVar20 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13),
                                 *(int *)(iVar13 + 0x60) == 0)) {
                                uVar20 = func_0x00e97f1c();
                              }
                              unaff_r5 = 0;
                              if (iVar12 != 0) {
                                unaff_r5 = UnityEngine.Transform::Find
                                                     (iVar12,*(undefined4 *)
                                                              (*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                      0);
LAB_002760fc:
                                uStack_60 = unaff_r5;
                                if (*(uint *)(iVar11 + 0xc) < 6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_3c = *(undefined4 *)(iVar11 + 0x24);
                                unaff_r5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                           &uStack_3c);
                                piStack_5c = (int *)PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar18 = System.String::Format
                                                   (0,*(undefined4 *)PTR_DAT_0127d5b4,unaff_r5,0);
                                uVar18 = UnityEngine.Resources::Load(0,uVar18,0);
                                iVar11 = UnityEngine.GameObject::get_transform(iVar14,0);
                                uVar20 = 0;
                                if (iVar11 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_48,iVar11,0);
                                  iVar11 = UnityEngine.GameObject::get_transform(iVar14,0);
                                  uVar20 = 0;
                                  if (iVar11 != 0) {
                                    UnityEngine.Transform::get_rotation(&uStack_58,iVar11,0);
                                    uStack_78 = uStack_40;
                                    uStack_74 = uStack_58;
                                    uStack_70 = uStack_54;
                                    uStack_6c = uStack_50;
                                    uStack_68 = uStack_4c;
                                    uStack_64 = 0;
                                    uVar18 = UnityEngine.Object::Instantiate
                                                       (0,uVar18,uStack_48,uStack_44);
                                    uVar20 = func_0x0023b7ac(uVar18,*(undefined4 *)PTR_DAT_0127c750)
                                    ;
                                    unaff_r5 = (uint)uVar20;
                                    uVar20 = uVar20 & 0xffffffff00000000;
                                    if (*(int *)(param_1 + 0x7c) != 0) {
                                      uVar18 = Weapon::get_GunID(*(int *)(param_1 + 0x7c),0);
                                      uVar20 = WeaponResourceConfig::RotateGun(0,unaff_r5,uVar18,0);
                                      if (unaff_r5 != 0) {
                                        uVar19 = UnityEngine.GameObject::get_transform(unaff_r5,0);
                                        uVar20 = uVar19 & 0xffffffff00000000;
                                        if ((int)uVar19 != 0) {
                                          UnityEngine.Transform::set_parent((int)uVar19,uStack_60,0)
                                          ;
                                          uVar19 = UnityEngine.GameObject::get_transform(iVar14,0);
                                          uVar20 = uVar19 & 0xffffffff00000000;
                                          if ((int)uVar19 != 0) {
                                            uStack_78 = 0;
                                            uVar20 = UnityEngine.Transform::set_localScale
                                                               ((int)uVar19,
                                                                *(undefined4 *)(param_1 + 0x6c),
                                                                *(undefined4 *)(param_1 + 0x70),
                                                                *(undefined4 *)(param_1 + 0x74));
                                            if (*(int *)(param_1 + 0x7c) != 0) {
                                              func_0x00e97d5c(&uStack_28,6);
                                              uVar20 = (*(code *)*puStack_24)(uStack_28);
                                              if ((int)uVar20 == 0xb) {
LAB_00276264:
                                                puVar3 = PTR_DAT_0127c980;
                                                iVar11 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar11 = *(int *)puVar3;
                                                }
                                                uVar18 = *(undefined4 *)
                                                          (*(int *)(iVar11 + 0x50) + 0x54);
                                              }
                                              else {
                                                if (*(int *)(param_1 + 0x7c) == 0)
                                                goto LAB_00276484;
                                                func_0x00e97d5c(&uStack_28,6);
                                                iVar11 = (*(code *)*puStack_24)(uStack_28);
                                                puVar3 = PTR_DAT_0127c980;
                                                if (iVar11 == 0x15) goto LAB_00276264;
                                                iVar11 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar11 = *(int *)puVar3;
                                                }
                                                uVar18 = *(undefined4 *)
                                                          (*(int *)(iVar11 + 0x50) + 0x50);
                                              }
                                              *(undefined4 *)(param_1 + 0x88) = uVar18;
                                              SetGameObject(param_1,iVar14);
                                              uVar19 = UnityEngine.GameObject::get_animation
                                                                 (iVar14,0);
                                              uVar20 = uVar19 & 0xffffffff00000000;
                                              if ((int)uVar19 != 0) {
                                                uVar19 = UnityEngine.Animation::get_Item
                                                                   ((int)uVar19,
                                                                    *(undefined4 *)(param_1 + 0x88),
                                                                    0);
                                                uVar20 = uVar19 & 0xffffffff00000000;
                                                if ((int)uVar19 != 0) {
                                                  UnityEngine.AnimationState::set_wrapMode
                                                            ((int)uVar19,2,0);
                                                  iVar11 = UnityEngine.GameObject::get_animation
                                                                     (iVar14,0);
                                                  puVar3 = PTR_DAT_0127c980;
                                                  iVar12 = *(int *)PTR_DAT_0127c980;
                                                  uVar16 = (uint)*(byte *)(iVar12 + 0xad);
                                                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                     (uVar16 = *(uint *)(iVar12 + 0x60), uVar16 == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                    iVar12 = *(int *)puVar3;
                                                    uVar16 = extraout_r1;
                                                  }
                                                  uVar20 = CONCAT44(uVar16,iVar12);
                                                  if (*(int *)(param_1 + 0x7c) != 0) {
                                                    unaff_r5 = **(uint **)(iVar12 + 0x50);
                                                    func_0x00e97d5c(&uStack_28,9);
                                                    uVar18 = (*(code *)*puStack_24)(uStack_28);
                                                    if (((*(byte *)(*piStack_5c + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_5c + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    uVar18 = System.String::Concat
                                                                       (0,unaff_r5,uVar18,0);
                                                    uVar20 = CONCAT44(uVar18,uVar18);
                                                    if (iVar11 != 0) {
                                                      uVar19 = UnityEngine.Animation::get_Item
                                                                         (iVar11,uVar18,0);
                                                      uVar20 = uVar19 & 0xffffffff00000000;
                                                      if ((int)uVar19 != 0) {
                                                        UnityEngine.AnimationState::set_wrapMode
                                                                  ((int)uVar19,2,0);
                                                        if (*(char *)(param_1 + 0x84) == '\0') {
                                                          iVar11 = UnityEngine.GameObject::
                                                                   get_animation(iVar14,0);
                                                          iVar12 = *(int *)puVar3;
                                                          uVar16 = (uint)*(byte *)(iVar12 + 0xad);
                                                          if (((*(byte *)(iVar12 + 0xad) & 1) != 0)
                                                             && (uVar16 = *(uint *)(iVar12 + 0x60),
                                                                uVar16 == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar12 = *(int *)puVar3;
                                                            uVar16 = extraout_r1_00;
                                                          }
                                                          uVar20 = CONCAT44(uVar16,iVar12);
                                                          if (*(int *)(param_1 + 0x7c) != 0) {
                                                            unaff_r5 = **(uint **)(iVar12 + 0x50);
                                                            func_0x00e97d5c(&uStack_28,9);
                                                            uVar18 = (*(code *)*puStack_24)
                                                                               (uStack_28);
                                                            if (((*(byte *)(*piStack_5c + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_5c + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar18 = System.String::Concat
                                                                               (0,unaff_r5,uVar18,0)
                                                            ;
                                                            uVar20 = CONCAT44(uVar18,uVar18);
                                                            if (iVar11 != 0) {
                                                              UnityEngine.Animation::Play
                                                                        (iVar11,uVar18,0);
                                                              goto LAB_002763f4;
                                                            }
                                                          }
                                                        }
                                                        else {
LAB_002763f4:
                                                          UI3DFrame::SetModel(param_1,iVar14);
                                                          uVar19 = UnityEngine.GameObject::
                                                                   get_animation(iVar14,0);
                                                          uVar20 = uVar19 & 0xffffffff00000000;
                                                          if ((int)uVar19 != 0) {
                                                            UnityEngine.Animation::Play
                                                                      ((int)uVar19,
                                                                       *(undefined4 *)
                                                                        (param_1 + 0x88),0);
                                                            iVar11 = UnityEngine.GameObject::
                                                                     get_animation(iVar14,0);
                                                            iVar14 = *(int *)puVar3;
                                                            if (((*(byte *)(iVar14 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar14 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar14 = *(int *)puVar3;
                                                            }
                                                            uVar18 = **(undefined4 **)
                                                                       (iVar14 + 0x50);
                                                            if (((*(byte *)(*piStack_5c + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_5c + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar18 = System.String::Concat
                                                                               (0,uVar18,*(
                                                  undefined4 *)PTR_DAT_0127cdb8,0);
                                                  uVar20 = CONCAT44(uVar18,uVar18);
                                                  unaff_r5 = 0;
                                                  if (iVar11 != 0) {
                                                    UnityEngine.Animation::Play(iVar11,uVar18,0);
                                                    *(undefined1 *)(param_1 + 0x8c) = 1;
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
                            else if (*(int *)(param_1 + 0x7c) != 0) {
                              func_0x00e97d5c(&uStack_28,6);
                              uVar20 = (*(code *)*puStack_24)(uStack_28);
                              if ((int)uVar20 == 0xd) goto LAB_002760c6;
                              if (*(int *)(param_1 + 0x7c) == 0) goto LAB_00276484;
                              func_0x00e97d5c(&uStack_28,6);
                              iVar12 = (*(code *)*puStack_24)(uStack_28);
                              if (iVar12 == 0x2a) goto LAB_002760c6;
                              goto LAB_002760fc;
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
LAB_00276484:
  uVar21 = func_0x00e899f0((int)uVar20,(int)(uVar20 >> 0x20));
  iVar11 = (int)((ulonglong)uVar21 >> 0x20);
  uStack_7c = 0x276489;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee00 == '\0') {
    uVar18 = func_0x00e8e7f8(0xc2);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar18;
    uVar18 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x165);
    *(undefined4 *)PTR_DAT_0127d054 = uVar18;
    uVar18 = func_0x00e8f1d0(0x166);
    *(undefined4 *)PTR_DAT_0127d058 = uVar18;
    uVar18 = func_0x00e8f1d0(0x167);
    *(undefined4 *)PTR_DAT_0127d05c = uVar18;
    uVar18 = func_0x00e8f1d0(0x169);
    *(undefined4 *)PTR_DAT_0127d064 = uVar18;
    uVar18 = func_0x00e8f1d0(0x16a);
    *(undefined4 *)PTR_DAT_0127d068 = uVar18;
    uVar18 = func_0x00e8f1d0(0x16b);
    *(undefined4 *)PTR_DAT_0127d06c = uVar18;
    uVar18 = func_0x00e8f1d0(0x16c);
    *(undefined4 *)PTR_DAT_0127d070 = uVar18;
    uVar18 = func_0x00e8f1d0(0x5f0);
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x16d);
    *(undefined4 *)PTR_DAT_0127d074 = uVar18;
    uVar18 = func_0x00e8f1d0(0x16e);
    cRam0141ee00 = '\x01';
    *(undefined4 *)PTR_DAT_0127d078 = uVar18;
  }
  pcVar17 = &cRam0141ee00;
  if (iVar11 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
    puVar3 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar17 = puVar3;
    if ((unaff_r5 != 0) &&
       (iVar14 = UnityEngine.Animation::get_Item
                           (unaff_r5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
       iVar14 != 0)) {
      UnityEngine.AnimationState::set_layer(iVar14,0xffffffff,0);
      iVar14 = UnityEngine.GameObject::get_animation(iVar11,0);
      if ((iVar14 != 0) &&
         (iVar14 = UnityEngine.Animation::get_Item
                             (iVar14,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
         iVar14 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar14,2,0);
        puVar2 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation(PTR_DAT_0127cdb8,iVar11,*(undefined4 *)PTR_DAT_0127cdb8);
        puVar4 = PTR_DAT_0127d054;
        SetLowerBodyAnimation(PTR_DAT_0127d054,iVar11,*(undefined4 *)PTR_DAT_0127d054);
        puVar5 = PTR_DAT_0127d058;
        SetLowerBodyAnimation(PTR_DAT_0127d058,iVar11,*(undefined4 *)PTR_DAT_0127d058);
        puVar6 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation(&PTR_DAT_0127d05c,iVar11,*(undefined4 *)PTR_DAT_0127d05c);
        puVar7 = PTR_DAT_0127d064;
        SetLowerBodyAnimation(&PTR_DAT_0127d064,iVar11,*(undefined4 *)PTR_DAT_0127d064);
        puVar8 = PTR_DAT_0127d068;
        SetLowerBodyAnimation(&PTR_DAT_0127d068,iVar11,*(undefined4 *)PTR_DAT_0127d068);
        puVar9 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation(&PTR_DAT_0127d06c,iVar11,*(undefined4 *)PTR_DAT_0127d06c);
        puVar10 = PTR_DAT_0127d070;
        SetLowerBodyAnimation(&PTR_DAT_0127d070,iVar11,*(undefined4 *)PTR_DAT_0127d070);
        AddMixingTransformAnimation(puVar2,iVar11,*(undefined4 *)puVar2);
        AddMixingTransformAnimation(puVar4,iVar11,*(undefined4 *)puVar4);
        uVar18 = AddMixingTransformAnimation(puVar5,iVar11,*(undefined4 *)puVar5);
        uVar18 = AddMixingTransformAnimation(uVar18,iVar11,*(undefined4 *)puVar6);
        uVar18 = AddMixingTransformAnimation(uVar18,iVar11,*(undefined4 *)puVar7);
        uVar18 = AddMixingTransformAnimation(uVar18,iVar11,*(undefined4 *)puVar8);
        uVar18 = AddMixingTransformAnimation(uVar18,iVar11,*(undefined4 *)puVar9);
        AddMixingTransformAnimation(uVar18,iVar11,*(undefined4 *)puVar10);
        iVar14 = UnityEngine.GameObject::get_transform(iVar11,0);
        iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
        puVar2 = PTR_DAT_0127c380;
        pcVar17 = *(char **)(*(int *)(*(int *)puVar3 + 0x50) + 0x34);
        uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar4 = PTR_DAT_0127f8f0;
        uVar18 = System.String::Concat(0,pcVar17,*(undefined4 *)PTR_DAT_0127f8f0,uVar18,0);
        unaff_r5 = 0;
        if (iVar12 != 0) {
          uVar18 = UnityEngine.Animation::get_Item(iVar12,uVar18,0);
          iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar18,0,0);
          if (iVar12 == 1) {
            iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
            iVar13 = *(int *)puVar3;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar3;
            }
            pcVar17 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar18 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar18 = System.String::Concat(0,pcVar17,*(undefined4 *)puVar4,uVar18,0);
            unaff_r5 = 0;
            if (iVar12 == 0) goto code_r0x00275b20;
            unaff_r5 = UnityEngine.Animation::get_Item(iVar12,uVar18,0);
            pcVar17 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar14 == 0) goto code_r0x00275b20;
            iVar12 = *(int *)pcVar17;
            pcVar17 = (char *)0x0;
            uVar18 = UnityEngine.Transform::Find
                               (iVar14,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 8),0);
            if (unaff_r5 == 0) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar18,0);
            unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
            uVar18 = System.String::Concat
                               (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                *(undefined4 *)puVar4,
                                *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50),0);
            if ((unaff_r5 == 0) ||
               (iVar12 = UnityEngine.Animation::get_Item(unaff_r5,uVar18,0), iVar12 == 0))
            goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(iVar12,2,0);
          }
          iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
          iVar13 = *(int *)puVar3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          pcVar17 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
          uVar18 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar18 = System.String::Concat(0,pcVar17,*(undefined4 *)puVar4,uVar18,0);
          unaff_r5 = 0;
          if (iVar12 != 0) {
            uVar18 = UnityEngine.Animation::get_Item(iVar12,uVar18,0);
            iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar18,0,0);
            if (iVar12 != 1) {
LAB_00276a20:
              if (*(char *)((int)uVar21 + 0x84) == '\0') {
                return;
              }
              AddMixingTransformAnimation(PTR_DAT_0127d074,iVar11,*(undefined4 *)PTR_DAT_0127d074);
              uVar18 = *(undefined4 *)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar15 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar15;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uVar15 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar15;
              }
              if (iVar11 != 0) {
                iVar14 = UnityEngine.GameObject::get_transform(iVar11,0);
                iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
                puVar3 = PTR_DAT_0127c980;
                iVar13 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar3;
                }
                puVar2 = PTR_DAT_0127c380;
                uVar15 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar15 = System.String::Concat(0,uVar15,uVar18,0);
                if (iVar12 != 0) {
                  uVar15 = UnityEngine.Animation::get_Item(iVar12,uVar15,0);
                  iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar15,0,0);
                  if (iVar12 != 1) {
                    return;
                  }
                  iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  uVar15 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar15 = System.String::Concat(0,uVar15,uVar18,0);
                  if (iVar12 != 0) {
                    iVar12 = UnityEngine.Animation::get_Item(iVar12,uVar15,0);
                    puVar2 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((iVar14 != 0) &&
                       (uVar15 = UnityEngine.Transform::Find
                                           (iVar14,*(undefined4 *)
                                                    (*(int *)(*(int *)puVar2 + 0x50) + 8),0),
                       iVar12 != 0)) {
                      UnityEngine.AnimationState::AddMixingTransform(iVar12,uVar15,0);
                      iVar11 = UnityEngine.GameObject::get_animation(iVar11,0);
                      uVar18 = System.String::Concat
                                         (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),
                                          uVar18,0);
                      if ((iVar11 != 0) &&
                         (iVar11 = UnityEngine.Animation::get_Item(iVar11,uVar18,0), iVar11 != 0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(iVar11,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            iVar12 = UnityEngine.GameObject::get_animation(iVar11,0);
            iVar13 = *(int *)puVar3;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar3;
            }
            pcVar17 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar18 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar18 = System.String::Concat(0,pcVar17,*(undefined4 *)puVar4,uVar18,0);
            unaff_r5 = 0;
            if (iVar12 != 0) {
              unaff_r5 = UnityEngine.Animation::get_Item(iVar12,uVar18,0);
              pcVar17 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar14 != 0) {
                iVar12 = *(int *)pcVar17;
                pcVar17 = (char *)0x0;
                uVar18 = UnityEngine.Transform::Find
                                   (iVar14,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 8),0);
                if (unaff_r5 != 0) {
                  UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar18,0);
                  unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
                  uVar18 = System.String::Concat
                                     (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                      *(undefined4 *)puVar4,
                                      *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x54),0);
                  if ((unaff_r5 != 0) &&
                     (iVar14 = UnityEngine.Animation::get_Item(unaff_r5,uVar18,0), iVar14 != 0)) {
                    UnityEngine.AnimationState::set_wrapMode(iVar14,2,0);
                    goto LAB_00276a20;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00275b20:
  iVar14 = func_0x00e899f0();
  iVar11 = UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(iVar14 + 0x3c),0,0,pcVar17,unaff_r5,&piStack_80,0x276a69);
  if (iVar11 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar14 + 0x3c),0);
    *(undefined4 *)(iVar14 + 0x3c) = 0;
    return;
  }
  return;
}



// System_Int32_array* UIAvatar3D__GetAvatar (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x271ca0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int UIAvatar3D::GetAvatar(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar18;
  char *pcVar19;
  uint unaff_r5;
  int unaff_r10;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int **ppiStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ede8 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141ede8 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) &&
     (unaff_r10 = UserState::GetAvatar(iVar11,0), unaff_r10 != 0)) {
    iVar11 = 4;
    while( true ) {
      unaff_r5 = iVar11 - 4;
      if ((int)*(uint *)(unaff_r10 + 0xc) <= (int)unaff_r5) break;
      iVar18 = *(int *)(param_1 + 0x80);
      if (*(uint *)(unaff_r10 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar18 == 0) goto LAB_00275dd2;
      if (*(uint *)(iVar18 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar18 + iVar11 * 4) = *(undefined4 *)(unaff_r10 + iVar11 * 4);
      iVar11 = iVar11 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if (((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) &&
       (iVar11 = UserState::GetBattleWeapons(iVar11,0), iVar11 != 0)) {
      func_0x00e97d5c(&iStack_24,0x1f);
      iVar11 = (*(code *)*puStack_20)(iStack_24,0);
      if (iVar11 != 0) {
        iVar18 = *(int *)(param_1 + 0x80);
        unaff_r5 = Weapon::GetGunID(iVar11,0);
        if (iVar18 != 0) {
          if (*(uint *)(iVar18 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(uint *)(iVar18 + 0x24) = unaff_r5;
          return *(int *)(param_1 + 0x80);
        }
      }
    }
  }
LAB_00275dd2:
  uVar20 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar20 >> 0x20);
  iVar11 = (int)uVar20;
  uStack_28 = 0x275dd7;
  iStack_44 = param_1;
  iStack_40 = unaff_r10;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141edec == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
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
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar12;
  }
  UI3DFrame::ClearModels(iVar11);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar21 = GameApp::GetInstance(0,0);
  uVar22 = uVar21 & 0xffffffff00000000;
  if ((int)uVar21 != 0) {
    uVar22 = GameApp::GetUserState((int)uVar21,0);
    unaff_r5 = (uint)uVar22;
    if (iVar18 != 0) {
      uVar22 = CONCAT44((int)(uVar22 >> 0x20),*(uint *)(iVar18 + 0xc));
      if (*(uint *)(iVar18 + 0xc) < 5) {
        func_0x00e89b48();
        uVar22 = func_0x00e89944();
      }
      if (unaff_r5 != 0) {
        uVar21 = UserState::GetArmor(unaff_r5,4,*(undefined4 *)(iVar18 + 0x20),0);
        uVar22 = uVar21 & 0xffffffff00000000;
        if ((int)uVar21 != 0) {
          unaff_r5 = 0;
          uVar22 = Armor::GetSkill((int)uVar21,0x1b,0);
          if (iVar11 != 0) {
            bVar1 = 0.0 < (float)uVar22;
            unaff_r5 = (uint)bVar1;
            *(bool *)(iVar11 + 0x84) = bVar1;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar21 = GameApp::GetInstance(0,0);
            uVar22 = uVar21 & 0xffffffff00000000;
            if ((int)uVar21 != 0) {
              uVar21 = GameApp::GetUserState((int)uVar21,0);
              uVar22 = uVar21 & 0xffffffff00000000;
              if ((int)uVar21 != 0) {
                uVar20 = UserState::GetWeapons((int)uVar21,0);
                unaff_r5 = (uint)uVar20;
                uVar22 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),*(uint *)(iVar18 + 0xc));
                if (*(uint *)(iVar18 + 0xc) < 6) {
                  func_0x00e89b48();
                  uVar22 = func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar12 = *(undefined4 *)(iVar18 + 0x24);
                  func_0x00e97d5c(&uStack_4c,0x1f,unaff_r5);
                  uVar12 = (*(code *)*puStack_48)(uStack_4c,uVar12);
                  *(undefined4 *)(iVar11 + 0x7c) = uVar12;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar21 = AvatarBuilder::GetInstance(0,0);
                  uVar22 = uVar21 & 0xffffffff00000000;
                  if ((int)uVar21 != 0) {
                    uVar22 = AvatarBuilder::CreateUIAvatar((int)uVar21,iVar18,0);
                    iVar15 = (int)uVar22;
                    uVar22 = uVar22 & 0xffffffff00000000;
                    if (iVar15 != 0) {
                      iVar13 = UnityEngine.GameObject::get_transform(iVar15,0);
                      uStack_9c = *(undefined4 *)(iVar11 + 100);
                      uStack_98 = 0;
                      uVar22 = UnityEngine.Quaternion::Euler
                                         (&uStack_5c,0,*(undefined4 *)(iVar11 + 0x5c),
                                          *(undefined4 *)(iVar11 + 0x60));
                      unaff_r5 = 0;
                      if (iVar13 != 0) {
                        uStack_9c = uStack_50;
                        uStack_98 = 0;
                        UnityEngine.Transform::set_rotation(iVar13,uStack_5c,uStack_58,uStack_54);
                        iVar13 = UnityEngine.GameObject::get_transform(iVar15,0);
                        puVar3 = PTR_DAT_0127ca34;
                        iVar14 = *(int *)PTR_DAT_0127ca34;
                        uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
                        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                           (uVar22 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14),
                           *(int *)(iVar14 + 0x60) == 0)) {
                          uVar22 = func_0x00e97f1c();
                        }
                        unaff_r5 = 0;
                        if (iVar13 != 0) {
                          uVar22 = UnityEngine.Transform::Find
                                             (iVar13,**(undefined4 **)(*(int *)puVar3 + 0x50),0);
                          unaff_r5 = (uint)uVar22;
                          if (*(int *)(iVar11 + 0x7c) != 0) {
                            func_0x00e97d5c(&uStack_4c,6);
                            uVar22 = (*(code *)*puStack_48)(uStack_4c);
                            if ((int)uVar22 == 9) {
LAB_002760c6:
                              iVar13 = UnityEngine.GameObject::get_transform(iVar15,0);
                              iVar14 = *(int *)puVar3;
                              uVar22 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
                              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                 (uVar22 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14),
                                 *(int *)(iVar14 + 0x60) == 0)) {
                                uVar22 = func_0x00e97f1c();
                              }
                              unaff_r5 = 0;
                              if (iVar13 != 0) {
                                unaff_r5 = UnityEngine.Transform::Find
                                                     (iVar13,*(undefined4 *)
                                                              (*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                      0);
LAB_002760fc:
                                uStack_84 = unaff_r5;
                                if (*(uint *)(iVar18 + 0xc) < 6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_60 = *(undefined4 *)(iVar18 + 0x24);
                                unaff_r5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                           &uStack_60);
                                piStack_80 = (int *)PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar12 = System.String::Format
                                                   (0,*(undefined4 *)PTR_DAT_0127d5b4,unaff_r5,0);
                                uVar12 = UnityEngine.Resources::Load(0,uVar12,0);
                                iVar18 = UnityEngine.GameObject::get_transform(iVar15,0);
                                uVar22 = 0;
                                if (iVar18 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_6c,iVar18,0);
                                  iVar18 = UnityEngine.GameObject::get_transform(iVar15,0);
                                  uVar22 = 0;
                                  if (iVar18 != 0) {
                                    UnityEngine.Transform::get_rotation(&uStack_7c,iVar18,0);
                                    uStack_9c = uStack_64;
                                    uStack_98 = uStack_7c;
                                    uStack_94 = uStack_78;
                                    uStack_90 = uStack_74;
                                    uStack_8c = uStack_70;
                                    uStack_88 = 0;
                                    uVar12 = UnityEngine.Object::Instantiate
                                                       (0,uVar12,uStack_6c,uStack_68);
                                    uVar22 = func_0x0023b7ac(uVar12,*(undefined4 *)PTR_DAT_0127c750)
                                    ;
                                    unaff_r5 = (uint)uVar22;
                                    uVar22 = uVar22 & 0xffffffff00000000;
                                    if (*(int *)(iVar11 + 0x7c) != 0) {
                                      uVar12 = Weapon::get_GunID(*(int *)(iVar11 + 0x7c),0);
                                      uVar22 = WeaponResourceConfig::RotateGun(0,unaff_r5,uVar12,0);
                                      if (unaff_r5 != 0) {
                                        uVar21 = UnityEngine.GameObject::get_transform(unaff_r5,0);
                                        uVar22 = uVar21 & 0xffffffff00000000;
                                        if ((int)uVar21 != 0) {
                                          UnityEngine.Transform::set_parent((int)uVar21,uStack_84,0)
                                          ;
                                          uVar21 = UnityEngine.GameObject::get_transform(iVar15,0);
                                          uVar22 = uVar21 & 0xffffffff00000000;
                                          if ((int)uVar21 != 0) {
                                            uStack_9c = 0;
                                            uVar22 = UnityEngine.Transform::set_localScale
                                                               ((int)uVar21,
                                                                *(undefined4 *)(iVar11 + 0x6c),
                                                                *(undefined4 *)(iVar11 + 0x70),
                                                                *(undefined4 *)(iVar11 + 0x74));
                                            if (*(int *)(iVar11 + 0x7c) != 0) {
                                              func_0x00e97d5c(&uStack_4c,6);
                                              uVar22 = (*(code *)*puStack_48)(uStack_4c);
                                              if ((int)uVar22 == 0xb) {
LAB_00276264:
                                                puVar3 = PTR_DAT_0127c980;
                                                iVar18 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar18 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar18 = *(int *)puVar3;
                                                }
                                                uVar12 = *(undefined4 *)
                                                          (*(int *)(iVar18 + 0x50) + 0x54);
                                              }
                                              else {
                                                if (*(int *)(iVar11 + 0x7c) == 0) goto LAB_00276484;
                                                func_0x00e97d5c(&uStack_4c,6);
                                                iVar18 = (*(code *)*puStack_48)(uStack_4c);
                                                puVar3 = PTR_DAT_0127c980;
                                                if (iVar18 == 0x15) goto LAB_00276264;
                                                iVar18 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar18 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar18 = *(int *)puVar3;
                                                }
                                                uVar12 = *(undefined4 *)
                                                          (*(int *)(iVar18 + 0x50) + 0x50);
                                              }
                                              *(undefined4 *)(iVar11 + 0x88) = uVar12;
                                              SetGameObject(iVar11,iVar15);
                                              uVar21 = UnityEngine.GameObject::get_animation
                                                                 (iVar15,0);
                                              uVar22 = uVar21 & 0xffffffff00000000;
                                              if ((int)uVar21 != 0) {
                                                uVar21 = UnityEngine.Animation::get_Item
                                                                   ((int)uVar21,
                                                                    *(undefined4 *)(iVar11 + 0x88),0
                                                                   );
                                                uVar22 = uVar21 & 0xffffffff00000000;
                                                if ((int)uVar21 != 0) {
                                                  UnityEngine.AnimationState::set_wrapMode
                                                            ((int)uVar21,2,0);
                                                  iVar18 = UnityEngine.GameObject::get_animation
                                                                     (iVar15,0);
                                                  puVar3 = PTR_DAT_0127c980;
                                                  iVar13 = *(int *)PTR_DAT_0127c980;
                                                  uVar17 = (uint)*(byte *)(iVar13 + 0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (uVar17 = *(uint *)(iVar13 + 0x60), uVar17 == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar3;
                                                    uVar17 = extraout_r1;
                                                  }
                                                  uVar22 = CONCAT44(uVar17,iVar13);
                                                  if (*(int *)(iVar11 + 0x7c) != 0) {
                                                    unaff_r5 = **(uint **)(iVar13 + 0x50);
                                                    func_0x00e97d5c(&uStack_4c,9);
                                                    uVar12 = (*(code *)*puStack_48)(uStack_4c);
                                                    if (((*(byte *)(*piStack_80 + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_80 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    uVar12 = System.String::Concat
                                                                       (0,unaff_r5,uVar12,0);
                                                    uVar22 = CONCAT44(uVar12,uVar12);
                                                    if (iVar18 != 0) {
                                                      uVar21 = UnityEngine.Animation::get_Item
                                                                         (iVar18,uVar12,0);
                                                      uVar22 = uVar21 & 0xffffffff00000000;
                                                      if ((int)uVar21 != 0) {
                                                        UnityEngine.AnimationState::set_wrapMode
                                                                  ((int)uVar21,2,0);
                                                        if (*(char *)(iVar11 + 0x84) == '\0') {
                                                          iVar18 = UnityEngine.GameObject::
                                                                   get_animation(iVar15,0);
                                                          iVar13 = *(int *)puVar3;
                                                          uVar17 = (uint)*(byte *)(iVar13 + 0xad);
                                                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0)
                                                             && (uVar17 = *(uint *)(iVar13 + 0x60),
                                                                uVar17 == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar13 = *(int *)puVar3;
                                                            uVar17 = extraout_r1_00;
                                                          }
                                                          uVar22 = CONCAT44(uVar17,iVar13);
                                                          if (*(int *)(iVar11 + 0x7c) != 0) {
                                                            unaff_r5 = **(uint **)(iVar13 + 0x50);
                                                            func_0x00e97d5c(&uStack_4c,9);
                                                            uVar12 = (*(code *)*puStack_48)
                                                                               (uStack_4c);
                                                            if (((*(byte *)(*piStack_80 + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_80 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar12 = System.String::Concat
                                                                               (0,unaff_r5,uVar12,0)
                                                            ;
                                                            uVar22 = CONCAT44(uVar12,uVar12);
                                                            if (iVar18 != 0) {
                                                              UnityEngine.Animation::Play
                                                                        (iVar18,uVar12,0);
                                                              goto LAB_002763f4;
                                                            }
                                                          }
                                                        }
                                                        else {
LAB_002763f4:
                                                          UI3DFrame::SetModel(iVar11,iVar15);
                                                          uVar21 = UnityEngine.GameObject::
                                                                   get_animation(iVar15,0);
                                                          uVar22 = uVar21 & 0xffffffff00000000;
                                                          if ((int)uVar21 != 0) {
                                                            UnityEngine.Animation::Play
                                                                      ((int)uVar21,
                                                                       *(undefined4 *)
                                                                        (iVar11 + 0x88),0);
                                                            iVar18 = UnityEngine.GameObject::
                                                                     get_animation(iVar15,0);
                                                            iVar15 = *(int *)puVar3;
                                                            if (((*(byte *)(iVar15 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar15 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar15 = *(int *)puVar3;
                                                            }
                                                            uVar12 = **(undefined4 **)
                                                                       (iVar15 + 0x50);
                                                            if (((*(byte *)(*piStack_80 + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_80 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar12 = System.String::Concat
                                                                               (0,uVar12,*(
                                                  undefined4 *)PTR_DAT_0127cdb8,0);
                                                  uVar22 = CONCAT44(uVar12,uVar12);
                                                  unaff_r5 = 0;
                                                  if (iVar18 != 0) {
                                                    UnityEngine.Animation::Play(iVar18,uVar12,0);
                                                    *(undefined1 *)(iVar11 + 0x8c) = 1;
                                                    return 1;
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
                            else if (*(int *)(iVar11 + 0x7c) != 0) {
                              func_0x00e97d5c(&uStack_4c,6);
                              uVar22 = (*(code *)*puStack_48)(uStack_4c);
                              if ((int)uVar22 == 0xd) goto LAB_002760c6;
                              if (*(int *)(iVar11 + 0x7c) == 0) goto LAB_00276484;
                              func_0x00e97d5c(&uStack_4c,6);
                              iVar13 = (*(code *)*puStack_48)(uStack_4c);
                              if (iVar13 == 0x2a) goto LAB_002760c6;
                              goto LAB_002760fc;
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
LAB_00276484:
  uVar20 = func_0x00e899f0((int)uVar22,(int)(uVar22 >> 0x20));
  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
  uStack_a0 = 0x276489;
  ppiStack_a4 = &piStack_2c;
  if (cRam0141ee00 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    unaff_r5 = 1;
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
  pcVar19 = &cRam0141ee00;
  if (iVar11 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
    puVar3 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar19 = puVar3;
    if ((unaff_r5 != 0) &&
       (iVar18 = UnityEngine.Animation::get_Item
                           (unaff_r5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
       iVar18 != 0)) {
      UnityEngine.AnimationState::set_layer(iVar18,0xffffffff,0);
      iVar18 = UnityEngine.GameObject::get_animation(iVar11,0);
      if ((iVar18 != 0) &&
         (iVar18 = UnityEngine.Animation::get_Item
                             (iVar18,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
         iVar18 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar18,2,0);
        puVar2 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation(PTR_DAT_0127cdb8,iVar11,*(undefined4 *)PTR_DAT_0127cdb8);
        puVar4 = PTR_DAT_0127d054;
        SetLowerBodyAnimation(PTR_DAT_0127d054,iVar11,*(undefined4 *)PTR_DAT_0127d054);
        puVar5 = PTR_DAT_0127d058;
        SetLowerBodyAnimation(PTR_DAT_0127d058,iVar11,*(undefined4 *)PTR_DAT_0127d058);
        puVar6 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation(&PTR_DAT_0127d05c,iVar11,*(undefined4 *)PTR_DAT_0127d05c);
        puVar7 = PTR_DAT_0127d064;
        SetLowerBodyAnimation(&PTR_DAT_0127d064,iVar11,*(undefined4 *)PTR_DAT_0127d064);
        puVar8 = PTR_DAT_0127d068;
        SetLowerBodyAnimation(&PTR_DAT_0127d068,iVar11,*(undefined4 *)PTR_DAT_0127d068);
        puVar9 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation(&PTR_DAT_0127d06c,iVar11,*(undefined4 *)PTR_DAT_0127d06c);
        puVar10 = PTR_DAT_0127d070;
        SetLowerBodyAnimation(&PTR_DAT_0127d070,iVar11,*(undefined4 *)PTR_DAT_0127d070);
        AddMixingTransformAnimation(puVar2,iVar11,*(undefined4 *)puVar2);
        AddMixingTransformAnimation(puVar4,iVar11,*(undefined4 *)puVar4);
        uVar12 = AddMixingTransformAnimation(puVar5,iVar11,*(undefined4 *)puVar5);
        uVar12 = AddMixingTransformAnimation(uVar12,iVar11,*(undefined4 *)puVar6);
        uVar12 = AddMixingTransformAnimation(uVar12,iVar11,*(undefined4 *)puVar7);
        uVar12 = AddMixingTransformAnimation(uVar12,iVar11,*(undefined4 *)puVar8);
        uVar12 = AddMixingTransformAnimation(uVar12,iVar11,*(undefined4 *)puVar9);
        AddMixingTransformAnimation(uVar12,iVar11,*(undefined4 *)puVar10);
        iVar18 = UnityEngine.GameObject::get_transform(iVar11,0);
        iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
        puVar2 = PTR_DAT_0127c380;
        pcVar19 = *(char **)(*(int *)(*(int *)puVar3 + 0x50) + 0x34);
        uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar4 = PTR_DAT_0127f8f0;
        uVar12 = System.String::Concat(0,pcVar19,*(undefined4 *)PTR_DAT_0127f8f0,uVar12,0);
        unaff_r5 = 0;
        if (iVar15 != 0) {
          uVar12 = UnityEngine.Animation::get_Item(iVar15,uVar12,0);
          iVar15 = UnityEngine.TrackedReference::op_Inequality(0,uVar12,0,0);
          if (iVar15 == 1) {
            iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
            iVar13 = *(int *)puVar3;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar3;
            }
            pcVar19 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar12 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.String::Concat(0,pcVar19,*(undefined4 *)puVar4,uVar12,0);
            unaff_r5 = 0;
            if (iVar15 == 0) goto code_r0x00275b20;
            unaff_r5 = UnityEngine.Animation::get_Item(iVar15,uVar12,0);
            pcVar19 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar18 == 0) goto code_r0x00275b20;
            iVar15 = *(int *)pcVar19;
            pcVar19 = (char *)0x0;
            uVar12 = UnityEngine.Transform::Find
                               (iVar18,*(undefined4 *)(*(int *)(iVar15 + 0x50) + 8),0);
            if (unaff_r5 == 0) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar12,0);
            unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
            uVar12 = System.String::Concat
                               (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                *(undefined4 *)puVar4,
                                *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50),0);
            if ((unaff_r5 == 0) ||
               (iVar15 = UnityEngine.Animation::get_Item(unaff_r5,uVar12,0), iVar15 == 0))
            goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(iVar15,2,0);
          }
          iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
          iVar13 = *(int *)puVar3;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          pcVar19 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
          uVar12 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = System.String::Concat(0,pcVar19,*(undefined4 *)puVar4,uVar12,0);
          unaff_r5 = 0;
          if (iVar15 != 0) {
            uVar12 = UnityEngine.Animation::get_Item(iVar15,uVar12,0);
            iVar15 = UnityEngine.TrackedReference::op_Inequality(0,uVar12,0,0);
            if (iVar15 != 1) {
LAB_00276a20:
              if (*(char *)((int)uVar20 + 0x84) == '\0') {
                return 0;
              }
              AddMixingTransformAnimation(PTR_DAT_0127d074,iVar11,*(undefined4 *)PTR_DAT_0127d074);
              uVar12 = *(undefined4 *)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar16 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar16;
                uVar16 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar16;
                uVar16 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar16;
              }
              if (iVar11 != 0) {
                iVar18 = UnityEngine.GameObject::get_transform(iVar11,0);
                iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
                puVar3 = PTR_DAT_0127c980;
                iVar13 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar3;
                }
                puVar2 = PTR_DAT_0127c380;
                uVar16 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,uVar12,0);
                if (iVar15 != 0) {
                  uVar16 = UnityEngine.Animation::get_Item(iVar15,uVar16,0);
                  iVar15 = UnityEngine.TrackedReference::op_Inequality(0,uVar16,0,0);
                  if (iVar15 != 1) {
                    return iVar15;
                  }
                  iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  uVar16 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar16 = System.String::Concat(0,uVar16,uVar12,0);
                  if (iVar15 != 0) {
                    iVar15 = UnityEngine.Animation::get_Item(iVar15,uVar16,0);
                    puVar2 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((iVar18 != 0) &&
                       (uVar16 = UnityEngine.Transform::Find
                                           (iVar18,*(undefined4 *)
                                                    (*(int *)(*(int *)puVar2 + 0x50) + 8),0),
                       iVar15 != 0)) {
                      UnityEngine.AnimationState::AddMixingTransform(iVar15,uVar16,0);
                      iVar11 = UnityEngine.GameObject::get_animation(iVar11,0);
                      uVar12 = System.String::Concat
                                         (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),
                                          uVar12,0);
                      if ((iVar11 != 0) &&
                         (iVar11 = UnityEngine.Animation::get_Item(iVar11,uVar12,0), iVar11 != 0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        iVar11 = (*pcRam01423e18)(iVar11,2);
                        return iVar11;
                      }
                    }
                  }
                }
              }
              iVar11 = func_0x00e899f0();
              return iVar11;
            }
            iVar15 = UnityEngine.GameObject::get_animation(iVar11,0);
            iVar13 = *(int *)puVar3;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar3;
            }
            pcVar19 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar12 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar12 = System.String::Concat(0,pcVar19,*(undefined4 *)puVar4,uVar12,0);
            unaff_r5 = 0;
            if (iVar15 != 0) {
              unaff_r5 = UnityEngine.Animation::get_Item(iVar15,uVar12,0);
              pcVar19 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar18 != 0) {
                iVar15 = *(int *)pcVar19;
                pcVar19 = (char *)0x0;
                uVar12 = UnityEngine.Transform::Find
                                   (iVar18,*(undefined4 *)(*(int *)(iVar15 + 0x50) + 8),0);
                if (unaff_r5 != 0) {
                  UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar12,0);
                  unaff_r5 = UnityEngine.GameObject::get_animation(iVar11,0);
                  uVar12 = System.String::Concat
                                     (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                      *(undefined4 *)puVar4,
                                      *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x54),0);
                  if ((unaff_r5 != 0) &&
                     (iVar18 = UnityEngine.Animation::get_Item(unaff_r5,uVar12,0), iVar18 != 0)) {
                    UnityEngine.AnimationState::set_wrapMode(iVar18,2,0);
                    goto LAB_00276a20;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00275b20:
  iVar18 = func_0x00e899f0();
  iVar11 = UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(iVar18 + 0x3c),0,0,pcVar19,unaff_r5,&ppiStack_a4,0x276a69);
  if (iVar11 == 1) {
    iVar11 = UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar18 + 0x3c),0);
    *(undefined4 *)(iVar18 + 0x3c) = 0;
    return iVar11;
  }
  return iVar11;
}



// void UIAvatar3D__ChangeAvatar (UIAvatar3D_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x271dd8

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIAvatar3D::ChangeAvatar(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar18;
  uint unaff_r5;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141edec == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar11;
    uVar11 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    unaff_r5 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5ef);
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar11;
    uVar11 = func_0x00e8f1d0(0xbe);
    cRam0141edec = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar11;
  }
  UI3DFrame::ClearModels(param_1);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar19 = GameApp::GetInstance(0,0);
  uVar20 = uVar19 & 0xffffffff00000000;
  if ((int)uVar19 != 0) {
    uVar20 = GameApp::GetUserState((int)uVar19,0);
    unaff_r5 = (uint)uVar20;
    if (param_2 != 0) {
      uVar20 = CONCAT44((int)(uVar20 >> 0x20),*(uint *)(param_2 + 0xc));
      if (*(uint *)(param_2 + 0xc) < 5) {
        func_0x00e89b48();
        uVar20 = func_0x00e89944();
      }
      if (unaff_r5 != 0) {
        uVar19 = UserState::GetArmor(unaff_r5,4,*(undefined4 *)(param_2 + 0x20),0);
        uVar20 = uVar19 & 0xffffffff00000000;
        if ((int)uVar19 != 0) {
          unaff_r5 = 0;
          uVar20 = Armor::GetSkill((int)uVar19,0x1b,0);
          if (param_1 != 0) {
            bVar1 = 0.0 < (float)uVar20;
            unaff_r5 = (uint)bVar1;
            *(bool *)(param_1 + 0x84) = bVar1;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = GameApp::GetInstance(0,0);
            uVar20 = uVar19 & 0xffffffff00000000;
            if ((int)uVar19 != 0) {
              uVar19 = GameApp::GetUserState((int)uVar19,0);
              uVar20 = uVar19 & 0xffffffff00000000;
              if ((int)uVar19 != 0) {
                uVar21 = UserState::GetWeapons((int)uVar19,0);
                unaff_r5 = (uint)uVar21;
                uVar20 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),*(uint *)(param_2 + 0xc));
                if (*(uint *)(param_2 + 0xc) < 6) {
                  func_0x00e89b48();
                  uVar20 = func_0x00e89944();
                }
                if (unaff_r5 != 0) {
                  uVar11 = *(undefined4 *)(param_2 + 0x24);
                  func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                  uVar11 = (*(code *)*puStack_24)(uStack_28,uVar11);
                  *(undefined4 *)(param_1 + 0x7c) = uVar11;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c9ac + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c9ac + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar19 = AvatarBuilder::GetInstance(0,0);
                  uVar20 = uVar19 & 0xffffffff00000000;
                  if ((int)uVar19 != 0) {
                    uVar20 = AvatarBuilder::CreateUIAvatar((int)uVar19,param_2,0);
                    iVar14 = (int)uVar20;
                    uVar20 = uVar20 & 0xffffffff00000000;
                    if (iVar14 != 0) {
                      iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                      uStack_78 = *(undefined4 *)(param_1 + 100);
                      uStack_74 = 0;
                      uVar20 = UnityEngine.Quaternion::Euler
                                         (&uStack_38,0,*(undefined4 *)(param_1 + 0x5c),
                                          *(undefined4 *)(param_1 + 0x60));
                      unaff_r5 = 0;
                      if (iVar12 != 0) {
                        uStack_78 = uStack_2c;
                        uStack_74 = 0;
                        UnityEngine.Transform::set_rotation(iVar12,uStack_38,uStack_34,uStack_30);
                        iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                        puVar3 = PTR_DAT_0127ca34;
                        iVar13 = *(int *)PTR_DAT_0127ca34;
                        uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                           (uVar20 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13),
                           *(int *)(iVar13 + 0x60) == 0)) {
                          uVar20 = func_0x00e97f1c();
                        }
                        unaff_r5 = 0;
                        if (iVar12 != 0) {
                          uVar20 = UnityEngine.Transform::Find
                                             (iVar12,**(undefined4 **)(*(int *)puVar3 + 0x50),0);
                          unaff_r5 = (uint)uVar20;
                          if (*(int *)(param_1 + 0x7c) != 0) {
                            func_0x00e97d5c(&uStack_28,6);
                            uVar20 = (*(code *)*puStack_24)(uStack_28);
                            if ((int)uVar20 == 9) {
LAB_002760c6:
                              iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                              iVar13 = *(int *)puVar3;
                              uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar13 + 0xad),iVar13);
                              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                 (uVar20 = CONCAT44(*(int *)(iVar13 + 0x60),iVar13),
                                 *(int *)(iVar13 + 0x60) == 0)) {
                                uVar20 = func_0x00e97f1c();
                              }
                              unaff_r5 = 0;
                              if (iVar12 != 0) {
                                unaff_r5 = UnityEngine.Transform::Find
                                                     (iVar12,*(undefined4 *)
                                                              (*(int *)(*(int *)puVar3 + 0x50) + 4),
                                                      0);
LAB_002760fc:
                                uStack_60 = unaff_r5;
                                if (*(uint *)(param_2 + 0xc) < 6) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                uStack_3c = *(undefined4 *)(param_2 + 0x24);
                                unaff_r5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                           &uStack_3c);
                                piStack_5c = (int *)PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar11 = System.String::Format
                                                   (0,*(undefined4 *)PTR_DAT_0127d5b4,unaff_r5,0);
                                uVar11 = UnityEngine.Resources::Load(0,uVar11,0);
                                iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                                uVar20 = 0;
                                if (iVar12 != 0) {
                                  UnityEngine.Transform::get_position(&uStack_48,iVar12,0);
                                  iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                                  uVar20 = 0;
                                  if (iVar12 != 0) {
                                    UnityEngine.Transform::get_rotation(&uStack_58,iVar12,0);
                                    uStack_78 = uStack_40;
                                    uStack_74 = uStack_58;
                                    uStack_70 = uStack_54;
                                    uStack_6c = uStack_50;
                                    uStack_68 = uStack_4c;
                                    uStack_64 = 0;
                                    uVar11 = UnityEngine.Object::Instantiate
                                                       (0,uVar11,uStack_48,uStack_44);
                                    uVar20 = func_0x0023b7ac(uVar11,*(undefined4 *)PTR_DAT_0127c750)
                                    ;
                                    unaff_r5 = (uint)uVar20;
                                    uVar20 = uVar20 & 0xffffffff00000000;
                                    if (*(int *)(param_1 + 0x7c) != 0) {
                                      uVar11 = Weapon::get_GunID(*(int *)(param_1 + 0x7c),0);
                                      uVar20 = WeaponResourceConfig::RotateGun(0,unaff_r5,uVar11,0);
                                      if (unaff_r5 != 0) {
                                        uVar19 = UnityEngine.GameObject::get_transform(unaff_r5,0);
                                        uVar20 = uVar19 & 0xffffffff00000000;
                                        if ((int)uVar19 != 0) {
                                          UnityEngine.Transform::set_parent((int)uVar19,uStack_60,0)
                                          ;
                                          uVar19 = UnityEngine.GameObject::get_transform(iVar14,0);
                                          uVar20 = uVar19 & 0xffffffff00000000;
                                          if ((int)uVar19 != 0) {
                                            uStack_78 = 0;
                                            uVar20 = UnityEngine.Transform::set_localScale
                                                               ((int)uVar19,
                                                                *(undefined4 *)(param_1 + 0x6c),
                                                                *(undefined4 *)(param_1 + 0x70),
                                                                *(undefined4 *)(param_1 + 0x74));
                                            if (*(int *)(param_1 + 0x7c) != 0) {
                                              func_0x00e97d5c(&uStack_28,6);
                                              uVar20 = (*(code *)*puStack_24)(uStack_28);
                                              if ((int)uVar20 == 0xb) {
LAB_00276264:
                                                puVar3 = PTR_DAT_0127c980;
                                                iVar12 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar12 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar12 = *(int *)puVar3;
                                                }
                                                uVar11 = *(undefined4 *)
                                                          (*(int *)(iVar12 + 0x50) + 0x54);
                                              }
                                              else {
                                                if (*(int *)(param_1 + 0x7c) == 0)
                                                goto LAB_00276484;
                                                func_0x00e97d5c(&uStack_28,6);
                                                iVar12 = (*(code *)*puStack_24)(uStack_28);
                                                puVar3 = PTR_DAT_0127c980;
                                                if (iVar12 == 0x15) goto LAB_00276264;
                                                iVar12 = *(int *)PTR_DAT_0127c980;
                                                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar12 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar12 = *(int *)puVar3;
                                                }
                                                uVar11 = *(undefined4 *)
                                                          (*(int *)(iVar12 + 0x50) + 0x50);
                                              }
                                              *(undefined4 *)(param_1 + 0x88) = uVar11;
                                              SetGameObject(param_1,iVar14);
                                              uVar19 = UnityEngine.GameObject::get_animation
                                                                 (iVar14,0);
                                              uVar20 = uVar19 & 0xffffffff00000000;
                                              if ((int)uVar19 != 0) {
                                                uVar19 = UnityEngine.Animation::get_Item
                                                                   ((int)uVar19,
                                                                    *(undefined4 *)(param_1 + 0x88),
                                                                    0);
                                                uVar20 = uVar19 & 0xffffffff00000000;
                                                if ((int)uVar19 != 0) {
                                                  UnityEngine.AnimationState::set_wrapMode
                                                            ((int)uVar19,2,0);
                                                  iVar12 = UnityEngine.GameObject::get_animation
                                                                     (iVar14,0);
                                                  puVar3 = PTR_DAT_0127c980;
                                                  iVar13 = *(int *)PTR_DAT_0127c980;
                                                  uVar17 = (uint)*(byte *)(iVar13 + 0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (uVar17 = *(uint *)(iVar13 + 0x60), uVar17 == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar3;
                                                    uVar17 = extraout_r1;
                                                  }
                                                  uVar20 = CONCAT44(uVar17,iVar13);
                                                  if (*(int *)(param_1 + 0x7c) != 0) {
                                                    unaff_r5 = **(uint **)(iVar13 + 0x50);
                                                    func_0x00e97d5c(&uStack_28,9);
                                                    uVar11 = (*(code *)*puStack_24)(uStack_28);
                                                    if (((*(byte *)(*piStack_5c + 0xad) & 1) != 0)
                                                       && (*(int *)(*piStack_5c + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    uVar11 = System.String::Concat
                                                                       (0,unaff_r5,uVar11,0);
                                                    uVar20 = CONCAT44(uVar11,uVar11);
                                                    if (iVar12 != 0) {
                                                      uVar19 = UnityEngine.Animation::get_Item
                                                                         (iVar12,uVar11,0);
                                                      uVar20 = uVar19 & 0xffffffff00000000;
                                                      if ((int)uVar19 != 0) {
                                                        UnityEngine.AnimationState::set_wrapMode
                                                                  ((int)uVar19,2,0);
                                                        if (*(char *)(param_1 + 0x84) == '\0') {
                                                          iVar12 = UnityEngine.GameObject::
                                                                   get_animation(iVar14,0);
                                                          iVar13 = *(int *)puVar3;
                                                          uVar17 = (uint)*(byte *)(iVar13 + 0xad);
                                                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0)
                                                             && (uVar17 = *(uint *)(iVar13 + 0x60),
                                                                uVar17 == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar13 = *(int *)puVar3;
                                                            uVar17 = extraout_r1_00;
                                                          }
                                                          uVar20 = CONCAT44(uVar17,iVar13);
                                                          if (*(int *)(param_1 + 0x7c) != 0) {
                                                            unaff_r5 = **(uint **)(iVar13 + 0x50);
                                                            func_0x00e97d5c(&uStack_28,9);
                                                            uVar11 = (*(code *)*puStack_24)
                                                                               (uStack_28);
                                                            if (((*(byte *)(*piStack_5c + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_5c + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar11 = System.String::Concat
                                                                               (0,unaff_r5,uVar11,0)
                                                            ;
                                                            uVar20 = CONCAT44(uVar11,uVar11);
                                                            if (iVar12 != 0) {
                                                              UnityEngine.Animation::Play
                                                                        (iVar12,uVar11,0);
                                                              goto LAB_002763f4;
                                                            }
                                                          }
                                                        }
                                                        else {
LAB_002763f4:
                                                          UI3DFrame::SetModel(param_1,iVar14);
                                                          uVar19 = UnityEngine.GameObject::
                                                                   get_animation(iVar14,0);
                                                          uVar20 = uVar19 & 0xffffffff00000000;
                                                          if ((int)uVar19 != 0) {
                                                            UnityEngine.Animation::Play
                                                                      ((int)uVar19,
                                                                       *(undefined4 *)
                                                                        (param_1 + 0x88),0);
                                                            iVar14 = UnityEngine.GameObject::
                                                                     get_animation(iVar14,0);
                                                            iVar12 = *(int *)puVar3;
                                                            if (((*(byte *)(iVar12 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar12 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar12 = *(int *)puVar3;
                                                            }
                                                            uVar11 = **(undefined4 **)
                                                                       (iVar12 + 0x50);
                                                            if (((*(byte *)(*piStack_5c + 0xad) & 1)
                                                                 != 0) &&
                                                               (*(int *)(*piStack_5c + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                            }
                                                            uVar11 = System.String::Concat
                                                                               (0,uVar11,*(
                                                  undefined4 *)PTR_DAT_0127cdb8,0);
                                                  uVar20 = CONCAT44(uVar11,uVar11);
                                                  unaff_r5 = 0;
                                                  if (iVar14 != 0) {
                                                    UnityEngine.Animation::Play(iVar14,uVar11,0);
                                                    *(undefined1 *)(param_1 + 0x8c) = 1;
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
                            else if (*(int *)(param_1 + 0x7c) != 0) {
                              func_0x00e97d5c(&uStack_28,6);
                              uVar20 = (*(code *)*puStack_24)(uStack_28);
                              if ((int)uVar20 == 0xd) goto LAB_002760c6;
                              if (*(int *)(param_1 + 0x7c) == 0) goto LAB_00276484;
                              func_0x00e97d5c(&uStack_28,6);
                              iVar12 = (*(code *)*puStack_24)(uStack_28);
                              if (iVar12 == 0x2a) goto LAB_002760c6;
                              goto LAB_002760fc;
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
LAB_00276484:
  uVar21 = func_0x00e899f0((int)uVar20,(int)(uVar20 >> 0x20));
  iVar14 = (int)((ulonglong)uVar21 >> 0x20);
  uStack_7c = 0x276489;
  piStack_80 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ee00 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    unaff_r5 = 1;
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
  pcVar18 = &cRam0141ee00;
  if (iVar14 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_animation(iVar14,0);
    puVar3 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar18 = puVar3;
    if ((unaff_r5 != 0) &&
       (iVar12 = UnityEngine.Animation::get_Item
                           (unaff_r5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
       iVar12 != 0)) {
      UnityEngine.AnimationState::set_layer(iVar12,0xffffffff,0);
      iVar12 = UnityEngine.GameObject::get_animation(iVar14,0);
      if ((iVar12 != 0) &&
         (iVar12 = UnityEngine.Animation::get_Item
                             (iVar12,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),0),
         iVar12 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar12,2,0);
        puVar2 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation(PTR_DAT_0127cdb8,iVar14,*(undefined4 *)PTR_DAT_0127cdb8);
        puVar4 = PTR_DAT_0127d054;
        SetLowerBodyAnimation(PTR_DAT_0127d054,iVar14,*(undefined4 *)PTR_DAT_0127d054);
        puVar5 = PTR_DAT_0127d058;
        SetLowerBodyAnimation(PTR_DAT_0127d058,iVar14,*(undefined4 *)PTR_DAT_0127d058);
        puVar6 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation(&PTR_DAT_0127d05c,iVar14,*(undefined4 *)PTR_DAT_0127d05c);
        puVar7 = PTR_DAT_0127d064;
        SetLowerBodyAnimation(&PTR_DAT_0127d064,iVar14,*(undefined4 *)PTR_DAT_0127d064);
        puVar8 = PTR_DAT_0127d068;
        SetLowerBodyAnimation(&PTR_DAT_0127d068,iVar14,*(undefined4 *)PTR_DAT_0127d068);
        puVar9 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation(&PTR_DAT_0127d06c,iVar14,*(undefined4 *)PTR_DAT_0127d06c);
        puVar10 = PTR_DAT_0127d070;
        SetLowerBodyAnimation(&PTR_DAT_0127d070,iVar14,*(undefined4 *)PTR_DAT_0127d070);
        AddMixingTransformAnimation(puVar2,iVar14,*(undefined4 *)puVar2);
        AddMixingTransformAnimation(puVar4,iVar14,*(undefined4 *)puVar4);
        uVar11 = AddMixingTransformAnimation(puVar5,iVar14,*(undefined4 *)puVar5);
        uVar11 = AddMixingTransformAnimation(uVar11,iVar14,*(undefined4 *)puVar6);
        uVar11 = AddMixingTransformAnimation(uVar11,iVar14,*(undefined4 *)puVar7);
        uVar11 = AddMixingTransformAnimation(uVar11,iVar14,*(undefined4 *)puVar8);
        uVar11 = AddMixingTransformAnimation(uVar11,iVar14,*(undefined4 *)puVar9);
        AddMixingTransformAnimation(uVar11,iVar14,*(undefined4 *)puVar10);
        iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
        iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
        puVar2 = PTR_DAT_0127c380;
        pcVar18 = *(char **)(*(int *)(*(int *)puVar3 + 0x50) + 0x34);
        uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar4 = PTR_DAT_0127f8f0;
        uVar11 = System.String::Concat(0,pcVar18,*(undefined4 *)PTR_DAT_0127f8f0,uVar11,0);
        unaff_r5 = 0;
        if (iVar13 != 0) {
          uVar11 = UnityEngine.Animation::get_Item(iVar13,uVar11,0);
          iVar13 = UnityEngine.TrackedReference::op_Inequality(0,uVar11,0,0);
          if (iVar13 == 1) {
            iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar3;
            }
            pcVar18 = *(char **)(*(int *)(iVar15 + 0x50) + 0x34);
            uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.String::Concat(0,pcVar18,*(undefined4 *)puVar4,uVar11,0);
            unaff_r5 = 0;
            if (iVar13 == 0) goto code_r0x00275b20;
            unaff_r5 = UnityEngine.Animation::get_Item(iVar13,uVar11,0);
            pcVar18 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar12 == 0) goto code_r0x00275b20;
            iVar13 = *(int *)pcVar18;
            pcVar18 = (char *)0x0;
            uVar11 = UnityEngine.Transform::Find
                               (iVar12,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 8),0);
            if (unaff_r5 == 0) goto code_r0x00275b20;
            UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar11,0);
            unaff_r5 = UnityEngine.GameObject::get_animation(iVar14,0);
            uVar11 = System.String::Concat
                               (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                *(undefined4 *)puVar4,
                                *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x50),0);
            if ((unaff_r5 == 0) ||
               (iVar13 = UnityEngine.Animation::get_Item(unaff_r5,uVar11,0), iVar13 == 0))
            goto code_r0x00275b20;
            UnityEngine.AnimationState::set_wrapMode(iVar13,2,0);
          }
          iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
          iVar15 = *(int *)puVar3;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar3;
          }
          pcVar18 = *(char **)(*(int *)(iVar15 + 0x50) + 0x34);
          uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.String::Concat(0,pcVar18,*(undefined4 *)puVar4,uVar11,0);
          unaff_r5 = 0;
          if (iVar13 != 0) {
            uVar11 = UnityEngine.Animation::get_Item(iVar13,uVar11,0);
            iVar13 = UnityEngine.TrackedReference::op_Inequality(0,uVar11,0,0);
            if (iVar13 != 1) {
LAB_00276a20:
              if (*(char *)((int)uVar21 + 0x84) == '\0') {
                return;
              }
              AddMixingTransformAnimation(PTR_DAT_0127d074,iVar14,*(undefined4 *)PTR_DAT_0127d074);
              uVar11 = *(undefined4 *)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar16 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar16;
                uVar16 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar16;
                uVar16 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar16;
              }
              if (iVar14 != 0) {
                iVar12 = UnityEngine.GameObject::get_transform(iVar14,0);
                iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
                puVar3 = PTR_DAT_0127c980;
                iVar15 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar3;
                }
                puVar2 = PTR_DAT_0127c380;
                uVar16 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,uVar11,0);
                if (iVar13 != 0) {
                  uVar16 = UnityEngine.Animation::get_Item(iVar13,uVar16,0);
                  iVar13 = UnityEngine.TrackedReference::op_Inequality(0,uVar16,0,0);
                  if (iVar13 != 1) {
                    return;
                  }
                  iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
                  iVar15 = *(int *)puVar3;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *(int *)puVar3;
                  }
                  uVar16 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar16 = System.String::Concat(0,uVar16,uVar11,0);
                  if (iVar13 != 0) {
                    iVar13 = UnityEngine.Animation::get_Item(iVar13,uVar16,0);
                    puVar2 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((iVar12 != 0) &&
                       (uVar16 = UnityEngine.Transform::Find
                                           (iVar12,*(undefined4 *)
                                                    (*(int *)(*(int *)puVar2 + 0x50) + 8),0),
                       iVar13 != 0)) {
                      UnityEngine.AnimationState::AddMixingTransform(iVar13,uVar16,0);
                      iVar14 = UnityEngine.GameObject::get_animation(iVar14,0);
                      uVar11 = System.String::Concat
                                         (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20),
                                          uVar11,0);
                      if ((iVar14 != 0) &&
                         (iVar14 = UnityEngine.Animation::get_Item(iVar14,uVar11,0), iVar14 != 0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(iVar14,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            iVar13 = UnityEngine.GameObject::get_animation(iVar14,0);
            iVar15 = *(int *)puVar3;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar3;
            }
            pcVar18 = *(char **)(*(int *)(iVar15 + 0x50) + 0x34);
            uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.String::Concat(0,pcVar18,*(undefined4 *)puVar4,uVar11,0);
            unaff_r5 = 0;
            if (iVar13 != 0) {
              unaff_r5 = UnityEngine.Animation::get_Item(iVar13,uVar11,0);
              pcVar18 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar12 != 0) {
                iVar13 = *(int *)pcVar18;
                pcVar18 = (char *)0x0;
                uVar11 = UnityEngine.Transform::Find
                                   (iVar12,*(undefined4 *)(*(int *)(iVar13 + 0x50) + 8),0);
                if (unaff_r5 != 0) {
                  UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar11,0);
                  unaff_r5 = UnityEngine.GameObject::get_animation(iVar14,0);
                  uVar11 = System.String::Concat
                                     (0,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x34),
                                      *(undefined4 *)puVar4,
                                      *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x54),0);
                  if ((unaff_r5 != 0) &&
                     (iVar12 = UnityEngine.Animation::get_Item(unaff_r5,uVar11,0), iVar12 != 0)) {
                    UnityEngine.AnimationState::set_wrapMode(iVar12,2,0);
                    goto LAB_00276a20;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00275b20:
  iVar12 = func_0x00e899f0();
  iVar14 = UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(iVar12 + 0x3c),0,0,pcVar18,unaff_r5,&piStack_80,0x276a69);
  if (iVar14 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar12 + 0x3c),0);
    *(undefined4 *)(iVar12 + 0x3c) = 0;
    return;
  }
  return;
}



// void UIAvatar3D__SetGameObject (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, const MethodInfo* method);
// RVA 0x272488

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIAvatar3D::SetGameObject(int param_1,int param_2)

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
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  int unaff_r5;
  undefined1 auStack_34 [20];
  
  if (cRam0141ee00 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    unaff_r5 = 1;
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
  pcVar15 = &cRam0141ee00;
  if (param_2 != 0) {
    unaff_r5 = UnityEngine.GameObject::get_animation(param_2,0);
    puVar2 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcVar15 = puVar2;
    if ((unaff_r5 != 0) &&
       (iVar11 = UnityEngine.Animation::get_Item
                           (unaff_r5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),0),
       iVar11 != 0)) {
      UnityEngine.AnimationState::set_layer(iVar11,0xffffffff,0);
      iVar11 = UnityEngine.GameObject::get_animation(param_2,0);
      if ((iVar11 != 0) &&
         (iVar11 = UnityEngine.Animation::get_Item
                             (iVar11,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),0),
         iVar11 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar11,2,0);
        puVar1 = PTR_DAT_0127cdb8;
        SetLowerBodyAnimation(PTR_DAT_0127cdb8,param_2,*(undefined4 *)PTR_DAT_0127cdb8);
        puVar3 = PTR_DAT_0127d054;
        SetLowerBodyAnimation(PTR_DAT_0127d054,param_2,*(undefined4 *)PTR_DAT_0127d054);
        puVar4 = PTR_DAT_0127d058;
        SetLowerBodyAnimation(PTR_DAT_0127d058,param_2,*(undefined4 *)PTR_DAT_0127d058);
        puVar5 = PTR_DAT_0127d05c;
        SetLowerBodyAnimation(&PTR_DAT_0127d05c,param_2,*(undefined4 *)PTR_DAT_0127d05c);
        puVar6 = PTR_DAT_0127d064;
        SetLowerBodyAnimation(&PTR_DAT_0127d064,param_2,*(undefined4 *)PTR_DAT_0127d064);
        puVar7 = PTR_DAT_0127d068;
        SetLowerBodyAnimation(&PTR_DAT_0127d068,param_2,*(undefined4 *)PTR_DAT_0127d068);
        puVar8 = PTR_DAT_0127d06c;
        SetLowerBodyAnimation(&PTR_DAT_0127d06c,param_2,*(undefined4 *)PTR_DAT_0127d06c);
        puVar9 = PTR_DAT_0127d070;
        SetLowerBodyAnimation(&PTR_DAT_0127d070,param_2,*(undefined4 *)PTR_DAT_0127d070);
        AddMixingTransformAnimation(puVar1,param_2,*(undefined4 *)puVar1);
        AddMixingTransformAnimation(puVar3,param_2,*(undefined4 *)puVar3);
        uVar10 = AddMixingTransformAnimation(puVar4,param_2,*(undefined4 *)puVar4);
        uVar10 = AddMixingTransformAnimation(uVar10,param_2,*(undefined4 *)puVar5);
        uVar10 = AddMixingTransformAnimation(uVar10,param_2,*(undefined4 *)puVar6);
        uVar10 = AddMixingTransformAnimation(uVar10,param_2,*(undefined4 *)puVar7);
        uVar10 = AddMixingTransformAnimation(uVar10,param_2,*(undefined4 *)puVar8);
        AddMixingTransformAnimation(uVar10,param_2,*(undefined4 *)puVar9);
        iVar11 = UnityEngine.GameObject::get_transform(param_2,0);
        iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
        puVar1 = PTR_DAT_0127c380;
        pcVar15 = *(char **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
        uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar3 = PTR_DAT_0127f8f0;
        uVar10 = System.String::Concat(0,pcVar15,*(undefined4 *)PTR_DAT_0127f8f0,uVar10,0);
        unaff_r5 = 0;
        if (iVar12 != 0) {
          uVar10 = UnityEngine.Animation::get_Item(iVar12,uVar10,0);
          iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar10,0,0);
          if (iVar12 == 1) {
            iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
            iVar13 = *(int *)puVar2;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar2;
            }
            pcVar15 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar10 = System.String::Concat(0,pcVar15,*(undefined4 *)puVar3,uVar10,0);
            unaff_r5 = 0;
            if (iVar12 == 0) goto UI3DFrame_ClearModels;
            unaff_r5 = UnityEngine.Animation::get_Item(iVar12,uVar10,0);
            pcVar15 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar11 == 0) goto UI3DFrame_ClearModels;
            iVar12 = *(int *)pcVar15;
            pcVar15 = (char *)0x0;
            uVar10 = UnityEngine.Transform::Find
                               (iVar11,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 8),0);
            if (unaff_r5 == 0) goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar10,0);
            unaff_r5 = UnityEngine.GameObject::get_animation(param_2,0);
            uVar10 = System.String::Concat
                               (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                *(undefined4 *)puVar3,
                                *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x50),0);
            if ((unaff_r5 == 0) ||
               (iVar12 = UnityEngine.Animation::get_Item(unaff_r5,uVar10,0), iVar12 == 0))
            goto UI3DFrame_ClearModels;
            UnityEngine.AnimationState::set_wrapMode(iVar12,2,0);
          }
          iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
          iVar13 = *(int *)puVar2;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar2;
          }
          pcVar15 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar10 = System.String::Concat(0,pcVar15,*(undefined4 *)puVar3,uVar10,0);
          unaff_r5 = 0;
          if (iVar12 != 0) {
            uVar10 = UnityEngine.Animation::get_Item(iVar12,uVar10,0);
            iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar10,0,0);
            if (iVar12 != 1) {
LAB_00276a20:
              if (*(char *)(param_1 + 0x84) == '\0') {
                return;
              }
              AddMixingTransformAnimation(PTR_DAT_0127d074,param_2,*(undefined4 *)PTR_DAT_0127d074);
              uVar10 = *(undefined4 *)PTR_DAT_0127d078;
              if (cRam0141edf8 == '\0') {
                uVar14 = func_0x00e8e7f8(0xc2);
                *(undefined4 *)PTR_DAT_0127c980 = uVar14;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uVar14 = func_0x00e8e7f8(0xcb);
                cRam0141edf8 = '\x01';
                *(undefined4 *)PTR_DAT_0127ca34 = uVar14;
              }
              if (param_2 != 0) {
                iVar11 = UnityEngine.GameObject::get_transform(param_2,0);
                iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
                puVar2 = PTR_DAT_0127c980;
                iVar13 = *(int *)PTR_DAT_0127c980;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar2;
                }
                puVar1 = PTR_DAT_0127c380;
                uVar14 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar14 = System.String::Concat(0,uVar14,uVar10,0);
                if (iVar12 != 0) {
                  uVar14 = UnityEngine.Animation::get_Item(iVar12,uVar14,0);
                  iVar12 = UnityEngine.TrackedReference::op_Inequality(0,uVar14,0,0);
                  if (iVar12 != 1) {
                    return;
                  }
                  iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
                  iVar13 = *(int *)puVar2;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar2;
                  }
                  uVar14 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x20);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar14 = System.String::Concat(0,uVar14,uVar10,0);
                  if (iVar12 != 0) {
                    iVar12 = UnityEngine.Animation::get_Item(iVar12,uVar14,0);
                    puVar1 = PTR_DAT_0127ca34;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((iVar11 != 0) &&
                       (uVar14 = UnityEngine.Transform::Find
                                           (iVar11,*(undefined4 *)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 8),0),
                       iVar12 != 0)) {
                      UnityEngine.AnimationState::AddMixingTransform(iVar12,uVar14,0);
                      iVar11 = UnityEngine.GameObject::get_animation(param_2,0);
                      uVar10 = System.String::Concat
                                         (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),
                                          uVar10,0);
                      if ((iVar11 != 0) &&
                         (iVar11 = UnityEngine.Animation::get_Item(iVar11,uVar10,0), iVar11 != 0)) {
                        if (pcRam01423e18 == (code *)0x0) {
                          pcRam01423e18 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                                  );
                        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam01423e18)(iVar11,2);
                        return;
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              return;
            }
            iVar12 = UnityEngine.GameObject::get_animation(param_2,0);
            iVar13 = *(int *)puVar2;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar2;
            }
            pcVar15 = *(char **)(*(int *)(iVar13 + 0x50) + 0x34);
            uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x54);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar10 = System.String::Concat(0,pcVar15,*(undefined4 *)puVar3,uVar10,0);
            unaff_r5 = 0;
            if (iVar12 != 0) {
              unaff_r5 = UnityEngine.Animation::get_Item(iVar12,uVar10,0);
              pcVar15 = PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar11 != 0) {
                iVar12 = *(int *)pcVar15;
                pcVar15 = (char *)0x0;
                uVar10 = UnityEngine.Transform::Find
                                   (iVar11,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 8),0);
                if (unaff_r5 != 0) {
                  UnityEngine.AnimationState::AddMixingTransform(unaff_r5,uVar10,0);
                  unaff_r5 = UnityEngine.GameObject::get_animation(param_2,0);
                  uVar10 = System.String::Concat
                                     (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34),
                                      *(undefined4 *)puVar3,
                                      *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54),0);
                  if ((unaff_r5 != 0) &&
                     (iVar11 = UnityEngine.Animation::get_Item(unaff_r5,uVar10,0), iVar11 != 0)) {
                    UnityEngine.AnimationState::set_wrapMode(iVar11,2,0);
                    goto LAB_00276a20;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
UI3DFrame_ClearModels:
  iVar12 = func_0x00e899f0();
  iVar11 = UnityEngine.Object::op_Inequality
                     (0,*(undefined4 *)(iVar12 + 0x3c),0,0,pcVar15,unaff_r5,auStack_34 + 0x2c,
                      0x276a69);
  if (iVar11 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(iVar12 + 0x3c),0);
    *(undefined4 *)(iVar12 + 0x3c) = 0;
    return;
  }
  return;
}



// void UIAvatar3D__Clear (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a68

void UIAvatar3D::Clear(int param_1)

{
  int iVar1;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x3c),0,0);
  if (iVar1 == 1) {
    UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  return;
}



// void UIAvatar3D__SetupAnimations (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a6c

void UIAvatar3D::SetupAnimations(void)

{
  return;
}



// void UIAvatar3D__Update (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x272a70

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIAvatar3D::Update(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar12;
  undefined4 extraout_r2;
  char *pcVar13;
  undefined *unaff_r6;
  char *unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined8 unaff_d8;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  char *pcStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar13 = &cRam0141edf0;
  if (cRam0141edf0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x5f0);
    cRam0141edf0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f8f0 = uVar4;
  }
  if (*(char *)(param_1 + 0x8c) != '\0') {
    UpdateAnimation(param_1);
    *(undefined1 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
LAB_00276b8a:
    iVar5 = *(int *)(param_1 + 0x3c);
    uVar15 = UnityEngine.Time::get_time(0,0);
    uVar14 = FloatVectorSub(CONCAT44((int)uVar15,(int)uVar15),
                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x78)),2,0x20);
    if ((float)uVar14 <= 10.0) {
LAB_00276c92:
      uVar15 = UnityEngine.Time::get_time(0,0);
      unaff_r6 = (undefined *)uVar15;
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x78);
        uVar16 = UnityEngine.GameObject::get_animation(iVar5,0);
        uVar15 = uVar16 & 0xffffffff00000000;
        if ((int)uVar16 != 0) {
          uVar16 = UnityEngine.Animation::get_Item((int)uVar16,*(undefined4 *)(param_1 + 0x88),0);
          uVar15 = uVar16 & 0xffffffff00000000;
          if ((int)uVar16 != 0) {
            uVar16 = UnityEngine.AnimationState::get_clip((int)uVar16,0);
            uVar15 = uVar16 & 0xffffffff00000000;
            if ((int)uVar16 != 0) {
              uVar14 = FloatVectorSub(CONCAT44(unaff_r6,unaff_r6),
                                      CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),2,0x20);
              fVar8 = (float)UnityEngine.AnimationClip::get_length((int)uVar16,0);
              if ((float)uVar14 <= fVar8) {
                return;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = GameApp::GetInstance(0,0);
              uVar15 = uVar16 & 0xffffffff00000000;
              if ((int)uVar16 != 0) {
                uVar16 = GameApp::GetUserState((int)uVar16,0);
                uVar15 = uVar16 & 0xffffffff00000000;
                if ((int)uVar16 != 0) {
                  uVar16 = UserState::GetBattleWeapons((int)uVar16,0);
                  uVar15 = uVar16 & 0xffffffff00000000;
                  if ((int)uVar16 != 0) {
                    func_0x00e97d5c(&uStack_30,0x1f);
                    (*(code *)*uStack_2c)(uStack_30,0);
                    pcVar13 = (char *)(uint)*(byte *)(param_1 + 0x84);
                    unaff_r8 = (char *)UnityEngine.GameObject::get_animation(iVar5,0);
                    unaff_r6 = PTR_DAT_0127c980;
                    iVar6 = *(int *)PTR_DAT_0127c980;
                    uVar2 = *(ushort *)(iVar6 + 0xac);
                    uVar11 = uVar2 & 0x100;
                    uVar15 = (ulonglong)CONCAT24(uVar2,iVar6) & 0x100ffffffff;
                    if (pcVar13 == (char *)0x0) {
                      if (((uVar2 & 0x100) != 0) && (uVar11 = *(uint *)(iVar6 + 0x60), uVar11 == 0))
                      {
                        func_0x00e97f1c();
                        iVar6 = *(int *)unaff_r6;
                        uVar11 = extraout_r1;
                      }
                      uVar15 = CONCAT44(uVar11,iVar6);
                      if (*(int *)(param_1 + 0x7c) != 0) {
                        param_1 = **(int **)(iVar6 + 0x50);
                        func_0x00e97d5c(&uStack_30,9);
                        pcVar13 = (char *)(*(code *)*uStack_2c)(uStack_30);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar4 = System.String::Concat(0,param_1,pcVar13,0);
                        uVar15 = CONCAT44(uVar4,uVar4);
                        if (unaff_r8 != (char *)0x0) {
LAB_00276e74:
                          UnityEngine.Animation::CrossFade(unaff_r8,uVar4,0x3e4ccccd,0);
                          return;
                        }
                      }
                    }
                    else {
                      if (((uVar2 & 0x100) != 0) &&
                         (uVar15 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6),
                         *(int *)(iVar6 + 0x60) == 0)) {
                        uVar15 = func_0x00e97f1c();
                      }
                      if (unaff_r8 != (char *)0x0) {
                        UnityEngine.Animation::CrossFade
                                  (unaff_r8,*(undefined4 *)
                                             (*(int *)(*(int *)unaff_r6 + 0x50) + 0x20),0x3e4ccccd,0
                                  );
                        uVar15 = UnityEngine.GameObject::get_animation(iVar5,0);
                        pcVar13 = (char *)uVar15;
                        if (*(int *)(param_1 + 0x7c) != 0) {
                          param_1 = *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x20);
                          func_0x00e97d5c(&uStack_30,9);
                          unaff_r6 = (undefined *)(*(code *)*uStack_2c)(uStack_30);
                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar4 = System.String::Concat(0,param_1,unaff_r6,0);
                          uVar15 = CONCAT44(uVar4,uVar4);
                          if (pcVar13 != (char *)0x0) {
                            unaff_r8 = pcVar13;
                            goto LAB_00276e74;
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
    else if (iVar5 != 0) {
      cVar1 = *(char *)(param_1 + 0x84);
      uVar15 = UnityEngine.GameObject::get_animation(iVar5,0);
      pcVar13 = PTR_DAT_0127c980;
      unaff_r6 = (undefined *)uVar15;
      if (cVar1 == '\0') {
        pcVar13 = (char *)0x0;
        uVar15 = uVar15 & 0xffffffff00000000;
        if (unaff_r6 != (undefined *)0x0) {
          uVar4 = *(undefined4 *)(param_1 + 0x88);
          uVar12 = 0x3f19999a;
LAB_00276c80:
          UnityEngine.Animation::CrossFade(unaff_r6,uVar4,uVar12,0);
          uVar4 = UnityEngine.Time::get_time(0,0);
          *(undefined4 *)(param_1 + 0x78) = uVar4;
          goto LAB_00276c92;
        }
      }
      else {
        iVar6 = *(int *)PTR_DAT_0127c980;
        uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
           (uVar15 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
          uVar15 = func_0x00e97f1c();
        }
        if (unaff_r6 != (undefined *)0x0) {
          UnityEngine.Animation::CrossFade
                    (unaff_r6,*(undefined4 *)(*(int *)(*(int *)pcVar13 + 0x50) + 0x20),0x3e4ccccd,0)
          ;
          puVar7 = (undefined *)UnityEngine.GameObject::get_animation(iVar5,0);
          unaff_r8 = *(char **)(param_1 + 0x88);
          unaff_r10 = *(undefined4 *)(*(int *)(*(int *)pcVar13 + 0x50) + 0x34);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uStack_34 = 0;
          uVar4 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127f8f0,unaff_r8);
          uVar15 = CONCAT44(uVar4,uVar4);
          unaff_r6 = (undefined *)0x0;
          if (puVar7 != (undefined *)0x0) {
            uVar12 = 0x3e4ccccd;
            unaff_r6 = puVar7;
            goto LAB_00276c80;
          }
        }
      }
    }
  }
  else {
    func_0x00e97d5c(&uStack_30,6);
    uVar15 = (*(code *)*uStack_2c)(uStack_30);
    if ((int)uVar15 == 0xe) {
      return;
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      func_0x00e97d5c(&uStack_30,6);
      uVar15 = (*(code *)*uStack_2c)(uStack_30);
      if ((int)uVar15 == 3) {
        return;
      }
      if (*(int *)(param_1 + 0x7c) != 0) {
        func_0x00e97d5c(&uStack_30,6);
        uVar15 = (*(code *)*uStack_2c)(uStack_30);
        if ((int)uVar15 == 9) {
          return;
        }
        if (*(int *)(param_1 + 0x7c) != 0) {
          func_0x00e97d5c(&uStack_30,6);
          uVar15 = (*(code *)*uStack_2c)(uStack_30);
          if ((int)uVar15 == 0xd) {
            return;
          }
          if (*(int *)(param_1 + 0x7c) != 0) {
            func_0x00e97d5c(&uStack_30,6);
            iVar5 = (*(code *)*uStack_2c)(uStack_30);
            if (iVar5 == 0x2a) {
              return;
            }
            goto LAB_00276b8a;
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
  uStack_38 = 0x276e8b;
  pcStack_50 = unaff_r8;
  uStack_4c = unaff_r10;
  iStack_48 = param_1;
  pcStack_44 = pcVar13;
  puStack_40 = unaff_r6;
  iStack_3c = (int)register0x00000054 + -8;
  if (cRam0141edf4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  iVar6 = *(int *)(iVar5 + 0x3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar16 = GameApp::GetInstance(0,0);
  uVar15 = uVar16 & 0xffffffff00000000;
  if ((int)uVar16 != 0) {
    uVar16 = GameApp::GetUserState((int)uVar16,0);
    uVar15 = uVar16 & 0xffffffff00000000;
    if ((int)uVar16 != 0) {
      uVar16 = UserState::GetBattleWeapons((int)uVar16,0);
      uVar15 = uVar16 & 0xffffffff00000000;
      if ((int)uVar16 != 0) {
        func_0x00e97d5c(&uStack_58,0x1f);
        uVar15 = (*(code *)*puStack_54)(uStack_58,0);
        if (iVar6 != 0) {
          uVar16 = UnityEngine.GameObject::get_animation(iVar6,0);
          uVar15 = uVar16 & 0xffffffff00000000;
          if ((int)uVar16 != 0) {
            UnityEngine.Animation::CrossFade((int)uVar16,*(undefined4 *)(iVar5 + 0x88),0x3e4ccccd,0)
            ;
            cVar1 = *(char *)(iVar5 + 0x84);
            iVar9 = UnityEngine.GameObject::get_animation(iVar6,0);
            puVar7 = PTR_DAT_0127c980;
            iVar10 = *(int *)PTR_DAT_0127c980;
            uVar2 = *(ushort *)(iVar10 + 0xac);
            uVar11 = uVar2 & 0x100;
            uVar15 = (ulonglong)CONCAT24(uVar2,iVar10) & 0x100ffffffff;
            if (cVar1 == '\0') {
              if (((uVar2 & 0x100) != 0) && (uVar11 = *(uint *)(iVar10 + 0x60), uVar11 == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar7;
                uVar11 = extraout_r1_00;
              }
              uVar15 = CONCAT44(uVar11,iVar10);
              if (*(int *)(iVar5 + 0x7c) != 0) {
                uVar12 = **(undefined4 **)(iVar10 + 0x50);
                func_0x00e97d5c(&uStack_58,9);
                uVar4 = (*(code *)*puStack_54)(uStack_58);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = System.String::Concat(0,uVar12,uVar4,0);
                uVar15 = CONCAT44(uVar4,uVar4);
                if (iVar9 != 0) {
LAB_00277098:
                  UnityEngine.Animation::CrossFade(iVar9,uVar4,0x3e4ccccd,0);
                  return;
                }
              }
            }
            else {
              if (((uVar2 & 0x100) != 0) &&
                 (uVar15 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0))
              {
                uVar15 = func_0x00e97f1c();
              }
              if (iVar9 != 0) {
                UnityEngine.Animation::CrossFade
                          (iVar9,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x20),0x3e4ccccd,
                           0);
                uVar15 = UnityEngine.GameObject::get_animation(iVar6,0);
                iVar9 = (int)uVar15;
                if (*(int *)(iVar5 + 0x7c) != 0) {
                  uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x20);
                  func_0x00e97d5c(&uStack_58,9);
                  uVar4 = (*(code *)*puStack_54)(uStack_58);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar4 = System.String::Concat(0,uVar12,uVar4,0);
                  uVar15 = CONCAT44(uVar4,uVar4);
                  if (iVar9 != 0) goto LAB_00277098;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0((int)uVar15,(int)(uVar15 >> 0x20));
  if (cRam0141edf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
  }
  if (extraout_r1_01 != 0) {
    iVar5 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
    iVar6 = UnityEngine.GameObject::get_animation(extraout_r1_01,0);
    puVar7 = PTR_DAT_0127c980;
    iVar10 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar7;
    }
    puVar3 = PTR_DAT_0127c380;
    uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,uVar4,extraout_r2,0);
    if (iVar6 != 0) {
      uVar4 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
      iVar6 = UnityEngine.TrackedReference::op_Inequality(0,uVar4,0,0);
      if (iVar6 != 1) {
        return;
      }
      iVar6 = UnityEngine.GameObject::get_animation(extraout_r1_01,0);
      iVar10 = *(int *)puVar7;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar7;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,uVar4,extraout_r2,0);
      if (iVar6 != 0) {
        iVar6 = UnityEngine.Animation::get_Item(iVar6,uVar4,0);
        puVar3 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar5 != 0) &&
           (uVar4 = UnityEngine.Transform::Find
                              (iVar5,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8),0),
           iVar6 != 0)) {
          UnityEngine.AnimationState::AddMixingTransform(iVar6,uVar4,0);
          iVar5 = UnityEngine.GameObject::get_animation(extraout_r1_01,0);
          uVar4 = System.String::Concat
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x20),extraout_r2,0
                            );
          if ((iVar5 != 0) && (iVar5 = UnityEngine.Animation::get_Item(iVar5,uVar4,0), iVar5 != 0))
          {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(iVar5,2);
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

void UIAvatar3D::UpdateAnimation(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141edf4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    cRam0141edf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
  }
  iVar10 = *(int *)(param_1 + 0x3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar11 = GameApp::GetInstance(0,0);
  uVar12 = uVar11 & 0xffffffff00000000;
  if ((int)uVar11 != 0) {
    uVar11 = GameApp::GetUserState((int)uVar11,0);
    uVar12 = uVar11 & 0xffffffff00000000;
    if ((int)uVar11 != 0) {
      uVar11 = UserState::GetBattleWeapons((int)uVar11,0);
      uVar12 = uVar11 & 0xffffffff00000000;
      if ((int)uVar11 != 0) {
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar12 = (*(code *)*puStack_20)(uStack_24,0);
        if (iVar10 != 0) {
          uVar11 = UnityEngine.GameObject::get_animation(iVar10,0);
          uVar12 = uVar11 & 0xffffffff00000000;
          if ((int)uVar11 != 0) {
            UnityEngine.Animation::CrossFade
                      ((int)uVar11,*(undefined4 *)(param_1 + 0x88),0x3e4ccccd,0);
            cVar1 = *(char *)(param_1 + 0x84);
            iVar6 = UnityEngine.GameObject::get_animation(iVar10,0);
            puVar4 = PTR_DAT_0127c980;
            iVar7 = *(int *)PTR_DAT_0127c980;
            uVar2 = *(ushort *)(iVar7 + 0xac);
            uVar8 = uVar2 & 0x100;
            uVar12 = (ulonglong)CONCAT24(uVar2,iVar7) & 0x100ffffffff;
            if (cVar1 == '\0') {
              if (((uVar2 & 0x100) != 0) && (uVar8 = *(uint *)(iVar7 + 0x60), uVar8 == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar4;
                uVar8 = extraout_r1;
              }
              uVar12 = CONCAT44(uVar8,iVar7);
              if (*(int *)(param_1 + 0x7c) != 0) {
                uVar9 = **(undefined4 **)(iVar7 + 0x50);
                func_0x00e97d5c(&uStack_24,9);
                uVar5 = (*(code *)*puStack_20)(uStack_24);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar5 = System.String::Concat(0,uVar9,uVar5,0);
                uVar12 = CONCAT44(uVar5,uVar5);
                if (iVar6 != 0) {
LAB_00277098:
                  UnityEngine.Animation::CrossFade(iVar6,uVar5,0x3e4ccccd,0);
                  return;
                }
              }
            }
            else {
              if (((uVar2 & 0x100) != 0) &&
                 (uVar12 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
                uVar12 = func_0x00e97f1c();
              }
              if (iVar6 != 0) {
                UnityEngine.Animation::CrossFade
                          (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20),0x3e4ccccd,
                           0);
                uVar12 = UnityEngine.GameObject::get_animation(iVar10,0);
                iVar6 = (int)uVar12;
                if (*(int *)(param_1 + 0x7c) != 0) {
                  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                  func_0x00e97d5c(&uStack_24,9);
                  uVar5 = (*(code *)*puStack_20)(uStack_24);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar5 = System.String::Concat(0,uVar9,uVar5,0);
                  uVar12 = CONCAT44(uVar5,uVar5);
                  if (iVar6 != 0) goto LAB_00277098;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0((int)uVar12,(int)(uVar12 >> 0x20));
  if (cRam0141edf8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
  }
  if (extraout_r1_00 != 0) {
    iVar10 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
    iVar7 = UnityEngine.GameObject::get_animation(extraout_r1_00,0);
    puVar4 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar4;
    }
    puVar3 = PTR_DAT_0127c380;
    uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,uVar5,extraout_r2,0);
    if (iVar7 != 0) {
      uVar5 = UnityEngine.Animation::get_Item(iVar7,uVar5,0);
      iVar7 = UnityEngine.TrackedReference::op_Inequality(0,uVar5,0,0);
      if (iVar7 != 1) {
        return;
      }
      iVar7 = UnityEngine.GameObject::get_animation(extraout_r1_00,0);
      iVar6 = *(int *)puVar4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar4;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.String::Concat(0,uVar5,extraout_r2,0);
      if (iVar7 != 0) {
        iVar7 = UnityEngine.Animation::get_Item(iVar7,uVar5,0);
        puVar3 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar10 != 0) &&
           (uVar5 = UnityEngine.Transform::Find
                              (iVar10,*(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8),0),
           iVar7 != 0)) {
          UnityEngine.AnimationState::AddMixingTransform(iVar7,uVar5,0);
          iVar10 = UnityEngine.GameObject::get_animation(extraout_r1_00,0);
          uVar5 = System.String::Concat
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20),extraout_r2,0
                            );
          if ((iVar10 != 0) &&
             (iVar10 = UnityEngine.Animation::get_Item(iVar10,uVar5,0), iVar10 != 0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(iVar10,2);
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

void UIAvatar3D::AddMixingTransformAnimation(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (cRam0141edf8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    cRam0141edf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
  }
  if (param_2 != 0) {
    iVar4 = UnityEngine.GameObject::get_transform(param_2,0);
    iVar5 = UnityEngine.GameObject::get_animation(param_2,0);
    puVar2 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar3,param_3,0);
    if (iVar5 != 0) {
      uVar3 = UnityEngine.Animation::get_Item(iVar5,uVar3,0);
      iVar5 = UnityEngine.TrackedReference::op_Inequality(0,uVar3,0,0);
      if (iVar5 != 1) {
        return;
      }
      iVar5 = UnityEngine.GameObject::get_animation(param_2,0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x20);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar3,param_3,0);
      if (iVar5 != 0) {
        iVar5 = UnityEngine.Animation::get_Item(iVar5,uVar3,0);
        puVar1 = PTR_DAT_0127ca34;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar4 != 0) &&
           (uVar3 = UnityEngine.Transform::Find
                              (iVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0),
           iVar5 != 0)) {
          UnityEngine.AnimationState::AddMixingTransform(iVar5,uVar3,0);
          iVar4 = UnityEngine.GameObject::get_animation(param_2,0);
          uVar3 = System.String::Concat
                            (0,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20),param_3,0);
          if ((iVar4 != 0) && (iVar4 = UnityEngine.Animation::get_Item(iVar4,uVar3,0), iVar4 != 0))
          {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(iVar4,2);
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

void UIAvatar3D::SetLowerBodyAnimation(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141edfc == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141edfc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (param_2 != 0) {
    iVar4 = UnityEngine.GameObject::get_animation(param_2,0);
    puVar2 = PTR_DAT_0127c980;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127c380;
    uVar3 = **(undefined4 **)(iVar5 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,uVar3,param_3,0);
    if (iVar4 != 0) {
      uVar3 = UnityEngine.Animation::get_Item(iVar4,uVar3,0);
      iVar4 = UnityEngine.TrackedReference::op_Inequality(0,uVar3,0,0);
      if (iVar4 != 1) {
        return;
      }
      iVar4 = UnityEngine.GameObject::get_animation(param_2,0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      uVar3 = **(undefined4 **)(iVar5 + 0x50);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,uVar3,param_3,0);
      if ((iVar4 != 0) && (iVar4 = UnityEngine.Animation::get_Item(iVar4,uVar3,0), iVar4 != 0)) {
        if (pcRam01423e18 == (code *)0x0) {
          pcRam01423e18 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                      );
        }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e18)(iVar4,2);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



