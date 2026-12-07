// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SurvivalCoopHUDBattle___ctor (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b71c

int SurvivalCoopHUDBattle::_ctor(int param_1)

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



// void SurvivalCoopHUDBattle__OnCreate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d108

/* WARNING: Type propagation algorithm not settling */

undefined4 * SurvivalCoopHUDBattle::OnCreate(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r6;
  undefined4 ******ppppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 **ppuVar14;
  code *pcVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 *puStack_3c;
  undefined4 *******pppppppuStack_38;
  code *pcStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 ******ppppppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *****pppppuStack_18;
  undefined4 ***pppuStack_14;
  
  puVar10 = (undefined4 *)0x141e8f0;
  if (cRam0141e8f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar2;
    cRam0141e8f0 = '\x01';
  }
  CoopHUDBattle::OnCreate(param_1);
  uVar2 = GameSubUI::GetGameUI(param_1,0);
  iVar3 = func_0x001ce94c(uVar2,*(undefined4 *)PTR_DAT_0127edc0);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x48);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar10 = (undefined4 *)(*pcRam01423e94)(iVar4,1);
    return puVar10;
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  pppuStack_14 = (undefined4 ***)0x231171;
  uStack_1c = param_1;
  pppppuStack_18 = (undefined4 *****)((int)register0x00000054 + -8);
  CoopHUDBattle::OnUpdate();
  uStack_20 = uStack_1c;
  uStack_1c = 0x141e8f0;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    puVar10 = *(undefined4 **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && puVar10 != (undefined4 *)0x0) {
    if ((uint)puVar10[3] < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar10[0x15] == 0) {
      return (undefined4 *)0x0;
    }
    puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar5[4] != 0) && (uVar2 = Player::get_Kills(puVar5[4],0), puVar10 != (undefined4 *)0x0))
    {
      puVar10[0x12] = uVar2;
      return puVar10;
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  uStack_24 = 0x2311dd;
  puVar11 = (undefined4 *)0x141e8f4;
  puStack_30 = puVar5;
  puStack_2c = puVar10;
  ppppppuStack_28 = &pppppuStack_18;
  if (cRam0141e8f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar6);
  iVar3 = puVar6[6];
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x60);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UnityEngine.GameObject::SetActive(iVar4,1,0);
    iVar3 = puVar6[6];
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 100);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar11 = (undefined4 *)0x0;
        iVar4 = Lobby::get_WinCondition(iVar4,0);
        if (iVar4 == 0) {
          *(undefined1 *)(puVar6 + 8) = 1;
          iVar4 = UserStateUI::GetInstance(0,0);
          if (iVar4 != 0) {
            UserStateUI::SetTimerType(iVar4,1,0);
            if (puVar6[6] != 0) {
              iVar4 = *(int *)(puVar6[6] + 0x88);
              if (iVar4 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(puVar6 + 8) = 0;
          iVar3 = puVar6[6];
          iVar4 = 0;
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 0x84);
          }
          if (iVar3 != 0 && iVar4 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar4,1,0);
            puVar11 = (undefined4 *)UserStateUI::GetInstance(0,0);
            if ((puVar6[4] != 0) &&
               (uVar2 = Player::get_Team(puVar6[4],0), puVar11 != (undefined4 *)0x0)) {
              UserStateUI::SetTeam(puVar11,uVar2,0);
              iVar4 = puVar6[6];
              puVar10 = (undefined4 *)0x0;
              if (iVar4 != 0) {
                puVar10 = *(undefined4 **)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && puVar10 != (undefined4 *)0x0) {
                puVar5 = puStack_30;
                puVar6 = puStack_2c;
                ppppppuVar12 = ppppppuStack_28;
                puVar11 = &uStack_20;
                uVar2 = uStack_24;
                do {
                  puVar11[-1] = uVar2;
                  puVar11[-2] = ppppppuVar12;
                  puVar11[-3] = unaff_r6;
                  puVar11[-4] = puVar6;
                  puVar11[-5] = puVar5;
                  ppppppuVar12 = (undefined4 ******)(puVar11 + -2);
                  puVar11[-6] = unaff_r11;
                  puVar11[-7] = unaff_r10;
                  puVar11[-8] = unaff_r8;
                  puVar11[-0x1e] = puVar10;
                  puVar5 = (undefined4 *)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar2 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
                    uVar2 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
                    uVar2 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar2;
                    uVar2 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
                    uVar2 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar2;
                    uVar2 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar2;
                    uVar2 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar2;
                    uVar2 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)((int)puVar10 + 0x23) == '\0') {
                    *(undefined1 *)(puVar10 + 8) = 1;
                    return (undefined4 *)0x1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(puVar10,0);
                  cVar1 = *(char *)((int)puVar10 + 0x21);
                  puVar11[-0x20] = unaff_r10;
                  unaff_r8 = puVar10;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      puVar6 = (undefined4 *)0x0;
                      puVar11[-0x22] = puVar11 + -0x1b;
                      puVar11[-0x21] = puVar11 + -0x1a;
                      puVar11[-0x23] = puVar11 + -0x17;
                      puVar11[-0x24] = puVar11 + -0x18;
                      puVar11[-0x1f] = PTR_DAT_0127c7d4;
                      puVar11[-0x1d] = 0;
                      for (unaff_r11 = 0; iVar4 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar4; unaff_r11 = unaff_r11 + 1) {
                        iVar4 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar5 = (undefined4 *)0x0;
                        unaff_r8 = puVar10;
                        if (iVar4 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar4,0);
                        iVar3 = *(int *)puVar11[-0x1f];
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          iVar3 = func_0x00e97f1c();
                        }
                        iVar3 = NGUITools::GetActive(iVar3,unaff_r6);
                        if ((iVar3 != 0) || (*(char *)((int)puVar10 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(puVar11 + -0x16,iVar4,0);
                          uVar2 = puVar10[6];
                          uVar7 = puVar10[7];
                          if (puVar10[4] == 0) {
                            iVar3 = puVar11[-0x1d];
                            unaff_r6 = puVar11 + -0x19;
                            uVar18 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                            puVar11[-0x18] = 0;
                            puVar11[-0x19] = 0;
                            puVar11[-0x17] = 0;
                            puVar11[-0x25] = 0;
                            uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3_00,uVar7),2,0x20);
                            uVar18 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                            uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,uVar2),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar18,(uint)uVar16 ^ 0x80000000,puVar11[-0x14]
                                      );
                            puVar10 = (undefined4 *)puVar11[-0x24];
                            puVar5 = (undefined4 *)puVar11[-0x23];
                          }
                          else {
                            iVar3 = puVar11[-0x1d];
                            unaff_r6 = puVar11 + -0x1c;
                            puVar11[-0x1b] = 0;
                            uVar18 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                            puVar11[-0x1c] = 0;
                            puVar11[-0x1a] = 0;
                            puVar11[-0x25] = 0;
                            uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3_00,uVar7),2,0x20);
                            uVar18 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                            uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,uVar2),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar18,(uint)uVar16 ^ 0x80000000,puVar11[-0x14]
                                      );
                            puVar10 = (undefined4 *)puVar11[-0x22];
                            puVar5 = (undefined4 *)puVar11[-0x21];
                          }
                          uVar7 = *puVar10;
                          uVar2 = *unaff_r6;
                          uVar9 = *puVar5;
                          puVar11[-0x25] = 0;
                          UnityEngine.Transform::set_localPosition(iVar4,uVar2,uVar7,uVar9);
                          puVar10 = (undefined4 *)puVar11[-0x1e];
                          iVar3 = iVar3 + 1;
                          if (!((int)puVar10[5] < 1 || iVar3 < (int)puVar10[5])) {
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                            iVar3 = 0;
                          }
                          unaff_r10 = puVar11[-0x20];
                          puVar11[-0x1d] = iVar3;
                        }
                      }
LAB_0003700a:
                      uVar2 = UnityEngine.Component::get_gameObject(puVar10,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = NGUITools::FindInParents<UIInput>
                                        (0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
                      puVar5 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
                      if (puVar5 != (undefined4 *)0x1) {
                        return puVar5;
                      }
                      puVar5 = (undefined4 *)0x0;
                      unaff_r8 = puVar10;
                      if (iVar4 != 0) {
                        puVar10 = (undefined4 *)UIDraggablePanel::UpdateScrollbars(iVar4,1);
                        return puVar10;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      puVar11[-0x1d] = PTR_DAT_0127c7d4;
                      for (puVar5 = (undefined4 *)0x0;
                          iVar4 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar5 < iVar4; puVar5 = (undefined4 *)((int)puVar5 + 1)) {
                        puVar6 = (undefined4 *)UnityEngine.Transform::GetChild(unaff_r10,puVar5,0);
                        iVar4 = UnityEngine.Object::op_Implicit(0,puVar6,0);
                        if (iVar4 != 0) {
                          if (*(char *)((int)puVar10 + 0x22) != '\0') {
                            if (puVar6 == (undefined4 *)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(puVar6,0)
                            ;
                            iVar4 = *(int *)puVar11[-0x1d];
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              iVar4 = func_0x00e97f1c();
                            }
                            iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                            if (iVar4 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c(puVar11 + -10,0x16,unaff_r11);
                          (**(code **)puVar11[-9])(puVar11[-10],puVar6);
                        }
LAB_00036c3c:
                      }
                      puVar6 = *(undefined4 **)PTR_DAT_0127c81c;
                      puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar5,0,puVar6,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar5,*(undefined4 *)PTR_DAT_0127c764);
                        puVar11[-0x1f] = unaff_r11;
                        func_0x00e97d5c(puVar11 + -10,0x14,unaff_r11);
                        iVar4 = (**(code **)puVar11[-9])(puVar11[-10]);
                        puVar11[-0x20] = iVar4;
                        if (0 < iVar4) {
                          puVar6 = (undefined4 *)0x0;
                          puVar11[-0x22] = puVar11 + -0x12;
                          puVar11[-0x21] = puVar11 + -0x11;
                          puVar11[-0x23] = puVar11 + -0xe;
                          puVar11[-0x24] = puVar11 + -0xf;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c(puVar11 + -10,0x1f,puVar11[-0x1f]);
                            unaff_r10 = (**(code **)puVar11[-9])(puVar11[-10],unaff_r6);
                            unaff_r8 = puVar10;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar5 = (undefined4 *)
                                     UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar4 = *(int *)puVar11[-0x1d];
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              iVar4 = func_0x00e97f1c();
                            }
                            iVar4 = NGUITools::GetActive(iVar4,puVar5);
                            if ((iVar4 != 0) || (*(char *)((int)puVar10 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition(puVar11 + -0xd,unaff_r10,0);
                              uVar2 = puVar10[6];
                              uVar7 = puVar10[7];
                              if (puVar10[4] == 0) {
                                puVar5 = puVar11 + -0x10;
                                uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                puVar11[-0xf] = 0;
                                puVar11[-0x10] = 0;
                                puVar11[-0xe] = 0;
                                puVar11[-0x25] = 0;
                                uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,uVar7),2,0x20);
                                uVar18 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                                uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar2),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar5,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                           puVar11[-0xb]);
                                puVar10 = (undefined4 *)puVar11[-0x24];
                                puVar8 = (undefined4 *)puVar11[-0x23];
                              }
                              else {
                                puVar5 = puVar11 + -0x13;
                                uVar18 = FixedToFP(CONCAT44(puVar6,puVar6),0,0,0,0x20);
                                puVar11[-0x12] = 0;
                                puVar11[-0x13] = 0;
                                puVar11[-0x11] = 0;
                                puVar11[-0x25] = 0;
                                uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,uVar7),2,0x20);
                                uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar2),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar5,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                           puVar11[-0xb]);
                                puVar10 = (undefined4 *)puVar11[-0x22];
                                puVar8 = (undefined4 *)puVar11[-0x21];
                              }
                              uVar7 = *puVar10;
                              uVar2 = *puVar5;
                              uVar9 = *puVar8;
                              puVar11[-0x25] = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar2,uVar7,uVar9);
                              puVar10 = (undefined4 *)puVar11[-0x1e];
                              puVar6 = (undefined4 *)((int)puVar6 + 1);
                              if (!((int)puVar6 < (int)puVar10[5] || (int)puVar10[5] < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                puVar6 = (undefined4 *)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)puVar11[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar2 = 0x37075;
                  puVar10 = (undefined4 *)func_0x00e899f0();
                  if (*(char *)(puVar10 + 8) == '\0') {
                    return puVar10;
                  }
                  *(undefined1 *)(puVar10 + 8) = 0;
                  puVar11 = puVar11 + -0x25;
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
  puVar10 = (undefined4 *)func_0x00e899f0();
  pcStack_34 = TDMVersusHUDBattle::OnUpdate + 1;
  pppppppuVar13 = &pppppppuStack_38;
  ppuVar14 = &puStack_3c;
  puStack_3c = puVar6;
  pppppppuStack_38 = &ppppppuStack_28;
  VersusHUDBattle::OnUpdate();
  if (puVar10[6] == 0) {
    pcVar15 = TDMVersusHUDBattle::UpdateWinTime + 1;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(puVar10 + 8) == '\0') {
      return (undefined4 *)0x0;
    }
    ppuVar14 = &puStack_30;
    puVar10 = puStack_3c;
    pppppppuVar13 = pppppppuStack_38;
    pcVar15 = pcStack_34;
  }
  ppuVar14[-1] = (undefined4 *)pcVar15;
  ppuVar14[-2] = pppppppuVar13;
  ppuVar14[-3] = puVar11;
  ppuVar14[-4] = puVar10;
  puVar10 = (undefined4 *)0x141e8f8;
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
    puVar10 = (undefined4 *)Lobby::get_WinValue(iVar4,0);
    iVar4 = Lobby::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = Lobby::GetVSClock(iVar4,0), iVar4 != 0)) {
      puVar11 = (undefined4 *)VSClock::GetCurrentTimeSeconds(iVar4,0);
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        ppuVar14[-1] = ppuVar14[-1];
        ppuVar14[-2] = ppuVar14[-2];
        puVar5 = *(undefined4 **)(iVar4 + 0x74);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[5] = 0xffffffff;
          puVar5[3] = (int)puVar10 * 0x3c - (int)puVar11;
          puVar5[6] = 0;
          return puVar5;
        }
        uVar18 = func_0x00e899f0();
        ppuVar14[-3] = (undefined4 *)0x23e74f;
        ppuVar14[-4] = ppuVar14 + -2;
        puVar10 = *(undefined4 **)((int)uVar18 + 0x74);
        if (puVar10 == (undefined4 *)0x0) {
          iVar4 = func_0x00e899f0();
          return *(undefined4 **)(iVar4 + 0x7c);
        }
        puVar10[5] = (int)((ulonglong)uVar18 >> 0x20);
        puVar10[3] = extraout_r2;
        puVar10[6] = extraout_r3;
        return puVar10;
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-5] = (undefined4 *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppuVar14[-6] = ppuVar14 + -2;
  ppuVar14[-7] = puVar11;
  ppuVar14[-8] = puVar10;
  puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
  if ((puVar5[4] != 0) && (uVar2 = Player::get_Team(puVar5[4],0), puVar10 != (undefined4 *)0x0)) {
    UserStateUI::SetTeam(puVar10,uVar2,0);
    puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar5[4] != 0) && (uVar2 = Player::GetSeatID(puVar5[4],0), puVar10 != (undefined4 *)0x0))
    {
      UserStateUI::SetPlayerSeatID(puVar10,uVar2,0);
      iVar4 = puVar5[6];
      puVar6 = (undefined4 *)0x0;
      if (iVar4 != 0) {
        puVar6 = *(undefined4 **)(iVar4 + 0xa0);
      }
      if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar6 + 0x41) = 1;
        return puVar6;
      }
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-9] = (undefined4 *)0x23141f;
  ppuVar14[-10] = ppuVar14 + -6;
  ppuVar14[-0xb] = puVar10;
  ppuVar14[-0xc] = puVar5;
  puVar10 = (undefined4 *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar6);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar2 = GameApp::GetGameWorld(iVar4,0);
    puVar6[8] = uVar2;
    iVar3 = puVar6[6];
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x60);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      iVar3 = puVar6[6];
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 100);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        iVar3 = puVar6[6];
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 != 0 && iVar4 != 0) {
          UnityEngine.GameObject::SetActive(iVar4,1,0);
          iVar4 = UserStateUI::GetInstance(0,0);
          if (iVar4 != 0) {
            UserStateUI::SetTimerType(iVar4,3,1,0);
            iVar3 = puVar6[6];
            iVar4 = 0;
            if (iVar3 != 0) {
              iVar4 = *(int *)(iVar3 + 0x88);
            }
            if (iVar3 != 0 && iVar4 != 0) {
              UnityEngine.GameObject::SetActive(iVar4,1,0);
              iVar3 = puVar6[6];
              iVar4 = 0;
              if (iVar3 != 0) {
                iVar4 = *(int *)(iVar3 + 0x34);
              }
              if (iVar3 != 0 && iVar4 != 0) {
                UIGrid::Reposition(iVar4,0);
                puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
                if ((puVar6[4] != 0) &&
                   (uVar2 = Player::get_Team(puVar6[4],0), puVar10 != (undefined4 *)0x0)) {
                  puVar10[0x18] = uVar2;
                  return puVar10;
                }
              }
            }
          }
        }
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-0xd] = (undefined4 *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppuVar14[-0xe] = ppuVar14 + -10;
  ppuVar14[-0xf] = puVar6;
  VersusHUDBattle::OnUpdate();
  if (puVar5[6] == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  puVar6 = ppuVar14[-0xf];
  ppuVar14[-0xd] = ppuVar14[-0xd];
  ppuVar14[-0xe] = ppuVar14[-0xe];
  ppuVar14[-0xf] = unaff_r6;
  ppuVar14[-0x10] = puVar10;
  ppuVar14[-0x11] = puVar6;
  ppuVar14[-0x12] = unaff_r8;
  *(undefined8 *)(ppuVar14 + -0x14) = unaff_d8;
  puVar10 = (undefined4 *)0x141e900;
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
    iVar3 = puVar5[8];
    puVar5 = (undefined4 *)0x0;
    if (iVar3 != 0) {
      uVar2 = GameWorld::get_VIPInPlayerID(iVar3,0);
      iVar3 = GameWorld::GetPlayerByUserID(iVar3,uVar2,0);
      if (iVar3 == 0) {
        fVar17 = 0.0;
        puVar5 = (undefined4 *)0xffffffff;
        puVar10 = (undefined4 *)0xffffffff;
      }
      else {
        puVar5 = (undefined4 *)Player::get_Team(iVar3,0);
        uVar2 = Player::get_Hp(iVar3,0);
        uVar7 = Player::get_MaxHp(iVar3,0);
        puVar10 = (undefined4 *)(0x32 - iVar4);
        uVar18 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        fVar17 = (float)uVar18 / (float)uVar16;
      }
      iVar4 = UserStateUI::GetInstance(0,0);
      if (iVar4 != 0) {
        ppuVar14[-0x15] = (undefined4 *)0x0;
        puVar10 = (undefined4 *)UserStateUI::UpdateTimerInfo(iVar4,puVar5,puVar10,fVar17);
        return puVar10;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  ppuVar14[-0x16] = (undefined4 *)0x231663;
  ppuVar14[-0x17] = ppuVar14 + -0xe;
  ppuVar14[-0x18] = puVar10;
  ppuVar14[-0x19] = puVar5;
  puVar10 = (undefined4 *)GameSubUI::OnDestroy(iVar4,0);
  *(undefined8 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x20) = 0;
  return puVar10;
}



// void SurvivalCoopHUDBattle__OnUpdate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d170

/* WARNING: Type propagation algorithm not settling */

undefined4 **** SurvivalCoopHUDBattle::OnUpdate(undefined4 *****param_1)

{
  char cVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  undefined4 **ppuVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 ***extraout_r2;
  undefined4 ****ppppuVar10;
  undefined4 ***extraout_r3;
  undefined4 *****pppppuVar11;
  undefined4 ****unaff_r5;
  undefined4 ****ppppuVar12;
  undefined4 *****unaff_r6;
  undefined4 ******ppppppuVar13;
  undefined4 *******pppppppuVar14;
  undefined4 ****unaff_r8;
  undefined4 ****unaff_r10;
  undefined4 ****unaff_r11;
  undefined4 *****pppppuVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 ***pppuVar16;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar17;
  float fVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined4 ****ppppuStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 *****pppppuStack_20;
  undefined4 ****ppppuStack_1c;
  undefined4 ******ppppppuStack_18;
  undefined4 ****ppppuStack_14;
  undefined4 *****pppppuStack_10;
  
  CoopHUDBattle::OnUpdate();
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(undefined4 *****)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r5 != (undefined4 ****)0x0) {
    if (unaff_r5[3] < (undefined4 ***)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[0x15] == (undefined4 ***)0x0) {
      return (undefined4 ****)0x0;
    }
    unaff_r5 = (undefined4 ****)UserStateUI::GetInstance(0,0);
    if ((param_1[4] != (undefined4 ****)0x0) &&
       (pppuVar3 = (undefined4 ***)Player::get_Kills(param_1[4],0), unaff_r5 != (undefined4 ****)0x0
       )) {
      unaff_r5[0x12] = pppuVar3;
      return unaff_r5;
    }
  }
  ppppuVar4 = (undefined4 ****)func_0x00e899f0();
  ppppuStack_14 = (undefined4 ****)(TDMVersusHUDBattle::OnCreate + 1);
  ppppuVar12 = (undefined4 ****)0x141e8f4;
  pppppuStack_20 = param_1;
  ppppuStack_1c = unaff_r5;
  ppppppuStack_18 = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141e8f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(ppppuVar4);
  pppuVar3 = ppppuVar4[6];
  ppuVar6 = (undefined4 **)0x0;
  if (pppuVar3 != (undefined4 ***)0x0) {
    ppuVar6 = pppuVar3[0x18];
  }
  if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
    UnityEngine.GameObject::SetActive(ppuVar6,1,0);
    pppuVar3 = ppppuVar4[6];
    ppuVar6 = (undefined4 **)0x0;
    if (pppuVar3 != (undefined4 ***)0x0) {
      ppuVar6 = pppuVar3[0x19];
    }
    if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
      UnityEngine.GameObject::SetActive(ppuVar6,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = Lobby::GetInstance(0,0);
      if (iVar2 != 0) {
        ppppuVar12 = (undefined4 ****)0x0;
        iVar2 = Lobby::get_WinCondition(iVar2,0);
        if (iVar2 == 0) {
          *(undefined1 *)(ppppuVar4 + 8) = 1;
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,1,0);
            if (ppppuVar4[6] != (undefined4 ***)0x0) {
              ppuVar6 = ppppuVar4[6][0x22];
              if (ppuVar6 == (undefined4 **)0x0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(ppppuVar4 + 8) = 0;
          pppuVar3 = ppppuVar4[6];
          ppuVar6 = (undefined4 **)0x0;
          if (pppuVar3 != (undefined4 ***)0x0) {
            ppuVar6 = pppuVar3[0x21];
          }
          if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(ppuVar6,1,0);
            ppppuVar12 = (undefined4 ****)UserStateUI::GetInstance(0,0);
            if ((ppppuVar4[4] != (undefined4 ***)0x0) &&
               (uVar5 = Player::get_Team(ppppuVar4[4],0), ppppuVar12 != (undefined4 ****)0x0)) {
              UserStateUI::SetTeam(ppppuVar12,uVar5,0);
              pppuVar3 = ppppuVar4[6];
              ppppuVar7 = (undefined4 ****)0x0;
              if (pppuVar3 != (undefined4 ***)0x0) {
                ppppuVar7 = (undefined4 ****)pppuVar3[0xd];
              }
              if (pppuVar3 != (undefined4 ***)0x0 && ppppuVar7 != (undefined4 ****)0x0) {
                pppppuVar11 = pppppuStack_20;
                ppppuVar4 = ppppuStack_1c;
                ppppppuVar13 = ppppppuStack_18;
                pppppuVar15 = &pppppuStack_10;
                ppppuVar12 = ppppuStack_14;
                do {
                  pppppuVar15[-1] = ppppuVar12;
                  pppppuVar15[-2] = ppppppuVar13;
                  pppppuVar15[-3] = unaff_r6;
                  pppppuVar15[-4] = ppppuVar4;
                  pppppuVar15[-5] = pppppuVar11;
                  ppppppuVar13 = (undefined4 ******)(pppppuVar15 + -2);
                  pppppuVar15[-6] = unaff_r11;
                  pppppuVar15[-7] = unaff_r10;
                  pppppuVar15[-8] = unaff_r8;
                  pppppuVar15[-0x1e] = ppppuVar7;
                  pppppuVar11 = (undefined4 *****)0x141beec;
                  if (cRam0141beec == '\0') {
                    uVar5 = func_0x00e8e7f8(0x4e,0);
                    *(undefined4 *)PTR_DAT_0127c78c = uVar5;
                    uVar5 = func_0x00e8e7f8(0x37);
                    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
                    uVar5 = func_0x00e8e7f8(0x4f);
                    *(undefined4 *)PTR_DAT_0127c654 = uVar5;
                    uVar5 = func_0x00e8e864(0x80000075);
                    *(undefined4 *)PTR_DAT_0127c76c = uVar5;
                    uVar5 = func_0x00e8e864(0x76);
                    *(undefined4 *)PTR_DAT_0127c81c = uVar5;
                    uVar5 = func_0x00e8e864(0x80000077);
                    *(undefined4 *)PTR_DAT_0127c64c = uVar5;
                    uVar5 = func_0x00e8e864(0x80000078);
                    *(undefined4 *)PTR_DAT_0127c764 = uVar5;
                    uVar5 = func_0x00e8e864(0x80000064);
                    *(undefined4 *)PTR_DAT_0127c7c4 = uVar5;
                    cRam0141beec = '\x01';
                  }
                  if (*(char *)((int)ppppuVar7 + 0x23) == '\0') {
                    *(undefined1 *)(ppppuVar7 + 8) = 1;
                    return (undefined4 ****)0x1;
                  }
                  unaff_r10 = (undefined4 ****)UnityEngine.Component::get_transform(ppppuVar7,0);
                  cVar1 = *(char *)((int)ppppuVar7 + 0x21);
                  pppppuVar15[-0x20] = unaff_r10;
                  unaff_r8 = ppppuVar7;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != (undefined4 ****)0x0) {
                      ppppuVar4 = (undefined4 ****)0x0;
                      pppppuVar15[-0x22] = pppppuVar15 + -0x1b;
                      pppppuVar15[-0x21] = pppppuVar15 + -0x1a;
                      pppppuVar15[-0x23] = pppppuVar15 + -0x17;
                      pppppuVar15[-0x24] = pppppuVar15 + -0x18;
                      pppppuVar15[-0x1f] = (undefined4 ****)PTR_DAT_0127c7d4;
                      pppppuVar15[-0x1d] = (undefined4 ****)0x0;
                      for (unaff_r11 = (undefined4 ****)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)unaff_r11 < iVar2; unaff_r11 = (undefined4 ****)((int)unaff_r11 + 1))
                      {
                        iVar2 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        pppppuVar11 = (undefined4 *****)0x0;
                        unaff_r8 = ppppuVar7;
                        if (iVar2 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *****)UnityEngine.Component::get_gameObject(iVar2,0);
                        pppuVar3 = *pppppuVar15[-0x1f];
                        if (((*(byte *)((int)pppuVar3 + 0xad) & 1) != 0) &&
                           (pppuVar3[0x18] == (undefined4 **)0x0)) {
                          pppuVar3 = (undefined4 ***)func_0x00e97f1c();
                        }
                        iVar8 = NGUITools::GetActive(pppuVar3,unaff_r6);
                        if ((iVar8 != 0) || (*(char *)((int)ppppuVar7 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition(pppppuVar15 + -0x16,iVar2,0);
                          pppuVar3 = ppppuVar7[6];
                          pppuVar16 = ppppuVar7[7];
                          if (ppppuVar7[4] == (undefined4 ***)0x0) {
                            ppppuVar12 = pppppuVar15[-0x1d];
                            unaff_r6 = pppppuVar15 + -0x19;
                            uVar19 = FixedToFP(CONCAT44(ppppuVar4,ppppuVar4),0,0,0,0x20);
                            pppppuVar15[-0x18] = (undefined4 ****)0x0;
                            pppppuVar15[-0x19] = (undefined4 ****)0x0;
                            pppppuVar15[-0x17] = (undefined4 ****)0x0;
                            pppppuVar15[-0x25] = (undefined4 ****)0x0;
                            uVar17 = FloatVectorMult(uVar19,CONCAT44(extraout_s3_00,pppuVar16),2,
                                                     0x20);
                            uVar19 = FixedToFP(CONCAT44(ppppuVar12,ppppuVar12),0,0,0,0x20);
                            uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1_00,pppuVar3),2,0x20
                                                    );
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar19,(uint)uVar17 ^ 0x80000000,
                                       pppppuVar15[-0x14]);
                            ppppuVar7 = pppppuVar15[-0x24];
                            ppppuVar10 = pppppuVar15[-0x23];
                          }
                          else {
                            ppppuVar12 = pppppuVar15[-0x1d];
                            unaff_r6 = pppppuVar15 + -0x1c;
                            pppppuVar15[-0x1b] = (undefined4 ****)0x0;
                            uVar19 = FixedToFP(CONCAT44(ppppuVar12,ppppuVar12),0,0,0,0x20);
                            pppppuVar15[-0x1c] = (undefined4 ****)0x0;
                            pppppuVar15[-0x1a] = (undefined4 ****)0x0;
                            pppppuVar15[-0x25] = (undefined4 ****)0x0;
                            uVar17 = FloatVectorMult(uVar19,CONCAT44(extraout_s3_00,pppuVar16),2,
                                                     0x20);
                            uVar19 = FixedToFP(CONCAT44(ppppuVar4,ppppuVar4),0,0,0,0x20);
                            uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1_00,pppuVar3),2,0x20
                                                    );
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar19,(uint)uVar17 ^ 0x80000000,
                                       pppppuVar15[-0x14]);
                            ppppuVar7 = pppppuVar15[-0x22];
                            ppppuVar10 = pppppuVar15[-0x21];
                          }
                          pppuVar3 = *ppppuVar7;
                          ppppuVar7 = *unaff_r6;
                          pppuVar16 = *ppppuVar10;
                          pppppuVar15[-0x25] = (undefined4 ****)0x0;
                          UnityEngine.Transform::set_localPosition
                                    (iVar2,ppppuVar7,pppuVar3,pppuVar16);
                          ppppuVar7 = pppppuVar15[-0x1e];
                          ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 1);
                          if (!((int)ppppuVar7[5] < 1 || (int)ppppuVar12 < (int)ppppuVar7[5])) {
                            ppppuVar4 = (undefined4 ****)((int)ppppuVar4 + 1);
                            ppppuVar12 = (undefined4 ****)0x0;
                          }
                          unaff_r10 = pppppuVar15[-0x20];
                          pppppuVar15[-0x1d] = ppppuVar12;
                        }
                      }
LAB_0003700a:
                      uVar5 = UnityEngine.Component::get_gameObject(ppppuVar7,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = NGUITools::FindInParents<UIInput>
                                        (0,uVar5,*(undefined4 *)PTR_DAT_0127c7c4);
                      ppppuVar12 = (undefined4 ****)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
                      if (ppppuVar12 != (undefined4 ****)0x1) {
                        return ppppuVar12;
                      }
                      pppppuVar11 = (undefined4 *****)0x0;
                      unaff_r8 = ppppuVar7;
                      if (iVar2 != 0) {
                        ppppuVar4 = (undefined4 ****)UIDraggablePanel::UpdateScrollbars(iVar2,1);
                        return ppppuVar4;
                      }
                    }
                  }
                  else {
                    unaff_r11 = (undefined4 ****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != (undefined4 ****)0x0) {
                      pppppuVar15[-0x1d] = (undefined4 ****)PTR_DAT_0127c7d4;
                      for (pppppuVar11 = (undefined4 *****)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)pppppuVar11 < iVar2;
                          pppppuVar11 = (undefined4 *****)((int)pppppuVar11 + 1)) {
                        ppppuVar4 = (undefined4 ****)
                                    UnityEngine.Transform::GetChild(unaff_r10,pppppuVar11,0);
                        iVar2 = UnityEngine.Object::op_Implicit(0,ppppuVar4,0);
                        if (iVar2 != 0) {
                          if (*(char *)((int)ppppuVar7 + 0x22) != '\0') {
                            if (ppppuVar4 == (undefined4 ****)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *****)
                                       UnityEngine.Component::get_gameObject(ppppuVar4,0);
                            pppuVar3 = *pppppuVar15[-0x1d];
                            if (((*(byte *)((int)pppuVar3 + 0xad) & 1) != 0) &&
                               (pppuVar3[0x18] == (undefined4 **)0x0)) {
                              pppuVar3 = (undefined4 ***)func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(pppuVar3,unaff_r6);
                            if (iVar2 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == (undefined4 ****)0x0) goto LAB_00037070;
                          func_0x00e97d5c(pppppuVar15 + -10,0x16,unaff_r11);
                          (*(code *)*pppppuVar15[-9])(pppppuVar15[-10],ppppuVar4);
                        }
LAB_00036c3c:
                      }
                      ppppuVar4 = *(undefined4 *****)PTR_DAT_0127c81c;
                      pppppuVar11 = (undefined4 *****)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (pppppuVar11,0,ppppuVar4,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != (undefined4 ****)0x0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,pppppuVar11,*(undefined4 *)PTR_DAT_0127c764);
                        pppppuVar15[-0x1f] = unaff_r11;
                        func_0x00e97d5c(pppppuVar15 + -10,0x14,unaff_r11);
                        ppppuVar12 = (undefined4 ****)(*(code *)*pppppuVar15[-9])(pppppuVar15[-10]);
                        pppppuVar15[-0x20] = ppppuVar12;
                        if (0 < (int)ppppuVar12) {
                          ppppuVar4 = (undefined4 ****)0x0;
                          pppppuVar15[-0x22] = pppppuVar15 + -0x12;
                          pppppuVar15[-0x21] = pppppuVar15 + -0x11;
                          pppppuVar15[-0x23] = pppppuVar15 + -0xe;
                          pppppuVar15[-0x24] = pppppuVar15 + -0xf;
                          unaff_r11 = (undefined4 ****)0x0;
                          unaff_r6 = (undefined4 *****)0x0;
                          do {
                            func_0x00e97d5c(pppppuVar15 + -10,0x1f,pppppuVar15[-0x1f]);
                            unaff_r10 = (undefined4 ****)
                                        (*(code *)*pppppuVar15[-9])(pppppuVar15[-10],unaff_r6);
                            unaff_r8 = ppppuVar7;
                            if (unaff_r10 == (undefined4 ****)0x0) goto LAB_00037070;
                            pppppuVar11 = (undefined4 *****)
                                          UnityEngine.Component::get_gameObject(unaff_r10,0);
                            pppuVar3 = *pppppuVar15[-0x1d];
                            if (((*(byte *)((int)pppuVar3 + 0xad) & 1) != 0) &&
                               (pppuVar3[0x18] == (undefined4 **)0x0)) {
                              pppuVar3 = (undefined4 ***)func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(pppuVar3,pppppuVar11);
                            if ((iVar2 != 0) || (*(char *)((int)ppppuVar7 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition
                                        (pppppuVar15 + -0xd,unaff_r10,0);
                              pppuVar3 = ppppuVar7[6];
                              pppuVar16 = ppppuVar7[7];
                              if (ppppuVar7[4] == (undefined4 ***)0x0) {
                                pppppuVar11 = pppppuVar15 + -0x10;
                                uVar19 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                pppppuVar15[-0xf] = (undefined4 ****)0x0;
                                pppppuVar15[-0x10] = (undefined4 ****)0x0;
                                pppppuVar15[-0xe] = (undefined4 ****)0x0;
                                pppppuVar15[-0x25] = (undefined4 ****)0x0;
                                uVar17 = FloatVectorMult(uVar19,CONCAT44(extraout_s3,pppuVar16),2,
                                                         0x20);
                                uVar19 = FixedToFP(CONCAT44(ppppuVar4,ppppuVar4),0,0,0,0x20);
                                uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1,pppuVar3),2,
                                                         0x20);
                                UnityEngine.Vector3::_ctor
                                          (pppppuVar11,(int)uVar19,(uint)uVar17 ^ 0x80000000,
                                           pppppuVar15[-0xb]);
                                ppppuVar12 = pppppuVar15[-0x24];
                                ppppuVar7 = pppppuVar15[-0x23];
                              }
                              else {
                                pppppuVar11 = pppppuVar15 + -0x13;
                                uVar19 = FixedToFP(CONCAT44(ppppuVar4,ppppuVar4),0,0,0,0x20);
                                pppppuVar15[-0x12] = (undefined4 ****)0x0;
                                pppppuVar15[-0x13] = (undefined4 ****)0x0;
                                pppppuVar15[-0x11] = (undefined4 ****)0x0;
                                pppppuVar15[-0x25] = (undefined4 ****)0x0;
                                uVar17 = FloatVectorMult(uVar19,CONCAT44(extraout_s3,pppuVar16),2,
                                                         0x20);
                                uVar19 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1,pppuVar3),2,
                                                         0x20);
                                UnityEngine.Vector3::_ctor
                                          (pppppuVar11,(int)uVar19,(uint)uVar17 ^ 0x80000000,
                                           pppppuVar15[-0xb]);
                                ppppuVar12 = pppppuVar15[-0x22];
                                ppppuVar7 = pppppuVar15[-0x21];
                              }
                              pppuVar3 = *ppppuVar12;
                              ppppuVar12 = *pppppuVar11;
                              pppuVar16 = *ppppuVar7;
                              pppppuVar15[-0x25] = (undefined4 ****)0x0;
                              UnityEngine.Transform::set_localPosition
                                        (unaff_r10,ppppuVar12,pppuVar3,pppuVar16);
                              ppppuVar7 = pppppuVar15[-0x1e];
                              ppppuVar4 = (undefined4 ****)((int)ppppuVar4 + 1);
                              if (!((int)ppppuVar4 < (int)ppppuVar7[5] || (int)ppppuVar7[5] < 1)) {
                                unaff_r11 = (undefined4 ****)((int)unaff_r11 + 1);
                                ppppuVar4 = (undefined4 ****)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *****)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < (int)pppppuVar15[-0x20]);
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  ppppuVar12 = (undefined4 ****)(UIGrid::Update + 1);
                  ppppuVar7 = (undefined4 ****)func_0x00e899f0();
                  if (*(char *)(ppppuVar7 + 8) == '\0') {
                    return ppppuVar7;
                  }
                  *(undefined1 *)(ppppuVar7 + 8) = 0;
                  pppppuVar15 = pppppuVar15 + -0x25;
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
  ppppuVar7 = (undefined4 ****)func_0x00e899f0();
  ppppuStack_24 = (undefined4 ****)(TDMVersusHUDBattle::OnUpdate + 1);
  pppppppuVar14 = &pppppppuStack_28;
  pppppuVar11 = &ppppuStack_2c;
  ppppuStack_2c = ppppuVar4;
  pppppppuStack_28 = &ppppppuStack_18;
  VersusHUDBattle::OnUpdate();
  if (ppppuVar7[6] == (undefined4 ***)0x0) {
    ppppuVar4 = (undefined4 ****)(TDMVersusHUDBattle::UpdateWinTime + 1);
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(ppppuVar7 + 8) == '\0') {
      return (undefined4 ****)0x0;
    }
    pppppuVar11 = &pppppuStack_20;
    ppppuVar7 = ppppuStack_2c;
    pppppppuVar14 = pppppppuStack_28;
    ppppuVar4 = ppppuStack_24;
  }
  pppppuVar11[-1] = ppppuVar4;
  pppppuVar11[-2] = pppppppuVar14;
  pppppuVar11[-3] = ppppuVar12;
  pppppuVar11[-4] = ppppuVar7;
  ppppuVar4 = (undefined4 ****)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    ppppuVar4 = (undefined4 ****)Lobby::get_WinValue(iVar2,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      ppppuVar12 = (undefined4 ****)VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        pppppuVar11[-1] = pppppuVar11[-1];
        pppppuVar11[-2] = pppppuVar11[-2];
        ppppuVar7 = *(undefined4 *****)(iVar2 + 0x74);
        if (ppppuVar7 != (undefined4 ****)0x0) {
          ppppuVar7[5] = (undefined4 ***)0xffffffff;
          ppppuVar7[3] = (undefined4 ***)((int)ppppuVar4 * 0x3c - (int)ppppuVar12);
          ppppuVar7[6] = (undefined4 ***)0x0;
          return ppppuVar7;
        }
        uVar19 = func_0x00e899f0();
        pppppuVar11[-3] = (undefined4 ****)0x23e74f;
        pppppuVar11[-4] = pppppuVar11 + -2;
        ppppuVar4 = *(undefined4 *****)((int)uVar19 + 0x74);
        if (ppppuVar4 == (undefined4 ****)0x0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 *****)(iVar2 + 0x7c);
        }
        ppppuVar4[5] = (undefined4 ***)((ulonglong)uVar19 >> 0x20);
        ppppuVar4[3] = extraout_r2;
        ppppuVar4[6] = extraout_r3;
        return ppppuVar4;
      }
    }
  }
  ppppuVar7 = (undefined4 ****)func_0x00e899f0();
  pppppuVar11[-5] = (undefined4 ****)(TDMVersusHUDBattle::DoAutoBalance + 1);
  pppppuVar11[-6] = pppppuVar11 + -2;
  pppppuVar11[-7] = ppppuVar12;
  pppppuVar11[-8] = ppppuVar4;
  ppppuVar4 = (undefined4 ****)UserStateUI::GetInstance(0,0);
  if ((ppppuVar7[4] != (undefined4 ***)0x0) &&
     (uVar5 = Player::get_Team(ppppuVar7[4],0), ppppuVar4 != (undefined4 ****)0x0)) {
    UserStateUI::SetTeam(ppppuVar4,uVar5,0);
    ppppuVar4 = (undefined4 ****)UserStateUI::GetInstance(0,0);
    if ((ppppuVar7[4] != (undefined4 ***)0x0) &&
       (uVar5 = Player::GetSeatID(ppppuVar7[4],0), ppppuVar4 != (undefined4 ****)0x0)) {
      UserStateUI::SetPlayerSeatID(ppppuVar4,uVar5,0);
      pppuVar3 = ppppuVar7[6];
      ppppuVar12 = (undefined4 ****)0x0;
      if (pppuVar3 != (undefined4 ***)0x0) {
        ppppuVar12 = (undefined4 ****)pppuVar3[0x28];
      }
      if (pppuVar3 != (undefined4 ***)0x0 && ppppuVar12 != (undefined4 ****)0x0) {
        *(undefined1 *)((int)ppppuVar12 + 0x41) = 1;
        return ppppuVar12;
      }
    }
  }
  ppppuVar12 = (undefined4 ****)func_0x00e899f0();
  pppppuVar11[-9] = (undefined4 ****)0x23141f;
  pppppuVar11[-10] = pppppuVar11 + -6;
  pppppuVar11[-0xb] = ppppuVar4;
  pppppuVar11[-0xc] = ppppuVar7;
  ppppuVar4 = (undefined4 ****)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(ppppuVar12);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    pppuVar3 = (undefined4 ***)GameApp::GetGameWorld(iVar2,0);
    ppppuVar12[8] = pppuVar3;
    pppuVar3 = ppppuVar12[6];
    ppuVar6 = (undefined4 **)0x0;
    if (pppuVar3 != (undefined4 ***)0x0) {
      ppuVar6 = pppuVar3[0x18];
    }
    if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
      UnityEngine.GameObject::SetActive(ppuVar6,1,0);
      pppuVar3 = ppppuVar12[6];
      ppuVar6 = (undefined4 **)0x0;
      if (pppuVar3 != (undefined4 ***)0x0) {
        ppuVar6 = pppuVar3[0x19];
      }
      if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
        UnityEngine.GameObject::SetActive(ppuVar6,1,0);
        pppuVar3 = ppppuVar12[6];
        ppuVar6 = (undefined4 **)0x0;
        if (pppuVar3 != (undefined4 ***)0x0) {
          ppuVar6 = pppuVar3[0x21];
        }
        if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
          UnityEngine.GameObject::SetActive(ppuVar6,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            pppuVar3 = ppppuVar12[6];
            ppuVar6 = (undefined4 **)0x0;
            if (pppuVar3 != (undefined4 ***)0x0) {
              ppuVar6 = pppuVar3[0x22];
            }
            if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
              UnityEngine.GameObject::SetActive(ppuVar6,1,0);
              pppuVar3 = ppppuVar12[6];
              ppuVar6 = (undefined4 **)0x0;
              if (pppuVar3 != (undefined4 ***)0x0) {
                ppuVar6 = pppuVar3[0xd];
              }
              if (pppuVar3 != (undefined4 ***)0x0 && ppuVar6 != (undefined4 **)0x0) {
                UIGrid::Reposition(ppuVar6,0);
                ppppuVar4 = (undefined4 ****)UserStateUI::GetInstance(0,0);
                if ((ppppuVar12[4] != (undefined4 ***)0x0) &&
                   (pppuVar3 = (undefined4 ***)Player::get_Team(ppppuVar12[4],0),
                   ppppuVar4 != (undefined4 ****)0x0)) {
                  ppppuVar4[0x18] = pppuVar3;
                  return ppppuVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  ppppuVar7 = (undefined4 ****)func_0x00e899f0();
  pppppuVar11[-0xd] = (undefined4 ****)(VIPVersusHUDBattle::OnUpdate + 1);
  pppppuVar11[-0xe] = pppppuVar11 + -10;
  pppppuVar11[-0xf] = ppppuVar12;
  VersusHUDBattle::OnUpdate();
  if (ppppuVar7[6] == (undefined4 ***)0x0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  ppppuVar12 = pppppuVar11[-0xf];
  pppppuVar11[-0xd] = pppppuVar11[-0xd];
  pppppuVar11[-0xe] = pppppuVar11[-0xe];
  pppppuVar11[-0xf] = unaff_r6;
  pppppuVar11[-0x10] = ppppuVar4;
  pppppuVar11[-0x11] = ppppuVar12;
  pppppuVar11[-0x12] = unaff_r8;
  *(undefined8 *)(pppppuVar11 + -0x14) = unaff_d8;
  ppppuVar4 = (undefined4 ****)0x141e900;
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
    pppuVar3 = ppppuVar7[8];
    ppppuVar7 = (undefined4 ****)0x0;
    if (pppuVar3 != (undefined4 ***)0x0) {
      uVar5 = GameWorld::get_VIPInPlayerID(pppuVar3,0);
      iVar8 = GameWorld::GetPlayerByUserID(pppuVar3,uVar5,0);
      if (iVar8 == 0) {
        fVar18 = 0.0;
        ppppuVar7 = (undefined4 ****)0xffffffff;
        ppppuVar4 = (undefined4 ****)0xffffffff;
      }
      else {
        ppppuVar7 = (undefined4 ****)Player::get_Team(iVar8,0);
        uVar5 = Player::get_Hp(iVar8,0);
        uVar9 = Player::get_MaxHp(iVar8,0);
        ppppuVar4 = (undefined4 ****)(0x32 - iVar2);
        uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar17 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        fVar18 = (float)uVar19 / (float)uVar17;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        pppppuVar11[-0x15] = (undefined4 ****)0x0;
        ppppuVar4 = (undefined4 ****)UserStateUI::UpdateTimerInfo(iVar2,ppppuVar7,ppppuVar4,fVar18);
        return ppppuVar4;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  pppppuVar11[-0x16] = (undefined4 ****)0x231663;
  pppppuVar11[-0x17] = pppppuVar11 + -0xe;
  pppppuVar11[-0x18] = ppppuVar4;
  pppppuVar11[-0x19] = ppppuVar7;
  ppppuVar4 = (undefined4 ****)GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return ppppuVar4;
}



// void SurvivalCoopHUDBattle__UpdateSurvivalKills (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d184

/* WARNING: Type propagation algorithm not settling */

undefined4 * SurvivalCoopHUDBattle::UpdateSurvivalKills(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 extraout_r2;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 *unaff_r5;
  undefined4 *puVar10;
  undefined4 *unaff_r6;
  undefined4 ******ppppppuVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar13;
  undefined4 **ppuVar14;
  code *pcVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 *puStack_2c;
  undefined4 *******pppppppuStack_28;
  code *pcStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 ******ppppppuStack_18;
  undefined4 uStack_14;
  
  ppppppuStack_18 = (undefined4 ******)((int)register0x00000054 + -8);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(undefined4 **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r5 != (undefined4 *)0x0) {
    if ((uint)unaff_r5[3] < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[0x15] == 0) {
      return (undefined4 *)0x0;
    }
    unaff_r5 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((param_1[4] != 0) &&
       (uVar3 = Player::get_Kills(param_1[4],0), unaff_r5 != (undefined4 *)0x0)) {
      unaff_r5[0x12] = uVar3;
      return unaff_r5;
    }
  }
  puStack_2c = (undefined4 *)func_0x00e899f0();
  uStack_14 = 0x2311dd;
  pppppppuStack_28 = &ppppppuStack_18;
  puVar10 = (undefined4 *)0x141e8f4;
  puStack_20 = param_1;
  puStack_1c = unaff_r5;
  if (cRam0141e8f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e8f4 = '\x01';
  }
  VersusHUDBattle::OnCreate(puStack_2c);
  iVar4 = puStack_2c[6];
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x60);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    UnityEngine.GameObject::SetActive(iVar2,1,0);
    iVar4 = puStack_2c[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 100);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = Lobby::GetInstance(0,0);
      if (iVar2 != 0) {
        puVar10 = (undefined4 *)0x0;
        iVar2 = Lobby::get_WinCondition(iVar2,0);
        if (iVar2 == 0) {
          *(undefined1 *)(puStack_2c + 8) = 1;
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,1,0);
            if (puStack_2c[6] != 0) {
              iVar2 = *(int *)(puStack_2c[6] + 0x88);
              if (iVar2 == 0) goto LAB_002312e8;
              goto LAB_002312a6;
            }
          }
        }
        else {
          *(undefined1 *)(puStack_2c + 8) = 0;
          iVar4 = puStack_2c[6];
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(iVar4 + 0x84);
          }
          if (iVar4 != 0 && iVar2 != 0) {
LAB_002312a6:
            UnityEngine.GameObject::SetActive(iVar2,1,0);
            puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
            if ((puStack_2c[4] != 0) &&
               (uVar3 = Player::get_Team(puStack_2c[4],0), puVar10 != (undefined4 *)0x0)) {
              UserStateUI::SetTeam(puVar10,uVar3,0);
              iVar2 = puStack_2c[6];
              puVar5 = (undefined4 *)0x0;
              if (iVar2 != 0) {
                puVar5 = *(undefined4 **)(iVar2 + 0x34);
              }
              if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
                puVar10 = puStack_20;
                puVar7 = puStack_1c;
                ppppppuVar11 = ppppppuStack_18;
                puVar13 = (undefined1 *)((int)register0x00000054 + -0x10);
                uVar3 = uStack_14;
                do {
                  *(undefined4 *)(puVar13 + -4) = uVar3;
                  *(undefined4 *******)(puVar13 + -8) = ppppppuVar11;
                  *(undefined4 **)(puVar13 + -0xc) = unaff_r6;
                  *(undefined4 **)(puVar13 + -0x10) = puVar7;
                  *(undefined4 **)(puVar13 + -0x14) = puVar10;
                  ppppppuVar11 = (undefined4 ******)(puVar13 + -8);
                  *(int *)(puVar13 + -0x18) = unaff_r11;
                  *(int *)(puVar13 + -0x1c) = unaff_r10;
                  *(undefined4 **)(puVar13 + -0x20) = unaff_r8;
                  *(undefined4 **)(puVar13 + -0x78) = puVar5;
                  puVar10 = (undefined4 *)0x141beec;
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
                  if (*(char *)((int)puVar5 + 0x23) == '\0') {
                    *(undefined1 *)(puVar5 + 8) = 1;
                    return (undefined4 *)0x1;
                  }
                  unaff_r10 = UnityEngine.Component::get_transform(puVar5,0);
                  cVar1 = *(char *)((int)puVar5 + 0x21);
                  *(int *)(puVar13 + -0x80) = unaff_r10;
                  unaff_r8 = puVar5;
                  if (cVar1 == '\0') {
                    if (unaff_r10 != 0) {
                      puVar7 = (undefined4 *)0x0;
                      *(int *)(puVar13 + -0x88) = (int)puVar13 + -0x6c;
                      *(int *)(puVar13 + -0x84) = (int)puVar13 + -0x68;
                      *(int *)(puVar13 + -0x8c) = (int)puVar13 + -0x5c;
                      *(int *)(puVar13 + -0x90) = (int)puVar13 + -0x60;
                      *(undefined **)(puVar13 + -0x7c) = PTR_DAT_0127c7d4;
                      *(undefined4 *)(puVar13 + -0x74) = 0;
                      for (unaff_r11 = 0; iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0)
                          , unaff_r11 < iVar2; unaff_r11 = unaff_r11 + 1) {
                        iVar2 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                        puVar10 = (undefined4 *)0x0;
                        unaff_r8 = puVar5;
                        if (iVar2 == 0) goto LAB_00037070;
                        unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar2,0);
                        iVar4 = **(int **)(puVar13 + -0x7c);
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          iVar4 = func_0x00e97f1c();
                        }
                        iVar4 = NGUITools::GetActive(iVar4,unaff_r6);
                        if ((iVar4 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                          UnityEngine.Transform::get_localPosition((int)puVar13 + -0x58,iVar2,0);
                          uVar3 = puVar5[6];
                          uVar6 = puVar5[7];
                          if (puVar5[4] == 0) {
                            iVar4 = *(int *)(puVar13 + -0x74);
                            unaff_r6 = (undefined4 *)(puVar13 + -100);
                            uVar18 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            *(undefined4 *)(puVar13 + -0x60) = 0;
                            *(undefined4 *)(puVar13 + -100) = 0;
                            *(undefined4 *)(puVar13 + -0x5c) = 0;
                            *(undefined4 *)(puVar13 + -0x94) = 0;
                            uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                       *(undefined4 *)(puVar13 + -0x50));
                            puVar10 = *(undefined4 **)(puVar13 + -0x90);
                            puVar5 = *(undefined4 **)(puVar13 + -0x8c);
                          }
                          else {
                            iVar4 = *(int *)(puVar13 + -0x74);
                            unaff_r6 = (undefined4 *)(puVar13 + -0x70);
                            *(undefined4 *)(puVar13 + -0x6c) = 0;
                            uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                            *(undefined4 *)(puVar13 + -0x70) = 0;
                            *(undefined4 *)(puVar13 + -0x68) = 0;
                            *(undefined4 *)(puVar13 + -0x94) = 0;
                            uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3_00,uVar6),2,0x20);
                            uVar18 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                            uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                            UnityEngine.Vector3::_ctor
                                      (unaff_r6,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                       *(undefined4 *)(puVar13 + -0x50));
                            puVar10 = *(undefined4 **)(puVar13 + -0x88);
                            puVar5 = *(undefined4 **)(puVar13 + -0x84);
                          }
                          uVar6 = *puVar10;
                          uVar3 = *unaff_r6;
                          uVar9 = *puVar5;
                          *(undefined4 *)(puVar13 + -0x94) = 0;
                          UnityEngine.Transform::set_localPosition(iVar2,uVar3,uVar6,uVar9);
                          puVar5 = *(undefined4 **)(puVar13 + -0x78);
                          iVar4 = iVar4 + 1;
                          if (!((int)puVar5[5] < 1 || iVar4 < (int)puVar5[5])) {
                            puVar7 = (undefined4 *)((int)puVar7 + 1);
                            iVar4 = 0;
                          }
                          unaff_r10 = *(int *)(puVar13 + -0x80);
                          *(int *)(puVar13 + -0x74) = iVar4;
                        }
                      }
LAB_0003700a:
                      uVar3 = UnityEngine.Component::get_gameObject(puVar5,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar2 = NGUITools::FindInParents<UIInput>
                                        (0,uVar3,*(undefined4 *)PTR_DAT_0127c7c4);
                      puVar10 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
                      if (puVar10 != (undefined4 *)0x1) {
                        return puVar10;
                      }
                      puVar10 = (undefined4 *)0x0;
                      unaff_r8 = puVar5;
                      if (iVar2 != 0) {
                        puVar10 = (undefined4 *)UIDraggablePanel::UpdateScrollbars(iVar2,1);
                        return puVar10;
                      }
                    }
                  }
                  else {
                    unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                    System.Collections.Generic.List<Cookie>::_ctor
                              (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                    if (unaff_r10 != 0) {
                      *(undefined **)(puVar13 + -0x74) = PTR_DAT_0127c7d4;
                      for (puVar10 = (undefined4 *)0x0;
                          iVar2 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                          (int)puVar10 < iVar2; puVar10 = (undefined4 *)((int)puVar10 + 1)) {
                        puVar7 = (undefined4 *)UnityEngine.Transform::GetChild(unaff_r10,puVar10,0);
                        iVar2 = UnityEngine.Object::op_Implicit(0,puVar7,0);
                        if (iVar2 != 0) {
                          if (*(char *)((int)puVar5 + 0x22) != '\0') {
                            if (puVar7 == (undefined4 *)0x0) goto LAB_00037070;
                            unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(puVar7,0)
                            ;
                            iVar2 = **(int **)(puVar13 + -0x74);
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,unaff_r6);
                            if (iVar2 != 1) goto LAB_00036c3c;
                          }
                          if (unaff_r11 == 0) goto LAB_00037070;
                          func_0x00e97d5c((int)puVar13 + -0x28,0x16,unaff_r11);
                          (*(code *)**(undefined4 **)(puVar13 + -0x24))
                                    (*(undefined4 *)(puVar13 + -0x28),puVar7);
                        }
LAB_00036c3c:
                      }
                      puVar7 = *(undefined4 **)PTR_DAT_0127c81c;
                      puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
                      System.Comparison<Graphic>::_ctor
                                (puVar10,0,puVar7,*(undefined4 *)PTR_DAT_0127c64c);
                      if (unaff_r11 != 0) {
                        System.Collections.Generic.List<Graphic>::Sort
                                  (unaff_r11,puVar10,*(undefined4 *)PTR_DAT_0127c764);
                        *(int *)(puVar13 + -0x7c) = unaff_r11;
                        func_0x00e97d5c((int)puVar13 + -0x28,0x14,unaff_r11);
                        iVar2 = (*(code *)**(undefined4 **)(puVar13 + -0x24))
                                          (*(undefined4 *)(puVar13 + -0x28));
                        *(int *)(puVar13 + -0x80) = iVar2;
                        if (0 < iVar2) {
                          puVar7 = (undefined4 *)0x0;
                          *(int *)(puVar13 + -0x88) = (int)puVar13 + -0x48;
                          *(int *)(puVar13 + -0x84) = (int)puVar13 + -0x44;
                          *(int *)(puVar13 + -0x8c) = (int)puVar13 + -0x38;
                          *(int *)(puVar13 + -0x90) = (int)puVar13 + -0x3c;
                          unaff_r11 = 0;
                          unaff_r6 = (undefined4 *)0x0;
                          do {
                            func_0x00e97d5c((int)puVar13 + -0x28,0x1f,
                                            *(undefined4 *)(puVar13 + -0x7c));
                            unaff_r10 = (*(code *)**(undefined4 **)(puVar13 + -0x24))
                                                  (*(undefined4 *)(puVar13 + -0x28),unaff_r6);
                            unaff_r8 = puVar5;
                            if (unaff_r10 == 0) goto LAB_00037070;
                            puVar10 = (undefined4 *)
                                      UnityEngine.Component::get_gameObject(unaff_r10,0);
                            iVar2 = **(int **)(puVar13 + -0x74);
                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar2 + 0x60) == 0)) {
                              iVar2 = func_0x00e97f1c();
                            }
                            iVar2 = NGUITools::GetActive(iVar2,puVar10);
                            if ((iVar2 != 0) || (*(char *)((int)puVar5 + 0x22) == '\0')) {
                              UnityEngine.Transform::get_localPosition
                                        ((int)puVar13 + -0x34,unaff_r10,0);
                              uVar3 = puVar5[6];
                              uVar6 = puVar5[7];
                              if (puVar5[4] == 0) {
                                puVar10 = (undefined4 *)(puVar13 + -0x40);
                                uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                *(undefined4 *)(puVar13 + -0x3c) = 0;
                                *(undefined4 *)(puVar13 + -0x40) = 0;
                                *(undefined4 *)(puVar13 + -0x38) = 0;
                                *(undefined4 *)(puVar13 + -0x94) = 0;
                                uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar18 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar10,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                           *(undefined4 *)(puVar13 + -0x2c));
                                puVar5 = *(undefined4 **)(puVar13 + -0x90);
                                puVar8 = *(undefined4 **)(puVar13 + -0x8c);
                              }
                              else {
                                puVar10 = (undefined4 *)(puVar13 + -0x4c);
                                uVar18 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                                *(undefined4 *)(puVar13 + -0x48) = 0;
                                *(undefined4 *)(puVar13 + -0x4c) = 0;
                                *(undefined4 *)(puVar13 + -0x44) = 0;
                                *(undefined4 *)(puVar13 + -0x94) = 0;
                                uVar16 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,uVar6),2,0x20);
                                uVar18 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uVar3),2,0x20);
                                UnityEngine.Vector3::_ctor
                                          (puVar10,(int)uVar18,(uint)uVar16 ^ 0x80000000,
                                           *(undefined4 *)(puVar13 + -0x2c));
                                puVar5 = *(undefined4 **)(puVar13 + -0x88);
                                puVar8 = *(undefined4 **)(puVar13 + -0x84);
                              }
                              uVar6 = *puVar5;
                              uVar3 = *puVar10;
                              uVar9 = *puVar8;
                              *(undefined4 *)(puVar13 + -0x94) = 0;
                              UnityEngine.Transform::set_localPosition(unaff_r10,uVar3,uVar6,uVar9);
                              puVar5 = *(undefined4 **)(puVar13 + -0x78);
                              puVar7 = (undefined4 *)((int)puVar7 + 1);
                              if (!((int)puVar7 < (int)puVar5[5] || (int)puVar5[5] < 1)) {
                                unaff_r11 = unaff_r11 + 1;
                                puVar7 = (undefined4 *)0x0;
                              }
                            }
                            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                          } while ((int)unaff_r6 < *(int *)(puVar13 + -0x80));
                        }
                        goto LAB_0003700a;
                      }
                    }
                  }
LAB_00037070:
                  uVar3 = 0x37075;
                  puVar5 = (undefined4 *)func_0x00e899f0();
                  if (*(char *)(puVar5 + 8) == '\0') {
                    return puVar5;
                  }
                  *(undefined1 *)(puVar5 + 8) = 0;
                  puVar13 = puVar13 + -0x94;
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
  puVar5 = (undefined4 *)func_0x00e899f0();
  pcStack_24 = TDMVersusHUDBattle::OnUpdate + 1;
  pppppppuVar12 = &pppppppuStack_28;
  ppuVar14 = &puStack_2c;
  VersusHUDBattle::OnUpdate();
  if (puVar5[6] == 0) {
    pcVar15 = TDMVersusHUDBattle::UpdateWinTime + 1;
    func_0x00e899f0();
  }
  else {
    HUDBattle::HandleRemotePlayer();
    VersusHUDBattle::UpdateBattleInformation();
    if (*(char *)(puVar5 + 8) == '\0') {
      return (undefined4 *)0x0;
    }
    ppuVar14 = &puStack_20;
    puVar5 = puStack_2c;
    pppppppuVar12 = pppppppuStack_28;
    pcVar15 = pcStack_24;
  }
  ppuVar14[-1] = (undefined4 *)pcVar15;
  ppuVar14[-2] = pppppppuVar12;
  ppuVar14[-3] = puVar10;
  ppuVar14[-4] = puVar5;
  puVar5 = (undefined4 *)0x141e8f8;
  if (cRam0141e8f8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = Lobby::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar5 = (undefined4 *)Lobby::get_WinValue(iVar2,0);
    iVar2 = Lobby::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = Lobby::GetVSClock(iVar2,0), iVar2 != 0)) {
      puVar10 = (undefined4 *)VSClock::GetCurrentTimeSeconds(iVar2,0);
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-1] = ppuVar14[-1];
        ppuVar14[-2] = ppuVar14[-2];
        puVar7 = *(undefined4 **)(iVar2 + 0x74);
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[5] = 0xffffffff;
          puVar7[3] = (int)puVar5 * 0x3c - (int)puVar10;
          puVar7[6] = 0;
          return puVar7;
        }
        uVar18 = func_0x00e899f0();
        ppuVar14[-3] = (undefined4 *)0x23e74f;
        ppuVar14[-4] = ppuVar14 + -2;
        puVar10 = *(undefined4 **)((int)uVar18 + 0x74);
        if (puVar10 == (undefined4 *)0x0) {
          iVar2 = func_0x00e899f0();
          return *(undefined4 **)(iVar2 + 0x7c);
        }
        puVar10[5] = (int)((ulonglong)uVar18 >> 0x20);
        puVar10[3] = extraout_r2;
        puVar10[6] = extraout_r3;
        return puVar10;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-5] = (undefined4 *)(TDMVersusHUDBattle::DoAutoBalance + 1);
  ppuVar14[-6] = ppuVar14 + -2;
  ppuVar14[-7] = puVar10;
  ppuVar14[-8] = puVar5;
  puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
  if ((puVar7[4] != 0) && (uVar3 = Player::get_Team(puVar7[4],0), puVar10 != (undefined4 *)0x0)) {
    UserStateUI::SetTeam(puVar10,uVar3,0);
    puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
    if ((puVar7[4] != 0) && (uVar3 = Player::GetSeatID(puVar7[4],0), puVar10 != (undefined4 *)0x0))
    {
      UserStateUI::SetPlayerSeatID(puVar10,uVar3,0);
      iVar2 = puVar7[6];
      puVar5 = (undefined4 *)0x0;
      if (iVar2 != 0) {
        puVar5 = *(undefined4 **)(iVar2 + 0xa0);
      }
      if (iVar2 != 0 && puVar5 != (undefined4 *)0x0) {
        *(undefined1 *)((int)puVar5 + 0x41) = 1;
        return puVar5;
      }
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-9] = (undefined4 *)0x23141f;
  ppuVar14[-10] = ppuVar14 + -6;
  ppuVar14[-0xb] = puVar10;
  ppuVar14[-0xc] = puVar7;
  puVar10 = (undefined4 *)0x141e8fc;
  if (cRam0141e8fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(puVar5);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar3 = GameApp::GetGameWorld(iVar2,0);
    puVar5[8] = uVar3;
    iVar4 = puVar5[6];
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x60);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar4 = puVar5[6];
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 100);
      }
      if (iVar4 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar4 = puVar5[6];
        iVar2 = 0;
        if (iVar4 != 0) {
          iVar2 = *(int *)(iVar4 + 0x84);
        }
        if (iVar4 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetTimerType(iVar2,3,1,0);
            iVar4 = puVar5[6];
            iVar2 = 0;
            if (iVar4 != 0) {
              iVar2 = *(int *)(iVar4 + 0x88);
            }
            if (iVar4 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar4 = puVar5[6];
              iVar2 = 0;
              if (iVar4 != 0) {
                iVar2 = *(int *)(iVar4 + 0x34);
              }
              if (iVar4 != 0 && iVar2 != 0) {
                UIGrid::Reposition(iVar2,0);
                puVar10 = (undefined4 *)UserStateUI::GetInstance(0,0);
                if ((puVar5[4] != 0) &&
                   (uVar3 = Player::get_Team(puVar5[4],0), puVar10 != (undefined4 *)0x0)) {
                  puVar10[0x18] = uVar3;
                  return puVar10;
                }
              }
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  ppuVar14[-0xd] = (undefined4 *)(VIPVersusHUDBattle::OnUpdate + 1);
  ppuVar14[-0xe] = ppuVar14 + -10;
  ppuVar14[-0xf] = puVar5;
  VersusHUDBattle::OnUpdate();
  if (puVar7[6] == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  puVar5 = ppuVar14[-0xf];
  ppuVar14[-0xd] = ppuVar14[-0xd];
  ppuVar14[-0xe] = ppuVar14[-0xe];
  ppuVar14[-0xf] = unaff_r6;
  ppuVar14[-0x10] = puVar10;
  ppuVar14[-0x11] = puVar5;
  ppuVar14[-0x12] = unaff_r8;
  *(undefined8 *)(ppuVar14 + -0x14) = unaff_d8;
  puVar10 = (undefined4 *)0x141e900;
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
    iVar4 = puVar7[8];
    puVar7 = (undefined4 *)0x0;
    if (iVar4 != 0) {
      uVar3 = GameWorld::get_VIPInPlayerID(iVar4,0);
      iVar4 = GameWorld::GetPlayerByUserID(iVar4,uVar3,0);
      if (iVar4 == 0) {
        fVar17 = 0.0;
        puVar7 = (undefined4 *)0xffffffff;
        puVar10 = (undefined4 *)0xffffffff;
      }
      else {
        puVar7 = (undefined4 *)Player::get_Team(iVar4,0);
        uVar3 = Player::get_Hp(iVar4,0);
        uVar6 = Player::get_MaxHp(iVar4,0);
        puVar10 = (undefined4 *)(0x32 - iVar2);
        uVar18 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        fVar17 = (float)uVar18 / (float)uVar16;
      }
      iVar2 = UserStateUI::GetInstance(0,0);
      if (iVar2 != 0) {
        ppuVar14[-0x15] = (undefined4 *)0x0;
        puVar10 = (undefined4 *)UserStateUI::UpdateTimerInfo(iVar2,puVar7,puVar10,fVar17);
        return puVar10;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  ppuVar14[-0x16] = (undefined4 *)0x231663;
  ppuVar14[-0x17] = ppuVar14 + -0xe;
  ppuVar14[-0x18] = puVar10;
  ppuVar14[-0x19] = puVar7;
  puVar10 = (undefined4 *)GameSubUI::OnDestroy(iVar2,0);
  *(undefined8 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  return puVar10;
}



