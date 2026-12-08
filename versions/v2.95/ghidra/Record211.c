// Record211 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record211___ctor (Record211_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16db00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::_ctor(Record211 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record211___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16db14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8f8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e62c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar1;
    uVar1 = func_0x00e8f1d0(0x388);
    *(undefined4 *)PTR_DAT_0127e62c = uVar1;
    cRam0141d8f8 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e37c + 0x50) = uVar1;
  return;
}



// void Record211__SaveData (Record211_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16db7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::SaveData(Record211 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  bool bVar2;
  System_TimeSpan SVar3;
  longlong lVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  UserState *pUVar8;
  int iVar9;
  Weapon *__this_00;
  int iVar10;
  Armor *__this_01;
  System_Array *pSVar11;
  int *piVar12;
  System_String *pSVar13;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r3;
  void *extraout_r3_00;
  short sVar14;
  uint uVar15;
  OperatingInfo *pOVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  int iVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  float fVar22;
  undefined8 unaff_d9;
  undefined8 uVar23;
  System_DateTime __this_03;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8fc == '\0') {
    uVar6 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    cRam0141d8fc = '\x01';
  }
  SStack_44._ticks = 0;
  iStack_3c = 0;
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
          uVar6 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar22 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar23 = FloatVectorMult(CONCAT44(uVar6,fVar22),uVar21,2,0x20);
          uVar23 = FPToFixed(uVar23,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar23);
          if (__this->user != (UserState *)0x0) {
            fVar22 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar23 = FloatVectorMult(CONCAT44(uVar6,fVar22),uVar21,2,0x20);
            uVar23 = FPToFixed(uVar23,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar23);
            if (__this->user != (UserState *)0x0) {
              iVar7 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar7);
              if (__this->user != (UserState *)0x0) {
                iVar7 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar7);
                if (__this->user != (UserState *)0x0) {
                  uVar19 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar19);
                  if (__this->user != (UserState *)0x0) {
                    iVar7 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar7);
                    if (__this->user != (UserState *)0x0) {
                      iVar7 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar7);
                      if (__this->user != (UserState *)0x0) {
                        iVar7 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar7);
                        if (__this->user != (UserState *)0x0) {
                          bVar5 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar5);
                          if (__this->user != (UserState *)0x0) {
                            bVar5 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar5);
                            if (__this->user != (UserState *)0x0) {
                              bVar5 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar5);
                              if (__this->user != (UserState *)0x0) {
                                bVar5 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar5);
                                if (__this->user != (UserState *)0x0) {
                                  iVar7 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar7);
                                  pUVar8 = __this->user;
                                  if (pUVar8 != (UserState *)0x0) {
                                    lVar4 = pUVar8->bossDate;
                                    uVar6 = *(undefined4 *)((int)&pUVar8->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar4,uVar6);
                                    pUVar8 = __this->user;
                                    if (pUVar8 != (UserState *)0x0) {
                                      sVar14 = pUVar8->succBossStage;
                                      if (2 < sVar14) {
                                        sVar14 = 2;
                                        pUVar8->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar14 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar14 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar14);
                                          if (__this->user != (UserState *)0x0) {
                                            bVar2 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar2);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar2 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar2);
                                              if (__this->user != (UserState *)0x0) {
                                                bVar2 = __this->user->bPurchaseRookie;
                                                func_0x00e97d5c(&uStack_38,8,bw);
                                                (*(code *)*puStack_34)(uStack_38,bVar2);
                                                if (__this->user != (UserState *)0x0) {
                                                  bVar5 = __this->user->showRewardRunningStatus;
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,bVar5);
                                                  pUVar8 = __this->user;
                                                  if (pUVar8 != (UserState *)0x0) {
                                                    uVar15 = 0;
                                                    do {
                                                      if ((int)uVar19 <= (int)uVar15) {
                                                        if (pUVar8->avatar != (void *)0x0) {
                                                          uVar6 = *(undefined4 *)
                                                                   ((int)pUVar8->avatar + 0xc);
                                                          func_0x00e97d5c(&uStack_38,0xd,bw);
                                                          (*(code *)*puStack_34)(uStack_38,uVar6);
                                                          pUVar8 = __this->user;
                                                          if (pUVar8 != (UserState *)0x0) {
                                                            uVar19 = 0;
                                                            goto LAB_00171fb4;
                                                          }
                                                        }
                                                        break;
                                                      }
                                                      pvVar18 = pUVar8->bagPosition;
                                                      if (pvVar18 == (void *)0x0) break;
                                                      if (*(uint *)((int)pvVar18 + 0xc) <= uVar15) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar1 = *(undefined1 *)
                                                               ((int)pvVar18 + uVar15 * 4 + 0x10);
                                                      func_0x00e97d5c(&uStack_38,9,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar1);
                                                      pUVar8 = __this->user;
                                                      uVar15 = uVar15 + 1;
                                                    } while (pUVar8 != (UserState *)0x0);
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
    }
  }
  goto LAB_00172576;
  while( true ) {
    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
      if (pUVar8->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar6 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar6);
        pUVar8 = __this->user;
        if (pUVar8 == (UserState *)0x0) goto LAB_0017209e;
        iVar7 = 0;
        goto LAB_00172032;
      }
      break;
    }
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    uVar19 = uVar19 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_00171fb4:
    pvVar18 = pUVar8->avatar;
    if (pvVar18 == (void *)0x0) break;
  }
  goto LAB_00172576;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    pUVar8 = __this->user;
    if (pUVar8 == (UserState *)0x0) goto LAB_00172576;
    if (iVar9 <= iVar7) goto LAB_001720a2;
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00172576;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar7);
    if (__this_00 == (Weapon *)0x0) goto LAB_00172576;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    pUVar8 = __this->user;
    iVar7 = iVar7 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_00172032:
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00172576;
  }
LAB_0017209e:
  func_0x00e899f0();
  pUVar8 = extraout_r1;
LAB_001720a2:
  pvVar18 = pUVar8->armorList;
  if (pvVar18 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar18);
    uVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar6);
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar18);
      iVar9 = (*(code *)*puStack_34)(uStack_38);
      if (iVar9 <= iVar7) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar18);
      iVar9 = (*(code *)*puStack_34)(uStack_38,iVar7);
      if (iVar9 == 0) goto LAB_00172576;
      func_0x00e97d5c(&uStack_38,0x14,iVar9);
      uVar6 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar6);
      iVar20 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar9);
        iVar10 = (*(code *)*puStack_34)(uStack_38);
        if (iVar10 <= iVar20) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar9);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar20);
        if (__this_01 == (Armor *)0x0) goto LAB_00172576;
        bVar5 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar5);
        iVar20 = iVar20 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    pUVar8 = __this->user;
    pSVar11 = (System_Array *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      pSVar11 = (System_Array *)pUVar8->stageState;
    }
    if (pUVar8 != (UserState *)0x0 && pSVar11 != (System_Array *)0x0) {
      iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar7);
      pUVar8 = __this->user;
      pSVar11 = (System_Array *)0x0;
      if (pUVar8 != (UserState *)0x0) {
        pSVar11 = (System_Array *)pUVar8->stageState;
      }
      if (pUVar8 != (UserState *)0x0 && pSVar11 != (System_Array *)0x0) {
        iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar7);
        pUVar8 = __this->user;
        if (pUVar8 != (UserState *)0x0) {
          iVar7 = 0;
LAB_00172202:
          if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00172576;
          pSVar11 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar8->stageState,0,(void *)0x0);
          pUVar8 = __this->user;
          if (iVar7 < (int)pSVar11) {
            if (pUVar8 != (UserState *)0x0) goto code_r0x00172220;
            goto LAB_0017257a;
          }
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00172576;
          iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          pUVar8 = __this->user;
          pSVar11 = (System_Array *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00172576;
          iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          if (__this->user == (UserState *)0x0) goto LAB_00172576;
          pSVar11 = (System_Array *)__this->user->storageInfo;
          if (pSVar11 == (System_Array *)0x0) goto LAB_0017257e;
          iVar7 = 0;
          while( true ) {
            iVar20 = 0;
            iVar9 = System.Array::GetLength(pSVar11,0,(void *)0x0);
            if (iVar9 <= iVar7) break;
            for (; iVar9 = System.Array::GetLength(pSVar11,1,(void *)0x0), iVar20 < iVar9;
                iVar20 = iVar20 + 1) {
              uVar1 = *(undefined1 *)
                       ((int)&pSVar11[2].klass +
                       (iVar7 * *(int *)((int)pSVar11[1].klass + 8) + iVar20) *
                       *(int *)((int)pSVar11->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar1);
            }
            iVar7 = iVar7 + 1;
          }
          pUVar8 = __this->user;
          pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(pvVar18,(void *)0x0);
          *(UserState **)((int)pvVar18 + 8) = pUVar8;
          if (pvVar18 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar18);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_00172576;
            pOVar16 = __this->user-><OperInfo>k__BackingField;
            pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar18,(void *)0x0);
            *(OperatingInfo **)((int)pvVar18 + 8) = pOVar16;
            if (pvVar18 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar18);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar8 = __this->user;
              pvVar18 = (void *)0x0;
              if (pUVar8 != (UserState *)0x0) {
                pvVar18 = pUVar8->succSoloBoss;
              }
              if (pUVar8 != (UserState *)0x0 && pvVar18 != (void *)0x0) {
                uVar6 = *(undefined4 *)((int)pvVar18 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar6);
                pUVar8 = __this->user;
                if (pUVar8 != (UserState *)0x0) {
                  uVar19 = 0;
                  while (pvVar18 = pUVar8->succSoloBoss, pvVar18 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
                      if (pUVar8->succCoopBoss != (void *)0x0) {
                        uVar6 = *(undefined4 *)((int)pUVar8->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar6);
                        pUVar8 = __this->user;
                        if (pUVar8 != (UserState *)0x0) {
                          uVar19 = 0;
                          goto LAB_0017247a;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar1);
                    pUVar8 = __this->user;
                    uVar19 = uVar19 + 1;
                    if (pUVar8 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00172576;
code_r0x00172220:
  iVar9 = 0;
  while( true ) {
    if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00172576;
    iVar20 = System.Array::GetLength((System_Array *)pUVar8->stageState,1,(void *)0x0);
    if (iVar20 <= iVar9) break;
    pUVar8 = __this->user;
    piVar12 = (int *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      piVar12 = (int *)pUVar8->stageState;
    }
    if (pUVar8 == (UserState *)0x0 || piVar12 == (int *)0x0) goto LAB_00172576;
    uVar1 = *(undefined1 *)
             ((int)piVar12 +
             (iVar7 * *(int *)(piVar12[2] + 8) + iVar9) * *(int *)(*piVar12 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    iVar9 = iVar9 + 1;
    if (pUVar8 == (UserState *)0x0) goto LAB_0017257a;
  }
  pUVar8 = __this->user;
  iVar7 = iVar7 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_00172576;
  goto LAB_00172202;
LAB_0017247a:
  pvVar18 = pUVar8->succCoopBoss;
  if (pvVar18 == (void *)0x0) goto LAB_00172576;
  if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
    if (pUVar8->succCoopBossGetMithril != (void *)0x0) {
      uVar6 = *(undefined4 *)((int)pUVar8->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar6);
      pUVar8 = __this->user;
      if (pUVar8 != (UserState *)0x0) {
        uVar19 = 0;
        iVar7 = extraout_r2;
        pvVar18 = extraout_r3;
        goto LAB_001724e4;
      }
    }
    goto LAB_00172576;
  }
  if (*(uint *)((int)pvVar18 + 0xc) <= uVar19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar1 = *(undefined1 *)((int)pvVar18 + uVar19 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar1);
  pUVar8 = __this->user;
  uVar19 = uVar19 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_00172576;
  goto LAB_0017247a;
  while( true ) {
    if ((int)*(uint *)((int)pvVar17 + 0xc) <= (int)uVar19) {
      SStack_44._ticks = (pUVar8->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar8->soloSuccBossTime).kind;
      SVar3._ticks._4_4_ = 0;
      SVar3._ticks._0_4_ = &SStack_44;
      __this_03.kind = iVar7;
      __this_03.ticks._ticks = SVar3._ticks;
      pSVar13 = System.DateTime::ToShortDateString(__this_03,pvVar18);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar13);
      pUVar8 = __this->user;
      __this_02 = (AchievementState *)0x0;
      if (pUVar8 != (UserState *)0x0) {
        __this_02 = pUVar8-><Achievement>k__BackingField;
      }
      if (pUVar8 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
        AchievementState::Save(__this_02,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = *(undefined1 *)((int)pvVar17 + uVar19 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    uVar19 = uVar19 + 1;
    iVar7 = extraout_r2_00;
    pvVar18 = extraout_r3_00;
    if (pUVar8 == (UserState *)0x0) break;
LAB_001724e4:
    pvVar17 = pUVar8->succCoopBossGetMithril;
    if (pvVar17 == (void *)0x0) break;
  }
LAB_00172576:
  func_0x00e899f0();
LAB_0017257a:
  func_0x00e899f0();
LAB_0017257e:
  func_0x00e899f0();
  return;
}



// void Record211__LoadData (Record211_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16e58c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::LoadData(Record211 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  bool isPlay;
  bool isPlay_00;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  undefined1 uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int _cash;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  void *pvVar26;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar27;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar28;
  UserState *pUVar29;
  undefined1 extraout_r1;
  void *pvVar30;
  void *extraout_r1_00;
  int iVar31;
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
  undefined4 uVar32;
  uint uVar33;
  int iVar34;
  undefined4 uVar35;
  UserState *pUVar36;
  OperatingInfo *pOVar37;
  int iVar38;
  float volume;
  float volume_00;
  undefined8 uVar39;
  undefined8 uVar40;
  longlong lVar41;
  undefined8 uVar42;
  void *in_stack_ffffff1c;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d900 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar17;
    cRam0141d900 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar41 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar12 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar25 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 4);
    uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar35);
    pvVar26 = (void *)func_0x00e860a0(uVar35,uVar32);
    if (iVar20 != 0) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar26 == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)pvVar26 + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar26 + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar20);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
    uVar35 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar35);
    armorIDs = (void *)func_0x00e860a0(uVar35,uVar32);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    uVar32 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar32);
    ownedWeapons = (void *)func_0x00e860a0(uVar32,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar39 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar40 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x34);
    func_0x00e87108(uVar18);
    ownedHeads = (void *)func_0x00e860a0(uVar18,uVar17);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar17);
    ownedBodies = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar17);
    ownedArms = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar17);
    ownedFeet = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar17);
    ownedBag = (void *)func_0x00e860a0(uVar17,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar32,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      iVar38 = 0;
      do {
        if (0 < iVar27) {
          iVar34 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001731fc;
            iVar31 = iVar38 * *(int *)(stages[2] + 8) + iVar34;
            iVar34 = iVar34 + 1;
            *(undefined1 *)((int)stages + iVar31 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar34 < iVar27);
        }
        iVar38 = iVar38 + 1;
      } while (iVar38 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar25 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar42 = (*(code *)*puStack_34)(uStack_38);
    pvVar30 = (void *)((ulonglong)uVar42 >> 0x20);
    if (0 < iVar25) {
      iVar27 = 0;
      do {
        if (0 < (int)uVar42) {
          iVar38 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001731fc;
            iVar34 = iVar27 * *(int *)(storage[2] + 8) + iVar38;
            iVar38 = iVar38 + 1;
            pvVar30 = (void *)(iVar34 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar30) = uVar13;
          } while (iVar38 < (int)uVar42);
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 < iVar25);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar30);
      pUVar36 = __this->user;
      pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar30,(void *)0x0);
      *(UserState **)((int)pvVar30 + 8) = pUVar36;
      if (pvVar30 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar30);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar37 = __this->user-><OperInfo>k__BackingField;
          pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar30,(void *)0x0);
          *(OperatingInfo **)((int)pvVar30 + 8) = pOVar37;
          if (pvVar30 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar30);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar25 = *(int *)puVar2;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar30 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar30 == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)pvVar30 + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar30 + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar36 = __this->user;
            pAVar28 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar28,(void *)0x0);
            if (pUVar36 != (UserState *)0x0) {
              pUVar36-><Achievement>k__BackingField = pAVar28;
              pUVar36 = __this->user;
              pAVar28 = (AchievementState *)0x0;
              if (pUVar36 != (UserState *)0x0) {
                pAVar28 = pUVar36-><Achievement>k__BackingField;
              }
              if (pUVar36 != (UserState *)0x0 && pAVar28 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar28,br,(void *)0x0);
                pUVar36 = __this->user;
                if (pUVar36 != (UserState *)0x0) {
                  pUVar36->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar36,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar39 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar40 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar19,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar36 = __this->user;
                            if (pUVar36 != (UserState *)0x0) {
                              pUVar36->bagNum = (byte)iVar20;
                              pUVar36-><Enegy>k__BackingField = iVar21;
                              pUVar36->exp = iVar22;
                              pUVar36->saveNum = iVar23;
                              pUVar36->stageIdx = bVar5;
                              pUVar36->bossDate = lVar41;
                              pUVar36->subStageIdx = bVar6;
                              pUVar36->netStageIdx = bVar7;
                              pUVar36->timeSpan = bVar8;
                              pUVar36-><TouchInputSensitivity>k__BackingField = iVar24;
                              pUVar36->succBossStage = sVar14;
                              pUVar36->succBossStageGetMithril = sVar15;
                              pUVar36->completedLevelId = sVar16;
                              pUVar36->bTwitter = bVar9;
                              pUVar36->bFacebook = bVar10;
                              pUVar36->bPurchaseRookie = bVar11;
                              pUVar36->showRewardRunningStatus = bVar12;
                              UserState::SetBagPosition(pUVar36,pvVar26,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff1c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar30,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar29 = __this->user;
                                              pUVar36 = (UserState *)0x0;
                                              pvVar26 = extraout_r1_00;
                                              if (pUVar29 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar29->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar29->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar29->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar36 = __this->user;
                                                pvVar26 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar29 != (UserState *)0x0 &&
                                                  pUVar36 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar36,pvVar26);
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
            }
          }
        }
      }
    }
  }
LAB_001731fc:
  iVar19 = func_0x00e899f0();
  *(undefined1 *)(iVar19 + 0xb8) = extraout_r1;
  return;
}



