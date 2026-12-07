// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CTFVersusHUDBattle___ctor (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ec0

int CTFVersusHUDBattle::_ctor(int param_1)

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



// void CTFVersusHUDBattle__OnCreate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ec8

int CTFVersusHUDBattle::OnCreate(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 extraout_s3_00;
  undefined8 uVar13;
  
  if (cRam0141e884 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e884 = '\x01';
  }
  VersusHUDBattle::OnCreate(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    uVar4 = GameApp::GetGameWorld(iVar5,0);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    iVar6 = *(int *)(param_1 + 0x18);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x60);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      UnityEngine.GameObject::SetActive(iVar5,1,0);
      iVar6 = *(int *)(param_1 + 0x18);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 100);
      }
      if (iVar6 != 0 && iVar5 != 0) {
        UnityEngine.GameObject::SetActive(iVar5,1,0);
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          UserStateUI::SetTimerType(iVar5,2,0);
          iVar6 = *(int *)(param_1 + 0x18);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x88);
          }
          if (iVar6 != 0 && iVar5 != 0) {
            UnityEngine.GameObject::SetActive(iVar5,1,0);
            iVar6 = *(int *)(param_1 + 0x18);
            iVar5 = 0;
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 0x84);
            }
            if (iVar6 != 0 && iVar5 != 0) {
              UnityEngine.GameObject::SetActive(iVar5,1,0);
              iVar5 = UserStateUI::GetInstance(0,0);
              if ((*(int *)(param_1 + 0x10) != 0) &&
                 (uVar4 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar5 != 0)) {
                UserStateUI::SetTeam(iVar5,uVar4,0);
                iVar6 = *(int *)(param_1 + 0x18);
                iVar5 = 0;
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x34);
                }
                if (iVar6 != 0 && iVar5 != 0) {
                  puVar10 = (undefined1 *)register0x00000054;
                  do {
                    *(undefined4 *)(puVar10 + -4) = unaff_lr;
                    *(undefined1 **)(puVar10 + -8) = unaff_r7;
                    *(undefined4 **)(puVar10 + -0xc) = unaff_r6;
                    *(int *)(puVar10 + -0x10) = unaff_r5;
                    *(undefined4 **)(puVar10 + -0x14) = unaff_r4;
                    unaff_r7 = puVar10 + -8;
                    *(int *)(puVar10 + -0x18) = unaff_r11;
                    *(int *)(puVar10 + -0x1c) = unaff_r10;
                    *(int *)(puVar10 + -0x20) = unaff_r8;
                    *(int *)(puVar10 + -0x78) = iVar5;
                    unaff_r4 = (undefined4 *)0x141beec;
                    if (cRam0141beec == '\0') {
                      uVar4 = func_0x00e8e7f8(0x4e,0);
                      *(undefined4 *)PTR_DAT_0127c78c = uVar4;
                      uVar4 = func_0x00e8e7f8(0x37);
                      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
                      uVar4 = func_0x00e8e7f8(0x4f);
                      *(undefined4 *)PTR_DAT_0127c654 = uVar4;
                      uVar4 = func_0x00e8e864(0x80000075);
                      *(undefined4 *)PTR_DAT_0127c76c = uVar4;
                      uVar4 = func_0x00e8e864(0x76);
                      *(undefined4 *)PTR_DAT_0127c81c = uVar4;
                      uVar4 = func_0x00e8e864(0x80000077);
                      *(undefined4 *)PTR_DAT_0127c64c = uVar4;
                      uVar4 = func_0x00e8e864(0x80000078);
                      *(undefined4 *)PTR_DAT_0127c764 = uVar4;
                      uVar4 = func_0x00e8e864(0x80000064);
                      *(undefined4 *)PTR_DAT_0127c7c4 = uVar4;
                      cRam0141beec = '\x01';
                    }
                    if (*(char *)(iVar5 + 0x23) == '\0') {
                      *(undefined1 *)(iVar5 + 0x20) = 1;
                      return 1;
                    }
                    unaff_r10 = UnityEngine.Component::get_transform(iVar5,0);
                    cVar1 = *(char *)(iVar5 + 0x21);
                    *(int *)(puVar10 + -0x80) = unaff_r10;
                    unaff_r8 = iVar5;
                    if (cVar1 == '\0') {
                      if (unaff_r10 != 0) {
                        unaff_r5 = 0;
                        *(undefined1 **)(puVar10 + -0x88) = puVar10 + -0x6c;
                        *(undefined1 **)(puVar10 + -0x84) = puVar10 + -0x68;
                        *(undefined1 **)(puVar10 + -0x8c) = puVar10 + -0x5c;
                        *(undefined1 **)(puVar10 + -0x90) = puVar10 + -0x60;
                        *(undefined **)(puVar10 + -0x7c) = PTR_DAT_0127c7d4;
                        *(undefined4 *)(puVar10 + -0x74) = 0;
                        for (unaff_r11 = 0;
                            iVar6 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                            unaff_r11 < iVar6; unaff_r11 = unaff_r11 + 1) {
                          iVar6 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r11,0);
                          unaff_r4 = (undefined4 *)0x0;
                          unaff_r8 = iVar5;
                          if (iVar6 == 0) goto LAB_00037070;
                          unaff_r6 = (undefined4 *)UnityEngine.Component::get_gameObject(iVar6,0);
                          iVar3 = **(int **)(puVar10 + -0x7c);
                          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0))
                          {
                            iVar3 = func_0x00e97f1c();
                          }
                          iVar3 = NGUITools::GetActive(iVar3,unaff_r6);
                          if ((iVar3 != 0) || (*(char *)(iVar5 + 0x22) == '\0')) {
                            UnityEngine.Transform::get_localPosition(puVar10 + -0x58,iVar6,0);
                            uVar11 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x18));
                            uVar12 = CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x1c));
                            if (*(int *)(iVar5 + 0x10) == 0) {
                              iVar3 = *(int *)(puVar10 + -0x74);
                              unaff_r6 = (undefined4 *)(puVar10 + -100);
                              uVar13 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              *(undefined4 *)(puVar10 + -0x60) = 0;
                              *(undefined4 *)(puVar10 + -100) = 0;
                              *(undefined4 *)(puVar10 + -0x5c) = 0;
                              *(undefined4 *)(puVar10 + -0x94) = 0;
                              uVar12 = FloatVectorMult(uVar13,uVar12,2,0x20);
                              uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                              uVar11 = FloatVectorMult(uVar13,uVar11,2,0x20);
                              UnityEngine.Vector3::_ctor
                                        (unaff_r6,(int)uVar11,(uint)uVar12 ^ 0x80000000,
                                         *(undefined4 *)(puVar10 + -0x50));
                              puVar2 = *(undefined4 **)(puVar10 + -0x90);
                              puVar8 = *(undefined4 **)(puVar10 + -0x8c);
                            }
                            else {
                              iVar3 = *(int *)(puVar10 + -0x74);
                              unaff_r6 = (undefined4 *)(puVar10 + -0x70);
                              *(undefined4 *)(puVar10 + -0x6c) = 0;
                              uVar13 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                              *(undefined4 *)(puVar10 + -0x70) = 0;
                              *(undefined4 *)(puVar10 + -0x68) = 0;
                              *(undefined4 *)(puVar10 + -0x94) = 0;
                              uVar12 = FloatVectorMult(uVar13,uVar12,2,0x20);
                              uVar13 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uVar11 = FloatVectorMult(uVar13,uVar11,2,0x20);
                              UnityEngine.Vector3::_ctor
                                        (unaff_r6,(int)uVar11,(uint)uVar12 ^ 0x80000000,
                                         *(undefined4 *)(puVar10 + -0x50));
                              puVar2 = *(undefined4 **)(puVar10 + -0x88);
                              puVar8 = *(undefined4 **)(puVar10 + -0x84);
                            }
                            uVar7 = *puVar2;
                            uVar4 = *unaff_r6;
                            uVar9 = *puVar8;
                            *(undefined4 *)(puVar10 + -0x94) = 0;
                            UnityEngine.Transform::set_localPosition(iVar6,uVar4,uVar7,uVar9);
                            iVar5 = *(int *)(puVar10 + -0x78);
                            iVar3 = iVar3 + 1;
                            if (!(*(int *)(iVar5 + 0x14) < 1 || iVar3 < *(int *)(iVar5 + 0x14))) {
                              unaff_r5 = unaff_r5 + 1;
                              iVar3 = 0;
                            }
                            unaff_r10 = *(int *)(puVar10 + -0x80);
                            *(int *)(puVar10 + -0x74) = iVar3;
                          }
                        }
LAB_0003700a:
                        uVar4 = UnityEngine.Component::get_gameObject(iVar5,0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar6 = NGUITools::FindInParents<UIInput>
                                          (0,uVar4,*(undefined4 *)PTR_DAT_0127c7c4);
                        iVar3 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
                        if (iVar3 != 1) {
                          return iVar3;
                        }
                        unaff_r4 = (undefined4 *)0x0;
                        unaff_r8 = iVar5;
                        if (iVar6 != 0) {
                          iVar5 = UIDraggablePanel::UpdateScrollbars(iVar6,1);
                          return iVar5;
                        }
                      }
                    }
                    else {
                      unaff_r11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
                      System.Collections.Generic.List<Cookie>::_ctor
                                (unaff_r11,*(undefined4 *)PTR_DAT_0127c76c);
                      if (unaff_r10 != 0) {
                        *(undefined **)(puVar10 + -0x74) = PTR_DAT_0127c7d4;
                        for (unaff_r4 = (undefined4 *)0x0;
                            iVar6 = UnityEngine.Transform::get_childCount(unaff_r10,0),
                            (int)unaff_r4 < iVar6; unaff_r4 = (undefined4 *)((int)unaff_r4 + 1)) {
                          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,unaff_r4,0);
                          iVar6 = UnityEngine.Object::op_Implicit(0,unaff_r5,0);
                          if (iVar6 != 0) {
                            if (*(char *)(iVar5 + 0x22) != '\0') {
                              if (unaff_r5 == 0) goto LAB_00037070;
                              unaff_r6 = (undefined4 *)
                                         UnityEngine.Component::get_gameObject(unaff_r5,0);
                              iVar6 = **(int **)(puVar10 + -0x74);
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                iVar6 = func_0x00e97f1c();
                              }
                              iVar6 = NGUITools::GetActive(iVar6,unaff_r6);
                              if (iVar6 != 1) goto LAB_00036c3c;
                            }
                            if (unaff_r11 == 0) goto LAB_00037070;
                            func_0x00e97d5c(puVar10 + -0x28,0x16,unaff_r11);
                            (*(code *)**(undefined4 **)(puVar10 + -0x24))
                                      (*(undefined4 *)(puVar10 + -0x28),unaff_r5);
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
                          *(int *)(puVar10 + -0x7c) = unaff_r11;
                          func_0x00e97d5c(puVar10 + -0x28,0x14,unaff_r11);
                          iVar6 = (*(code *)**(undefined4 **)(puVar10 + -0x24))
                                            (*(undefined4 *)(puVar10 + -0x28));
                          *(int *)(puVar10 + -0x80) = iVar6;
                          if (0 < iVar6) {
                            unaff_r5 = 0;
                            *(undefined1 **)(puVar10 + -0x88) = puVar10 + -0x48;
                            *(undefined1 **)(puVar10 + -0x84) = puVar10 + -0x44;
                            *(undefined1 **)(puVar10 + -0x8c) = puVar10 + -0x38;
                            *(undefined1 **)(puVar10 + -0x90) = puVar10 + -0x3c;
                            unaff_r11 = 0;
                            unaff_r6 = (undefined4 *)0x0;
                            do {
                              func_0x00e97d5c(puVar10 + -0x28,0x1f,*(undefined4 *)(puVar10 + -0x7c))
                              ;
                              unaff_r10 = (*(code *)**(undefined4 **)(puVar10 + -0x24))
                                                    (*(undefined4 *)(puVar10 + -0x28),unaff_r6);
                              unaff_r8 = iVar5;
                              if (unaff_r10 == 0) goto LAB_00037070;
                              unaff_r4 = (undefined4 *)
                                         UnityEngine.Component::get_gameObject(unaff_r10,0);
                              iVar6 = **(int **)(puVar10 + -0x74);
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                iVar6 = func_0x00e97f1c();
                              }
                              iVar6 = NGUITools::GetActive(iVar6,unaff_r4);
                              if ((iVar6 != 0) || (*(char *)(iVar5 + 0x22) == '\0')) {
                                UnityEngine.Transform::get_localPosition
                                          (puVar10 + -0x34,unaff_r10,0);
                                uVar11 = CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x18));
                                uVar12 = CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x1c));
                                if (*(int *)(iVar5 + 0x10) == 0) {
                                  unaff_r4 = (undefined4 *)(puVar10 + -0x40);
                                  uVar13 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                  *(undefined4 *)(puVar10 + -0x3c) = 0;
                                  *(undefined4 *)(puVar10 + -0x40) = 0;
                                  *(undefined4 *)(puVar10 + -0x38) = 0;
                                  *(undefined4 *)(puVar10 + -0x94) = 0;
                                  uVar12 = FloatVectorMult(uVar13,uVar12,2,0x20);
                                  uVar13 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                  uVar11 = FloatVectorMult(uVar13,uVar11,2,0x20);
                                  UnityEngine.Vector3::_ctor
                                            (unaff_r4,(int)uVar11,(uint)uVar12 ^ 0x80000000,
                                             *(undefined4 *)(puVar10 + -0x2c));
                                  puVar2 = *(undefined4 **)(puVar10 + -0x90);
                                  puVar8 = *(undefined4 **)(puVar10 + -0x8c);
                                }
                                else {
                                  unaff_r4 = (undefined4 *)(puVar10 + -0x4c);
                                  uVar13 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                  *(undefined4 *)(puVar10 + -0x48) = 0;
                                  *(undefined4 *)(puVar10 + -0x4c) = 0;
                                  *(undefined4 *)(puVar10 + -0x44) = 0;
                                  *(undefined4 *)(puVar10 + -0x94) = 0;
                                  uVar12 = FloatVectorMult(uVar13,uVar12,2,0x20);
                                  uVar13 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                                  uVar11 = FloatVectorMult(uVar13,uVar11,2,0x20);
                                  UnityEngine.Vector3::_ctor
                                            (unaff_r4,(int)uVar11,(uint)uVar12 ^ 0x80000000,
                                             *(undefined4 *)(puVar10 + -0x2c));
                                  puVar2 = *(undefined4 **)(puVar10 + -0x88);
                                  puVar8 = *(undefined4 **)(puVar10 + -0x84);
                                }
                                uVar7 = *puVar2;
                                uVar4 = *unaff_r4;
                                uVar9 = *puVar8;
                                *(undefined4 *)(puVar10 + -0x94) = 0;
                                UnityEngine.Transform::set_localPosition
                                          (unaff_r10,uVar4,uVar7,uVar9);
                                iVar5 = *(int *)(puVar10 + -0x78);
                                unaff_r5 = unaff_r5 + 1;
                                if (!(unaff_r5 < *(int *)(iVar5 + 0x14) ||
                                     *(int *)(iVar5 + 0x14) < 1)) {
                                  unaff_r11 = unaff_r11 + 1;
                                  unaff_r5 = 0;
                                }
                              }
                              unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
                            } while ((int)unaff_r6 < *(int *)(puVar10 + -0x80));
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
                    puVar10 = puVar10 + -0x94;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  return *(int *)(iVar5 + 0x88);
}



// void CTFVersusHUDBattle__OnUpdate (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229fd8

int CTFVersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined8 uVar4;
  
  VersusHUDBattle::OnUpdate();
  if (*(int *)(param_1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  VersusHUDBattle::UpdateBattleInformation();
  if (cRam0141e888 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e888 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) &&
     (iVar1 = GameWorld::get_FlagClock(iVar1,0), iVar1 != 0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(iVar1,0);
    iVar3 = *(int *)(param_1 + 0x20);
    if (iVar3 != 0) {
      uVar2 = GameWorld::get_FlagInPlayerID(iVar3,0);
      iVar3 = GameWorld::GetPlayerByUserID(iVar3,uVar2,0);
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = Player::get_Team(iVar3,0);
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x14) = uVar2;
          *(int *)(iVar3 + 0xc) = 0x28 - iVar1;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          return iVar3;
        }
        uVar4 = func_0x00e899f0();
        iVar1 = *(int *)((int)uVar4 + 0x74);
        if (iVar1 == 0) {
          iVar1 = func_0x00e899f0();
          return *(int *)(iVar1 + 0x7c);
        }
        *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar4 >> 0x20);
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return iVar3;
}



// void CTFVersusHUDBattle__UpdateWinTime (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a000

int CTFVersusHUDBattle::UpdateWinTime(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141e888 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e888 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) &&
     (iVar1 = GameWorld::get_FlagClock(iVar1,0), iVar1 != 0)) {
    iVar1 = VSClock::GetCurrentTimeSeconds(iVar1,0);
    iVar3 = *(int *)(param_1 + 0x20);
    if (iVar3 != 0) {
      uVar2 = GameWorld::get_FlagInPlayerID(iVar3,0);
      iVar3 = GameWorld::GetPlayerByUserID(iVar3,uVar2,0);
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = Player::get_Team(iVar3,0);
      }
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x14) = uVar2;
          *(int *)(iVar3 + 0xc) = 0x28 - iVar1;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          return iVar3;
        }
        uVar4 = func_0x00e899f0();
        iVar1 = *(int *)((int)uVar4 + 0x74);
        if (iVar1 == 0) {
          iVar1 = func_0x00e899f0();
          return *(int *)(iVar1 + 0x7c);
        }
        *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar4 >> 0x20);
        *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x18) = extraout_r3;
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = GameSubUI::OnDestroy(iVar1,0);
  *(undefined8 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return iVar3;
}



// void CTFVersusHUDBattle__OnDestroy (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0c0

void CTFVersusHUDBattle::OnDestroy(int param_1)

{
  GameSubUI::OnDestroy(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// void CTFVersusHUDBattle__DoAutoBalance (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a0dc

int CTFVersusHUDBattle::DoAutoBalance(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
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
        return iVar1;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x54);
}



