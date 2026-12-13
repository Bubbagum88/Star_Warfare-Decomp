// Record210 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record210__SaveData (Record210_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16c4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::SaveData(Record210 *__this,System_IO_BinaryWriter *bw,void *method)

{
  System_TimeSpan SVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  bool isPlay;
  bool isPlay_00;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined4 uVar17;
  int iVar18;
  UserState *pUVar19;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  void *pvVar30;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar31;
  int iVar32;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *pSVar33;
  AchievementState *pAVar34;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar35;
  void *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar36;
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
  void *extraout_r3;
  void *extraout_r3_00;
  uint uVar37;
  OperatingInfo *pOVar38;
  undefined4 uVar39;
  int iVar40;
  void *pvVar41;
  undefined4 uVar42;
  uint uVar43;
  int iVar44;
  float volume;
  float volume_00;
  undefined8 uVar45;
  undefined8 unaff_d8;
  float fVar46;
  undefined8 unaff_d9;
  undefined8 uVar47;
  longlong lVar48;
  undefined8 uVar49;
  System_DateTime __this_02;
  void *in_stack_fffffed0;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8f0 == '\0') {
    uVar17 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar17;
    cRam0141d8f0 = '\x01';
  }
  SStack_44._ticks = 0;
  iStack_3c = 0;
  if (__this->user != (UserState *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    bVar5 = __this->user->bFirstLunchApp;
    func_0x00e97d5c(&uStack_38,8,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    if (__this->user != (UserState *)0x0) {
      bVar5 = __this->user->bPlaySound;
      func_0x00e97d5c(&uStack_38,8,bw);
      (*(code *)*puStack_34)(uStack_38,bVar5);
      if (__this->user != (UserState *)0x0) {
        bVar5 = __this->user->bPlayMusic;
        func_0x00e97d5c(&uStack_38,8,bw);
        (*(code *)*puStack_34)(uStack_38,bVar5);
        if (__this->user != (UserState *)0x0) {
          uVar17 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar46 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar47 = FloatVectorMult(CONCAT44(uVar17,fVar46),unaff_d8,2,0x20);
          uVar47 = FPToFixed(uVar47,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar47);
          if (__this->user != (UserState *)0x0) {
            fVar46 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar47 = FloatVectorMult(CONCAT44(uVar17,fVar46),unaff_d8,2,0x20);
            uVar47 = FPToFixed(uVar47,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar47);
            if (__this->user != (UserState *)0x0) {
              iVar18 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar18);
              if (__this->user != (UserState *)0x0) {
                iVar18 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar18);
                if (__this->user != (UserState *)0x0) {
                  uVar43 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar43);
                  if (__this->user != (UserState *)0x0) {
                    iVar18 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar18);
                    if (__this->user != (UserState *)0x0) {
                      iVar18 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar18);
                      if (__this->user != (UserState *)0x0) {
                        iVar18 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar18);
                        if (__this->user != (UserState *)0x0) {
                          bVar6 = __this->user->stageIdx;
                          func_0x00e97d5c(&uStack_38,9,bw);
                          (*(code *)*puStack_34)(uStack_38,bVar6);
                          if (__this->user != (UserState *)0x0) {
                            bVar6 = __this->user->subStageIdx;
                            func_0x00e97d5c(&uStack_38,9,bw);
                            (*(code *)*puStack_34)(uStack_38,bVar6);
                            if (__this->user != (UserState *)0x0) {
                              bVar6 = __this->user->netStageIdx;
                              func_0x00e97d5c(&uStack_38,9,bw);
                              (*(code *)*puStack_34)(uStack_38,bVar6);
                              if (__this->user != (UserState *)0x0) {
                                bVar6 = __this->user->timeSpan;
                                func_0x00e97d5c(&uStack_38,9,bw);
                                (*(code *)*puStack_34)(uStack_38,bVar6);
                                if (__this->user != (UserState *)0x0) {
                                  iVar18 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar18);
                                  pUVar19 = __this->user;
                                  if (pUVar19 != (UserState *)0x0) {
                                    lVar48 = pUVar19->bossDate;
                                    uVar17 = *(undefined4 *)((int)&pUVar19->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar48,uVar17);
                                    pUVar19 = __this->user;
                                    if (pUVar19 != (UserState *)0x0) {
                                      sVar14 = pUVar19->succBossStage;
                                      if (2 < sVar14) {
                                        sVar14 = 2;
                                        pUVar19->succBossStage = 2;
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
                                            bVar5 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar5);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar5 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar5);
                                              if (__this->user != (UserState *)0x0) {
                                                bVar5 = __this->user->bPurchaseRookie;
                                                func_0x00e97d5c(&uStack_38,8,bw);
                                                (*(code *)*puStack_34)(uStack_38,bVar5);
                                                pUVar19 = __this->user;
                                                if (pUVar19 != (UserState *)0x0) {
                                                  uVar37 = 0;
                                                  do {
                                                    if ((int)uVar43 <= (int)uVar37) {
                                                      if (pUVar19->avatar != (void *)0x0) {
                                                        uVar17 = *(undefined4 *)
                                                                  ((int)pUVar19->avatar + 0xc);
                                                        func_0x00e97d5c(&uStack_38,0xd,bw);
                                                        (*(code *)*puStack_34)(uStack_38,uVar17);
                                                        pUVar19 = __this->user;
                                                        if (pUVar19 != (UserState *)0x0) {
                                                          uVar43 = 0;
                                                          goto LAB_001708e6;
                                                        }
                                                      }
                                                      break;
                                                    }
                                                    pvVar41 = pUVar19->bagPosition;
                                                    if (pvVar41 == (void *)0x0) break;
                                                    if (*(uint *)((int)pvVar41 + 0xc) <= uVar37) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uVar13 = *(undefined1 *)
                                                              ((int)pvVar41 + uVar37 * 4 + 0x10);
                                                    func_0x00e97d5c(&uStack_38,9,bw);
                                                    (*(code *)*puStack_34)(uStack_38,uVar13);
                                                    pUVar19 = __this->user;
                                                    uVar37 = uVar37 + 1;
                                                  } while (pUVar19 != (UserState *)0x0);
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
  goto LAB_00170ea6;
  while( true ) {
    if ((int)*(uint *)((int)pvVar41 + 0xc) <= (int)uVar43) {
      if (pUVar19->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar17 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar17);
        pUVar19 = __this->user;
        if (pUVar19 == (UserState *)0x0) goto LAB_001709ce;
        iVar18 = 0;
        goto LAB_00170962;
      }
      break;
    }
    if (*(uint *)((int)pvVar41 + 0xc) <= uVar43) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar13 = *(undefined1 *)((int)pvVar41 + uVar43 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar13);
    pUVar19 = __this->user;
    uVar43 = uVar43 + 1;
    if (pUVar19 == (UserState *)0x0) break;
LAB_001708e6:
    pvVar41 = pUVar19->avatar;
    if (pvVar41 == (void *)0x0) break;
  }
  goto LAB_00170ea6;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    pUVar19 = __this->user;
    if (pUVar19 == (UserState *)0x0) goto LAB_00170ea6;
    if (iVar22 <= iVar18) goto LAB_001709d2;
    if (pUVar19->weaponList == (void *)0x0) goto LAB_00170ea6;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar18);
    if (__this_00 == (Weapon *)0x0) goto LAB_00170ea6;
    bVar6 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar6);
    pUVar19 = __this->user;
    iVar18 = iVar18 + 1;
    if (pUVar19 == (UserState *)0x0) break;
LAB_00170962:
    if (pUVar19->weaponList == (void *)0x0) goto LAB_00170ea6;
  }
LAB_001709ce:
  func_0x00e899f0();
  pUVar19 = extraout_r1;
LAB_001709d2:
  pvVar41 = pUVar19->armorList;
  if (pvVar41 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar41);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar17);
    iVar18 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar41);
      iVar22 = (*(code *)*puStack_34)(uStack_38);
      if (iVar22 <= iVar18) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar41);
      iVar22 = (*(code *)*puStack_34)(uStack_38,iVar18);
      if (iVar22 == 0) goto LAB_00170ea6;
      func_0x00e97d5c(&uStack_38,0x14,iVar22);
      uVar17 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      iVar23 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar22);
        iVar24 = (*(code *)*puStack_34)(uStack_38);
        if (iVar24 <= iVar23) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar22);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar23);
        if (__this_01 == (Armor *)0x0) goto LAB_00170ea6;
        bVar6 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar6);
        iVar23 = iVar23 + 1;
      }
      iVar18 = iVar18 + 1;
    }
    pUVar19 = __this->user;
    pSVar20 = (System_Array *)0x0;
    if (pUVar19 != (UserState *)0x0) {
      pSVar20 = (System_Array *)pUVar19->stageState;
    }
    if (pUVar19 != (UserState *)0x0 && pSVar20 != (System_Array *)0x0) {
      iVar18 = System.Array::GetLength(pSVar20,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar18);
      pUVar19 = __this->user;
      pSVar20 = (System_Array *)0x0;
      if (pUVar19 != (UserState *)0x0) {
        pSVar20 = (System_Array *)pUVar19->stageState;
      }
      if (pUVar19 != (UserState *)0x0 && pSVar20 != (System_Array *)0x0) {
        iVar18 = System.Array::GetLength(pSVar20,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar18);
        pUVar19 = __this->user;
        if (pUVar19 != (UserState *)0x0) {
          iVar18 = 0;
LAB_00170b32:
          if ((System_Array *)pUVar19->stageState == (System_Array *)0x0) goto LAB_00170ea6;
          pSVar20 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar19->stageState,0,(void *)0x0);
          pUVar19 = __this->user;
          if (iVar18 < (int)pSVar20) {
            if (pUVar19 != (UserState *)0x0) goto code_r0x00170b50;
            goto LAB_00170eaa;
          }
          if (pUVar19 != (UserState *)0x0) {
            pSVar20 = (System_Array *)pUVar19->storageInfo;
          }
          if (pUVar19 == (UserState *)0x0 || pSVar20 == (System_Array *)0x0) goto LAB_00170ea6;
          iVar18 = System.Array::GetLength(pSVar20,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar18);
          pUVar19 = __this->user;
          pSVar20 = (System_Array *)0x0;
          if (pUVar19 != (UserState *)0x0) {
            pSVar20 = (System_Array *)pUVar19->storageInfo;
          }
          if (pUVar19 == (UserState *)0x0 || pSVar20 == (System_Array *)0x0) goto LAB_00170ea6;
          iVar18 = System.Array::GetLength(pSVar20,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar18);
          if (__this->user == (UserState *)0x0) goto LAB_00170ea6;
          pSVar20 = (System_Array *)__this->user->storageInfo;
          if (pSVar20 == (System_Array *)0x0) goto LAB_00170eae;
          iVar18 = 0;
          while( true ) {
            iVar23 = 0;
            iVar22 = System.Array::GetLength(pSVar20,0,(void *)0x0);
            if (iVar22 <= iVar18) break;
            for (; iVar22 = System.Array::GetLength(pSVar20,1,(void *)0x0), iVar23 < iVar22;
                iVar23 = iVar23 + 1) {
              uVar13 = *(undefined1 *)
                        ((int)&pSVar20[2].klass +
                        (iVar18 * *(int *)((int)pSVar20[1].klass + 8) + iVar23) *
                        *(int *)((int)pSVar20->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar13);
            }
            iVar18 = iVar18 + 1;
          }
          pUVar19 = __this->user;
          pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(pvVar41,(void *)0x0);
          *(UserState **)((int)pvVar41 + 8) = pUVar19;
          if (pvVar41 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar41);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_00170ea6;
            pOVar38 = __this->user-><OperInfo>k__BackingField;
            pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar41,(void *)0x0);
            *(OperatingInfo **)((int)pvVar41 + 8) = pOVar38;
            if (pvVar41 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar41);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar19 = __this->user;
              pvVar41 = (void *)0x0;
              if (pUVar19 != (UserState *)0x0) {
                pvVar41 = pUVar19->succSoloBoss;
              }
              if (pUVar19 != (UserState *)0x0 && pvVar41 != (void *)0x0) {
                uVar17 = *(undefined4 *)((int)pvVar41 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar17);
                pUVar19 = __this->user;
                if (pUVar19 != (UserState *)0x0) {
                  uVar43 = 0;
                  while (pvVar41 = pUVar19->succSoloBoss, pvVar41 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar41 + 0xc) <= (int)uVar43) {
                      if (pUVar19->succCoopBoss != (void *)0x0) {
                        uVar17 = *(undefined4 *)((int)pUVar19->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar17);
                        pUVar19 = __this->user;
                        if (pUVar19 != (UserState *)0x0) {
                          uVar43 = 0;
                          goto LAB_00170daa;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar41 + 0xc) <= uVar43) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar13 = *(undefined1 *)((int)pvVar41 + uVar43 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar13);
                    pUVar19 = __this->user;
                    uVar43 = uVar43 + 1;
                    if (pUVar19 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00170ea6;
code_r0x00170b50:
  iVar22 = 0;
  while( true ) {
    if ((System_Array *)pUVar19->stageState == (System_Array *)0x0) goto LAB_00170ea6;
    iVar23 = System.Array::GetLength((System_Array *)pUVar19->stageState,1,(void *)0x0);
    if (iVar23 <= iVar22) break;
    pUVar19 = __this->user;
    piVar31 = (int *)0x0;
    if (pUVar19 != (UserState *)0x0) {
      piVar31 = (int *)pUVar19->stageState;
    }
    if (pUVar19 == (UserState *)0x0 || piVar31 == (int *)0x0) goto LAB_00170ea6;
    uVar13 = *(undefined1 *)
              ((int)piVar31 +
              (iVar18 * *(int *)(piVar31[2] + 8) + iVar22) * *(int *)(*piVar31 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar13);
    pUVar19 = __this->user;
    iVar22 = iVar22 + 1;
    if (pUVar19 == (UserState *)0x0) goto LAB_00170eaa;
  }
  pUVar19 = __this->user;
  iVar18 = iVar18 + 1;
  if (pUVar19 == (UserState *)0x0) goto LAB_00170ea6;
  goto LAB_00170b32;
LAB_00170daa:
  pvVar41 = pUVar19->succCoopBoss;
  if (pvVar41 == (void *)0x0) goto LAB_00170ea6;
  if ((int)*(uint *)((int)pvVar41 + 0xc) <= (int)uVar43) {
    if (pUVar19->succCoopBossGetMithril != (void *)0x0) {
      uVar17 = *(undefined4 *)((int)pUVar19->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar17);
      pUVar19 = __this->user;
      if (pUVar19 != (UserState *)0x0) {
        uVar43 = 0;
        iVar18 = extraout_r2;
        pvVar41 = extraout_r3;
        goto LAB_00170e14;
      }
    }
    goto LAB_00170ea6;
  }
  if (*(uint *)((int)pvVar41 + 0xc) <= uVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar13 = *(undefined1 *)((int)pvVar41 + uVar43 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar13);
  pUVar19 = __this->user;
  uVar43 = uVar43 + 1;
  if (pUVar19 == (UserState *)0x0) goto LAB_00170ea6;
  goto LAB_00170daa;
  while( true ) {
    if ((int)*(uint *)((int)pvVar30 + 0xc) <= (int)uVar43) {
      SStack_44._ticks = (pUVar19->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar19->soloSuccBossTime).kind;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &SStack_44;
      __this_02.kind = iVar18;
      __this_02.ticks._ticks = SVar1._ticks;
      pSVar33 = System.DateTime::ToShortDateString(__this_02,pvVar41);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar33);
      pUVar19 = __this->user;
      pAVar34 = (AchievementState *)0x0;
      if (pUVar19 != (UserState *)0x0) {
        pAVar34 = pUVar19-><Achievement>k__BackingField;
      }
      if (pUVar19 != (UserState *)0x0 && pAVar34 != (AchievementState *)0x0) {
        AchievementState::Save(pAVar34,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar30 + 0xc) <= uVar43) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar13 = *(undefined1 *)((int)pvVar30 + uVar43 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar13);
    pUVar19 = __this->user;
    uVar43 = uVar43 + 1;
    iVar18 = extraout_r2_00;
    pvVar41 = extraout_r3_00;
    if (pUVar19 == (UserState *)0x0) break;
LAB_00170e14:
    pvVar30 = pUVar19->succCoopBossGetMithril;
    if (pvVar30 == (void *)0x0) break;
  }
LAB_00170ea6:
  func_0x00e899f0();
LAB_00170eaa:
  func_0x00e899f0();
LAB_00170eae:
  uVar47 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar47 >> 0x20);
  iVar18 = (int)uVar47;
  uStack_80 = unaff_d8;
  if (cRam0141d8f4 == '\0') {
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
    cRam0141d8f4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar5 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,br);
    lVar48 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar14 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar12 = (bool)(*(code *)*puStack_84)(uStack_88);
    puVar3 = PTR_DAT_0127cb44;
    iVar29 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar39 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 4);
    uVar42 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar42);
    pvVar41 = (void *)func_0x00e860a0(uVar42,uVar39);
    if (iVar24 != 0) {
      uVar43 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar41 == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)pvVar41 + 0xc) <= uVar43) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar41 + uVar43 + 0x10) = uVar13;
        uVar43 = uVar43 + 1;
      } while ((int)uVar43 < iVar24);
    }
    iVar29 = *(int *)puVar3;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar3;
    }
    uVar39 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 8);
    uVar42 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar42);
    pvVar30 = (void *)func_0x00e860a0(uVar42,uVar39);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      uVar43 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar30 == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)pvVar30 + 0xc) <= uVar43) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar30 + uVar43 + 0x10) = uVar13;
        uVar43 = uVar43 + 1;
      } while ((int)uVar43 < iVar29);
    }
    uVar39 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar39);
    ownedWeapons = (void *)func_0x00e860a0(uVar39,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      uVar43 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (ownedWeapons == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar43) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar43 + 0x10) = uVar13;
        uVar43 = uVar43 + 1;
      } while ((int)uVar43 < iVar29);
    }
    iVar29 = *(int *)puVar3;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar3;
    }
    uVar47 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar45 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uVar21 = *(undefined4 *)puVar2;
    uVar17 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x34);
    func_0x00e87108(uVar21);
    ownedHeads = (void *)func_0x00e860a0(uVar21,uVar17);
    uVar17 = *(undefined4 *)puVar2;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar17);
    ownedBodies = (void *)func_0x00e860a0(uVar17,uVar21);
    uVar17 = *(undefined4 *)puVar2;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar17);
    ownedArms = (void *)func_0x00e860a0(uVar17,uVar21);
    uVar17 = *(undefined4 *)puVar2;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar17);
    ownedFeet = (void *)func_0x00e860a0(uVar17,uVar21);
    uVar17 = *(undefined4 *)puVar2;
    uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar17);
    ownedBag = (void *)func_0x00e860a0(uVar17,uVar21);
    func_0x00e97d5c(&uStack_88,0x13,br);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (ownedHeads == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar43) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar43 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (ownedBodies == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar43) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar43 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (ownedArms == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar43) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar43 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar13 = (*(code *)*puStack_84)(uStack_88);
      if (ownedFeet == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar43) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar43 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      uVar43 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar13 = (*(code *)*puStack_84)(uStack_88);
        if (ownedBag == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar43) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar43 + 0x10) = uVar13;
        uVar43 = uVar43 + 1;
      } while ((int)uVar43 < iVar29);
    }
    iVar29 = *(int *)puVar3;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    uVar39 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x50);
    uVar21 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    piVar31 = (int *)func_0x00e86138(uVar17,uVar39,uVar21);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar32 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar29) {
      iVar44 = 0;
      do {
        if (0 < iVar32) {
          iVar40 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar13 = (*(code *)*puStack_84)(uStack_88);
            if (piVar31 == (int *)0x0) goto LAB_00171afc;
            iVar36 = iVar44 * *(int *)(piVar31[2] + 8) + iVar40;
            iVar40 = iVar40 + 1;
            *(undefined1 *)((int)piVar31 + iVar36 * *(int *)(*piVar31 + 0x80) + 0x10) = uVar13;
          } while (iVar40 < iVar32);
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 < iVar29);
    }
    iVar29 = *(int *)puVar3;
    if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar29 = *(int *)puVar3;
    }
    uVar17 = *(undefined4 *)puVar4;
    uVar13 = *(undefined1 *)(*(int *)(iVar29 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar49 = (*(code *)*puStack_84)(uStack_88);
    pvVar35 = (void *)((ulonglong)uVar49 >> 0x20);
    if (0 < iVar29) {
      iVar32 = 0;
      do {
        if (0 < (int)uVar49) {
          iVar44 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar13 = (*(code *)*puStack_84)(uStack_88);
            if (storage == (int *)0x0) goto LAB_00171afc;
            iVar40 = iVar32 * *(int *)(storage[2] + 8) + iVar44;
            iVar44 = iVar44 + 1;
            pvVar35 = (void *)(iVar40 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar35) = uVar13;
          } while (iVar44 < (int)uVar49);
        }
        iVar32 = iVar32 + 1;
      } while (iVar32 < iVar29);
    }
    if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar18 + 8),pvVar35);
      uVar17 = *(undefined4 *)(iVar18 + 8);
      pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar35,(void *)0x0);
      *(undefined4 *)((int)pvVar35 + 8) = uVar17;
      if (pvVar35 != (void *)0x0) {
        func_0x00e97d5c(&uStack_88,5,pvVar35);
        (*(code *)*puStack_84)(uStack_88,br);
        if (*(int *)(iVar18 + 8) != 0) {
          uVar17 = *(undefined4 *)(*(int *)(iVar18 + 8) + 0x104);
          pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar35,(void *)0x0);
          *(undefined4 *)((int)pvVar35 + 8) = uVar17;
          if (pvVar35 != (void *)0x0) {
            func_0x00e97d5c(&uStack_88,5,pvVar35);
            (*(code *)*puStack_84)(uStack_88,br);
            iVar29 = *(int *)puVar3;
            if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar29 = *(int *)puVar3;
            }
            uVar21 = *(undefined4 *)puVar2;
            uVar17 = *(undefined4 *)(*(int *)(iVar29 + 0x50) + 0x6c);
            func_0x00e87108(uVar21);
            pvVar35 = (void *)func_0x00e860a0(uVar21,uVar17);
            uVar17 = *(undefined4 *)puVar2;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar21);
            uVar17 = *(undefined4 *)puVar2;
            uVar21 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar21);
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar29 = (*(code *)*puStack_84)(uStack_88);
            for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (pvVar35 == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)pvVar35 + 0xc) <= uVar43) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar35 + uVar43 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar29 = (*(code *)*puStack_84)(uStack_88);
            for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (succBoss == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar43) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar43 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar29 = (*(code *)*puStack_84)(uStack_88);
            for (uVar43 = 0; (int)uVar43 < iVar29; uVar43 = uVar43 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar13 = (*(code *)*puStack_84)(uStack_88);
              if (succBossGetMithril == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar43) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar43 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_88,0x16,br);
            pSVar33 = (System_String *)(*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_94,(void *)0x0,pSVar33,(void *)0x0);
            iVar29 = *(int *)(iVar18 + 8);
            pAVar34 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar34,(void *)0x0);
            if (iVar29 != 0) {
              *(AchievementState **)(iVar29 + 0xfc) = pAVar34;
              iVar29 = *(int *)(iVar18 + 8);
              pAVar34 = (AchievementState *)0x0;
              if (iVar29 != 0) {
                pAVar34 = *(AchievementState **)(iVar29 + 0xfc);
              }
              if (iVar29 != 0 && pAVar34 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar34,br,(void *)0x0);
                pUVar19 = *(UserState **)(iVar18 + 8);
                if (pUVar19 != (UserState *)0x0) {
                  pUVar19->bFirstLunchApp = bVar5;
                  UserState::SetPlaySound(pUVar19,isPlay,method_02);
                  if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                    UserState::SetPlayMusic(*(UserState **)(iVar18 + 8),isPlay_00,method_03);
                    if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                      UserState::SetSoundVolume
                                (*(UserState **)(iVar18 + 8),volume,(void *)((float)uVar47 / 100.0))
                      ;
                      if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (*(UserState **)(iVar18 + 8),volume_00,
                                   (void *)((float)uVar45 / 100.0));
                        if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                          UserState::SetMithril(*(UserState **)(iVar18 + 8),iVar22,method_04);
                          if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                            UserState::SetCash(*(UserState **)(iVar18 + 8),iVar23,method_05);
                            pUVar19 = *(UserState **)(iVar18 + 8);
                            if (pUVar19 != (UserState *)0x0) {
                              pUVar19->bagNum = (byte)iVar24;
                              pUVar19-><Enegy>k__BackingField = iVar25;
                              pUVar19->exp = iVar26;
                              pUVar19->saveNum = iVar27;
                              pUVar19->stageIdx = bVar6;
                              pUVar19->bossDate = lVar48;
                              pUVar19->subStageIdx = bVar7;
                              pUVar19->netStageIdx = bVar8;
                              pUVar19->timeSpan = bVar9;
                              pUVar19-><TouchInputSensitivity>k__BackingField = iVar28;
                              pUVar19->succBossStage = sVar14;
                              pUVar19->succBossStageGetMithril = sVar15;
                              pUVar19->completedLevelId = sVar16;
                              pUVar19->bTwitter = bVar10;
                              pUVar19->bFacebook = bVar11;
                              pUVar19->bPurchaseRookie = bVar12;
                              UserState::SetBagPosition(pUVar19,pvVar41,method_06);
                              if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                UserState::SetAvatar(*(UserState **)(iVar18 + 8),pvVar30,method_07);
                                if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                  UserState::InitWeapons
                                            (*(UserState **)(iVar18 + 8),ownedWeapons,method_08);
                                  if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (*(UserState **)(iVar18 + 8),ownedHeads,ownedBodies,
                                               ownedArms,ownedFeet,ownedBag,in_stack_fffffed0);
                                    if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                      UserState::SetStageState
                                                (*(UserState **)(iVar18 + 8),piVar31,method_09);
                                      if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                        UserState::SetStorageInfo
                                                  (*(UserState **)(iVar18 + 8),storage,method_10);
                                        if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss
                                                    (*(UserState **)(iVar18 + 8),pvVar35,method_11);
                                          if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (*(UserState **)(iVar18 + 8),succBoss,
                                                       method_12);
                                            if (*(UserState **)(iVar18 + 8) != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(UserState **)(iVar18 + 8),
                                                         succBossGetMithril,method_13);
                                              iVar22 = *(int *)(iVar18 + 8);
                                              pUVar19 = (UserState *)0x0;
                                              pvVar41 = extraout_r1_00;
                                              if (iVar22 != 0) {
                                                *(undefined4 *)(iVar22 + 0x98) =
                                                     (undefined4)SStack_94.ticks._ticks;
                                                *(undefined4 *)(iVar22 + 0x9c) =
                                                     SStack_94.ticks._ticks._4_4_;
                                                *(int *)(iVar22 + 0xa0) = SStack_94.kind;
                                                pUVar19 = *(UserState **)(iVar18 + 8);
                                                pvVar41 = (void *)SStack_94.kind;
                                              }
                                              if (iVar22 != 0 && pUVar19 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar19,pvVar41);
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
LAB_00171afc:
  uVar47 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar47,(void *)0x0);
  *(int *)((int)(void *)uVar47 + 8) = (int)((ulonglong)uVar47 >> 0x20);
  return;
}
