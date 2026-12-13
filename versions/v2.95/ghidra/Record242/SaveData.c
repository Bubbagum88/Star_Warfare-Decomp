// Record242 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record242__SaveData (Record242_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x173a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record242::SaveData(Record242 *__this,System_IO_BinaryWriter *bw,void *method)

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
  
  if (cRam0141d92c == '\0') {
    uVar6 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar6;
    cRam0141d92c = '\x01';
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
                                                  if (__this->user != (UserState *)0x0) {
                                                    bVar2 = __this->user->bBladePad;
                                                    func_0x00e97d5c(&uStack_38,8,bw);
                                                    (*(code *)*puStack_34)(uStack_38,bVar2);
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
                                                              goto LAB_0017801a;
                                                            }
                                                          }
                                                          break;
                                                        }
                                                        pvVar18 = pUVar8->bagPosition;
                                                        if (pvVar18 == (void *)0x0) break;
                                                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar15)
                                                        {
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
  }
  goto LAB_001785d6;
  while( true ) {
    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
      if (pUVar8->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar6 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar6);
        pUVar8 = __this->user;
        if (pUVar8 == (UserState *)0x0) goto LAB_001780fe;
        iVar7 = 0;
        goto LAB_00178092;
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
LAB_0017801a:
    pvVar18 = pUVar8->avatar;
    if (pvVar18 == (void *)0x0) break;
  }
  goto LAB_001785d6;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    pUVar8 = __this->user;
    if (pUVar8 == (UserState *)0x0) goto LAB_001785d6;
    if (iVar9 <= iVar7) goto LAB_00178102;
    if (pUVar8->weaponList == (void *)0x0) goto LAB_001785d6;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar7);
    if (__this_00 == (Weapon *)0x0) goto LAB_001785d6;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    pUVar8 = __this->user;
    iVar7 = iVar7 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_00178092:
    if (pUVar8->weaponList == (void *)0x0) goto LAB_001785d6;
  }
LAB_001780fe:
  func_0x00e899f0();
  pUVar8 = extraout_r1;
LAB_00178102:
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
      if (iVar9 == 0) goto LAB_001785d6;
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
        if (__this_01 == (Armor *)0x0) goto LAB_001785d6;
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
LAB_00178262:
          if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_001785d6;
          pSVar11 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar8->stageState,0,(void *)0x0);
          pUVar8 = __this->user;
          if (iVar7 < (int)pSVar11) {
            if (pUVar8 != (UserState *)0x0) goto code_r0x00178280;
            goto LAB_001785da;
          }
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_001785d6;
          iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          pUVar8 = __this->user;
          pSVar11 = (System_Array *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_001785d6;
          iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          if (__this->user == (UserState *)0x0) goto LAB_001785d6;
          pSVar11 = (System_Array *)__this->user->storageInfo;
          if (pSVar11 == (System_Array *)0x0) goto LAB_001785de;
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
            if (__this->user == (UserState *)0x0) goto LAB_001785d6;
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
                          goto LAB_001784da;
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
  goto LAB_001785d6;
code_r0x00178280:
  iVar9 = 0;
  while( true ) {
    if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_001785d6;
    iVar20 = System.Array::GetLength((System_Array *)pUVar8->stageState,1,(void *)0x0);
    if (iVar20 <= iVar9) break;
    pUVar8 = __this->user;
    piVar12 = (int *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      piVar12 = (int *)pUVar8->stageState;
    }
    if (pUVar8 == (UserState *)0x0 || piVar12 == (int *)0x0) goto LAB_001785d6;
    uVar1 = *(undefined1 *)
             ((int)piVar12 +
             (iVar7 * *(int *)(piVar12[2] + 8) + iVar9) * *(int *)(*piVar12 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    iVar9 = iVar9 + 1;
    if (pUVar8 == (UserState *)0x0) goto LAB_001785da;
  }
  pUVar8 = __this->user;
  iVar7 = iVar7 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_001785d6;
  goto LAB_00178262;
LAB_001784da:
  pvVar18 = pUVar8->succCoopBoss;
  if (pvVar18 == (void *)0x0) goto LAB_001785d6;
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
        goto LAB_00178544;
      }
    }
    goto LAB_001785d6;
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
  if (pUVar8 == (UserState *)0x0) goto LAB_001785d6;
  goto LAB_001784da;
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
LAB_00178544:
    pvVar17 = pUVar8->succCoopBossGetMithril;
    if (pvVar17 == (void *)0x0) break;
  }
LAB_001785d6:
  func_0x00e899f0();
LAB_001785da:
  func_0x00e899f0();
LAB_001785de:
  func_0x00e899f0();
  return;
}
