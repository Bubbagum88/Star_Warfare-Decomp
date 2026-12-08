// Record260 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record260___ctor (Record260_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x176cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::_ctor(Record260 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record260___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x176d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d940 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e654;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar1;
    uVar1 = func_0x00e8f1d0(0x392);
    *(undefined4 *)PTR_DAT_0127e654 = uVar1;
    cRam0141d940 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e394 + 0x50) = uVar1;
  return;
}



// void Record260__SaveData (Record260_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x176d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::SaveData(Record260 *__this,System_IO_BinaryWriter *bw,void *method)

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
  byte bVar13;
  bool bVar14;
  undefined1 uVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined4 uVar19;
  int iVar20;
  UserState *pUVar21;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  void *pvVar37;
  int iVar38;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar39;
  int iVar40;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *pSVar41;
  AchievementState *pAVar42;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar43;
  void *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar44;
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
  uint uVar45;
  OperatingInfo *pOVar46;
  undefined4 uVar47;
  int iVar48;
  void *pvVar49;
  undefined4 uVar50;
  uint uVar51;
  int iVar52;
  float volume;
  float volume_00;
  undefined8 uVar53;
  undefined8 unaff_d8;
  float fVar54;
  undefined8 unaff_d9;
  undefined8 uVar55;
  longlong lVar56;
  undefined8 uVar57;
  System_DateTime __this_02;
  void *in_stack_fffffea8;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d944 == '\0') {
    uVar19 = func_0x00e8e7f8(0x29d);
    *(undefined4 *)PTR_DAT_0127e1d8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar19;
    uVar19 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar19;
    uVar19 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar19;
    cRam0141d944 = '\x01';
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
          uVar19 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar54 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar55 = FloatVectorMult(CONCAT44(uVar19,fVar54),unaff_d8,2,0x20);
          uVar55 = FPToFixed(uVar55,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar55);
          if (__this->user != (UserState *)0x0) {
            fVar54 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar55 = FloatVectorMult(CONCAT44(uVar19,fVar54),unaff_d8,2,0x20);
            uVar55 = FPToFixed(uVar55,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar55);
            if (__this->user != (UserState *)0x0) {
              iVar20 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar20);
              if (__this->user != (UserState *)0x0) {
                iVar20 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar20);
                if (__this->user != (UserState *)0x0) {
                  uVar51 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar51);
                  if (__this->user != (UserState *)0x0) {
                    iVar20 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar20);
                    if (__this->user != (UserState *)0x0) {
                      iVar20 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar20);
                      if (__this->user != (UserState *)0x0) {
                        iVar20 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar20);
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
                                  iVar20 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar20);
                                  pUVar21 = __this->user;
                                  if (pUVar21 != (UserState *)0x0) {
                                    lVar56 = pUVar21->bossDate;
                                    uVar19 = *(undefined4 *)((int)&pUVar21->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar56,uVar19);
                                    pUVar21 = __this->user;
                                    if (pUVar21 != (UserState *)0x0) {
                                      sVar16 = pUVar21->succBossStage;
                                      if (2 < sVar16) {
                                        sVar16 = 2;
                                        pUVar21->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar16);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar16 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar16);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar16 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar16);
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
                                                if (__this->user != (UserState *)0x0) {
                                                  bVar6 = __this->user->showRewardRunningStatus;
                                                  func_0x00e97d5c(&uStack_38,9,bw);
                                                  (*(code *)*puStack_34)(uStack_38,bVar6);
                                                  if (__this->user != (UserState *)0x0) {
                                                    iVar20 = __this->user->usemithrils;
                                                    func_0x00e97d5c(&uStack_38,0xd,bw);
                                                    (*(code *)*puStack_34)(uStack_38,iVar20);
                                                    if (__this->user != (UserState *)0x0) {
                                                      iVar20 = __this->user->gametime;
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,iVar20);
                                                      if (__this->user != (UserState *)0x0) {
                                                        iVar20 = __this->user->discountstatus;
                                                        func_0x00e97d5c(&uStack_38,0xd,bw);
                                                        (*(code *)*puStack_34)(uStack_38,iVar20);
                                                        pUVar21 = __this->user;
                                                        if (pUVar21 != (UserState *)0x0) {
                                                          pvVar49 = pUVar21->discounttime;
                                                          if (pvVar49 == (void *)0x0) {
                                                            pvVar49 = *(void **)PTR_DAT_0127e640;
                                                            pUVar21->discounttime = pvVar49;
                                                          }
                                                          func_0x00e97d5c(&uStack_38,0xf,bw);
                                                          (*(code *)*puStack_34)(uStack_38,pvVar49);
                                                          if (__this->user != (UserState *)0x0) {
                                                            iVar20 = __this->user->shownotify;
                                                            func_0x00e97d5c(&uStack_38,0xd,bw);
                                                            (*(code *)*puStack_34)(uStack_38,iVar20)
                                                            ;
                                                            pUVar21 = __this->user;
                                                            if (pUVar21 != (UserState *)0x0) {
                                                              iVar20 = pUVar21->discountweapon;
                                                              if (iVar20 == 0) {
                                                                iVar20 = -1;
                                                                pUVar21->discountweapon = -1;
                                                              }
                                                              func_0x00e97d5c(&uStack_38,0xd,bw);
                                                              (*(code *)*puStack_34)
                                                                        (uStack_38,iVar20);
                                                              if (__this->user != (UserState *)0x0)
                                                              {
                                                                iVar20 = __this->user->showmovietime
                                                                ;
                                                                func_0x00e97d5c(&uStack_38,0xd,bw);
                                                                (*(code *)*puStack_34)
                                                                          (uStack_38,iVar20);
                                                                pUVar21 = __this->user;
                                                                if (pUVar21 != (UserState *)0x0) {
                                                                  pvVar49 = pUVar21->showmoviedate;
                                                                  if (pvVar49 == (void *)0x0) {
                                                                    pvVar49 = *(void **)
                                                  PTR_DAT_0127e644;
                                                  pUVar21->showmoviedate = pvVar49;
                                                  }
                                                  func_0x00e97d5c(&uStack_38,0xf,bw);
                                                  (*(code *)*puStack_34)(uStack_38,pvVar49);
                                                  if (__this->user != (UserState *)0x0) {
                                                    bVar5 = __this->user->bBladePad;
                                                    func_0x00e97d5c(&uStack_38,8,bw);
                                                    (*(code *)*puStack_34)(uStack_38,bVar5);
                                                    pUVar21 = __this->user;
                                                    if (pUVar21 != (UserState *)0x0) {
                                                      uVar45 = 0;
                                                      do {
                                                        if ((int)uVar51 <= (int)uVar45) {
                                                          if (pUVar21->avatar != (void *)0x0) {
                                                            uVar19 = *(undefined4 *)
                                                                      ((int)pUVar21->avatar + 0xc);
                                                            func_0x00e97d5c(&uStack_38,0xd,bw);
                                                            (*(code *)*puStack_34)(uStack_38,uVar19)
                                                            ;
                                                            pUVar21 = __this->user;
                                                            if (pUVar21 != (UserState *)0x0) {
                                                              uVar51 = 0;
                                                              goto LAB_0017b342;
                                                            }
                                                          }
                                                          break;
                                                        }
                                                        pvVar49 = pUVar21->bagPosition;
                                                        if (pvVar49 == (void *)0x0) break;
                                                        if (*(uint *)((int)pvVar49 + 0xc) <= uVar45)
                                                        {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        uVar15 = *(undefined1 *)
                                                                  ((int)pvVar49 + uVar45 * 4 + 0x10)
                                                        ;
                                                        func_0x00e97d5c(&uStack_38,9,bw);
                                                        (*(code *)*puStack_34)(uStack_38,uVar15);
                                                        pUVar21 = __this->user;
                                                        uVar45 = uVar45 + 1;
                                                      } while (pUVar21 != (UserState *)0x0);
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017b8fe;
  while( true ) {
    if ((int)*(uint *)((int)pvVar49 + 0xc) <= (int)uVar51) {
      if (pUVar21->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar19 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar19);
        pUVar21 = __this->user;
        if (pUVar21 == (UserState *)0x0) goto LAB_0017b426;
        iVar20 = 0;
        goto LAB_0017b3ba;
      }
      break;
    }
    if (*(uint *)((int)pvVar49 + 0xc) <= uVar51) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar15 = *(undefined1 *)((int)pvVar49 + uVar51 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    pUVar21 = __this->user;
    uVar51 = uVar51 + 1;
    if (pUVar21 == (UserState *)0x0) break;
LAB_0017b342:
    pvVar49 = pUVar21->avatar;
    if (pvVar49 == (void *)0x0) break;
  }
  goto LAB_0017b8fe;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    pUVar21 = __this->user;
    if (pUVar21 == (UserState *)0x0) goto LAB_0017b8fe;
    if (iVar24 <= iVar20) goto LAB_0017b42a;
    if (pUVar21->weaponList == (void *)0x0) goto LAB_0017b8fe;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar20);
    if (__this_00 == (Weapon *)0x0) goto LAB_0017b8fe;
    bVar6 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar6);
    pUVar21 = __this->user;
    iVar20 = iVar20 + 1;
    if (pUVar21 == (UserState *)0x0) break;
LAB_0017b3ba:
    if (pUVar21->weaponList == (void *)0x0) goto LAB_0017b8fe;
  }
LAB_0017b426:
  func_0x00e899f0();
  pUVar21 = extraout_r1;
LAB_0017b42a:
  pvVar49 = pUVar21->armorList;
  if (pvVar49 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar49);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar19);
    iVar20 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar49);
      iVar24 = (*(code *)*puStack_34)(uStack_38);
      if (iVar24 <= iVar20) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar49);
      iVar24 = (*(code *)*puStack_34)(uStack_38,iVar20);
      if (iVar24 == 0) goto LAB_0017b8fe;
      func_0x00e97d5c(&uStack_38,0x14,iVar24);
      uVar19 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar19);
      iVar25 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar24);
        iVar26 = (*(code *)*puStack_34)(uStack_38);
        if (iVar26 <= iVar25) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar24);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar25);
        if (__this_01 == (Armor *)0x0) goto LAB_0017b8fe;
        bVar6 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar6);
        iVar25 = iVar25 + 1;
      }
      iVar20 = iVar20 + 1;
    }
    pUVar21 = __this->user;
    pSVar22 = (System_Array *)0x0;
    if (pUVar21 != (UserState *)0x0) {
      pSVar22 = (System_Array *)pUVar21->stageState;
    }
    if (pUVar21 != (UserState *)0x0 && pSVar22 != (System_Array *)0x0) {
      iVar20 = System.Array::GetLength(pSVar22,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar20);
      pUVar21 = __this->user;
      pSVar22 = (System_Array *)0x0;
      if (pUVar21 != (UserState *)0x0) {
        pSVar22 = (System_Array *)pUVar21->stageState;
      }
      if (pUVar21 != (UserState *)0x0 && pSVar22 != (System_Array *)0x0) {
        iVar20 = System.Array::GetLength(pSVar22,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar20);
        pUVar21 = __this->user;
        if (pUVar21 != (UserState *)0x0) {
          iVar20 = 0;
LAB_0017b58a:
          if ((System_Array *)pUVar21->stageState == (System_Array *)0x0) goto LAB_0017b8fe;
          pSVar22 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar21->stageState,0,(void *)0x0);
          pUVar21 = __this->user;
          if (iVar20 < (int)pSVar22) {
            if (pUVar21 != (UserState *)0x0) goto code_r0x0017b5a8;
            goto LAB_0017b902;
          }
          if (pUVar21 != (UserState *)0x0) {
            pSVar22 = (System_Array *)pUVar21->storageInfo;
          }
          if (pUVar21 == (UserState *)0x0 || pSVar22 == (System_Array *)0x0) goto LAB_0017b8fe;
          iVar20 = System.Array::GetLength(pSVar22,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar20);
          pUVar21 = __this->user;
          pSVar22 = (System_Array *)0x0;
          if (pUVar21 != (UserState *)0x0) {
            pSVar22 = (System_Array *)pUVar21->storageInfo;
          }
          if (pUVar21 == (UserState *)0x0 || pSVar22 == (System_Array *)0x0) goto LAB_0017b8fe;
          iVar20 = System.Array::GetLength(pSVar22,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar20);
          if (__this->user == (UserState *)0x0) goto LAB_0017b8fe;
          pSVar22 = (System_Array *)__this->user->storageInfo;
          if (pSVar22 == (System_Array *)0x0) goto LAB_0017b906;
          iVar20 = 0;
          while( true ) {
            iVar25 = 0;
            iVar24 = System.Array::GetLength(pSVar22,0,(void *)0x0);
            if (iVar24 <= iVar20) break;
            for (; iVar24 = System.Array::GetLength(pSVar22,1,(void *)0x0), iVar25 < iVar24;
                iVar25 = iVar25 + 1) {
              uVar15 = *(undefined1 *)
                        ((int)&pSVar22[2].klass +
                        (iVar20 * *(int *)((int)pSVar22[1].klass + 8) + iVar25) *
                        *(int *)((int)pSVar22->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar15);
            }
            iVar20 = iVar20 + 1;
          }
          pUVar21 = __this->user;
          pvVar49 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d8);
          System.Object::_ctor(pvVar49,(void *)0x0);
          *(UserState **)((int)pvVar49 + 8) = pUVar21;
          if (pvVar49 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar49);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_0017b8fe;
            pOVar46 = __this->user-><OperInfo>k__BackingField;
            pvVar49 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar49,(void *)0x0);
            *(OperatingInfo **)((int)pvVar49 + 8) = pOVar46;
            if (pvVar49 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar49);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar21 = __this->user;
              pvVar49 = (void *)0x0;
              if (pUVar21 != (UserState *)0x0) {
                pvVar49 = pUVar21->succSoloBoss;
              }
              if (pUVar21 != (UserState *)0x0 && pvVar49 != (void *)0x0) {
                uVar19 = *(undefined4 *)((int)pvVar49 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar19);
                pUVar21 = __this->user;
                if (pUVar21 != (UserState *)0x0) {
                  uVar51 = 0;
                  while (pvVar49 = pUVar21->succSoloBoss, pvVar49 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar49 + 0xc) <= (int)uVar51) {
                      if (pUVar21->succCoopBoss != (void *)0x0) {
                        uVar19 = *(undefined4 *)((int)pUVar21->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar19);
                        pUVar21 = __this->user;
                        if (pUVar21 != (UserState *)0x0) {
                          uVar51 = 0;
                          goto LAB_0017b802;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar49 + 0xc) <= uVar51) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar15 = *(undefined1 *)((int)pvVar49 + uVar51 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar15);
                    pUVar21 = __this->user;
                    uVar51 = uVar51 + 1;
                    if (pUVar21 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017b8fe;
code_r0x0017b5a8:
  iVar24 = 0;
  while( true ) {
    if ((System_Array *)pUVar21->stageState == (System_Array *)0x0) goto LAB_0017b8fe;
    iVar25 = System.Array::GetLength((System_Array *)pUVar21->stageState,1,(void *)0x0);
    if (iVar25 <= iVar24) break;
    pUVar21 = __this->user;
    piVar39 = (int *)0x0;
    if (pUVar21 != (UserState *)0x0) {
      piVar39 = (int *)pUVar21->stageState;
    }
    if (pUVar21 == (UserState *)0x0 || piVar39 == (int *)0x0) goto LAB_0017b8fe;
    uVar15 = *(undefined1 *)
              ((int)piVar39 +
              (iVar20 * *(int *)(piVar39[2] + 8) + iVar24) * *(int *)(*piVar39 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    pUVar21 = __this->user;
    iVar24 = iVar24 + 1;
    if (pUVar21 == (UserState *)0x0) goto LAB_0017b902;
  }
  pUVar21 = __this->user;
  iVar20 = iVar20 + 1;
  if (pUVar21 == (UserState *)0x0) goto LAB_0017b8fe;
  goto LAB_0017b58a;
LAB_0017b802:
  pvVar49 = pUVar21->succCoopBoss;
  if (pvVar49 == (void *)0x0) goto LAB_0017b8fe;
  if ((int)*(uint *)((int)pvVar49 + 0xc) <= (int)uVar51) {
    if (pUVar21->succCoopBossGetMithril != (void *)0x0) {
      uVar19 = *(undefined4 *)((int)pUVar21->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar19);
      pUVar21 = __this->user;
      if (pUVar21 != (UserState *)0x0) {
        uVar51 = 0;
        iVar20 = extraout_r2;
        pvVar49 = extraout_r3;
        goto LAB_0017b86c;
      }
    }
    goto LAB_0017b8fe;
  }
  if (*(uint *)((int)pvVar49 + 0xc) <= uVar51) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar15 = *(undefined1 *)((int)pvVar49 + uVar51 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar15);
  pUVar21 = __this->user;
  uVar51 = uVar51 + 1;
  if (pUVar21 == (UserState *)0x0) goto LAB_0017b8fe;
  goto LAB_0017b802;
  while( true ) {
    if ((int)*(uint *)((int)pvVar37 + 0xc) <= (int)uVar51) {
      SStack_44._ticks = (pUVar21->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar21->soloSuccBossTime).kind;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &SStack_44;
      __this_02.kind = iVar20;
      __this_02.ticks._ticks = SVar1._ticks;
      pSVar41 = System.DateTime::ToShortDateString(__this_02,pvVar49);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar41);
      pUVar21 = __this->user;
      pAVar42 = (AchievementState *)0x0;
      if (pUVar21 != (UserState *)0x0) {
        pAVar42 = pUVar21-><Achievement>k__BackingField;
      }
      if (pUVar21 != (UserState *)0x0 && pAVar42 != (AchievementState *)0x0) {
        AchievementState::Save(pAVar42,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar37 + 0xc) <= uVar51) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar15 = *(undefined1 *)((int)pvVar37 + uVar51 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    pUVar21 = __this->user;
    uVar51 = uVar51 + 1;
    iVar20 = extraout_r2_00;
    pvVar49 = extraout_r3_00;
    if (pUVar21 == (UserState *)0x0) break;
LAB_0017b86c:
    pvVar37 = pUVar21->succCoopBossGetMithril;
    if (pvVar37 == (void *)0x0) break;
  }
LAB_0017b8fe:
  func_0x00e899f0();
LAB_0017b902:
  func_0x00e899f0();
LAB_0017b906:
  uVar55 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar55 >> 0x20);
  iVar20 = (int)uVar55;
  uStack_80 = unaff_d8;
  if (cRam0141d948 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
    uVar19 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar19;
    uVar19 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar19;
    uVar19 = func_0x00e8e7f8(0x29d);
    *(undefined4 *)PTR_DAT_0127e1d8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar19;
    uVar19 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar19;
    uVar19 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar19;
    cRam0141d948 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar5 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar19 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,br);
    lVar56 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar18 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar12 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar13 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar31 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar32 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar33 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,br);
    pvVar49 = (void *)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,br);
    pvVar37 = (void *)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar14 = (bool)(*(code *)*puStack_84)(uStack_88);
    puVar3 = PTR_DAT_0127cb44;
    iVar38 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar47 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 4);
    uVar50 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar50);
    weaponIDs = (void *)func_0x00e860a0(uVar50,uVar47);
    if (iVar26 != 0) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (weaponIDs == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar51 + 0x10) = uVar15;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar26);
    }
    iVar38 = *(int *)puVar3;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar3;
    }
    uVar47 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 8);
    uVar50 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar50);
    armorIDs = (void *)func_0x00e860a0(uVar50,uVar47);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar38) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (armorIDs == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar51 + 0x10) = uVar15;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar38);
    }
    uVar47 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar47);
    ownedWeapons = (void *)func_0x00e860a0(uVar47,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar38) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (ownedWeapons == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar51 + 0x10) = uVar15;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar38);
    }
    iVar38 = *(int *)puVar3;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar3;
    }
    uVar55 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar53 = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    uVar23 = *(undefined4 *)puVar2;
    uVar19 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 0x34);
    func_0x00e87108(uVar23);
    ownedHeads = (void *)func_0x00e860a0(uVar23,uVar19);
    uVar19 = *(undefined4 *)puVar2;
    uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar19);
    ownedBodies = (void *)func_0x00e860a0(uVar19,uVar23);
    uVar19 = *(undefined4 *)puVar2;
    uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar19);
    ownedArms = (void *)func_0x00e860a0(uVar19,uVar23);
    uVar19 = *(undefined4 *)puVar2;
    uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar19);
    ownedFeet = (void *)func_0x00e860a0(uVar19,uVar23);
    uVar19 = *(undefined4 *)puVar2;
    uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar19);
    ownedBag = (void *)func_0x00e860a0(uVar19,uVar23);
    func_0x00e97d5c(&uStack_88,0x13,br);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedHeads == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar51 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedBodies == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar51 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedArms == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar51 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedFeet == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar51) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar51 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar38) {
      uVar51 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (ownedBag == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar51) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar51 + 0x10) = uVar15;
        uVar51 = uVar51 + 1;
      } while ((int)uVar51 < iVar38);
    }
    iVar38 = *(int *)puVar3;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    uVar47 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 0x50);
    uVar23 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 0x54);
    uVar19 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar19);
    piVar39 = (int *)func_0x00e86138(uVar19,uVar47,uVar23);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar40 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar38) {
      iVar52 = 0;
      do {
        if (0 < iVar40) {
          iVar48 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar15 = (*(code *)*puStack_84)(uStack_88);
            if (piVar39 == (int *)0x0) goto LAB_0017c666;
            iVar44 = iVar52 * *(int *)(piVar39[2] + 8) + iVar48;
            iVar48 = iVar48 + 1;
            *(undefined1 *)((int)piVar39 + iVar44 * *(int *)(*piVar39 + 0x80) + 0x10) = uVar15;
          } while (iVar48 < iVar40);
        }
        iVar52 = iVar52 + 1;
      } while (iVar52 < iVar38);
    }
    iVar38 = *(int *)puVar3;
    if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar38 = *(int *)puVar3;
    }
    uVar19 = *(undefined4 *)puVar4;
    uVar15 = *(undefined1 *)(*(int *)(iVar38 + 0x50) + 0x75);
    func_0x00e87108(uVar19);
    storage = (int *)func_0x00e86138(uVar19,uVar15,2);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar38 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar57 = (*(code *)*puStack_84)(uStack_88);
    pvVar43 = (void *)((ulonglong)uVar57 >> 0x20);
    if (0 < iVar38) {
      iVar40 = 0;
      do {
        if (0 < (int)uVar57) {
          iVar52 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar15 = (*(code *)*puStack_84)(uStack_88);
            if (storage == (int *)0x0) goto LAB_0017c666;
            iVar48 = iVar40 * *(int *)(storage[2] + 8) + iVar52;
            iVar52 = iVar52 + 1;
            pvVar43 = (void *)(iVar48 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar43) = uVar15;
          } while (iVar52 < (int)uVar57);
        }
        iVar40 = iVar40 + 1;
      } while (iVar40 < iVar38);
    }
    if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar20 + 8),pvVar43);
      uVar19 = *(undefined4 *)(iVar20 + 8);
      pvVar43 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d8);
      System.Object::_ctor(pvVar43,(void *)0x0);
      *(undefined4 *)((int)pvVar43 + 8) = uVar19;
      if (pvVar43 != (void *)0x0) {
        func_0x00e97d5c(&uStack_88,5,pvVar43);
        (*(code *)*puStack_84)(uStack_88,br);
        if (*(int *)(iVar20 + 8) != 0) {
          uVar19 = *(undefined4 *)(*(int *)(iVar20 + 8) + 0x104);
          pvVar43 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar43,(void *)0x0);
          *(undefined4 *)((int)pvVar43 + 8) = uVar19;
          if (pvVar43 != (void *)0x0) {
            func_0x00e97d5c(&uStack_88,5,pvVar43);
            (*(code *)*puStack_84)(uStack_88,br);
            iVar38 = *(int *)puVar3;
            if (((*(byte *)(iVar38 + 0xad) & 1) != 0) && (*(int *)(iVar38 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar38 = *(int *)puVar3;
            }
            uVar23 = *(undefined4 *)puVar2;
            uVar19 = *(undefined4 *)(*(int *)(iVar38 + 0x50) + 0x6c);
            func_0x00e87108(uVar23);
            pvVar43 = (void *)func_0x00e860a0(uVar23,uVar19);
            uVar19 = *(undefined4 *)puVar2;
            uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            succBoss = (void *)func_0x00e860a0(uVar19,uVar23);
            uVar19 = *(undefined4 *)puVar2;
            uVar23 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            succBossGetMithril = (void *)func_0x00e860a0(uVar19,uVar23);
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar38 = (*(code *)*puStack_84)(uStack_88);
            for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar15 = (*(code *)*puStack_84)(uStack_88);
              if (pvVar43 == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)pvVar43 + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar43 + uVar51 + 0x10) = uVar15;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar38 = (*(code *)*puStack_84)(uStack_88);
            for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar15 = (*(code *)*puStack_84)(uStack_88);
              if (succBoss == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)succBoss + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar51 + 0x10) = uVar15;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar38 = (*(code *)*puStack_84)(uStack_88);
            for (uVar51 = 0; (int)uVar51 < iVar38; uVar51 = uVar51 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar15 = (*(code *)*puStack_84)(uStack_88);
              if (succBossGetMithril == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar51) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar51 + 0x10) = uVar15;
            }
            func_0x00e97d5c(&uStack_88,0x16,br);
            pSVar41 = (System_String *)(*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_94,(void *)0x0,pSVar41,(void *)0x0);
            iVar38 = *(int *)(iVar20 + 8);
            pAVar42 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar42,(void *)0x0);
            if (iVar38 != 0) {
              *(AchievementState **)(iVar38 + 0xfc) = pAVar42;
              iVar38 = *(int *)(iVar20 + 8);
              pAVar42 = (AchievementState *)0x0;
              if (iVar38 != 0) {
                pAVar42 = *(AchievementState **)(iVar38 + 0xfc);
              }
              if (iVar38 != 0 && pAVar42 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar42,br,(void *)0x0);
                pUVar21 = *(UserState **)(iVar20 + 8);
                if (pUVar21 != (UserState *)0x0) {
                  pUVar21->bFirstLunchApp = bVar5;
                  UserState::SetPlaySound(pUVar21,isPlay,method_02);
                  if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                    UserState::SetPlayMusic(*(UserState **)(iVar20 + 8),isPlay_00,method_03);
                    if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                      UserState::SetSoundVolume
                                (*(UserState **)(iVar20 + 8),volume,(void *)((float)uVar55 / 100.0))
                      ;
                      if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (*(UserState **)(iVar20 + 8),volume_00,
                                   (void *)((float)uVar53 / 100.0));
                        if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                          UserState::SetMithril(*(UserState **)(iVar20 + 8),iVar24,method_04);
                          if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                            UserState::SetCash(*(UserState **)(iVar20 + 8),iVar25,method_05);
                            pUVar21 = *(UserState **)(iVar20 + 8);
                            if (pUVar21 != (UserState *)0x0) {
                              pUVar21->bagNum = (byte)iVar26;
                              pUVar21-><Enegy>k__BackingField = iVar27;
                              pUVar21->exp = iVar28;
                              pUVar21->saveNum = iVar29;
                              pUVar21->stageIdx = bVar6;
                              pUVar21->bossDate = lVar56;
                              pUVar21->subStageIdx = bVar7;
                              pUVar21->netStageIdx = bVar8;
                              pUVar21->timeSpan = bVar9;
                              pUVar21-><TouchInputSensitivity>k__BackingField = iVar30;
                              pUVar21->succBossStage = sVar16;
                              pUVar21->succBossStageGetMithril = sVar17;
                              pUVar21->completedLevelId = sVar18;
                              pUVar21->bTwitter = bVar10;
                              pUVar21->bFacebook = bVar11;
                              pUVar21->bPurchaseRookie = bVar12;
                              pUVar21->showRewardRunningStatus = bVar13;
                              pUVar21->usemithrils = iVar31;
                              pUVar21->gametime = iVar32;
                              pUVar21->discountstatus = iVar33;
                              pUVar21->discounttime = pvVar49;
                              pUVar21->shownotify = iVar34;
                              pUVar21->discountweapon = iVar35;
                              pUVar21->showmovietime = iVar36;
                              pUVar21->showmoviedate = pvVar37;
                              pUVar21->bBladePad = bVar14;
                              UserState::SetBagPosition(pUVar21,weaponIDs,method_06);
                              if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                UserState::SetAvatar(*(UserState **)(iVar20 + 8),armorIDs,method_07)
                                ;
                                if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                  UserState::InitWeapons
                                            (*(UserState **)(iVar20 + 8),ownedWeapons,method_08);
                                  if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (*(UserState **)(iVar20 + 8),ownedHeads,ownedBodies,
                                               ownedArms,ownedFeet,ownedBag,in_stack_fffffea8);
                                    if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                      UserState::SetStageState
                                                (*(UserState **)(iVar20 + 8),piVar39,method_09);
                                      if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                        UserState::SetStorageInfo
                                                  (*(UserState **)(iVar20 + 8),storage,method_10);
                                        if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss
                                                    (*(UserState **)(iVar20 + 8),pvVar43,method_11);
                                          if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (*(UserState **)(iVar20 + 8),succBoss,
                                                       method_12);
                                            if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(UserState **)(iVar20 + 8),
                                                         succBossGetMithril,method_13);
                                              iVar24 = *(int *)(iVar20 + 8);
                                              pUVar21 = (UserState *)0x0;
                                              pvVar49 = extraout_r1_00;
                                              if (iVar24 != 0) {
                                                *(undefined4 *)(iVar24 + 0x98) =
                                                     (undefined4)SStack_94.ticks._ticks;
                                                *(undefined4 *)(iVar24 + 0x9c) =
                                                     SStack_94.ticks._ticks._4_4_;
                                                *(int *)(iVar24 + 0xa0) = SStack_94.kind;
                                                pUVar21 = *(UserState **)(iVar20 + 8);
                                                pvVar49 = (void *)SStack_94.kind;
                                              }
                                              if (iVar24 != 0 && pUVar21 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar21,pvVar49);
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
LAB_0017c666:
  uVar55 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar55,(void *)0x0);
  *(int *)((int)(void *)uVar55 + 8) = (int)((ulonglong)uVar55 >> 0x20);
  return;
}



// void Record260__LoadData (Record260_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x17790c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::LoadData(Record260 *__this,System_IO_BinaryReader *br,void *method)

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
  bool bVar13;
  undefined1 uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int _mithril;
  int _cash;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  void *pvVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  void *pvVar32;
  int iVar33;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar34;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar35;
  UserState *pUVar36;
  void *pvVar37;
  void *extraout_r1;
  int iVar38;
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
  undefined4 uVar39;
  uint uVar40;
  int iVar41;
  undefined4 uVar42;
  UserState *pUVar43;
  OperatingInfo *pOVar44;
  int iVar45;
  float volume;
  float volume_00;
  undefined8 uVar46;
  undefined8 uVar47;
  longlong lVar48;
  undefined8 uVar49;
  void *in_stack_fffffef8;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d948 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x29d);
    *(undefined4 *)PTR_DAT_0127e1d8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d948 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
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
    lVar48 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar28 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar32 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar13 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar33 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar39 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 4);
    uVar42 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar42);
    weaponIDs = (void *)func_0x00e860a0(uVar42,uVar39);
    if (iVar20 != 0) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar40 + 0x10) = uVar14;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar20);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    uVar39 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 8);
    uVar42 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar42);
    armorIDs = (void *)func_0x00e860a0(uVar42,uVar39);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar40 + 0x10) = uVar14;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar33);
    }
    uVar39 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar39);
    ownedWeapons = (void *)func_0x00e860a0(uVar39,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar40 + 0x10) = uVar14;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    uVar46 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar47 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar19 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x34);
    func_0x00e87108(uVar19);
    ownedHeads = (void *)func_0x00e860a0(uVar19,uVar18);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    ownedBodies = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    ownedArms = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    ownedFeet = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    ownedBag = (void *)func_0x00e860a0(uVar18,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar40 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar40 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar40 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0017c666;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar40) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar40 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0017c666;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar40) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar40 + 0x10) = uVar14;
        uVar40 = uVar40 + 1;
      } while ((int)uVar40 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar39 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x50);
    uVar19 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    stages = (int *)func_0x00e86138(uVar18,uVar39,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      iVar45 = 0;
      do {
        if (0 < iVar34) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0017c666;
            iVar38 = iVar45 * *(int *)(stages[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)stages + iVar38 * *(int *)(*stages + 0x80) + 0x10) = uVar14;
          } while (iVar41 < iVar34);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar33);
    }
    iVar33 = *(int *)puVar2;
    if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar33 = *(int *)puVar2;
    }
    uVar18 = *(undefined4 *)puVar3;
    uVar14 = *(undefined1 *)(*(int *)(iVar33 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    storage = (int *)func_0x00e86138(uVar18,uVar14,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar49 = (*(code *)*puStack_34)(uStack_38);
    pvVar37 = (void *)((ulonglong)uVar49 >> 0x20);
    if (0 < iVar33) {
      iVar34 = 0;
      do {
        if (0 < (int)uVar49) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0017c666;
            iVar41 = iVar34 * *(int *)(storage[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            pvVar37 = (void *)(iVar41 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar37) = uVar14;
          } while (iVar45 < (int)uVar49);
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 < iVar33);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar37);
      pUVar43 = __this->user;
      pvVar37 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d8);
      System.Object::_ctor(pvVar37,(void *)0x0);
      *(UserState **)((int)pvVar37 + 8) = pUVar43;
      if (pvVar37 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar37);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar44 = __this->user-><OperInfo>k__BackingField;
          pvVar37 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar37,(void *)0x0);
          *(OperatingInfo **)((int)pvVar37 + 8) = pOVar44;
          if (pvVar37 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar37);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar33 = *(int *)puVar2;
            if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar33 = *(int *)puVar2;
            }
            uVar19 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(iVar33 + 0x50) + 0x6c);
            func_0x00e87108(uVar19);
            pvVar37 = (void *)func_0x00e860a0(uVar19,uVar18);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBoss = (void *)func_0x00e860a0(uVar18,uVar19);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBossGetMithril = (void *)func_0x00e860a0(uVar18,uVar19);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar33 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar37 == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)pvVar37 + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar37 + uVar40 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar33 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)succBoss + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar40 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar33 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0017c666;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar40 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar43 = __this->user;
            pAVar35 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar35,(void *)0x0);
            if (pUVar43 != (UserState *)0x0) {
              pUVar43-><Achievement>k__BackingField = pAVar35;
              pUVar43 = __this->user;
              pAVar35 = (AchievementState *)0x0;
              if (pUVar43 != (UserState *)0x0) {
                pAVar35 = pUVar43-><Achievement>k__BackingField;
              }
              if (pUVar43 != (UserState *)0x0 && pAVar35 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar35,br,(void *)0x0);
                pUVar43 = __this->user;
                if (pUVar43 != (UserState *)0x0) {
                  pUVar43->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar43,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar46 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar47 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar43 = __this->user;
                            if (pUVar43 != (UserState *)0x0) {
                              pUVar43->bagNum = (byte)iVar20;
                              pUVar43-><Enegy>k__BackingField = iVar21;
                              pUVar43->exp = iVar22;
                              pUVar43->saveNum = iVar23;
                              pUVar43->stageIdx = bVar5;
                              pUVar43->bossDate = lVar48;
                              pUVar43->subStageIdx = bVar6;
                              pUVar43->netStageIdx = bVar7;
                              pUVar43->timeSpan = bVar8;
                              pUVar43-><TouchInputSensitivity>k__BackingField = iVar24;
                              pUVar43->succBossStage = sVar15;
                              pUVar43->succBossStageGetMithril = sVar16;
                              pUVar43->completedLevelId = sVar17;
                              pUVar43->bTwitter = bVar9;
                              pUVar43->bFacebook = bVar10;
                              pUVar43->bPurchaseRookie = bVar11;
                              pUVar43->showRewardRunningStatus = bVar12;
                              pUVar43->usemithrils = iVar25;
                              pUVar43->gametime = iVar26;
                              pUVar43->discountstatus = iVar27;
                              pUVar43->discounttime = pvVar28;
                              pUVar43->shownotify = iVar29;
                              pUVar43->discountweapon = iVar30;
                              pUVar43->showmovietime = iVar31;
                              pUVar43->showmoviedate = pvVar32;
                              pUVar43->bBladePad = bVar13;
                              UserState::SetBagPosition(pUVar43,weaponIDs,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffef8);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar37,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar36 = __this->user;
                                              pUVar43 = (UserState *)0x0;
                                              pvVar28 = extraout_r1;
                                              if (pUVar36 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar36->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar36->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar36->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar43 = __this->user;
                                                pvVar28 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar36 != (UserState *)0x0 &&
                                                  pUVar43 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar43,pvVar28);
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
LAB_0017c666:
  uVar46 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar46,(void *)0x0);
  *(int *)((int)(void *)uVar46 + 8) = (int)((ulonglong)uVar46 >> 0x20);
  return;
}



