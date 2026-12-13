// Record120 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record120__SaveData (Record120_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x165964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::SaveData(Record120 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  bool bVar2;
  longlong lVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  UserState *pUVar7;
  int iVar8;
  Weapon *__this_00;
  int iVar9;
  Armor *__this_01;
  System_Array *pSVar10;
  int *piVar11;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  short sVar12;
  uint uVar13;
  OperatingInfo *pOVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  float fVar19;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8b4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar5;
    cRam0141d8b4 = '\x01';
  }
  if (__this->user != (UserState *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    bVar2 = __this->user->bFirstLunchApp;
    func_0x00e97d5c(&uStack_38,8,bw);
    (*(code *)*puStack_34)(uStack_38,bVar2);
    if (__this->user != (UserState *)0x0) {
      bVar2 = __this->user->bPlaySound;
      func_0x00e97d5c(&uStack_38,8,bw);
      (*(code *)*puStack_34)(uStack_38,bVar2);
      if (__this->user != (UserState *)0x0) {
        bVar2 = __this->user->bPlayMusic;
        func_0x00e97d5c(&uStack_38,8,bw);
        (*(code *)*puStack_34)(uStack_38,bVar2);
        if (__this->user != (UserState *)0x0) {
          uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar19 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar20 = FloatVectorMult(CONCAT44(uVar5,fVar19),uVar18,2,0x20);
          uVar20 = FPToFixed(uVar20,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar20);
          if (__this->user != (UserState *)0x0) {
            fVar19 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar20 = FloatVectorMult(CONCAT44(uVar5,fVar19),uVar18,2,0x20);
            uVar20 = FPToFixed(uVar20,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar20);
            if (__this->user != (UserState *)0x0) {
              iVar6 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar6);
              if (__this->user != (UserState *)0x0) {
                iVar6 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar6);
                if (__this->user != (UserState *)0x0) {
                  uVar16 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar16);
                  if (__this->user != (UserState *)0x0) {
                    iVar6 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar6);
                    if (__this->user != (UserState *)0x0) {
                      iVar6 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar6);
                      if (__this->user != (UserState *)0x0) {
                        iVar6 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar6);
                        if (__this->user != (UserState *)0x0) {
                          bVar4 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar4);
                          if (__this->user != (UserState *)0x0) {
                            bVar4 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar4);
                            if (__this->user != (UserState *)0x0) {
                              bVar4 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar4);
                              if (__this->user != (UserState *)0x0) {
                                bVar4 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar4);
                                if (__this->user != (UserState *)0x0) {
                                  iVar6 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar6);
                                  pUVar7 = __this->user;
                                  if (pUVar7 != (UserState *)0x0) {
                                    lVar3 = pUVar7->bossDate;
                                    uVar5 = *(undefined4 *)((int)&pUVar7->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar3,uVar5);
                                    pUVar7 = __this->user;
                                    if (pUVar7 != (UserState *)0x0) {
                                      sVar12 = pUVar7->succBossStage;
                                      if (2 < sVar12) {
                                        sVar12 = 2;
                                        pUVar7->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar12);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar12 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar12);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar12 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar12);
                                          if (__this->user != (UserState *)0x0) {
                                            bVar2 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar2);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar2 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar2);
                                              pUVar7 = __this->user;
                                              if (pUVar7 != (UserState *)0x0) {
                                                uVar13 = 0;
                                                do {
                                                  if ((int)uVar16 <= (int)uVar13) {
                                                    if (pUVar7->avatar != (void *)0x0) {
                                                      uVar5 = *(undefined4 *)
                                                               ((int)pUVar7->avatar + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar5);
                                                      pUVar7 = __this->user;
                                                      if (pUVar7 != (UserState *)0x0) {
                                                        uVar16 = 0;
                                                        goto LAB_00169d50;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  pvVar15 = pUVar7->bagPosition;
                                                  if (pvVar15 == (void *)0x0) break;
                                                  if (*(uint *)((int)pvVar15 + 0xc) <= uVar13) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar1 = *(undefined1 *)
                                                           ((int)pvVar15 + uVar13 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,uVar1);
                                                  pUVar7 = __this->user;
                                                  uVar13 = uVar13 + 1;
                                                } while (pUVar7 != (UserState *)0x0);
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
            }
          }
        }
      }
    }
  }
  goto LAB_0016a190;
  while( true ) {
    if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar16) {
      if (pUVar7->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar5 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar5);
        pUVar7 = __this->user;
        if (pUVar7 == (UserState *)0x0) goto LAB_00169e3a;
        iVar6 = 0;
        goto LAB_00169dce;
      }
      break;
    }
    if (*(uint *)((int)pvVar15 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar15 + uVar16 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar7 = __this->user;
    uVar16 = uVar16 + 1;
    if (pUVar7 == (UserState *)0x0) break;
LAB_00169d50:
    pvVar15 = pUVar7->avatar;
    if (pvVar15 == (void *)0x0) break;
  }
  goto LAB_0016a190;
code_r0x00169fbc:
  iVar8 = 0;
  while( true ) {
    if ((System_Array *)pUVar7->stageState == (System_Array *)0x0) goto LAB_0016a190;
    iVar17 = System.Array::GetLength((System_Array *)pUVar7->stageState,1,(void *)0x0);
    if (iVar17 <= iVar8) break;
    pUVar7 = __this->user;
    piVar11 = (int *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      piVar11 = (int *)pUVar7->stageState;
    }
    if (pUVar7 == (UserState *)0x0 || piVar11 == (int *)0x0) goto LAB_0016a190;
    uVar1 = *(undefined1 *)
             ((int)piVar11 +
             (iVar6 * *(int *)(piVar11[2] + 8) + iVar8) * *(int *)(*piVar11 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar7 = __this->user;
    iVar8 = iVar8 + 1;
    if (pUVar7 == (UserState *)0x0) goto LAB_0016a194;
  }
  pUVar7 = __this->user;
  iVar6 = iVar6 + 1;
  if (pUVar7 == (UserState *)0x0) goto LAB_0016a190;
  goto LAB_00169f9e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar8 = (*(code *)*puStack_34)(uStack_38);
    pUVar7 = __this->user;
    if (pUVar7 == (UserState *)0x0) goto LAB_0016a190;
    if (iVar8 <= iVar6) goto LAB_00169e3e;
    if (pUVar7->weaponList == (void *)0x0) goto LAB_0016a190;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar6);
    if (__this_00 == (Weapon *)0x0) goto LAB_0016a190;
    bVar4 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar4);
    pUVar7 = __this->user;
    iVar6 = iVar6 + 1;
    if (pUVar7 == (UserState *)0x0) break;
LAB_00169dce:
    if (pUVar7->weaponList == (void *)0x0) goto LAB_0016a190;
  }
LAB_00169e3a:
  func_0x00e899f0();
  pUVar7 = extraout_r1;
LAB_00169e3e:
  pvVar15 = pUVar7->armorList;
  if (pvVar15 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar15);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar5);
    iVar6 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar15);
      iVar8 = (*(code *)*puStack_34)(uStack_38);
      if (iVar8 <= iVar6) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
      iVar8 = (*(code *)*puStack_34)(uStack_38,iVar6);
      if (iVar8 == 0) goto LAB_0016a190;
      func_0x00e97d5c(&uStack_38,0x14,iVar8);
      uVar5 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar5);
      iVar17 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar8);
        iVar9 = (*(code *)*puStack_34)(uStack_38);
        if (iVar9 <= iVar17) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar8);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar17);
        if (__this_01 == (Armor *)0x0) goto LAB_0016a190;
        bVar4 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar4);
        iVar17 = iVar17 + 1;
      }
      iVar6 = iVar6 + 1;
    }
    pUVar7 = __this->user;
    pSVar10 = (System_Array *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      pSVar10 = (System_Array *)pUVar7->stageState;
    }
    if (pUVar7 != (UserState *)0x0 && pSVar10 != (System_Array *)0x0) {
      iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar6);
      pUVar7 = __this->user;
      pSVar10 = (System_Array *)0x0;
      if (pUVar7 != (UserState *)0x0) {
        pSVar10 = (System_Array *)pUVar7->stageState;
      }
      if (pUVar7 != (UserState *)0x0 && pSVar10 != (System_Array *)0x0) {
        iVar6 = System.Array::GetLength(pSVar10,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar6);
        pUVar7 = __this->user;
        if (pUVar7 != (UserState *)0x0) {
          iVar6 = 0;
LAB_00169f9e:
          if ((System_Array *)pUVar7->stageState != (System_Array *)0x0) {
            pSVar10 = (System_Array *)
                      System.Array::GetLength((System_Array *)pUVar7->stageState,0,(void *)0x0);
            pUVar7 = __this->user;
            if (iVar6 < (int)pSVar10) {
              if (pUVar7 != (UserState *)0x0) goto code_r0x00169fbc;
              goto LAB_0016a194;
            }
            if (pUVar7 != (UserState *)0x0) {
              pSVar10 = (System_Array *)pUVar7->storageInfo;
            }
            if (pUVar7 != (UserState *)0x0 && pSVar10 != (System_Array *)0x0) {
              iVar6 = System.Array::GetLength(pSVar10,0,(void *)0x0);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar6);
              pUVar7 = __this->user;
              pSVar10 = (System_Array *)0x0;
              if (pUVar7 != (UserState *)0x0) {
                pSVar10 = (System_Array *)pUVar7->storageInfo;
              }
              if (pUVar7 != (UserState *)0x0 && pSVar10 != (System_Array *)0x0) {
                iVar6 = System.Array::GetLength(pSVar10,1,(void *)0x0);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar6);
                if (__this->user != (UserState *)0x0) {
                  pSVar10 = (System_Array *)__this->user->storageInfo;
                  if (pSVar10 != (System_Array *)0x0) {
                    iVar6 = 0;
                    while( true ) {
                      iVar17 = 0;
                      iVar8 = System.Array::GetLength(pSVar10,0,(void *)0x0);
                      if (iVar8 <= iVar6) break;
                      for (; iVar8 = System.Array::GetLength(pSVar10,1,(void *)0x0), iVar17 < iVar8;
                          iVar17 = iVar17 + 1) {
                        uVar1 = *(undefined1 *)
                                 ((int)&pSVar10[2].klass +
                                 (iVar6 * *(int *)((int)pSVar10[1].klass + 8) + iVar17) *
                                 *(int *)((int)pSVar10->klass + 0x80));
                        func_0x00e97d5c(&uStack_38,9,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar1);
                      }
                      iVar6 = iVar6 + 1;
                    }
                    pUVar7 = __this->user;
                    pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
                    System.Object::_ctor(pvVar15,(void *)0x0);
                    *(UserState **)((int)pvVar15 + 8) = pUVar7;
                    if (pvVar15 != (void *)0x0) {
                      func_0x00e97d5c(&uStack_38,4,pvVar15);
                      (*(code *)*puStack_34)(uStack_38,bw);
                      if (__this->user != (UserState *)0x0) {
                        pOVar14 = __this->user-><OperInfo>k__BackingField;
                        pvVar15 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
                        System.Object::_ctor(pvVar15,(void *)0x0);
                        *(OperatingInfo **)((int)pvVar15 + 8) = pOVar14;
                        if (pvVar15 != (void *)0x0) {
                          func_0x00e97d5c(&uStack_38,4,pvVar15);
                          (*(code *)*puStack_34)(uStack_38,bw);
                          pUVar7 = __this->user;
                          __this_02 = (AchievementState *)0x0;
                          if (pUVar7 != (UserState *)0x0) {
                            __this_02 = pUVar7-><Achievement>k__BackingField;
                          }
                          if (pUVar7 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
                            AchievementState::Save(__this_02,bw,(void *)0x0);
                            return;
                          }
                        }
                      }
                    }
                    goto LAB_0016a190;
                  }
                  goto LAB_0016a198;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0016a190:
  func_0x00e899f0();
LAB_0016a194:
  func_0x00e899f0();
LAB_0016a198:
  func_0x00e899f0();
  return;
}
