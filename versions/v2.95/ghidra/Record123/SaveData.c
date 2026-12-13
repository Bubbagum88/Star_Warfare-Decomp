// Record123 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record123__SaveData (Record123_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x169788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::SaveData(Record123 *__this,System_IO_BinaryWriter *bw,void *method)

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
  undefined1 uVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  undefined4 uVar16;
  int iVar17;
  UserState *pUVar18;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  void *pvVar29;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar30;
  int iVar31;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *pSVar32;
  AchievementState *pAVar33;
  int extraout_r0;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar34;
  void *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar35;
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
  uint uVar36;
  OperatingInfo *pOVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  void *pvVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  float volume;
  float volume_00;
  undefined8 uVar44;
  undefined8 unaff_d8;
  float fVar45;
  undefined8 unaff_d9;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 uVar48;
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
  
  if (cRam0141d8d8 == '\0') {
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    cRam0141d8d8 = '\x01';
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
          uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar45 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar46 = FloatVectorMult(CONCAT44(uVar16,fVar45),unaff_d8,2,0x20);
          uVar46 = FPToFixed(uVar46,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar46);
          if (__this->user != (UserState *)0x0) {
            fVar45 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar46 = FloatVectorMult(CONCAT44(uVar16,fVar45),unaff_d8,2,0x20);
            uVar46 = FPToFixed(uVar46,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar46);
            if (__this->user != (UserState *)0x0) {
              iVar17 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar17);
              if (__this->user != (UserState *)0x0) {
                iVar17 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar17);
                if (__this->user != (UserState *)0x0) {
                  uVar42 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar42);
                  if (__this->user != (UserState *)0x0) {
                    iVar17 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar17);
                    if (__this->user != (UserState *)0x0) {
                      iVar17 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar17);
                      if (__this->user != (UserState *)0x0) {
                        iVar17 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar17);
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
                                  iVar17 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar17);
                                  pUVar18 = __this->user;
                                  if (pUVar18 != (UserState *)0x0) {
                                    lVar47 = pUVar18->bossDate;
                                    uVar16 = *(undefined4 *)((int)&pUVar18->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar47,uVar16);
                                    pUVar18 = __this->user;
                                    if (pUVar18 != (UserState *)0x0) {
                                      sVar13 = pUVar18->succBossStage;
                                      if (2 < sVar13) {
                                        sVar13 = 2;
                                        pUVar18->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar13);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar13 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar13);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar13 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar13);
                                          if (__this->user != (UserState *)0x0) {
                                            bVar5 = __this->user->bTwitter;
                                            func_0x00e97d5c(&uStack_38,8,bw);
                                            (*(code *)*puStack_34)(uStack_38,bVar5);
                                            if (__this->user != (UserState *)0x0) {
                                              bVar5 = __this->user->bFacebook;
                                              func_0x00e97d5c(&uStack_38,8,bw);
                                              (*(code *)*puStack_34)(uStack_38,bVar5);
                                              pUVar18 = __this->user;
                                              if (pUVar18 != (UserState *)0x0) {
                                                uVar36 = 0;
                                                do {
                                                  if ((int)uVar42 <= (int)uVar36) {
                                                    if (pUVar18->avatar != (void *)0x0) {
                                                      uVar16 = *(undefined4 *)
                                                                ((int)pUVar18->avatar + 0xc);
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar16);
                                                      pUVar18 = __this->user;
                                                      if (pUVar18 != (UserState *)0x0) {
                                                        uVar42 = 0;
                                                        goto LAB_0016db7c;
                                                      }
                                                    }
                                                    break;
                                                  }
                                                  pvVar40 = pUVar18->bagPosition;
                                                  if (pvVar40 == (void *)0x0) break;
                                                  if (*(uint *)((int)pvVar40 + 0xc) <= uVar36) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar12 = *(undefined1 *)
                                                            ((int)pvVar40 + uVar36 * 4 + 0x10);
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,uVar12);
                                                  pUVar18 = __this->user;
                                                  uVar36 = uVar36 + 1;
                                                } while (pUVar18 != (UserState *)0x0);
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
  goto LAB_0016e13e;
  while( true ) {
    if ((int)*(uint *)((int)pvVar40 + 0xc) <= (int)uVar42) {
      if (pUVar18->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar16 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar16);
        pUVar18 = __this->user;
        if (pUVar18 == (UserState *)0x0) goto LAB_0016dc66;
        iVar17 = 0;
        goto LAB_0016dbfa;
      }
      break;
    }
    if (*(uint *)((int)pvVar40 + 0xc) <= uVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar12 = *(undefined1 *)((int)pvVar40 + uVar42 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    pUVar18 = __this->user;
    uVar42 = uVar42 + 1;
    if (pUVar18 == (UserState *)0x0) break;
LAB_0016db7c:
    pvVar40 = pUVar18->avatar;
    if (pvVar40 == (void *)0x0) break;
  }
  goto LAB_0016e13e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) goto LAB_0016e13e;
    if (iVar21 <= iVar17) goto LAB_0016dc6a;
    if (pUVar18->weaponList == (void *)0x0) goto LAB_0016e13e;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar17);
    if (__this_00 == (Weapon *)0x0) goto LAB_0016e13e;
    bVar6 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar6);
    pUVar18 = __this->user;
    iVar17 = iVar17 + 1;
    if (pUVar18 == (UserState *)0x0) break;
LAB_0016dbfa:
    if (pUVar18->weaponList == (void *)0x0) goto LAB_0016e13e;
  }
LAB_0016dc66:
  func_0x00e899f0();
  pUVar18 = extraout_r1;
LAB_0016dc6a:
  pvVar40 = pUVar18->armorList;
  if (pvVar40 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar40);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar16);
    iVar17 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar40);
      iVar21 = (*(code *)*puStack_34)(uStack_38);
      if (iVar21 <= iVar17) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar40);
      iVar21 = (*(code *)*puStack_34)(uStack_38,iVar17);
      if (iVar21 == 0) goto LAB_0016e13e;
      func_0x00e97d5c(&uStack_38,0x14,iVar21);
      uVar16 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      iVar22 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar21);
        iVar23 = (*(code *)*puStack_34)(uStack_38);
        if (iVar23 <= iVar22) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar21);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar22);
        if (__this_01 == (Armor *)0x0) goto LAB_0016e13e;
        bVar6 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar6);
        iVar22 = iVar22 + 1;
      }
      iVar17 = iVar17 + 1;
    }
    pUVar18 = __this->user;
    pSVar19 = (System_Array *)0x0;
    if (pUVar18 != (UserState *)0x0) {
      pSVar19 = (System_Array *)pUVar18->stageState;
    }
    if (pUVar18 != (UserState *)0x0 && pSVar19 != (System_Array *)0x0) {
      iVar17 = System.Array::GetLength(pSVar19,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar17);
      pUVar18 = __this->user;
      pSVar19 = (System_Array *)0x0;
      if (pUVar18 != (UserState *)0x0) {
        pSVar19 = (System_Array *)pUVar18->stageState;
      }
      if (pUVar18 != (UserState *)0x0 && pSVar19 != (System_Array *)0x0) {
        iVar17 = System.Array::GetLength(pSVar19,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar17);
        pUVar18 = __this->user;
        if (pUVar18 != (UserState *)0x0) {
          iVar17 = 0;
LAB_0016ddca:
          if ((System_Array *)pUVar18->stageState == (System_Array *)0x0) goto LAB_0016e13e;
          pSVar19 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar18->stageState,0,(void *)0x0);
          pUVar18 = __this->user;
          if (iVar17 < (int)pSVar19) {
            if (pUVar18 != (UserState *)0x0) goto code_r0x0016dde8;
            goto LAB_0016e142;
          }
          if (pUVar18 != (UserState *)0x0) {
            pSVar19 = (System_Array *)pUVar18->storageInfo;
          }
          if (pUVar18 == (UserState *)0x0 || pSVar19 == (System_Array *)0x0) goto LAB_0016e13e;
          iVar17 = System.Array::GetLength(pSVar19,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar17);
          pUVar18 = __this->user;
          pSVar19 = (System_Array *)0x0;
          if (pUVar18 != (UserState *)0x0) {
            pSVar19 = (System_Array *)pUVar18->storageInfo;
          }
          if (pUVar18 == (UserState *)0x0 || pSVar19 == (System_Array *)0x0) goto LAB_0016e13e;
          iVar17 = System.Array::GetLength(pSVar19,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar17);
          if (__this->user == (UserState *)0x0) goto LAB_0016e13e;
          pSVar19 = (System_Array *)__this->user->storageInfo;
          if (pSVar19 == (System_Array *)0x0) goto LAB_0016e146;
          iVar17 = 0;
          while( true ) {
            iVar22 = 0;
            iVar21 = System.Array::GetLength(pSVar19,0,(void *)0x0);
            if (iVar21 <= iVar17) break;
            for (; iVar21 = System.Array::GetLength(pSVar19,1,(void *)0x0), iVar22 < iVar21;
                iVar22 = iVar22 + 1) {
              uVar12 = *(undefined1 *)
                        ((int)&pSVar19[2].klass +
                        (iVar17 * *(int *)((int)pSVar19[1].klass + 8) + iVar22) *
                        *(int *)((int)pSVar19->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar12);
            }
            iVar17 = iVar17 + 1;
          }
          pUVar18 = __this->user;
          pvVar40 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(pvVar40,(void *)0x0);
          *(UserState **)((int)pvVar40 + 8) = pUVar18;
          if (pvVar40 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar40);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_0016e13e;
            pOVar37 = __this->user-><OperInfo>k__BackingField;
            pvVar40 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar40,(void *)0x0);
            *(OperatingInfo **)((int)pvVar40 + 8) = pOVar37;
            if (pvVar40 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar40);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar18 = __this->user;
              pvVar40 = (void *)0x0;
              if (pUVar18 != (UserState *)0x0) {
                pvVar40 = pUVar18->succSoloBoss;
              }
              if (pUVar18 != (UserState *)0x0 && pvVar40 != (void *)0x0) {
                uVar16 = *(undefined4 *)((int)pvVar40 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar16);
                pUVar18 = __this->user;
                if (pUVar18 != (UserState *)0x0) {
                  uVar42 = 0;
                  while (pvVar40 = pUVar18->succSoloBoss, pvVar40 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar40 + 0xc) <= (int)uVar42) {
                      if (pUVar18->succCoopBoss != (void *)0x0) {
                        uVar16 = *(undefined4 *)((int)pUVar18->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar16);
                        pUVar18 = __this->user;
                        if (pUVar18 != (UserState *)0x0) {
                          uVar42 = 0;
                          goto LAB_0016e042;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar40 + 0xc) <= uVar42) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar12 = *(undefined1 *)((int)pvVar40 + uVar42 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar12);
                    pUVar18 = __this->user;
                    uVar42 = uVar42 + 1;
                    if (pUVar18 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0016e13e;
code_r0x0016dde8:
  iVar21 = 0;
  while( true ) {
    if ((System_Array *)pUVar18->stageState == (System_Array *)0x0) goto LAB_0016e13e;
    iVar22 = System.Array::GetLength((System_Array *)pUVar18->stageState,1,(void *)0x0);
    if (iVar22 <= iVar21) break;
    pUVar18 = __this->user;
    piVar30 = (int *)0x0;
    if (pUVar18 != (UserState *)0x0) {
      piVar30 = (int *)pUVar18->stageState;
    }
    if (pUVar18 == (UserState *)0x0 || piVar30 == (int *)0x0) goto LAB_0016e13e;
    uVar12 = *(undefined1 *)
              ((int)piVar30 +
              (iVar17 * *(int *)(piVar30[2] + 8) + iVar21) * *(int *)(*piVar30 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    pUVar18 = __this->user;
    iVar21 = iVar21 + 1;
    if (pUVar18 == (UserState *)0x0) goto LAB_0016e142;
  }
  pUVar18 = __this->user;
  iVar17 = iVar17 + 1;
  if (pUVar18 == (UserState *)0x0) goto LAB_0016e13e;
  goto LAB_0016ddca;
LAB_0016e042:
  pvVar40 = pUVar18->succCoopBoss;
  if (pvVar40 == (void *)0x0) goto LAB_0016e13e;
  if ((int)*(uint *)((int)pvVar40 + 0xc) <= (int)uVar42) {
    if (pUVar18->succCoopBossGetMithril != (void *)0x0) {
      uVar16 = *(undefined4 *)((int)pUVar18->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar16);
      pUVar18 = __this->user;
      if (pUVar18 != (UserState *)0x0) {
        uVar42 = 0;
        iVar17 = extraout_r2;
        pvVar40 = extraout_r3;
        goto LAB_0016e0ac;
      }
    }
    goto LAB_0016e13e;
  }
  if (*(uint *)((int)pvVar40 + 0xc) <= uVar42) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar12 = *(undefined1 *)((int)pvVar40 + uVar42 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar12);
  pUVar18 = __this->user;
  uVar42 = uVar42 + 1;
  if (pUVar18 == (UserState *)0x0) goto LAB_0016e13e;
  goto LAB_0016e042;
  while( true ) {
    if ((int)*(uint *)((int)pvVar29 + 0xc) <= (int)uVar42) {
      SStack_44._ticks = (pUVar18->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar18->soloSuccBossTime).kind;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &SStack_44;
      __this_02.kind = iVar17;
      __this_02.ticks._ticks = SVar1._ticks;
      pSVar32 = System.DateTime::ToShortDateString(__this_02,pvVar40);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar32);
      pUVar18 = __this->user;
      pAVar33 = (AchievementState *)0x0;
      if (pUVar18 != (UserState *)0x0) {
        pAVar33 = pUVar18-><Achievement>k__BackingField;
      }
      if (pUVar18 != (UserState *)0x0 && pAVar33 != (AchievementState *)0x0) {
        AchievementState::Save(pAVar33,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar29 + 0xc) <= uVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar12 = *(undefined1 *)((int)pvVar29 + uVar42 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar12);
    pUVar18 = __this->user;
    uVar42 = uVar42 + 1;
    iVar17 = extraout_r2_00;
    pvVar40 = extraout_r3_00;
    if (pUVar18 == (UserState *)0x0) break;
LAB_0016e0ac:
    pvVar29 = pUVar18->succCoopBossGetMithril;
    if (pvVar29 == (void *)0x0) break;
  }
LAB_0016e13e:
  func_0x00e899f0();
LAB_0016e142:
  func_0x00e899f0();
LAB_0016e146:
  uVar46 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar46 >> 0x20);
  iVar17 = (int)uVar46;
  uStack_80 = unaff_d8;
  if (cRam0141d8dc == '\0') {
    uVar16 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar16;
    cRam0141d8dc = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar5 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar20 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar21 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,br);
    lVar47 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar13 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar14 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_84)(uStack_88);
    puVar3 = PTR_DAT_0127cb44;
    iVar28 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar38 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 4);
    uVar39 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar39);
    pvVar40 = (void *)func_0x00e860a0(uVar39,uVar38);
    if (iVar23 != 0) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar40 == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)pvVar40 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar40 + uVar42 + 0x10) = uVar12;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar23);
    }
    iVar28 = *(int *)puVar3;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar3;
    }
    uVar38 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 8);
    uVar39 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar39);
    pvVar29 = (void *)func_0x00e860a0(uVar39,uVar38);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar28) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar29 == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)pvVar29 + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar29 + uVar42 + 0x10) = uVar12;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar28);
    }
    uVar38 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar38);
    ownedWeapons = (void *)func_0x00e860a0(uVar38,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar28) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (ownedWeapons == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar42 + 0x10) = uVar12;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar28);
    }
    iVar28 = *(int *)puVar3;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar3;
    }
    uVar46 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar44 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar20 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x34);
    func_0x00e87108(uVar20);
    ownedHeads = (void *)func_0x00e860a0(uVar20,uVar16);
    uVar16 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar16);
    ownedBodies = (void *)func_0x00e860a0(uVar16,uVar20);
    uVar16 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar16);
    ownedArms = (void *)func_0x00e860a0(uVar16,uVar20);
    uVar16 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar16);
    ownedFeet = (void *)func_0x00e860a0(uVar16,uVar20);
    uVar16 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar16);
    ownedBag = (void *)func_0x00e860a0(uVar16,uVar20);
    func_0x00e97d5c(&uStack_88,0x13,br);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (ownedHeads == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar42 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (ownedBodies == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar42 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (ownedArms == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar42 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar12 = (*(code *)*puStack_84)(uStack_88);
      if (ownedFeet == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar42) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar42 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar28) {
      uVar42 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar12 = (*(code *)*puStack_84)(uStack_88);
        if (ownedBag == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar42) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar42 + 0x10) = uVar12;
        uVar42 = uVar42 + 1;
      } while ((int)uVar42 < iVar28);
    }
    iVar28 = *(int *)puVar3;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    uVar38 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x50);
    uVar20 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x54);
    uVar16 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar16);
    piVar30 = (int *)func_0x00e86138(uVar16,uVar38,uVar20);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar31 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar28) {
      iVar43 = 0;
      do {
        if (0 < iVar31) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar12 = (*(code *)*puStack_84)(uStack_88);
            if (piVar30 == (int *)0x0) goto LAB_0016ed92;
            iVar35 = iVar43 * *(int *)(piVar30[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar30 + iVar35 * *(int *)(*piVar30 + 0x80) + 0x10) = uVar12;
          } while (iVar41 < iVar31);
        }
        iVar43 = iVar43 + 1;
      } while (iVar43 < iVar28);
    }
    iVar28 = *(int *)puVar3;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar3;
    }
    uVar16 = *(undefined4 *)puVar4;
    uVar12 = *(undefined1 *)(*(int *)(iVar28 + 0x50) + 0x75);
    func_0x00e87108(uVar16);
    storage = (int *)func_0x00e86138(uVar16,uVar12,2);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar48 = (*(code *)*puStack_84)(uStack_88);
    pvVar34 = (void *)((ulonglong)uVar48 >> 0x20);
    if (0 < iVar28) {
      iVar31 = 0;
      do {
        if (0 < (int)uVar48) {
          iVar43 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar12 = (*(code *)*puStack_84)(uStack_88);
            if (storage == (int *)0x0) goto LAB_0016ed92;
            iVar41 = iVar31 * *(int *)(storage[2] + 8) + iVar43;
            iVar43 = iVar43 + 1;
            pvVar34 = (void *)(iVar41 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar34) = uVar12;
          } while (iVar43 < (int)uVar48);
        }
        iVar31 = iVar31 + 1;
      } while (iVar31 < iVar28);
    }
    if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar17 + 8),pvVar34);
      uVar16 = *(undefined4 *)(iVar17 + 8);
      pvVar34 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar34,(void *)0x0);
      *(undefined4 *)((int)pvVar34 + 8) = uVar16;
      if (pvVar34 != (void *)0x0) {
        func_0x00e97d5c(&uStack_88,5,pvVar34);
        (*(code *)*puStack_84)(uStack_88,br);
        if (*(int *)(iVar17 + 8) != 0) {
          uVar16 = *(undefined4 *)(*(int *)(iVar17 + 8) + 0x104);
          pvVar34 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar34,(void *)0x0);
          *(undefined4 *)((int)pvVar34 + 8) = uVar16;
          if (pvVar34 != (void *)0x0) {
            func_0x00e97d5c(&uStack_88,5,pvVar34);
            (*(code *)*puStack_84)(uStack_88,br);
            iVar28 = *(int *)puVar3;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar28 = *(int *)puVar3;
            }
            uVar20 = *(undefined4 *)puVar2;
            uVar16 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x6c);
            func_0x00e87108(uVar20);
            pvVar34 = (void *)func_0x00e860a0(uVar20,uVar16);
            uVar16 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar16);
            succBoss = (void *)func_0x00e860a0(uVar16,uVar20);
            uVar16 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar16);
            succBossGetMithril = (void *)func_0x00e860a0(uVar16,uVar20);
            func_0x00e97d5c(&uStack_88,0x13);
            iVar28 = (*(code *)*puStack_84)(uStack_88);
            for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (pvVar34 == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)pvVar34 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar34 + uVar42 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar28 = (*(code *)*puStack_84)(uStack_88);
            for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (succBoss == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)succBoss + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar42 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar28 = (*(code *)*puStack_84)(uStack_88);
            for (uVar42 = 0; (int)uVar42 < iVar28; uVar42 = uVar42 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar12 = (*(code *)*puStack_84)(uStack_88);
              if (succBossGetMithril == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar42 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_88,0x16,br);
            pSVar32 = (System_String *)(*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_94,(void *)0x0,pSVar32,(void *)0x0);
            iVar31 = *(int *)(iVar17 + 8);
            pAVar33 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar33,(void *)0x0);
            iVar28 = extraout_r0;
            if (iVar31 != 0) {
              *(AchievementState **)(iVar31 + 0xfc) = pAVar33;
              iVar28 = *(int *)(iVar17 + 8);
            }
            if ((iVar31 != 0 && iVar28 != 0) &&
               (*(AchievementState **)(iVar28 + 0xfc) != (AchievementState *)0x0)) {
              AchievementState::Load(*(AchievementState **)(iVar28 + 0xfc),br,(void *)0x0);
              pUVar18 = *(UserState **)(iVar17 + 8);
              if (pUVar18 != (UserState *)0x0) {
                pUVar18->bFirstLunchApp = bVar5;
                UserState::SetPlaySound(pUVar18,isPlay,method_02);
                if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                  UserState::SetPlayMusic(*(UserState **)(iVar17 + 8),isPlay_00,method_03);
                  if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                    UserState::SetSoundVolume
                              (*(UserState **)(iVar17 + 8),volume,(void *)((float)uVar46 / 100.0));
                    if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                      UserState::SetMusicVolume
                                (*(UserState **)(iVar17 + 8),volume_00,
                                 (void *)((float)uVar44 / 100.0));
                      if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                        UserState::SetMithril(*(UserState **)(iVar17 + 8),iVar21,method_04);
                        if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                          UserState::SetCash(*(UserState **)(iVar17 + 8),iVar22,method_05);
                          pUVar18 = *(UserState **)(iVar17 + 8);
                          if (pUVar18 != (UserState *)0x0) {
                            pUVar18->bagNum = (byte)iVar23;
                            pUVar18-><Enegy>k__BackingField = iVar24;
                            pUVar18->exp = iVar25;
                            pUVar18->saveNum = iVar26;
                            pUVar18->stageIdx = bVar6;
                            pUVar18->bossDate = lVar47;
                            pUVar18->subStageIdx = bVar7;
                            pUVar18->netStageIdx = bVar8;
                            pUVar18->timeSpan = bVar9;
                            pUVar18-><TouchInputSensitivity>k__BackingField = iVar27;
                            pUVar18->succBossStage = sVar13;
                            pUVar18->succBossStageGetMithril = sVar14;
                            pUVar18->completedLevelId = sVar15;
                            pUVar18->bTwitter = bVar10;
                            pUVar18->bFacebook = bVar11;
                            UserState::SetBagPosition(pUVar18,pvVar40,method_06);
                            if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                              UserState::SetAvatar(*(UserState **)(iVar17 + 8),pvVar29,method_07);
                              if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                UserState::InitWeapons
                                          (*(UserState **)(iVar17 + 8),ownedWeapons,method_08);
                                if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                  UserState::InitArmors
                                            (*(UserState **)(iVar17 + 8),ownedHeads,ownedBodies,
                                             ownedArms,ownedFeet,ownedBag,in_stack_fffffed0);
                                  if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                    UserState::SetStageState
                                              (*(UserState **)(iVar17 + 8),piVar30,method_09);
                                    if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                      UserState::SetStorageInfo
                                                (*(UserState **)(iVar17 + 8),storage,method_10);
                                      if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                        UserState::SetSuccSoloBoss
                                                  (*(UserState **)(iVar17 + 8),pvVar34,method_11);
                                        if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                          UserState::SetSuccCoopBoss
                                                    (*(UserState **)(iVar17 + 8),succBoss,method_12)
                                          ;
                                          if (*(UserState **)(iVar17 + 8) != (UserState *)0x0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (*(UserState **)(iVar17 + 8),
                                                       succBossGetMithril,method_13);
                                            iVar21 = *(int *)(iVar17 + 8);
                                            pUVar18 = (UserState *)0x0;
                                            pvVar40 = extraout_r1_00;
                                            if (iVar21 != 0) {
                                              *(undefined4 *)(iVar21 + 0x98) =
                                                   (undefined4)SStack_94.ticks._ticks;
                                              *(undefined4 *)(iVar21 + 0x9c) =
                                                   SStack_94.ticks._ticks._4_4_;
                                              *(int *)(iVar21 + 0xa0) = SStack_94.kind;
                                              pUVar18 = *(UserState **)(iVar17 + 8);
                                              pvVar40 = (void *)SStack_94.kind;
                                            }
                                            if (iVar21 != 0 && pUVar18 != (UserState *)0x0) {
                                              UserState::ReviseData(pUVar18,pvVar40);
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
LAB_0016ed92:
  uVar46 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar46,(void *)0x0);
  *(int *)((int)(void *)uVar46 + 8) = (int)((ulonglong)uVar46 >> 0x20);
  return;
}
