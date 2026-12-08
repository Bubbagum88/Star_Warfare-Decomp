// Record240 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record240___ctor (Record240_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x171ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::_ctor(Record240 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record240___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17200c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d91c == '\0') {
    uVar2 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38b);
    *(undefined4 *)PTR_DAT_0127e638 = uVar2;
    uVar2 = func_0x00e8f1d0(0x38c);
    *(undefined4 *)PTR_DAT_0127e63c = uVar2;
    cRam0141d91c = '\x01';
  }
  puVar1 = PTR_DAT_0127e388;
  **(undefined4 **)(*(int *)PTR_DAT_0127e388 + 0x50) = *(undefined4 *)PTR_DAT_0127e638;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e63c;
  return;
}



// void Record240__SaveData (Record240_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17209c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::SaveData(Record240 *__this,System_IO_BinaryWriter *bw,void *method)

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
  
  if (cRam0141d920 == '\0') {
    uVar6 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar6;
    cRam0141d920 = '\x01';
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
                                                  if (__this->user != (UserState *)0x0) {
                                                    iVar7 = __this->user->usemithrils;
                                                    func_0x00e97d5c(&uStack_38,0xd,bw);
                                                    (*(code *)*puStack_34)(uStack_38,iVar7);
                                                    if (__this->user != (UserState *)0x0) {
                                                      iVar7 = __this->user->gametime;
                                                      func_0x00e97d5c(&uStack_38,0xd,bw);
                                                      (*(code *)*puStack_34)(uStack_38,iVar7);
                                                      if (__this->user != (UserState *)0x0) {
                                                        iVar7 = __this->user->discountstatus;
                                                        func_0x00e97d5c(&uStack_38,0xd,bw);
                                                        (*(code *)*puStack_34)(uStack_38,iVar7);
                                                        pUVar8 = __this->user;
                                                        if (pUVar8 != (UserState *)0x0) {
                                                          pvVar18 = pUVar8->discounttime;
                                                          if (pvVar18 == (void *)0x0) {
                                                            pvVar18 = *(void **)PTR_DAT_0127e640;
                                                            pUVar8->discounttime = pvVar18;
                                                          }
                                                          func_0x00e97d5c(&uStack_38,0xf,bw);
                                                          (*(code *)*puStack_34)(uStack_38,pvVar18);
                                                          if (__this->user != (UserState *)0x0) {
                                                            iVar7 = __this->user->shownotify;
                                                            func_0x00e97d5c(&uStack_38,0xd,bw);
                                                            (*(code *)*puStack_34)(uStack_38,iVar7);
                                                            pUVar8 = __this->user;
                                                            if (pUVar8 != (UserState *)0x0) {
                                                              iVar7 = pUVar8->discountweapon;
                                                              if (iVar7 == 0) {
                                                                iVar7 = -1;
                                                                pUVar8->discountweapon = -1;
                                                              }
                                                              func_0x00e97d5c(&uStack_38,0xd,bw);
                                                              (*(code *)*puStack_34)
                                                                        (uStack_38,iVar7);
                                                              if (__this->user != (UserState *)0x0)
                                                              {
                                                                iVar7 = __this->user->showmovietime;
                                                                func_0x00e97d5c(&uStack_38,0xd,bw);
                                                                (*(code *)*puStack_34)
                                                                          (uStack_38,iVar7);
                                                                pUVar8 = __this->user;
                                                                if (pUVar8 != (UserState *)0x0) {
                                                                  pvVar18 = pUVar8->showmoviedate;
                                                                  if (pvVar18 == (void *)0x0) {
                                                                    pvVar18 = *(void **)
                                                  PTR_DAT_0127e644;
                                                  pUVar8->showmoviedate = pvVar18;
                                                  }
                                                  func_0x00e97d5c(&uStack_38,0xf,bw);
                                                  (*(code *)*puStack_34)(uStack_38,pvVar18);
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
                                                            goto LAB_0017664c;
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
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00176c08;
  while( true ) {
    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
      if (pUVar8->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar6 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar6);
        pUVar8 = __this->user;
        if (pUVar8 == (UserState *)0x0) goto LAB_00176730;
        iVar7 = 0;
        goto LAB_001766c4;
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
LAB_0017664c:
    pvVar18 = pUVar8->avatar;
    if (pvVar18 == (void *)0x0) break;
  }
  goto LAB_00176c08;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    pUVar8 = __this->user;
    if (pUVar8 == (UserState *)0x0) goto LAB_00176c08;
    if (iVar9 <= iVar7) goto LAB_00176734;
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00176c08;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar7);
    if (__this_00 == (Weapon *)0x0) goto LAB_00176c08;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    pUVar8 = __this->user;
    iVar7 = iVar7 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_001766c4:
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00176c08;
  }
LAB_00176730:
  func_0x00e899f0();
  pUVar8 = extraout_r1;
LAB_00176734:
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
      if (iVar9 == 0) goto LAB_00176c08;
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
        if (__this_01 == (Armor *)0x0) goto LAB_00176c08;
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
LAB_00176894:
          if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00176c08;
          pSVar11 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar8->stageState,0,(void *)0x0);
          pUVar8 = __this->user;
          if (iVar7 < (int)pSVar11) {
            if (pUVar8 != (UserState *)0x0) goto code_r0x001768b2;
            goto LAB_00176c0c;
          }
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00176c08;
          iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          pUVar8 = __this->user;
          pSVar11 = (System_Array *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00176c08;
          iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          if (__this->user == (UserState *)0x0) goto LAB_00176c08;
          pSVar11 = (System_Array *)__this->user->storageInfo;
          if (pSVar11 == (System_Array *)0x0) goto LAB_00176c10;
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
            if (__this->user == (UserState *)0x0) goto LAB_00176c08;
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
                          goto LAB_00176b0c;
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
  goto LAB_00176c08;
code_r0x001768b2:
  iVar9 = 0;
  while( true ) {
    if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00176c08;
    iVar20 = System.Array::GetLength((System_Array *)pUVar8->stageState,1,(void *)0x0);
    if (iVar20 <= iVar9) break;
    pUVar8 = __this->user;
    piVar12 = (int *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      piVar12 = (int *)pUVar8->stageState;
    }
    if (pUVar8 == (UserState *)0x0 || piVar12 == (int *)0x0) goto LAB_00176c08;
    uVar1 = *(undefined1 *)
             ((int)piVar12 +
             (iVar7 * *(int *)(piVar12[2] + 8) + iVar9) * *(int *)(*piVar12 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    iVar9 = iVar9 + 1;
    if (pUVar8 == (UserState *)0x0) goto LAB_00176c0c;
  }
  pUVar8 = __this->user;
  iVar7 = iVar7 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_00176c08;
  goto LAB_00176894;
LAB_00176b0c:
  pvVar18 = pUVar8->succCoopBoss;
  if (pvVar18 == (void *)0x0) goto LAB_00176c08;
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
        goto LAB_00176b76;
      }
    }
    goto LAB_00176c08;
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
  if (pUVar8 == (UserState *)0x0) goto LAB_00176c08;
  goto LAB_00176b0c;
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
LAB_00176b76:
    pvVar17 = pUVar8->succCoopBossGetMithril;
    if (pvVar17 == (void *)0x0) break;
  }
LAB_00176c08:
  func_0x00e899f0();
LAB_00176c0c:
  func_0x00e899f0();
LAB_00176c10:
  func_0x00e899f0();
  return;
}



// void Record240__LoadData (Record240_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x172c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::LoadData(Record240 *__this,System_IO_BinaryReader *br,void *method)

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
  int iVar25;
  int iVar26;
  void *pvVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  int iVar32;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar33;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar34;
  UserState *pUVar35;
  void *pvVar36;
  void *extraout_r1;
  int iVar37;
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
  undefined4 uVar38;
  uint uVar39;
  int iVar40;
  UserState *pUVar41;
  OperatingInfo *pOVar42;
  undefined4 uVar43;
  int iVar44;
  float volume;
  float volume_00;
  undefined8 uVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 uVar48;
  void *in_stack_fffffefc;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d924 == '\0') {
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
    cRam0141d924 = '\x01';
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
    lVar47 = (*(code *)*puStack_34)(uStack_38);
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
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar27 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar31 = (void *)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar32 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar38);
    if (iVar19 != 0) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar19);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    uVar38 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar38);
    ownedWeapons = (void *)func_0x00e860a0(uVar38,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar45 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x34);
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
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar38,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      iVar44 = 0;
      do {
        if (0 < iVar33) {
          iVar40 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0017799e;
            iVar37 = iVar44 * *(int *)(stages[2] + 8) + iVar40;
            iVar40 = iVar40 + 1;
            *(undefined1 *)((int)stages + iVar37 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar40 < iVar33);
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar32 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar48 = (*(code *)*puStack_34)(uStack_38);
    pvVar36 = (void *)((ulonglong)uVar48 >> 0x20);
    if (0 < iVar32) {
      iVar33 = 0;
      do {
        if (0 < (int)uVar48) {
          iVar44 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0017799e;
            iVar40 = iVar33 * *(int *)(storage[2] + 8) + iVar44;
            iVar44 = iVar44 + 1;
            pvVar36 = (void *)(iVar40 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar36) = uVar13;
          } while (iVar44 < (int)uVar48);
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar32);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar36);
      pUVar41 = __this->user;
      pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar36,(void *)0x0);
      *(UserState **)((int)pvVar36 + 8) = pUVar41;
      if (pvVar36 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar36);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar42 = __this->user-><OperInfo>k__BackingField;
          pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar36,(void *)0x0);
          *(OperatingInfo **)((int)pvVar36 + 8) = pOVar42;
          if (pvVar36 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar36);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar32 = *(int *)puVar2;
            if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar32 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar36 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar36 == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)pvVar36 + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar36 + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)succBoss + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar41 = __this->user;
            pAVar34 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar34,(void *)0x0);
            if (pUVar41 != (UserState *)0x0) {
              pUVar41-><Achievement>k__BackingField = pAVar34;
              pUVar41 = __this->user;
              pAVar34 = (AchievementState *)0x0;
              if (pUVar41 != (UserState *)0x0) {
                pAVar34 = pUVar41-><Achievement>k__BackingField;
              }
              if (pUVar41 != (UserState *)0x0 && pAVar34 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar34,br,(void *)0x0);
                pUVar41 = __this->user;
                if (pUVar41 != (UserState *)0x0) {
                  pUVar41->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar41,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar45 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar46 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar41 = __this->user;
                            if (pUVar41 != (UserState *)0x0) {
                              pUVar41->bagNum = (byte)iVar19;
                              pUVar41-><Enegy>k__BackingField = iVar20;
                              pUVar41->exp = iVar21;
                              pUVar41->saveNum = iVar22;
                              pUVar41->stageIdx = bVar5;
                              pUVar41->bossDate = lVar47;
                              pUVar41->subStageIdx = bVar6;
                              pUVar41->netStageIdx = bVar7;
                              pUVar41->timeSpan = bVar8;
                              pUVar41-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar41->succBossStage = sVar14;
                              pUVar41->succBossStageGetMithril = sVar15;
                              pUVar41->completedLevelId = sVar16;
                              pUVar41->bTwitter = bVar9;
                              pUVar41->bFacebook = bVar10;
                              pUVar41->bPurchaseRookie = bVar11;
                              pUVar41->showRewardRunningStatus = bVar12;
                              pUVar41->usemithrils = iVar24;
                              pUVar41->gametime = iVar25;
                              pUVar41->discountstatus = iVar26;
                              pUVar41->discounttime = pvVar27;
                              pUVar41->shownotify = iVar28;
                              pUVar41->discountweapon = iVar29;
                              pUVar41->showmovietime = iVar30;
                              pUVar41->showmoviedate = pvVar31;
                              UserState::SetBagPosition(pUVar41,weaponIDs,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffefc);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar36,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar35 = __this->user;
                                              pUVar41 = (UserState *)0x0;
                                              pvVar27 = extraout_r1;
                                              if (pUVar35 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar35->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar35->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar35->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar41 = __this->user;
                                                pvVar27 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar35 != (UserState *)0x0 &&
                                                  pUVar41 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar41,pvVar27);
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
LAB_0017799e:
  uVar45 = func_0x00e899f0();
  *(int *)((int)uVar45 + 0xbc) = (int)((ulonglong)uVar45 >> 0x20);
  return;
}



