// Record120 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record120___ctor (Record120_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x1658e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::_ctor(Record120 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record120___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1658fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d8b0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e610;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar1;
    uVar1 = func_0x00e8f1d0(0x381);
    *(undefined4 *)PTR_DAT_0127e610 = uVar1;
    cRam0141d8b0 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e364 + 0x50) = uVar1;
  return;
}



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



// void Record120__LoadData (Record120_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1661bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::LoadData(Record120 *__this,System_IO_BinaryReader *br,void *method)

{
  void **ppvVar1;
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
  undefined1 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *weaponIDs;
  UserState *pUVar25;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  AchievementState *pAVar26;
  UserState *pUVar27;
  void *pvVar28;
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
  undefined4 extraout_r2;
  AchievementState *__this_00;
  undefined4 uVar29;
  undefined4 uVar30;
  Record120 *unaff_r6;
  uint uVar31;
  System_IO_BinaryReader *unaff_r8;
  System_IO_BinaryReader *unaff_r10;
  float volume;
  float volume_00;
  undefined8 uVar32;
  undefined8 uVar33;
  longlong lVar34;
  undefined8 uVar35;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  System_IO_BinaryReader *pSStackY_e8;
  System_IO_BinaryReader *pSStackY_e4;
  AchievementState *pAStackY_e0;
  UserState *pUStackY_dc;
  Record120 *pRStackY_d8;
  int iStackY_d4;
  undefined4 uStackY_d0;
  void *in_stack_ffffff3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  __this_00 = (AchievementState *)0x141d8b8;
  if (cRam0141d8b8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8b8 = '\x01';
  }
  pUVar25 = (UserState *)br;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar15 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar16 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar17 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar18 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar19 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar20 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar21 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar22 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar5 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar6 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar7 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar8 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar23 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x14,br);
    lVar34 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar12 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar13 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar14 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*uStack_34)(pvStack_38);
    puVar3 = PTR_DAT_0127cb44;
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar30 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar30);
    weaponIDs = (void *)func_0x00e860a0(uVar30,uVar29);
    unaff_r8 = br;
    if (iVar19 != 0) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r6 = (Record120 *)((int)weaponIDs + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (weaponIDs == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)weaponIDs + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((Record120 *)((int)weaponIDs + 0x10))->klass) =
             (char)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar19);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar30 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar30);
    armorIDs = (void *)func_0x00e860a0(uVar30,uVar29);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        pUVar25 = (UserState *)((int)armorIDs + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (armorIDs == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)armorIDs + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((UserState *)((int)armorIDs + 0x10))->klass) =
             (char)unaff_r6;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar24);
    }
    uVar29 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar29);
    ownedWeapons = (void *)func_0x00e860a0(uVar29,0x2f);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        pUVar25 = (UserState *)((int)ownedWeapons + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (ownedWeapons == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)ownedWeapons + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((UserState *)((int)ownedWeapons + 0x10))->klass) =
             (char)unaff_r6;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar24);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar32 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar33 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar16 = *(undefined4 *)puVar2;
    uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
    func_0x00e87108(uVar16);
    ownedHeads = (void *)func_0x00e860a0(uVar16,uVar15);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar15);
    ownedBodies = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar15);
    ownedArms = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar15);
    ownedFeet = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar15);
    ownedBag = (void *)func_0x00e860a0(uVar15,uVar16);
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    for (unaff_r6 = (Record120 *)0x0; (int)unaff_r6 < (int)__this_00;
        unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedHeads + 0x10);
      if (ownedHeads == (void *)0x0) goto LAB_0016abc4;
      if (*(Record120 **)((int)ownedHeads + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&unaff_r6->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedHeads + 0x10))->klass) = (char)pUVar25;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedBodies + 0x10);
      if (ownedBodies == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedBodies + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedBodies + 0x10))->klass) = (char)unaff_r6;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedArms + 0x10);
      if (ownedArms == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedArms + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedArms + 0x10))->klass) = (char)unaff_r6;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedFeet + 0x10);
      if (ownedFeet == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedFeet + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedFeet + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)__this_00) {
      pUVar25 = (UserState *)0x0;
      unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
      do {
        func_0x00e97d5c(unaff_r8,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r10 = (System_IO_BinaryReader *)((int)ownedBag + 0x10);
        if (ownedBag == (void *)0x0) goto LAB_0016abc4;
        if (*(UserState **)((int)ownedBag + 0xc) <= pUVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&pUVar25->klass +
                 (int)&((System_IO_BinaryReader *)((int)ownedBag + 0x10))->klass) = (char)unaff_r6;
        pUVar25 = (UserState *)((int)&pUVar25->klass + 1);
      } while ((int)pUVar25 < (int)__this_00);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127d124;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar16 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar15 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar15);
    stages = (int *)func_0x00e86138(uVar15,uVar29,uVar16);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      unaff_r8 = (System_IO_BinaryReader *)0x0;
      do {
        if (0 < (int)__this_00) {
          unaff_r6 = (Record120 *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar11 = (*(code *)*uStack_34)(pvStack_38);
            pUVar25 = (UserState *)br;
            unaff_r10 = (System_IO_BinaryReader *)(stages + 4);
            if (stages == (int *)0x0) goto LAB_0016abc4;
            ppvVar1 = &unaff_r6->klass;
            unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1);
            *(undefined1 *)
             ((int)&((System_IO_BinaryReader *)(stages + 4))->klass +
             (int)((int)ppvVar1 + (int)unaff_r8 * *(int *)(stages[2] + 8)) *
             *(int *)(*stages + 0x80)) = uVar11;
          } while ((int)unaff_r6 < (int)__this_00);
        }
        unaff_r8 = (System_IO_BinaryReader *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < iVar24);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar15 = *(undefined4 *)puVar2;
    uVar11 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar15);
    unaff_r8 = (System_IO_BinaryReader *)func_0x00e86138(uVar15,uVar11,2);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pAVar26 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar35 = (*(code *)*uStack_34)(pvStack_38);
    pvVar28 = (void *)((ulonglong)uVar35 >> 0x20);
    unaff_r10 = (System_IO_BinaryReader *)uVar35;
    __this_00 = pAVar26;
    if (0 < (int)pAVar26) {
      __this_00 = (AchievementState *)&unaff_r8->m_buffer;
      iVar24 = 0;
      do {
        if (0 < (int)unaff_r10) {
          unaff_r6 = (Record120 *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar11 = (*(code *)*uStack_34)(pvStack_38);
            pUVar25 = (UserState *)br;
            if (unaff_r8 == (System_IO_BinaryReader *)0x0) goto LAB_0016abc4;
            ppvVar1 = &unaff_r6->klass;
            unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1);
            pvVar28 = (void *)((int)((int)ppvVar1 + iVar24 * (int)unaff_r8->m_stream[1].klass) *
                              *(int *)((int)unaff_r8->klass + 0x80));
            *(undefined1 *)((int)__this_00 + (int)pvVar28) = uVar11;
          } while ((int)unaff_r6 < (int)unaff_r10);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < (int)pAVar26);
    }
    pUVar25 = (UserState *)br;
    unaff_r6 = __this;
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar28);
      pUVar25 = __this->user;
      __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(__this_00,(void *)0x0);
      __this_00->score = (int)pUVar25;
      pUVar25 = (UserState *)br;
      unaff_r10 = br;
      if (__this_00 != (AchievementState *)0x0) {
        func_0x00e97d5c(&pvStack_38,5,__this_00);
        (*(code *)*uStack_34)(pvStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pUVar25 = (UserState *)__this->user-><OperInfo>k__BackingField;
          pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(pvVar28,(void *)0x0);
          *(UserState **)((int)pvVar28 + 8) = pUVar25;
          __this_00 = (AchievementState *)0x0;
          if (pvVar28 != (void *)0x0) {
            func_0x00e97d5c(&pvStack_38,5,pvVar28);
            (*(code *)*uStack_34)(pvStack_38,br);
            pUVar25 = __this->user;
            __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_00,(void *)0x0);
            if (pUVar25 != (UserState *)0x0) {
              pUVar25-><Achievement>k__BackingField = __this_00;
              pUVar27 = __this->user;
              pAVar26 = (AchievementState *)0x0;
              if (pUVar27 != (UserState *)0x0) {
                pAVar26 = pUVar27-><Achievement>k__BackingField;
              }
              if (pUVar27 != (UserState *)0x0 && pAVar26 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar26,br,(void *)0x0);
                pUVar27 = __this->user;
                if (pUVar27 != (UserState *)0x0) {
                  pUVar27->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar27,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar32 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar33 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar17,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,iVar18,method_04);
                            pUVar27 = __this->user;
                            if (pUVar27 != (UserState *)0x0) {
                              pUVar27->bagNum = (byte)iVar19;
                              pUVar27-><Enegy>k__BackingField = iVar20;
                              pUVar27->exp = iVar21;
                              pUVar27->saveNum = iVar22;
                              pUVar27->stageIdx = bVar5;
                              pUVar27->bossDate = lVar34;
                              pUVar27->subStageIdx = bVar6;
                              pUVar27->netStageIdx = bVar7;
                              pUVar27->timeSpan = bVar8;
                              pUVar27-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar27->succBossStage = sVar12;
                              pUVar27->succBossStageGetMithril = sVar13;
                              pUVar27->completedLevelId = sVar14;
                              pUVar27->bTwitter = bVar9;
                              pUVar27->bFacebook = bVar10;
                              UserState::SetBagPosition(pUVar27,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff3c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,unaff_r8,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::ReviseData(__this->user,method_00);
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
LAB_0016abc4:
  iVar17 = func_0x00e899f0();
  uStackY_d0 = 0x16abc9;
  pSStackY_e8 = unaff_r8;
  pSStackY_e4 = unaff_r10;
  pAStackY_e0 = __this_00;
  pUStackY_dc = pUVar25;
  pRStackY_d8 = unaff_r6;
  iStackY_d4 = (int)register0x00000054 + -8;
  if (cRam0141d9a8 == '\0') {
    uVar15 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar15;
    cRam0141d9a8 = '\x01';
  }
  puVar3 = PTR_DAT_0127e234;
  uVar31 = 0;
  while (iVar18 = *(int *)(iVar17 + 0x84), iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) <= uVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + uVar31 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStackY_f0,0,*(undefined4 *)puVar3);
    (*(code *)*puStackY_ec)(uStackY_f0);
    uVar31 = uVar31 + 1;
    if (4 < (int)uVar31) {
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  *(int *)((int)uVar32 + 0x78) = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined4 *)((int)uVar32 + 0x7c) = extraout_r2;
  return;
}



