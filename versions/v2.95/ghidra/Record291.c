// Record291 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record291___ctor (Record291_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x180848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::_ctor(Record291 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record291___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18085c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d988 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x39a);
    *(undefined4 *)PTR_DAT_0127e674 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39b);
    *(undefined4 *)PTR_DAT_0127e678 = uVar2;
    uVar2 = func_0x00e8f1d0(0x39c);
    *(undefined4 *)PTR_DAT_0127e67c = uVar2;
    uVar2 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar2;
    cRam0141d988 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3ac;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3ac + 0x50) = *(undefined4 *)PTR_DAT_0127e674;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e678;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127e67c;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)PTR_DAT_0127e680;
  return;
}



// void Record291__SaveData (Record291_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x180940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::SaveData(Record291 *__this,System_IO_BinaryWriter *bw,void *method)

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
  Promotion *pPVar14;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  void *method_02;
  int extraout_r2;
  void *method_03;
  short sVar15;
  uint uVar16;
  OperatingInfo *pOVar17;
  void *pvVar18;
  uint uVar19;
  int iVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  float fVar22;
  undefined8 unaff_d9;
  undefined8 uVar23;
  System_DateTime __this_03;
  int iStack_48;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d98c == '\0') {
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar6;
    uVar6 = func_0x00e8f1d0(0x395);
    cRam0141d98c = '\x01';
    *(undefined4 *)PTR_DAT_0127e660 = uVar6;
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
                                      sVar15 = pUVar8->succBossStage;
                                      if (2 < sVar15) {
                                        sVar15 = 2;
                                        pUVar8->succBossStage = 2;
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
                                                      uVar16 = 0;
                                                      do {
                                                        if ((int)uVar19 <= (int)uVar16) {
                                                          if (pUVar8->avatar != (void *)0x0) {
                                                            uVar6 = *(undefined4 *)
                                                                     ((int)pUVar8->avatar + 0xc);
                                                            func_0x00e97d5c(&uStack_38,0xd,bw);
                                                            (*(code *)*puStack_34)(uStack_38,uVar6);
                                                            pUVar8 = __this->user;
                                                            if (pUVar8 != (UserState *)0x0) {
                                                              uVar19 = 0;
                                                              goto LAB_00184f3a;
                                                            }
                                                          }
                                                          break;
                                                        }
                                                        pvVar18 = pUVar8->bagPosition;
                                                        if (pvVar18 == (void *)0x0) break;
                                                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar16)
                                                        {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        uVar1 = *(undefined1 *)
                                                                 ((int)pvVar18 + uVar16 * 4 + 0x10);
                                                        func_0x00e97d5c(&uStack_38,9,bw);
                                                        (*(code *)*puStack_34)(uStack_38,uVar1);
                                                        pUVar8 = __this->user;
                                                        uVar16 = uVar16 + 1;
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
  goto LAB_00185592;
  while( true ) {
    if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
      if (pUVar8->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar6 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar6);
        pUVar8 = __this->user;
        if (pUVar8 == (UserState *)0x0) goto LAB_0018501e;
        iVar7 = 0;
        goto LAB_00184fb2;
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
LAB_00184f3a:
    pvVar18 = pUVar8->avatar;
    if (pvVar18 == (void *)0x0) break;
  }
  goto LAB_00185592;
code_r0x001851a0:
  iVar9 = 0;
  while( true ) {
    if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00185592;
    iVar20 = System.Array::GetLength((System_Array *)pUVar8->stageState,1,(void *)0x0);
    if (iVar20 <= iVar9) break;
    pUVar8 = __this->user;
    piVar12 = (int *)0x0;
    if (pUVar8 != (UserState *)0x0) {
      piVar12 = (int *)pUVar8->stageState;
    }
    if (pUVar8 == (UserState *)0x0 || piVar12 == (int *)0x0) goto LAB_00185592;
    uVar1 = *(undefined1 *)
             ((int)piVar12 +
             (iVar7 * *(int *)(piVar12[2] + 8) + iVar9) * *(int *)(*piVar12 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar1);
    pUVar8 = __this->user;
    iVar9 = iVar9 + 1;
    if (pUVar8 == (UserState *)0x0) goto LAB_00185596;
  }
  pUVar8 = __this->user;
  iVar7 = iVar7 + 1;
  if (pUVar8 == (UserState *)0x0) goto LAB_00185592;
  goto LAB_00185182;
LAB_001853c2:
  pvVar18 = pUVar8->succCoopBoss;
  if (pvVar18 == (void *)0x0) goto LAB_00185592;
  if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
    if (pUVar8->succCoopBossGetMithril != (void *)0x0) {
      uVar6 = *(undefined4 *)((int)pUVar8->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar6);
      pUVar8 = __this->user;
      if (pUVar8 != (UserState *)0x0) {
        uVar19 = 0;
        goto LAB_0018542c;
      }
    }
    goto LAB_00185592;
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
  if (pUVar8 == (UserState *)0x0) goto LAB_00185592;
  goto LAB_001853c2;
LAB_0018542c:
  pvVar18 = pUVar8->succCoopBossGetMithril;
  if (pvVar18 == (void *)0x0) goto LAB_00185592;
  if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar19) {
    if (pUVar8->m_promotion != (Promotion *)0x0) {
      iStack_48 = pUVar8->m_promotion->id;
      pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e660,pvVar18,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      pUVar8 = __this->user;
      pPVar14 = (Promotion *)0x0;
      if (pUVar8 != (UserState *)0x0) {
        pPVar14 = pUVar8->m_promotion;
      }
      if (pUVar8 != (UserState *)0x0 && pPVar14 != (Promotion *)0x0) {
        iVar7 = pPVar14->id;
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar7);
        pUVar8 = __this->user;
        if (pUVar8 != (UserState *)0x0) {
          SStack_44._ticks = (pUVar8->soloSuccBossTime).ticks._ticks;
          iStack_3c = (pUVar8->soloSuccBossTime).kind;
          SVar3._ticks._4_4_ = 0;
          SVar3._ticks._0_4_ = &SStack_44;
          __this_03.kind = extraout_r2;
          __this_03.ticks._ticks = SVar3._ticks;
          pSVar13 = System.DateTime::ToShortDateString(__this_03,method_03);
          func_0x00e97d5c(&uStack_38,0xf,bw);
          (*(code *)*puStack_34)(uStack_38,pSVar13);
          pUVar8 = __this->user;
          __this_02 = (AchievementState *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            __this_02 = pUVar8-><Achievement>k__BackingField;
          }
          if (pUVar8 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
            AchievementState::Save(__this_02,bw,(void *)0x0);
            pUVar8 = __this->user;
            if (pUVar8 != (UserState *)0x0) {
              lVar4 = pUVar8->mLastLoginTicks;
              uVar6 = *(undefined4 *)((int)&pUVar8->mLastLoginTicks + 4);
              func_0x00e97d5c(&uStack_38,0xe,bw);
              (*(code *)*puStack_34)(uStack_38,(int)lVar4,uVar6);
              pUVar8 = __this->user;
              if (pUVar8 != (UserState *)0x0) {
                lVar4 = pUVar8->mNextLoginInterval;
                uVar6 = *(undefined4 *)((int)&pUVar8->mNextLoginInterval + 4);
                func_0x00e97d5c(&uStack_38,0xe,bw);
                (*(code *)*puStack_34)(uStack_38,(int)lVar4,uVar6);
                return;
              }
            }
          }
        }
      }
    }
    goto LAB_00185592;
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
  if (pUVar8 == (UserState *)0x0) goto LAB_00185592;
  goto LAB_0018542c;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar9 = (*(code *)*puStack_34)(uStack_38);
    pUVar8 = __this->user;
    if (pUVar8 == (UserState *)0x0) goto LAB_00185592;
    if (iVar9 <= iVar7) goto LAB_00185022;
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00185592;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar7);
    if (__this_00 == (Weapon *)0x0) goto LAB_00185592;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar5);
    pUVar8 = __this->user;
    iVar7 = iVar7 + 1;
    if (pUVar8 == (UserState *)0x0) break;
LAB_00184fb2:
    if (pUVar8->weaponList == (void *)0x0) goto LAB_00185592;
  }
LAB_0018501e:
  func_0x00e899f0();
  pUVar8 = extraout_r1;
LAB_00185022:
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
      if (iVar9 == 0) goto LAB_00185592;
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
        if (__this_01 == (Armor *)0x0) goto LAB_00185592;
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
LAB_00185182:
          if ((System_Array *)pUVar8->stageState == (System_Array *)0x0) goto LAB_00185592;
          pSVar11 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar8->stageState,0,(void *)0x0);
          pUVar8 = __this->user;
          if (iVar7 < (int)pSVar11) {
            if (pUVar8 != (UserState *)0x0) goto code_r0x001851a0;
            goto LAB_00185596;
          }
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00185592;
          iVar7 = System.Array::GetLength(pSVar11,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          pUVar8 = __this->user;
          pSVar11 = (System_Array *)0x0;
          if (pUVar8 != (UserState *)0x0) {
            pSVar11 = (System_Array *)pUVar8->storageInfo;
          }
          if (pUVar8 == (UserState *)0x0 || pSVar11 == (System_Array *)0x0) goto LAB_00185592;
          iVar7 = System.Array::GetLength(pSVar11,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar7);
          if (__this->user == (UserState *)0x0) goto LAB_00185592;
          pSVar11 = (System_Array *)__this->user->storageInfo;
          if (pSVar11 == (System_Array *)0x0) goto LAB_0018559a;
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
          if (__this->user != (UserState *)0x0) {
            UserState::SaveBattleStates(__this->user,bw,method_02);
            if (__this->user == (UserState *)0x0) goto LAB_00185592;
            pOVar17 = __this->user-><OperInfo>k__BackingField;
            pvVar18 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar18,(void *)0x0);
            *(OperatingInfo **)((int)pvVar18 + 8) = pOVar17;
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
                          goto LAB_001853c2;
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
LAB_00185592:
  func_0x00e899f0();
LAB_00185596:
  func_0x00e899f0();
LAB_0018559a:
  func_0x00e899f0();
  return;
}



// void Record291__LoadData (Record291_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1815b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::LoadData(Record291 *__this,System_IO_BinaryReader *br,void *method)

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
  void *method_12;
  undefined4 extraout_r2;
  undefined4 uVar39;
  uint uVar40;
  int iVar41;
  Promotion *pPVar42;
  undefined4 uVar43;
  OperatingInfo *pOVar44;
  UserState *pUVar45;
  int iVar46;
  float volume;
  float volume_00;
  undefined8 uVar47;
  undefined8 uVar48;
  longlong lVar49;
  undefined8 uVar50;
  longlong lVar51;
  longlong lVar52;
  void *in_stack_fffffeec;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d990 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d990 = '\x01';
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
    lVar49 = (*(code *)*puStack_34)(uStack_38);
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
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar39);
    if (iVar20 != 0) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0018634e;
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
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar39);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar33) {
      uVar40 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0018634e;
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
        if (ownedWeapons == (void *)0x0) goto LAB_0018634e;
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
    uVar47 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar48 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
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
      if (ownedHeads == (void *)0x0) goto LAB_0018634e;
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
      if (ownedBodies == (void *)0x0) goto LAB_0018634e;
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
      if (ownedArms == (void *)0x0) goto LAB_0018634e;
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
      if (ownedFeet == (void *)0x0) goto LAB_0018634e;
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
        if (ownedBag == (void *)0x0) goto LAB_0018634e;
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
      iVar46 = 0;
      do {
        if (0 < iVar34) {
          iVar41 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0018634e;
            iVar38 = iVar46 * *(int *)(stages[2] + 8) + iVar41;
            iVar41 = iVar41 + 1;
            *(undefined1 *)((int)stages + iVar38 * *(int *)(*stages + 0x80) + 0x10) = uVar14;
          } while (iVar41 < iVar34);
        }
        iVar46 = iVar46 + 1;
      } while (iVar46 < iVar33);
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
    uVar50 = (*(code *)*puStack_34)(uStack_38);
    pvVar37 = (void *)((ulonglong)uVar50 >> 0x20);
    if (0 < iVar33) {
      iVar34 = 0;
      do {
        if (0 < (int)uVar50) {
          iVar46 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0018634e;
            iVar41 = iVar34 * *(int *)(storage[2] + 8) + iVar46;
            iVar46 = iVar46 + 1;
            pvVar37 = (void *)(iVar41 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar37) = uVar14;
          } while (iVar46 < (int)uVar50);
        }
        iVar34 = iVar34 + 1;
      } while (iVar34 < iVar33);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar37);
      if (__this->user != (UserState *)0x0) {
        UserState::LoadBattleStates(__this->user,br,method_00);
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
            func_0x00e97d5c(&uStack_38,0x13);
            iVar33 = (*(code *)*puStack_34)(uStack_38);
            for (uVar40 = 0; (int)uVar40 < iVar33; uVar40 = uVar40 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar37 == (void *)0x0) goto LAB_0018634e;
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
              if (succBoss == (void *)0x0) goto LAB_0018634e;
              if (*(uint *)((int)succBoss + 0xc) <= uVar40) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar40 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar33 = (*(code *)*puStack_34)(uStack_38);
            if (0 < iVar33) {
              uVar40 = 0;
              do {
                func_0x00e97d5c(&uStack_38,0xd,br);
                uVar14 = (*(code *)*puStack_34)(uStack_38);
                if (succBossGetMithril == (void *)0x0) goto LAB_0018634e;
                if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar40) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)succBossGetMithril + uVar40 + 0x10) = uVar14;
                uVar40 = uVar40 + 1;
              } while ((int)uVar40 < iVar33);
            }
            if (__this->user != (UserState *)0x0) {
              pPVar42 = __this->user->m_promotion;
              func_0x00e97d5c(&uStack_38,0x13,br);
              iVar33 = (*(code *)*puStack_34)(uStack_38);
              if (pPVar42 != (Promotion *)0x0) {
                pPVar42->id = iVar33;
                func_0x00e97d5c(&uStack_38,0x16,br);
                s = (System_String *)(*(code *)*puStack_34)(uStack_38);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
                pUVar45 = __this->user;
                pAVar35 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                AchievementState::_ctor(pAVar35,(void *)0x0);
                if (pUVar45 != (UserState *)0x0) {
                  pUVar45-><Achievement>k__BackingField = pAVar35;
                  pUVar45 = __this->user;
                  pAVar35 = (AchievementState *)0x0;
                  if (pUVar45 != (UserState *)0x0) {
                    pAVar35 = pUVar45-><Achievement>k__BackingField;
                  }
                  if (pUVar45 != (UserState *)0x0 && pAVar35 != (AchievementState *)0x0) {
                    AchievementState::Load(pAVar35,br,(void *)0x0);
                    func_0x00e97d5c(&uStack_38,0x14,br);
                    lVar51 = (*(code *)*puStack_34)(uStack_38);
                    func_0x00e97d5c(&uStack_38,0x14,br);
                    lVar52 = (*(code *)*puStack_34)(uStack_38);
                    pUVar45 = __this->user;
                    if (pUVar45 != (UserState *)0x0) {
                      pUVar45->bFirstLunchApp = bVar4;
                      UserState::SetPlaySound(pUVar45,isPlay,method_01);
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetSoundVolume
                                    (__this->user,volume,(void *)((float)uVar47 / 100.0));
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetMusicVolume
                                      (__this->user,volume_00,(void *)((float)uVar48 / 100.0));
                            if (__this->user != (UserState *)0x0) {
                              UserState::SetMithril(__this->user,_mithril,method_03);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetCash(__this->user,_cash,method_04);
                                pUVar45 = __this->user;
                                if (pUVar45 != (UserState *)0x0) {
                                  pUVar45->bagNum = (byte)iVar20;
                                  pUVar45-><Enegy>k__BackingField = iVar21;
                                  pUVar45->exp = iVar22;
                                  pUVar45->saveNum = iVar23;
                                  pUVar45->stageIdx = bVar5;
                                  pUVar45->bossDate = lVar49;
                                  pUVar45->subStageIdx = bVar6;
                                  pUVar45->netStageIdx = bVar7;
                                  pUVar45->timeSpan = bVar8;
                                  pUVar45-><TouchInputSensitivity>k__BackingField = iVar24;
                                  pUVar45->succBossStage = sVar15;
                                  pUVar45->succBossStageGetMithril = sVar16;
                                  pUVar45->completedLevelId = sVar17;
                                  pUVar45->bTwitter = bVar9;
                                  pUVar45->bFacebook = bVar10;
                                  pUVar45->bPurchaseRookie = bVar11;
                                  pUVar45->showRewardRunningStatus = bVar12;
                                  pUVar45->usemithrils = iVar25;
                                  pUVar45->gametime = iVar26;
                                  pUVar45->discountstatus = iVar27;
                                  pUVar45->discounttime = pvVar28;
                                  pUVar45->shownotify = iVar29;
                                  pUVar45->discountweapon = iVar30;
                                  pUVar45->showmovietime = iVar31;
                                  pUVar45->showmoviedate = pvVar32;
                                  pUVar45->bBladePad = bVar13;
                                  UserState::SetBagPosition(pUVar45,weaponIDs,method_05);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::SetAvatar(__this->user,armorIDs,method_06);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::InitArmors
                                                  (__this->user,ownedHeads,ownedBodies,ownedArms,
                                                   ownedFeet,ownedBag,in_stack_fffffeec);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetStageState(__this->user,stages,method_08);
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetStorageInfo
                                                      (__this->user,storage,method_09);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccSoloBoss
                                                        (__this->user,pvVar37,method_10);
                                              if (__this->user != (UserState *)0x0) {
                                                UserState::SetSuccCoopBoss
                                                          (__this->user,succBoss,method_11);
                                                if (__this->user != (UserState *)0x0) {
                                                  UserState::SetSuccCoopBossGetMithril
                                                            (__this->user,succBossGetMithril,
                                                             method_12);
                                                  pUVar36 = __this->user;
                                                  pUVar45 = (UserState *)0x0;
                                                  pvVar28 = extraout_r1;
                                                  if (pUVar36 != (UserState *)0x0) {
                                                    *(undefined4 *)
                                                     &(pUVar36->soloSuccBossTime).ticks._ticks =
                                                         (undefined4)SStack_44.ticks._ticks;
                                                    *(undefined4 *)
                                                     ((int)&(pUVar36->soloSuccBossTime).ticks._ticks
                                                     + 4) = SStack_44.ticks._ticks._4_4_;
                                                    (pUVar36->soloSuccBossTime).kind =
                                                         SStack_44.kind;
                                                    pUVar45 = __this->user;
                                                    pvVar28 = (void *)SStack_44.kind;
                                                  }
                                                  if (pUVar36 != (UserState *)0x0 &&
                                                      pUVar45 != (UserState *)0x0) {
                                                    UserState::ReviseData(pUVar45,pvVar28);
                                                    pUVar45 = __this->user;
                                                    if (pUVar45 != (UserState *)0x0) {
                                                      pUVar45->mLastLoginTicks = lVar51;
                                                      pUVar45->mNextLoginInterval = lVar52;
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
      }
    }
  }
LAB_0018634e:
  uVar47 = func_0x00e899f0();
  *(int *)((int)uVar47 + 0xe8) = (int)((ulonglong)uVar47 >> 0x20);
  *(undefined4 *)((int)uVar47 + 0xec) = extraout_r2;
  return;
}



