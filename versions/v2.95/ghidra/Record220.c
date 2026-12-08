// Record220 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record220___ctor (Record220_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x16f208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::_ctor(Record220 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record220___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x16f21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d904 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e630;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x389);
    *(undefined4 *)PTR_DAT_0127e630 = uVar1;
    cRam0141d904 = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e380 + 0x50) = uVar1;
  return;
}



// void Record220__SaveData (Record220_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x16f284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::SaveData(Record220 *__this,System_IO_BinaryWriter *bw,void *method)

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
  undefined1 uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined4 uVar18;
  int iVar19;
  UserState *pUVar20;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar32;
  int iVar33;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *pSVar34;
  AchievementState *pAVar35;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar36;
  void *extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int iVar37;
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
  uint uVar38;
  OperatingInfo *pOVar39;
  undefined4 uVar40;
  int iVar41;
  undefined4 uVar42;
  void *pvVar43;
  uint uVar44;
  int iVar45;
  float volume;
  float volume_00;
  undefined8 uVar46;
  undefined8 unaff_d8;
  float fVar47;
  undefined8 unaff_d9;
  undefined8 uVar48;
  longlong lVar49;
  undefined8 uVar50;
  System_DateTime __this_02;
  void *in_stack_fffffecc;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d908 == '\0') {
    uVar18 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    cRam0141d908 = '\x01';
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
          uVar18 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar47 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar48 = FloatVectorMult(CONCAT44(uVar18,fVar47),unaff_d8,2,0x20);
          uVar48 = FPToFixed(uVar48,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar48);
          if (__this->user != (UserState *)0x0) {
            fVar47 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar48 = FloatVectorMult(CONCAT44(uVar18,fVar47),unaff_d8,2,0x20);
            uVar48 = FPToFixed(uVar48,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar48);
            if (__this->user != (UserState *)0x0) {
              iVar19 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar19);
              if (__this->user != (UserState *)0x0) {
                iVar19 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar19);
                if (__this->user != (UserState *)0x0) {
                  uVar44 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar44);
                  if (__this->user != (UserState *)0x0) {
                    iVar19 = __this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&uStack_38,0xd,bw);
                    (*(code *)*puStack_34)(uStack_38,iVar19);
                    if (__this->user != (UserState *)0x0) {
                      iVar19 = __this->user->exp;
                      func_0x00e97d5c(&uStack_38,0xd,bw);
                      (*(code *)*puStack_34)(uStack_38,iVar19);
                      if (__this->user != (UserState *)0x0) {
                        iVar19 = __this->user->saveNum;
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,iVar19);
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
                                  iVar19 = __this->user-><TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&uStack_38,9,bw);
                                  (*(code *)*puStack_34)(uStack_38,(char)iVar19);
                                  pUVar20 = __this->user;
                                  if (pUVar20 != (UserState *)0x0) {
                                    lVar49 = pUVar20->bossDate;
                                    uVar18 = *(undefined4 *)((int)&pUVar20->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar49,uVar18);
                                    pUVar20 = __this->user;
                                    if (pUVar20 != (UserState *)0x0) {
                                      sVar15 = pUVar20->succBossStage;
                                      if (2 < sVar15) {
                                        sVar15 = 2;
                                        pUVar20->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&uStack_38,0xc,bw);
                                      (*(code *)*puStack_34)(uStack_38,(int)sVar15);
                                      if (__this->user != (UserState *)0x0) {
                                        sVar15 = __this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&uStack_38,0xc,bw);
                                        (*(code *)*puStack_34)(uStack_38,(int)sVar15);
                                        if (__this->user != (UserState *)0x0) {
                                          sVar15 = __this->user->completedLevelId;
                                          func_0x00e97d5c(&uStack_38,0xc,bw);
                                          (*(code *)*puStack_34)(uStack_38,(int)sVar15);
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
                                                  pUVar20 = __this->user;
                                                  if (pUVar20 != (UserState *)0x0) {
                                                    uVar38 = 0;
                                                    do {
                                                      if ((int)uVar44 <= (int)uVar38) {
                                                        if (pUVar20->avatar != (void *)0x0) {
                                                          uVar18 = *(undefined4 *)
                                                                    ((int)pUVar20->avatar + 0xc);
                                                          func_0x00e97d5c(&uStack_38,0xd,bw);
                                                          (*(code *)*puStack_34)(uStack_38,uVar18);
                                                          pUVar20 = __this->user;
                                                          if (pUVar20 != (UserState *)0x0) {
                                                            uVar44 = 0;
                                                            goto LAB_001736bc;
                                                          }
                                                        }
                                                        break;
                                                      }
                                                      pvVar43 = pUVar20->bagPosition;
                                                      if (pvVar43 == (void *)0x0) break;
                                                      if (*(uint *)((int)pvVar43 + 0xc) <= uVar38) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      uVar14 = *(undefined1 *)
                                                                ((int)pvVar43 + uVar38 * 4 + 0x10);
                                                      func_0x00e97d5c(&uStack_38,9,bw);
                                                      (*(code *)*puStack_34)(uStack_38,uVar14);
                                                      pUVar20 = __this->user;
                                                      uVar38 = uVar38 + 1;
                                                    } while (pUVar20 != (UserState *)0x0);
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
  goto LAB_00173c7e;
  while( true ) {
    if ((int)*(uint *)((int)pvVar43 + 0xc) <= (int)uVar44) {
      if (pUVar20->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar18 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar18);
        pUVar20 = __this->user;
        if (pUVar20 == (UserState *)0x0) goto LAB_001737a6;
        iVar19 = 0;
        goto LAB_0017373a;
      }
      break;
    }
    if (*(uint *)((int)pvVar43 + 0xc) <= uVar44) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar14 = *(undefined1 *)((int)pvVar43 + uVar44 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    pUVar20 = __this->user;
    uVar44 = uVar44 + 1;
    if (pUVar20 == (UserState *)0x0) break;
LAB_001736bc:
    pvVar43 = pUVar20->avatar;
    if (pvVar43 == (void *)0x0) break;
  }
  goto LAB_00173c7e;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    pUVar20 = __this->user;
    if (pUVar20 == (UserState *)0x0) goto LAB_00173c7e;
    if (iVar23 <= iVar19) goto LAB_001737aa;
    if (pUVar20->weaponList == (void *)0x0) goto LAB_00173c7e;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar19);
    if (__this_00 == (Weapon *)0x0) goto LAB_00173c7e;
    bVar6 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar6);
    pUVar20 = __this->user;
    iVar19 = iVar19 + 1;
    if (pUVar20 == (UserState *)0x0) break;
LAB_0017373a:
    if (pUVar20->weaponList == (void *)0x0) goto LAB_00173c7e;
  }
LAB_001737a6:
  func_0x00e899f0();
  pUVar20 = extraout_r1;
LAB_001737aa:
  pvVar43 = pUVar20->armorList;
  if (pvVar43 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar43);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar18);
    iVar19 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar43);
      iVar23 = (*(code *)*puStack_34)(uStack_38);
      if (iVar23 <= iVar19) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar43);
      iVar23 = (*(code *)*puStack_34)(uStack_38,iVar19);
      if (iVar23 == 0) goto LAB_00173c7e;
      func_0x00e97d5c(&uStack_38,0x14,iVar23);
      uVar18 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar18);
      iVar24 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar23);
        iVar25 = (*(code *)*puStack_34)(uStack_38);
        if (iVar25 <= iVar24) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar23);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar24);
        if (__this_01 == (Armor *)0x0) goto LAB_00173c7e;
        bVar6 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar6);
        iVar24 = iVar24 + 1;
      }
      iVar19 = iVar19 + 1;
    }
    pUVar20 = __this->user;
    pSVar21 = (System_Array *)0x0;
    if (pUVar20 != (UserState *)0x0) {
      pSVar21 = (System_Array *)pUVar20->stageState;
    }
    if (pUVar20 != (UserState *)0x0 && pSVar21 != (System_Array *)0x0) {
      iVar19 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,iVar19);
      pUVar20 = __this->user;
      pSVar21 = (System_Array *)0x0;
      if (pUVar20 != (UserState *)0x0) {
        pSVar21 = (System_Array *)pUVar20->stageState;
      }
      if (pUVar20 != (UserState *)0x0 && pSVar21 != (System_Array *)0x0) {
        iVar19 = System.Array::GetLength(pSVar21,1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar19);
        pUVar20 = __this->user;
        if (pUVar20 != (UserState *)0x0) {
          iVar19 = 0;
LAB_0017390a:
          if ((System_Array *)pUVar20->stageState == (System_Array *)0x0) goto LAB_00173c7e;
          pSVar21 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar20->stageState,0,(void *)0x0);
          pUVar20 = __this->user;
          if (iVar19 < (int)pSVar21) {
            if (pUVar20 != (UserState *)0x0) goto code_r0x00173928;
            goto LAB_00173c82;
          }
          if (pUVar20 != (UserState *)0x0) {
            pSVar21 = (System_Array *)pUVar20->storageInfo;
          }
          if (pUVar20 == (UserState *)0x0 || pSVar21 == (System_Array *)0x0) goto LAB_00173c7e;
          iVar19 = System.Array::GetLength(pSVar21,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar19);
          pUVar20 = __this->user;
          pSVar21 = (System_Array *)0x0;
          if (pUVar20 != (UserState *)0x0) {
            pSVar21 = (System_Array *)pUVar20->storageInfo;
          }
          if (pUVar20 == (UserState *)0x0 || pSVar21 == (System_Array *)0x0) goto LAB_00173c7e;
          iVar19 = System.Array::GetLength(pSVar21,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar19);
          if (__this->user == (UserState *)0x0) goto LAB_00173c7e;
          pSVar21 = (System_Array *)__this->user->storageInfo;
          if (pSVar21 == (System_Array *)0x0) goto LAB_00173c86;
          iVar19 = 0;
          while( true ) {
            iVar24 = 0;
            iVar23 = System.Array::GetLength(pSVar21,0,(void *)0x0);
            if (iVar23 <= iVar19) break;
            for (; iVar23 = System.Array::GetLength(pSVar21,1,(void *)0x0), iVar24 < iVar23;
                iVar24 = iVar24 + 1) {
              uVar14 = *(undefined1 *)
                        ((int)&pSVar21[2].klass +
                        (iVar19 * *(int *)((int)pSVar21[1].klass + 8) + iVar24) *
                        *(int *)((int)pSVar21->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar14);
            }
            iVar19 = iVar19 + 1;
          }
          pUVar20 = __this->user;
          pvVar43 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
          System.Object::_ctor(pvVar43,(void *)0x0);
          *(UserState **)((int)pvVar43 + 8) = pUVar20;
          if (pvVar43 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,4,pvVar43);
            (*(code *)*puStack_34)(uStack_38,bw);
            if (__this->user == (UserState *)0x0) goto LAB_00173c7e;
            pOVar39 = __this->user-><OperInfo>k__BackingField;
            pvVar43 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar43,(void *)0x0);
            *(OperatingInfo **)((int)pvVar43 + 8) = pOVar39;
            if (pvVar43 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar43);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar20 = __this->user;
              pvVar43 = (void *)0x0;
              if (pUVar20 != (UserState *)0x0) {
                pvVar43 = pUVar20->succSoloBoss;
              }
              if (pUVar20 != (UserState *)0x0 && pvVar43 != (void *)0x0) {
                uVar18 = *(undefined4 *)((int)pvVar43 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar18);
                pUVar20 = __this->user;
                if (pUVar20 != (UserState *)0x0) {
                  uVar44 = 0;
                  while (pvVar43 = pUVar20->succSoloBoss, pvVar43 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar43 + 0xc) <= (int)uVar44) {
                      if (pUVar20->succCoopBoss != (void *)0x0) {
                        uVar18 = *(undefined4 *)((int)pUVar20->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar18);
                        pUVar20 = __this->user;
                        if (pUVar20 != (UserState *)0x0) {
                          uVar44 = 0;
                          goto LAB_00173b82;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar43 + 0xc) <= uVar44) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar14 = *(undefined1 *)((int)pvVar43 + uVar44 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar14);
                    pUVar20 = __this->user;
                    uVar44 = uVar44 + 1;
                    if (pUVar20 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00173c7e;
code_r0x00173928:
  iVar23 = 0;
  while( true ) {
    if ((System_Array *)pUVar20->stageState == (System_Array *)0x0) goto LAB_00173c7e;
    iVar24 = System.Array::GetLength((System_Array *)pUVar20->stageState,1,(void *)0x0);
    if (iVar24 <= iVar23) break;
    pUVar20 = __this->user;
    piVar32 = (int *)0x0;
    if (pUVar20 != (UserState *)0x0) {
      piVar32 = (int *)pUVar20->stageState;
    }
    if (pUVar20 == (UserState *)0x0 || piVar32 == (int *)0x0) goto LAB_00173c7e;
    uVar14 = *(undefined1 *)
              ((int)piVar32 +
              (iVar19 * *(int *)(piVar32[2] + 8) + iVar23) * *(int *)(*piVar32 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    pUVar20 = __this->user;
    iVar23 = iVar23 + 1;
    if (pUVar20 == (UserState *)0x0) goto LAB_00173c82;
  }
  pUVar20 = __this->user;
  iVar19 = iVar19 + 1;
  if (pUVar20 == (UserState *)0x0) goto LAB_00173c7e;
  goto LAB_0017390a;
LAB_00173b82:
  pvVar43 = pUVar20->succCoopBoss;
  if (pvVar43 == (void *)0x0) goto LAB_00173c7e;
  if ((int)*(uint *)((int)pvVar43 + 0xc) <= (int)uVar44) {
    if (pUVar20->succCoopBossGetMithril != (void *)0x0) {
      uVar18 = *(undefined4 *)((int)pUVar20->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar18);
      pUVar20 = __this->user;
      if (pUVar20 != (UserState *)0x0) {
        uVar44 = 0;
        iVar19 = extraout_r2;
        pvVar43 = extraout_r3;
        goto LAB_00173bec;
      }
    }
    goto LAB_00173c7e;
  }
  if (*(uint *)((int)pvVar43 + 0xc) <= uVar44) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar14 = *(undefined1 *)((int)pvVar43 + uVar44 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar14);
  pUVar20 = __this->user;
  uVar44 = uVar44 + 1;
  if (pUVar20 == (UserState *)0x0) goto LAB_00173c7e;
  goto LAB_00173b82;
  while( true ) {
    if ((int)*(uint *)((int)pvVar31 + 0xc) <= (int)uVar44) {
      SStack_44._ticks = (pUVar20->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar20->soloSuccBossTime).kind;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &SStack_44;
      __this_02.kind = iVar19;
      __this_02.ticks._ticks = SVar1._ticks;
      pSVar34 = System.DateTime::ToShortDateString(__this_02,pvVar43);
      func_0x00e97d5c(&uStack_38,0xf,bw);
      (*(code *)*puStack_34)(uStack_38,pSVar34);
      pUVar20 = __this->user;
      pAVar35 = (AchievementState *)0x0;
      if (pUVar20 != (UserState *)0x0) {
        pAVar35 = pUVar20-><Achievement>k__BackingField;
      }
      if (pUVar20 != (UserState *)0x0 && pAVar35 != (AchievementState *)0x0) {
        AchievementState::Save(pAVar35,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(uint *)((int)pvVar31 + 0xc) <= uVar44) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar14 = *(undefined1 *)((int)pvVar31 + uVar44 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar14);
    pUVar20 = __this->user;
    uVar44 = uVar44 + 1;
    iVar19 = extraout_r2_00;
    pvVar43 = extraout_r3_00;
    if (pUVar20 == (UserState *)0x0) break;
LAB_00173bec:
    pvVar31 = pUVar20->succCoopBossGetMithril;
    if (pvVar31 == (void *)0x0) break;
  }
LAB_00173c7e:
  func_0x00e899f0();
LAB_00173c82:
  func_0x00e899f0();
LAB_00173c86:
  uVar48 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar48 >> 0x20);
  iVar19 = (int)uVar48;
  uStack_80 = unaff_d8;
  if (cRam0141d90c == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d90c = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar5 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar18 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar22 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar23 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,br);
    lVar49 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar15 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar16 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x12,br);
    sVar17 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar12 = (bool)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar13 = (*(code *)*puStack_84)(uStack_88);
    puVar3 = PTR_DAT_0127cb44;
    iVar30 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar40 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 4);
    uVar42 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar42);
    pvVar43 = (void *)func_0x00e860a0(uVar42,uVar40);
    if (iVar25 != 0) {
      uVar44 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar43 == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)pvVar43 + 0xc) <= uVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar43 + uVar44 + 0x10) = uVar14;
        uVar44 = uVar44 + 1;
      } while ((int)uVar44 < iVar25);
    }
    iVar30 = *(int *)puVar3;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar3;
    }
    uVar40 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 8);
    uVar42 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar42);
    pvVar31 = (void *)func_0x00e860a0(uVar42,uVar40);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      uVar44 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (pvVar31 == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)pvVar31 + 0xc) <= uVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar31 + uVar44 + 0x10) = uVar14;
        uVar44 = uVar44 + 1;
      } while ((int)uVar44 < iVar30);
    }
    uVar40 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar40);
    ownedWeapons = (void *)func_0x00e860a0(uVar40,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      uVar44 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (ownedWeapons == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar44 + 0x10) = uVar14;
        uVar44 = uVar44 + 1;
      } while ((int)uVar44 < iVar30);
    }
    iVar30 = *(int *)puVar3;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar3;
    }
    uVar48 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar22,uVar22),0,0,0,0x20);
    uVar22 = *(undefined4 *)puVar2;
    uVar18 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x34);
    func_0x00e87108(uVar22);
    ownedHeads = (void *)func_0x00e860a0(uVar22,uVar18);
    uVar18 = *(undefined4 *)puVar2;
    uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    ownedBodies = (void *)func_0x00e860a0(uVar18,uVar22);
    uVar18 = *(undefined4 *)puVar2;
    uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    ownedArms = (void *)func_0x00e860a0(uVar18,uVar22);
    uVar18 = *(undefined4 *)puVar2;
    uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    ownedFeet = (void *)func_0x00e860a0(uVar18,uVar22);
    uVar18 = *(undefined4 *)puVar2;
    uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    ownedBag = (void *)func_0x00e860a0(uVar18,uVar22);
    func_0x00e97d5c(&uStack_88,0x13,br);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (ownedHeads == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar44 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (ownedBodies == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar44 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (ownedArms == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar44 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar14 = (*(code *)*puStack_84)(uStack_88);
      if (ownedFeet == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar44 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      uVar44 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar14 = (*(code *)*puStack_84)(uStack_88);
        if (ownedBag == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar44 + 0x10) = uVar14;
        uVar44 = uVar44 + 1;
      } while ((int)uVar44 < iVar30);
    }
    iVar30 = *(int *)puVar3;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    uVar40 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x50);
    uVar22 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    piVar32 = (int *)func_0x00e86138(uVar18,uVar40,uVar22);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar33 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar30) {
      iVar45 = 0;
      do {
        if (0 < iVar33) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar14 = (*(code *)*puStack_84)(uStack_88);
            if (piVar32 == (int *)0x0) goto LAB_001748fc;
            iVar37 = iVar45 * *(int *)(piVar32[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)piVar32 + iVar37 * *(int *)(*piVar32 + 0x80) + 0x10) = uVar14;
          } while (iVar41 < iVar33);
        }
        iVar45 = iVar45 + 1;
      } while (iVar45 < iVar30);
    }
    iVar30 = *(int *)puVar3;
    if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar30 = *(int *)puVar3;
    }
    uVar18 = *(undefined4 *)puVar4;
    uVar14 = *(undefined1 *)(*(int *)(iVar30 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    storage = (int *)func_0x00e86138(uVar18,uVar14,2);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar50 = (*(code *)*puStack_84)(uStack_88);
    pvVar36 = (void *)((ulonglong)uVar50 >> 0x20);
    if (0 < iVar30) {
      iVar33 = 0;
      do {
        if (0 < (int)uVar50) {
          iVar45 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar14 = (*(code *)*puStack_84)(uStack_88);
            if (storage == (int *)0x0) goto LAB_001748fc;
            iVar41 = iVar33 * *(int *)(storage[2] + 8) + iVar45;
            iVar45 = iVar45 + 1;
            pvVar36 = (void *)(iVar41 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar36) = uVar14;
          } while (iVar45 < (int)uVar50);
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar30);
    }
    if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar19 + 8),pvVar36);
      uVar18 = *(undefined4 *)(iVar19 + 8);
      pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar36,(void *)0x0);
      *(undefined4 *)((int)pvVar36 + 8) = uVar18;
      if (pvVar36 != (void *)0x0) {
        func_0x00e97d5c(&uStack_88,5,pvVar36);
        (*(code *)*puStack_84)(uStack_88,br);
        if (*(int *)(iVar19 + 8) != 0) {
          uVar18 = *(undefined4 *)(*(int *)(iVar19 + 8) + 0x104);
          pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar36,(void *)0x0);
          *(undefined4 *)((int)pvVar36 + 8) = uVar18;
          if (pvVar36 != (void *)0x0) {
            func_0x00e97d5c(&uStack_88,5,pvVar36);
            (*(code *)*puStack_84)(uStack_88,br);
            iVar30 = *(int *)puVar3;
            if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar30 = *(int *)puVar3;
            }
            uVar22 = *(undefined4 *)puVar2;
            uVar18 = *(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x6c);
            func_0x00e87108(uVar22);
            pvVar36 = (void *)func_0x00e860a0(uVar22,uVar18);
            uVar18 = *(undefined4 *)puVar2;
            uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBoss = (void *)func_0x00e860a0(uVar18,uVar22);
            uVar18 = *(undefined4 *)puVar2;
            uVar22 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBossGetMithril = (void *)func_0x00e860a0(uVar18,uVar22);
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar30 = (*(code *)*puStack_84)(uStack_88);
            for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar14 = (*(code *)*puStack_84)(uStack_88);
              if (pvVar36 == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)pvVar36 + 0xc) <= uVar44) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar36 + uVar44 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar30 = (*(code *)*puStack_84)(uStack_88);
            for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar14 = (*(code *)*puStack_84)(uStack_88);
              if (succBoss == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar44) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar44 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar30 = (*(code *)*puStack_84)(uStack_88);
            for (uVar44 = 0; (int)uVar44 < iVar30; uVar44 = uVar44 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar14 = (*(code *)*puStack_84)(uStack_88);
              if (succBossGetMithril == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar44) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar44 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_88,0x16,br);
            pSVar34 = (System_String *)(*(code *)*puStack_84)(uStack_88);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_94,(void *)0x0,pSVar34,(void *)0x0);
            iVar30 = *(int *)(iVar19 + 8);
            pAVar35 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar35,(void *)0x0);
            if (iVar30 != 0) {
              *(AchievementState **)(iVar30 + 0xfc) = pAVar35;
              iVar30 = *(int *)(iVar19 + 8);
              pAVar35 = (AchievementState *)0x0;
              if (iVar30 != 0) {
                pAVar35 = *(AchievementState **)(iVar30 + 0xfc);
              }
              if (iVar30 != 0 && pAVar35 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar35,br,(void *)0x0);
                pUVar20 = *(UserState **)(iVar19 + 8);
                if (pUVar20 != (UserState *)0x0) {
                  pUVar20->bFirstLunchApp = bVar5;
                  UserState::SetPlaySound(pUVar20,isPlay,method_02);
                  if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                    UserState::SetPlayMusic(*(UserState **)(iVar19 + 8),isPlay_00,method_03);
                    if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                      UserState::SetSoundVolume
                                (*(UserState **)(iVar19 + 8),volume,(void *)((float)uVar48 / 100.0))
                      ;
                      if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (*(UserState **)(iVar19 + 8),volume_00,
                                   (void *)((float)uVar46 / 100.0));
                        if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                          UserState::SetMithril(*(UserState **)(iVar19 + 8),iVar23,method_04);
                          if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                            UserState::SetCash(*(UserState **)(iVar19 + 8),iVar24,method_05);
                            pUVar20 = *(UserState **)(iVar19 + 8);
                            if (pUVar20 != (UserState *)0x0) {
                              pUVar20->bagNum = (byte)iVar25;
                              pUVar20-><Enegy>k__BackingField = iVar26;
                              pUVar20->exp = iVar27;
                              pUVar20->saveNum = iVar28;
                              pUVar20->stageIdx = bVar6;
                              pUVar20->bossDate = lVar49;
                              pUVar20->subStageIdx = bVar7;
                              pUVar20->netStageIdx = bVar8;
                              pUVar20->timeSpan = bVar9;
                              pUVar20-><TouchInputSensitivity>k__BackingField = iVar29;
                              pUVar20->succBossStage = sVar15;
                              pUVar20->succBossStageGetMithril = sVar16;
                              pUVar20->completedLevelId = sVar17;
                              pUVar20->bTwitter = bVar10;
                              pUVar20->bFacebook = bVar11;
                              pUVar20->bPurchaseRookie = bVar12;
                              pUVar20->showRewardRunningStatus = bVar13;
                              UserState::SetBagPosition(pUVar20,pvVar43,method_06);
                              if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                UserState::SetAvatar(*(UserState **)(iVar19 + 8),pvVar31,method_07);
                                if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                  UserState::InitWeapons
                                            (*(UserState **)(iVar19 + 8),ownedWeapons,method_08);
                                  if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (*(UserState **)(iVar19 + 8),ownedHeads,ownedBodies,
                                               ownedArms,ownedFeet,ownedBag,in_stack_fffffecc);
                                    if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                      UserState::SetStageState
                                                (*(UserState **)(iVar19 + 8),piVar32,method_09);
                                      if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                        UserState::SetStorageInfo
                                                  (*(UserState **)(iVar19 + 8),storage,method_10);
                                        if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss
                                                    (*(UserState **)(iVar19 + 8),pvVar36,method_11);
                                          if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (*(UserState **)(iVar19 + 8),succBoss,
                                                       method_12);
                                            if (*(UserState **)(iVar19 + 8) != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (*(UserState **)(iVar19 + 8),
                                                         succBossGetMithril,method_13);
                                              iVar23 = *(int *)(iVar19 + 8);
                                              pUVar20 = (UserState *)0x0;
                                              pvVar43 = extraout_r1_00;
                                              if (iVar23 != 0) {
                                                *(undefined4 *)(iVar23 + 0x98) =
                                                     (undefined4)SStack_94.ticks._ticks;
                                                *(undefined4 *)(iVar23 + 0x9c) =
                                                     SStack_94.ticks._ticks._4_4_;
                                                *(int *)(iVar23 + 0xa0) = SStack_94.kind;
                                                pUVar20 = *(UserState **)(iVar19 + 8);
                                                pvVar43 = (void *)SStack_94.kind;
                                              }
                                              if (iVar23 != 0 && pUVar20 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar20,pvVar43);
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
LAB_001748fc:
  uVar48 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar48,(void *)0x0);
  *(int *)((int)(void *)uVar48 + 8) = (int)((ulonglong)uVar48 >> 0x20);
  return;
}



// void Record220__LoadData (Record220_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16fc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::LoadData(Record220 *__this,System_IO_BinaryReader *br,void *method)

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
  int _mithril;
  int _cash;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *pvVar25;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar26;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar27;
  UserState *pUVar28;
  void *pvVar29;
  void *extraout_r1;
  int iVar30;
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
  undefined4 uVar31;
  uint uVar32;
  int iVar33;
  undefined4 uVar34;
  UserState *pUVar35;
  OperatingInfo *pOVar36;
  int iVar37;
  float volume;
  float volume_00;
  undefined8 uVar38;
  undefined8 uVar39;
  longlong lVar40;
  undefined8 uVar41;
  void *in_stack_ffffff1c;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d90c == '\0') {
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
    cRam0141d90c = '\x01';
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
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar40 = (*(code *)*puStack_34)(uStack_38);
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
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar34 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar34);
    pvVar25 = (void *)func_0x00e860a0(uVar34,uVar31);
    if (iVar19 != 0) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar25 == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar25 + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar19);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar34 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar34);
    armorIDs = (void *)func_0x00e860a0(uVar34,uVar31);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    uVar31 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar31);
    ownedWeapons = (void *)func_0x00e860a0(uVar31,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar38 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar39 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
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
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar31,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      iVar37 = 0;
      do {
        if (0 < iVar26) {
          iVar33 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001748fc;
            iVar30 = iVar37 * *(int *)(stages[2] + 8) + iVar33;
            iVar33 = iVar33 + 1;
            *(undefined1 *)((int)stages + iVar30 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar33 < iVar26);
        }
        iVar37 = iVar37 + 1;
      } while (iVar37 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar41 = (*(code *)*puStack_34)(uStack_38);
    pvVar29 = (void *)((ulonglong)uVar41 >> 0x20);
    if (0 < iVar24) {
      iVar26 = 0;
      do {
        if (0 < (int)uVar41) {
          iVar37 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001748fc;
            iVar33 = iVar26 * *(int *)(storage[2] + 8) + iVar37;
            iVar37 = iVar37 + 1;
            pvVar29 = (void *)(iVar33 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar29) = uVar13;
          } while (iVar37 < (int)uVar41);
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar24);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar29);
      pUVar35 = __this->user;
      pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar29,(void *)0x0);
      *(UserState **)((int)pvVar29 + 8) = pUVar35;
      if (pvVar29 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar29);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar36 = __this->user-><OperInfo>k__BackingField;
          pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar29,(void *)0x0);
          *(OperatingInfo **)((int)pvVar29 + 8) = pOVar36;
          if (pvVar29 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar29);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar24 = *(int *)puVar2;
            if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar29 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar29 == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)pvVar29 + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar29 + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar35 = __this->user;
            pAVar27 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar27,(void *)0x0);
            if (pUVar35 != (UserState *)0x0) {
              pUVar35-><Achievement>k__BackingField = pAVar27;
              pUVar35 = __this->user;
              pAVar27 = (AchievementState *)0x0;
              if (pUVar35 != (UserState *)0x0) {
                pAVar27 = pUVar35-><Achievement>k__BackingField;
              }
              if (pUVar35 != (UserState *)0x0 && pAVar27 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar27,br,(void *)0x0);
                pUVar35 = __this->user;
                if (pUVar35 != (UserState *)0x0) {
                  pUVar35->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar35,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar38 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar39 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar35 = __this->user;
                            if (pUVar35 != (UserState *)0x0) {
                              pUVar35->bagNum = (byte)iVar19;
                              pUVar35-><Enegy>k__BackingField = iVar20;
                              pUVar35->exp = iVar21;
                              pUVar35->saveNum = iVar22;
                              pUVar35->stageIdx = bVar5;
                              pUVar35->bossDate = lVar40;
                              pUVar35->subStageIdx = bVar6;
                              pUVar35->netStageIdx = bVar7;
                              pUVar35->timeSpan = bVar8;
                              pUVar35-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar35->succBossStage = sVar14;
                              pUVar35->succBossStageGetMithril = sVar15;
                              pUVar35->completedLevelId = sVar16;
                              pUVar35->bTwitter = bVar9;
                              pUVar35->bFacebook = bVar10;
                              pUVar35->bPurchaseRookie = bVar11;
                              pUVar35->showRewardRunningStatus = bVar12;
                              UserState::SetBagPosition(pUVar35,pvVar25,method_04);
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
                                          UserState::SetSuccSoloBoss(__this->user,pvVar29,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar28 = __this->user;
                                              pUVar35 = (UserState *)0x0;
                                              pvVar25 = extraout_r1;
                                              if (pUVar28 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar28->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar28->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar28->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar35 = __this->user;
                                                pvVar25 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar28 != (UserState *)0x0 &&
                                                  pUVar35 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar35,pvVar25);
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
LAB_001748fc:
  uVar38 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar38,(void *)0x0);
  *(int *)((int)(void *)uVar38 + 8) = (int)((ulonglong)uVar38 >> 0x20);
  return;
}



