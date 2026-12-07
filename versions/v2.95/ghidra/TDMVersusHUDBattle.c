// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TDMVersusHUDBattle___ctor (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b72c

int TDMVersusHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void TDMVersusHUDBattle__OnCreate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d1dc

/* WARNING: Type propagation algorithm not settling */

int TDMVersusHUDBattle::OnCreate(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar10;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 *******pppppppuVar11;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  int *piVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar14;
  float fVar15;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 uVar17;
  int iStack_1c;
  undefined4 *******pppppppuStack_18;
  undefined4 uStack_14;
  
  iVar10 = 0x141e8f4;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(param_1);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x60);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    UnityEngine.GameObject::SetActive(iVar5,1,0);
    iVar4 = *(int *)(param_1 + 0x18);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 100);
    }
    if (iVar4 != 0 && iVar5 != 0) {
      UnityEngine.GameObject::SetActive(iVar5,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = Lobby::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar10 = 0;
        iVar5 = Lobby::get_WinCondition(iVar5,0);
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 0x20) = 1;
          iVar5 = UserStateUI::GetInstance(0,0);
          if (iVar5 != 0) {
            UserStateUI::SetTimerType(iVar5,1,0);
            if (*(int *)(param_1 + 0x18) != 0) {
              iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x88);
              if (iVar5 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x20) = 0;
          iVar4 = *(int *)(param_1 + 0x18);
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar4 + 0x84);
          }
          if (iVar4 != 0 && iVar5 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar5,1,0);
            iVar10 = UserStateUI::GetInstance(0,0);
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (uVar3 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar10 != 0)) {
              UserStateUI::SetTeam(iVar10,uVar3,0);
              iVar4 = *(int *)(param_1 + 0x18);
              iVar5 = 0;
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar5 != 0) {
                puVar12 = (undefined1 *)register0x00000054;
                do {
                  *(undefined4 *)(puVar12 + -4) = unaff_lr;
                  *(undefined1 **)(puVar12 + -8) = unaff_r7;
                  *(undefined4 **)(puVar12 + -0xc) = unaff_r6;
                  *(int *)(puVar12 + -0x10) = unaff_r5;
                  *(undefined4 **)(puVar12 + -0x14) = unaff_r4;
                  unaff_r7 = puVar12 + -8;
                  *(int *)(puVar12 + -0x18) = unaff_r11;
                  *(int *)(puVar12 + -0x1c) = unaff_r10;
                  *(int *)(puVar12 + -0x20) = unaff_r8;
                  *(int *)(puVar12 + -0x78) = iVar5;
                  unaff_r4 = (undefined4 *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar3 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
                    uVar3 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
                    uVar3 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
                    uVar3 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar3;
                    uVar3 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar3;
                    uVar3 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)(iVar5 + 0x23) == '\0') {
                    *(undefined1 *)(iVar5 + 0x20) = 1;
                    return 1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(iVar5,0);
                  cVar1 = *(char *)(iVar5 + 0x21);
                  *(int *)(puVar12 + -0x80) = unaff_r10;
                  unaff_r8 = iVar5;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      unaff_r5 = 0;
                      *(undefined1 **)(puVar12 + -0x88) = puVar12 + -0x6c;
                      *(undefined1 **)(puVar12 + -0x84) = puVar12 + -0x68;
                      *(undefined1 **)(puVar12 + -0x8c) = puVar12 + -0x5c;
                      *(undefined1 **)(puVar12 + -0x90) = puVar12 + -0x60;
                      *(undefined **)(puVar12 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar12 + -0x74) = 0;
                      for (unaff_r11 = 0;
                          iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          unaff_r11 < iVar10; unaff_r11 = unaff_r11 + 1) {
                        iVar10 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        unaff_r4 = (undefined4 *)0x0;
                        unaff_r8 = iVar5;
                        if (iVar10 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar10,0);
                        iVar4 = **(int **)(puVar12 + -0x7c);
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                        if ((iVar4 != 0) || (*(char *)(iVar5 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar12 + -0x58,iVar10,0);
                          uVar17 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x18));
                          uVar14 = CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x1c));
                          if (*(int *)(iVar5 + 0x10) == 0) {
                            iVar4 = *(int *)(puVar12 + -0x74);
                            unaff_r6 = (undefined4 *)(puVar12 + -100);
                            uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                            *(undefined4 *)(puVar12 + -0x60) = 0;
                            *(undefined4 *)(puVar12 + -100) = 0;
                            *(undefined4 *)(puVar12 + -0x5c) = 0;
                            *(undefined4 *)(puVar12 + -0x94) = 0;
                            uVar14 = FloatVectorMult(uVar16,uVar14,2,0x20);
                            uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar14 ^ 0x80000000,
                                       *(undefined4 *)(puVar12 + -0x50));
                            puVar2 = *(undefined4 **)(puVar12 + -0x90);
                            puVar8 = *(undefined4 **)(puVar12 + -0x8c);
                          }
                          else {
                            iVar4 = *(int *)(puVar12 + -0x74);
                            unaff_r6 = (undefined4 *)(puVar12 + -0x70);
                            *(undefined4 *)(puVar12 + -0x6c) = 0;
                            uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            *(undefined4 *)(puVar12 + -0x70) = 0;
                            *(undefined4 *)(puVar12 + -0x68) = 0;
                            *(undefined4 *)(puVar12 + -0x94) = 0;
                            uVar14 = FloatVectorMult(uVar16,uVar14,2,0x20);
                            uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                            uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar17,(uint)uVar14 ^ 0x80000000,
                                       *(undefined4 *)(puVar12 + -0x50));
                            puVar2 = *(undefined4 **)(puVar12 + -0x88);
                            puVar8 = *(undefined4 **)(puVar12 + -0x84);
                          }
                          uVar7 = *puVar2;
                          uVar3 = *unaff_r6;
                          uVar9 = *puVar8;
                          *(undefined4 *)(puVar12 + -0x94) = 0;
                          UnityEngine.Transform::set_localPosition(iVar10,uVar3,uVar7,uVar9);
                          iVar5 = *(int *)(puVar12 + -0x78);
                          iVar4 = iVar4 + 1;
                          if (!(*(int *)(iVar5 + 0x14) < 1 || iVar4 < *(int *)(iVar5 + 0x14))) {
                            unaff_r5 = unaff_r5 + 1;
                            iVar4 = 0;
                          }
                          unaff_r10 = *(int *)(puVar12 + -0x80);
                          *(int *)(puVar12 + -0x74) = iVar4;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = NGUITools::FindInParents<UIInput>
                                         (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      iVar4 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
                      if (iVar4 != 1) {
                        return iVar4;
                      }
                      unaff_r4 = (undefined4 *)0x0;
                      unaff_r8 = iVar5;
                      if (iVar10 != 0) {
                        iVar10 = UIDraggablePanel::UpdateScrollbars(iVar10,1);
                        return iVar10;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      *(undefined **)(puVar12 + -0x74) = PTR_DAT_0127c7d4;
                      for (unaff_r4 = (undefined4 *)0x0;
                          iVar10 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)unaff_r4 < iVar10; unaff_r4 = (undefined4 *)((int)unaff_r4 + 1)) {
                        unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r4,0);
                        iVar10 = UnityEngine.Object::op_Implicit(0,unaff_r5,0);
                        if (iVar10 != 0) {
                          if (*(char *)(iVar5 + 0x22) != '\0') {
                            if (unaff_r5 == 0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)
                                       UnityEngine.Component::get_gameObject(unaff_r5,0);
                            iVar10 = **(int **)(puVar12 + -0x74);
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              iVar10 = func_0x00e97f1c();
                            }
                            iVar10 = NGUITools::GetActive(iVar10,unaff_r6);
                            if (iVar10 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar12 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                    (*(undefined4 *)(puVar12 + -0x28),unaff_r5);
                        }
LAB_00036c3c:
                      }
                      unaff_r5 = *(int *)PTR_DAT_0127c81c;
                      unaff_r4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (unaff_r4,0,unaff_r5,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,unaff_r4,*(undefined4 *)PTR_DAT_0127c764);
                        *(int *)(puVar12 + -0x7c) = unaff_r11;
                        func_0x00e97d5c(puVar12 + -0x28,0x14,unaff_r11);
                        iVar10 = (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                           (*(undefined4 *)(puVar12 + -0x28));
                        *(int *)(puVar12 + -0x80) = iVar10;
                        if (0 < iVar10) {
                          unaff_r5 = 0;
                          *(undefined1 **)(puVar12 + -0x88) = puVar12 + -0x48;
                          *(undefined1 **)(puVar12 + -0x84) = puVar12 + -0x44;
                          *(undefined1 **)(puVar12 + -0x8c) = puVar12 + -0x38;
                          *(undefined1 **)(puVar12 + -0x90) = puVar12 + -0x3c;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c(puVar12 + -0x28,0x1f,*(undefined4 *)(puVar12 + -0x7c));
                            unaff_r10 = (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                                  (*(undefined4 *)(puVar12 + -0x28),unaff_r6);
                            unaff_r8 = iVar5;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            unaff_r4 = (undefined4 *)
                                       UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar10 = **(int **)(puVar12 + -0x74);
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              iVar10 = func_0x00e97f1c();
                            }
                            iVar10 = NGUITools::GetActive(iVar10,unaff_r4);
                            if ((iVar10 != 0) || (*(char *)(iVar5 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar12 + -0x34,unaff_r10,0);
                              uVar17 = CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x18));
                              uVar14 = CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x1c));
                              if (*(int *)(iVar5 + 0x10) == 0) {
                                unaff_r4 = (undefined4 *)(puVar12 + -0x40);
                                uVar16 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar12 + -0x3c) = 0;
                                *(undefined4 *)(puVar12 + -0x40) = 0;
                                *(undefined4 *)(puVar12 + -0x38) = 0;
                                *(undefined4 *)(puVar12 + -0x94) = 0;
                                uVar14 = FloatVectorMult(uVar16,uVar14,2,0x20);
                                uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (unaff_r4,(int)uVar17,(uint)uVar14 ^ 0x80000000,
                                           *(undefined4 *)(puVar12 + -0x2c));
                                puVar2 = *(undefined4 **)(puVar12 + -0x90);
                                puVar8 = *(undefined4 **)(puVar12 + -0x8c);
                              }
                              else {
                                unaff_r4 = (undefined4 *)(puVar12 + -0x4c);
                                uVar16 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                *(undefined4 *)(puVar12 + -0x48) = 0;
                                *(undefined4 *)(puVar12 + -0x4c) = 0;
                                *(undefined4 *)(puVar12 + -0x44) = 0;
                                *(undefined4 *)(puVar12 + -0x94) = 0;
                                uVar14 = FloatVectorMult(uVar16,uVar14,2,0x20);
                                uVar16 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (unaff_r4,(int)uVar17,(uint)uVar14 ^ 0x80000000,
                                           *(undefined4 *)(puVar12 + -0x2c));
                                puVar2 = *(undefined4 **)(puVar12 + -0x88);
                                puVar8 = *(undefined4 **)(puVar12 + -0x84);
                              }
                              uVar7 = *puVar2;
                              uVar3 = *unaff_r4;
                              uVar9 = *puVar8;
                              *(undefined4 *)(puVar12 + -0x94) = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar3,uVar7,uVar9);
                              iVar5 = *(int *)(puVar12 + -0x78);
                              unaff_r5 = unaff_r5 + 1;
                              if (!(unaff_r5 < *(int *)(iVar5 + 0x14) || *(int *)(iVar5 + 0x14) < 1)
                                 ) {
                                unaff_r11 = unaff_r11 + 1;
                                unaff_r5 = 0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar12 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  unaff_lr = 0x37075;
                  iVar5 = func_0x00e899f0();
                  if (*(char *)(iVar5 + 0x20) == '\0') {
                    return iVar5;
                  }
                  *(undefined1 *)(iVar5 + 0x20) = 0;
                  puVar12 = puVar12 + -0x94;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_002312e8:
  iVar5 = func_0x00e899f0();
  uStack_14 = 0x2312ed;
  pppppppuVar11 = &pppppppuStack_18;
  piVar13 = &iStack_1c;
  iStack_1c = param_1;
  pppppppuStack_18 = (undefined4 *******)((int)register0x00000054 + -8);
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar5 + 0x18) == 0) {
    iVar4 = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(iVar5 + 0x20) == '\0') {
      return 0;
    }
    piVar13 = (int *)((int)register0x00000054 + -0x10);
    iVar5 = iStack_1c;
    pppppppuVar11 = pppppppuStack_18;
    iVar4 = uStack_14;
  }
  piVar13[-1] = iVar4;
  piVar13[-2] = (int)pppppppuVar11;
  piVar13[-3] = iVar10;
  piVar13[-4] = iVar5;
  iVar5 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar4;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar5 = Lobby::get_WinValue(iVar4,0);
    iVar4 = Lobby::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = Lobby::GetVSClock(iVar4,0), iVar4 != 0)) {
      iVar10 = VSClock::GetCurrentTimeSeconds(iVar4,0);
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        piVar13[-1] = piVar13[-1];
        piVar13[-2] = piVar13[-2];
        iVar4 = *(int *)(iVar4 + 0x74);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
          *(int *)(iVar4 + 0xc) = iVar5 * 0x3c - iVar10;
          *(undefined4 *)(iVar4 + 0x18) = 0;
          return iVar4;
        }
        uVar17 = func_0x00e899f0();
        piVar13[-3] = 0x23e74f;
        piVar13[-4] = (int)(piVar13 + -2);
        iVar10 = *(int *)((int)uVar17 + 0x74);
        if (iVar10 == 0) {
          iVar10 = func_0x00e899f0();
          return *(int *)(iVar10 + 0x7c);
        }
        *(int *)(iVar10 + 0x14) = (int)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(iVar10 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar10 + 0x18) = extraout_r3;
        return iVar10;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  piVar13[-5] = 0x2313bd;
  piVar13[-6] = (int)(piVar13 + -2);
  piVar13[-7] = iVar10;
  piVar13[-8] = iVar5;
  iVar10 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar4 + 0x10) != 0) &&
     (uVar3 = Player::get_Team(*(int *)(iVar4 + 0x10),0), iVar10 != 0)) {
    UserStateUI::SetTeam(iVar10,uVar3,0);
    iVar10 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar4 + 0x10) != 0) &&
       (uVar3 = Player::GetSeatID(*(int *)(iVar4 + 0x10),0), iVar10 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar10,uVar3,0);
      iVar6 = *(int *)(iVar4 + 0x18);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0xa0);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x41) = 1;
        return iVar5;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  piVar13[-9] = 0x23141f;
  piVar13[-10] = (int)(piVar13 + -6);
  piVar13[-0xb] = iVar10;
  piVar13[-0xc] = iVar4;
  iVar10 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar4,0);
    *(undefined4 *)(iVar5 + 0x20) = uVar3;
    iVar6 = *(int *)(iVar5 + 0x18);
    iVar4 = 0;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x60);
    }
    if (iVar6 != 0 && iVar4 != 0) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      iVar6 = *(int *)(iVar5 + 0x18);
      iVar4 = 0;
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar6 + 100);
      }
      if (iVar6 != 0 && iVar4 != 0) {
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        iVar6 = *(int *)(iVar5 + 0x18);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x84);
        }
        if (iVar6 != 0 && iVar4 != 0) {
          UnityEngine.GameObject::SetActive(iVar4,1,0);
          iVar4 = UserStateUI::GetInstance(0,0);
          if (iVar4 != 0) {
            UserStateUI::SetTimerType(iVar4,3,1,0);
            iVar6 = *(int *)(iVar5 + 0x18);
            iVar4 = 0;
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar6 + 0x88);
            }
            if (iVar6 != 0 && iVar4 != 0) {
              UnityEngine.GameObject::SetActive(iVar4,1,0);
              iVar6 = *(int *)(iVar5 + 0x18);
              iVar4 = 0;
              if (iVar6 != 0) {
                iVar4 = *(int *)(iVar6 + 0x34);
              }
              if (iVar6 != 0 && iVar4 != 0) {
                UIGrid::Reposition(iVar4,0);
                iVar10 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(iVar5 + 0x10) != 0) &&
                   (uVar3 = Player::get_Team(*(int *)(iVar5 + 0x10),0), iVar10 != 0)) {
                  *(undefined4 *)(iVar10 + 0x60) = uVar3;
                  return iVar10;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  piVar13[-0xd] = 0x23152d;
  piVar13[-0xe] = (int)(piVar13 + -10);
  piVar13[-0xf] = iVar5;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar4 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  iVar5 = piVar13[-0xf];
  piVar13[-0xd] = piVar13[-0xd];
  piVar13[-0xe] = piVar13[-0xe];
  piVar13[-0xf] = (int)unaff_r6;
  piVar13[-0x10] = iVar10;
  piVar13[-0x11] = iVar5;
  piVar13[-0x12] = unaff_r8;
  *(undefined8 *)(piVar13 + -0x14) = unaff_d8;
  iVar10 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) &&
     (iVar5 = GameWorld::get_VIPClock(iVar5,0), iVar5 != 0)) {
    iVar5 = VSClock::GetCurrentTimeSeconds(iVar5,0);
    iVar6 = *(int *)(iVar4 + 0x20);
    iVar4 = 0;
    if (iVar6 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar6,0);
      iVar10 = GameWorld::GetPlayerByUserID(iVar6,uVar3,0);
      if (iVar10 == 0) {
        fVar15 = 0.0;
        iVar4 = -1;
        iVar10 = -1;
      }
      else {
        iVar4 = Player::get_Team(iVar10,0);
        uVar3 = Player::get_Hp(iVar10,0);
        uVar7 = Player::get_MaxHp(iVar10,0);
        iVar10 = 0x32 - iVar5;
        uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        fVar15 = (float)uVar17 / (float)uVar14;
      }
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        piVar13[-0x15] = 0;
        iVar10 = UserStateUI::UpdateTimerInfo(iVar5,iVar4,iVar10,fVar15);
        return iVar10;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  piVar13[-0x16] = 0x231663;
  piVar13[-0x17] = (int)(piVar13 + -0xe);
  piVar13[-0x18] = iVar10;
  piVar13[-0x19] = iVar4;
  iVar10 = GameSubUI::OnDestroy(iVar5,0);
  *(undefined8 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  return iVar10;
}



// void TDMVersusHUDBattle__OnUpdate (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d2ec

int TDMVersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar7;
  undefined4 unaff_r8;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined1 auStack_8c [128];
  
  puVar7 = auStack_8c + 0x84;
  puVar8 = auStack_8c + 0x80;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(param_1 + 0x18) == 0) {
    unaff_lr = 0x231319;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(param_1 + 0x20) == '\0') {
      return 0;
    }
    param_1 = unaff_r4;
    puVar7 = unaff_r7;
    puVar8 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(undefined1 **)(puVar8 + -8) = puVar7;
  *(int *)(puVar8 + -0xc) = unaff_r5;
  *(int *)(puVar8 + -0x10) = param_1;
  iVar6 = 0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = Lobby::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar6 = Lobby::get_WinValue(iVar1,0);
    iVar1 = Lobby::GetInstance(0,0);
    if ((iVar1 != 0) && (iVar1 = Lobby::GetVSClock(iVar1,0), iVar1 != 0)) {
      unaff_r5 = VSClock::GetCurrentTimeSeconds(iVar1,0);
      iVar1 = UserStateUI::GetInstance(0,0);
      if (iVar1 != 0) {
        *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(puVar8 + -4);
        *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(puVar8 + -8);
        iVar1 = *(int *)(iVar1 + 0x74);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
          *(int *)(iVar1 + 0xc) = iVar6 * 0x3c - unaff_r5;
          *(undefined4 *)(iVar1 + 0x18) = 0;
          return iVar1;
        }
        uVar11 = func_0x00e899f0();
        *(undefined4 *)(puVar8 + -0xc) = 0x23e74f;
        *(undefined1 **)(puVar8 + -0x10) = puVar8 + -8;
        iVar6 = *(int *)((int)uVar11 + 0x74);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          return *(int *)(iVar6 + 0x7c);
        }
        *(int *)(iVar6 + 0x14) = (int)((ulonglong)uVar11 >> 0x20);
        *(undefined4 *)(iVar6 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar6 + 0x18) = extraout_r3;
        return iVar6;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(puVar8 + -0x14) = 0x2313bd;
  *(undefined1 **)(puVar8 + -0x18) = puVar8 + -8;
  *(int *)(puVar8 + -0x1c) = unaff_r5;
  *(int *)(puVar8 + -0x20) = iVar6;
  iVar6 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar1 + 0x10) != 0) &&
     (uVar2 = Player::get_Team(*(int *)(iVar1 + 0x10),0), iVar6 != 0)) {
    UserStateUI::SetTeam(iVar6,uVar2,0);
    iVar6 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar1 + 0x10) != 0) &&
       (uVar2 = Player::GetSeatID(*(int *)(iVar1 + 0x10),0), iVar6 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar6,uVar2,0);
      iVar3 = *(int *)(iVar1 + 0x18);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xa0);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x41) = 1;
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(puVar8 + -0x24) = 0x23141f;
  *(undefined1 **)(puVar8 + -0x28) = puVar8 + -0x18;
  *(int *)(puVar8 + -0x2c) = iVar6;
  *(int *)(puVar8 + -0x30) = iVar1;
  iVar6 = 0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar4);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 != 0) {
    uVar2 = GameApp::GetGameWorld(iVar1,0);
    *(undefined4 *)(iVar4 + 0x20) = uVar2;
    iVar3 = *(int *)(iVar4 + 0x18);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0x60);
    }
    if (iVar3 != 0 && iVar1 != 0) {
      UnityEngine.GameObject::SetActive(iVar1,1,0);
      iVar3 = *(int *)(iVar4 + 0x18);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 100);
      }
      if (iVar3 != 0 && iVar1 != 0) {
        UnityEngine.GameObject::SetActive(iVar1,1,0);
        iVar3 = *(int *)(iVar4 + 0x18);
        iVar1 = 0;
        if (iVar3 != 0) {
          iVar1 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          UnityEngine.GameObject::SetActive(iVar1,1,0);
          iVar1 = UserStateUI::GetInstance(0,0);
          if (iVar1 != 0) {
            UserStateUI::SetTimerType(iVar1,3,1,0);
            iVar3 = *(int *)(iVar4 + 0x18);
            iVar1 = 0;
            if (iVar3 != 0) {
              iVar1 = *(int *)(iVar3 + 0x88);
            }
            if (iVar3 != 0 && iVar1 != 0) {
              UnityEngine.GameObject::SetActive(iVar1,1,0);
              iVar3 = *(int *)(iVar4 + 0x18);
              iVar1 = 0;
              if (iVar3 != 0) {
                iVar1 = *(int *)(iVar3 + 0x34);
              }
              if (iVar3 != 0 && iVar1 != 0) {
                UIGrid::Reposition(iVar1,0);
                iVar6 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(iVar4 + 0x10) != 0) &&
                   (uVar2 = Player::get_Team(*(int *)(iVar4 + 0x10),0), iVar6 != 0)) {
                  *(undefined4 *)(iVar6 + 0x60) = uVar2;
                  return iVar6;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(puVar8 + -0x34) = 0x23152d;
  *(undefined1 **)(puVar8 + -0x38) = puVar8 + -0x28;
  *(int *)(puVar8 + -0x3c) = iVar4;
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  iVar4 = *(int *)(puVar8 + -0x3c);
  *(undefined4 *)(puVar8 + -0x34) = *(undefined4 *)(puVar8 + -0x34);
  *(int *)(puVar8 + -0x38) = *(int *)(puVar8 + -0x38);
  *(undefined4 *)(puVar8 + -0x3c) = unaff_r6;
  *(int *)(puVar8 + -0x40) = iVar6;
  *(int *)(puVar8 + -0x44) = iVar4;
  *(undefined4 *)(puVar8 + -0x48) = unaff_r8;
  *(undefined8 *)(puVar8 + -0x50) = unaff_d8;
  iVar6 = 0x141e900;
  if (cRam0141e900 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
     (iVar4 = GameWorld::get_VIPClock(iVar4,0), iVar4 != 0)) {
    iVar4 = VSClock::GetCurrentTimeSeconds(iVar4,0);
    iVar3 = *(int *)(iVar1 + 0x20);
    iVar1 = 0;
    if (iVar3 != 0) {
      uVar2 = GameWorld::get_VIPInPlayerID(iVar3,0);
      iVar6 = GameWorld::GetPlayerByUserID(iVar3,uVar2,0);
      if (iVar6 == 0) {
        fVar10 = 0.0;
        iVar1 = -1;
        iVar6 = -1;
      }
      else {
        iVar1 = Player::get_Team(iVar6,0);
        uVar2 = Player::get_Hp(iVar6,0);
        uVar5 = Player::get_MaxHp(iVar6,0);
        iVar6 = 0x32 - iVar4;
        uVar11 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        fVar10 = (float)uVar11 / (float)uVar9;
      }
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        *(undefined4 *)(puVar8 + -0x54) = 0;
        iVar6 = UserStateUI::UpdateTimerInfo(iVar4,iVar1,iVar6,fVar10);
        return iVar6;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(puVar8 + -0x58) = 0x231663;
  *(undefined1 **)(puVar8 + -0x5c) = puVar8 + -0x38;
  *(int *)(puVar8 + -0x60) = iVar6;
  *(int *)(puVar8 + -100) = iVar1;
  iVar6 = GameSubUI::OnDestroy(iVar4,0);
  *(undefined8 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x20) = 0;
  return iVar6;
}



// void TDMVersusHUDBattle__UpdateWinTime (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d318

int TDMVersusHUDBattle::UpdateWinTime(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  
  if (cRam0141e8f8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = Lobby::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar1 = Lobby::get_WinValue(iVar1,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
          *(int *)(iVar3 + 0xc) = iVar1 * 0x3c - iVar2;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          return iVar3;
        }
        uVar9 = func_0x00e899f0();
        iVar1 = *(int *)((int)uVar9 + 0x74);
        if (iVar1 == 0) {
          iVar1 = func_0x00e899f0();
          return *(int *)(iVar1 + 0x7c);
        }
        *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar9 >> 0x20);
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar1 + 0x10) != 0) &&
     (uVar4 = Player::get_Team(*(int *)(iVar1 + 0x10),0), iVar2 != 0)) {
    UserStateUI::SetTeam(iVar2,uVar4,0);
    iVar2 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar1 + 0x10) != 0) &&
       (uVar4 = Player::GetSeatID(*(int *)(iVar1 + 0x10),0), iVar2 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar2,uVar4,0);
      iVar2 = *(int *)(iVar1 + 0x18);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0xa0);
      }
      if (iVar2 != 0 && iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x41) = 1;
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e8fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar4 = GameApp::GetGameWorld(iVar2,0);
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    iVar3 = *(int *)(iVar1 + 0x18);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x60);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar3 = *(int *)(iVar1 + 0x18);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 100);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar3 = *(int *)(iVar1 + 0x18);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar3 = *(int *)(iVar1 + 0x18);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x88);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar3 = *(int *)(iVar1 + 0x18);
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = *(int *)(iVar3 + 0x34);
              }
              if (iVar3 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                iVar2 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(iVar1 + 0x10) != 0) &&
                   (uVar4 = Player::get_Team(*(int *)(iVar1 + 0x10),0), iVar2 != 0)) {
                  *(undefined4 *)(iVar2 + 0x60) = uVar4;
                  return iVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  if (cRam0141e900 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
     (iVar2 = GameWorld::get_VIPClock(iVar2,0), iVar2 != 0)) {
    iVar2 = VSClock::GetCurrentTimeSeconds(iVar2,0);
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 != 0) {
      uVar4 = GameWorld::get_VIPInPlayerID(iVar1,0);
      iVar1 = GameWorld::GetPlayerByUserID(iVar1,uVar4,0);
      if (iVar1 == 0) {
        fVar8 = 0.0;
        uVar4 = 0xffffffff;
        iVar2 = -1;
      }
      else {
        uVar4 = Player::get_Team(iVar1,0);
        uVar5 = Player::get_Hp(iVar1,0);
        uVar6 = Player::get_MaxHp(iVar1,0);
        iVar2 = 0x32 - iVar2;
        uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar7 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        fVar8 = (float)uVar9 / (float)uVar7;
      }
      iVar1 = UserStateUI::GetInstance(0,0);
      if (iVar1 != 0) {
        iVar1 = UserStateUI::UpdateTimerInfo(iVar1,uVar4,iVar2,fVar8);
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return iVar2;
}



// void TDMVersusHUDBattle__DoAutoBalance (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d3bc

void TDMVersusHUDBattle::DoAutoBalance(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  
  iVar1 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uVar2 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar1 != 0)) {
    UserStateUI::SetTeam(iVar1,uVar2,0);
    iVar1 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (uVar2 = Player::GetSeatID(*(int *)(param_1 + 0x10),0), iVar1 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar1,uVar2,0);
      iVar3 = *(int *)(param_1 + 0x18);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0xa0);
      }
      if (iVar3 != 0 && iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x41) = 1;
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e8fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(iVar1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar2 = GameApp::GetGameWorld(iVar3,0);
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    iVar4 = *(int *)(iVar1 + 0x18);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x60);
    }
    if (iVar4 != 0 && iVar3 != 0) {
      UnityEngine.GameObject::SetActive(iVar3,1,0);
      iVar4 = *(int *)(iVar1 + 0x18);
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 100);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        UnityEngine.GameObject::SetActive(iVar3,1,0);
        iVar4 = *(int *)(iVar1 + 0x18);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 != 0 && iVar3 != 0) {
          UnityEngine.GameObject::SetActive(iVar3,1,0);
          iVar3 = UserStateUI::GetInstance(0,0);
          if (iVar3 != 0) {
            UserStateUI::SetTimerType(iVar3,3,1,0);
            iVar4 = *(int *)(iVar1 + 0x18);
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar4 + 0x88);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              iVar4 = *(int *)(iVar1 + 0x18);
              iVar3 = 0;
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar3 != 0) {
                UIGrid::Reposition(iVar3,0);
                iVar3 = UserStateUI::GetInstance(0,0);
                if ((*(int *)(iVar1 + 0x10) != 0) &&
                   (uVar2 = Player::get_Team(*(int *)(iVar1 + 0x10),0), iVar3 != 0)) {
                  *(undefined4 *)(iVar3 + 0x60) = uVar2;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  VersusHUDBattle::OnUpdate();
  if (*(int *)(iVar1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) &&
     (iVar3 = GameWorld::get_VIPClock(iVar3,0), iVar3 != 0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(iVar3,0);
    iVar1 = *(int *)(iVar1 + 0x20);
    if (iVar1 != 0) {
      uVar2 = GameWorld::get_VIPInPlayerID(iVar1,0);
      iVar1 = GameWorld::GetPlayerByUserID(iVar1,uVar2,0);
      if (iVar1 == 0) {
        fVar9 = 0.0;
        uVar2 = 0xffffffff;
        iVar3 = -1;
      }
      else {
        uVar2 = Player::get_Team(iVar1,0);
        uVar5 = Player::get_Hp(iVar1,0);
        uVar6 = Player::get_MaxHp(iVar1,0);
        iVar3 = 0x32 - iVar3;
        uVar7 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar8 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        fVar9 = (float)uVar7 / (float)uVar8;
      }
      iVar1 = UserStateUI::GetInstance(0,0);
      if (iVar1 != 0) {
        UserStateUI::UpdateTimerInfo(iVar1,uVar2,iVar3,fVar9);
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return;
}



