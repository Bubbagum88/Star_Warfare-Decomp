// Record270 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record270__SaveData (Record270_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1786e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::SaveData(Record270 *__this,System_IO_BinaryWriter *bw,void *method)

{
  code cVar1;
  undefined1 uVar2;
  System_TimeSpan SVar3;
  undefined *puVar4;
  byte bVar5;
  undefined4 uVar6;
  UserState *pUVar7;
  int iVar8;
  Weapon *__this_00;
  Armor *__this_01;
  System_Array *pSVar9;
  int *piVar10;
  AchievementState *__this_02;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  int iVar11;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  void *extraout_r3;
  void *extraout_r3_00;
  OperatingInfo *pOVar12;
  void *pvVar13;
  Record270 *unaff_r5;
  int iVar14;
  void **unaff_r6;
  void *pvVar15;
  uint uVar16;
  System_IO_BinaryWriter *unaff_r8;
  System_IO_BinaryWriter *pSVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  float fVar19;
  undefined8 unaff_d9;
  undefined8 uVar20;
  System_DateTime __this_03;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  System_IO_BinaryWriter *pSStack_70;
  System_IO_BinaryWriter *pSStack_6c;
  System_IO_BinaryWriter *pSStack_68;
  OperatingInfo *pOStack_64;
  Record270 *pRStack_60;
  void **ppvStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  OperatingInfo *pOStack_4c;
  Record270 *pRStack_48;
  System_TimeSpan SStack_44;
  int iStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  pOVar12 = (OperatingInfo *)0x141d950;
  if (cRam0141d950 == '\0') {
    uVar6 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar6;
    uVar6 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar6;
    cRam0141d950 = '\x01';
  }
  SStack_44._ticks = 0;
  iStack_3c = 0;
  pSVar17 = bw;
  if (__this->user != (UserState *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    unaff_r5 = (Record270 *)(uint)__this->user->bFirstLunchApp;
    func_0x00e97d5c(&pvStack_38,8,bw);
    (*(code *)*uStack_34)(pvStack_38,unaff_r5);
    if (__this->user != (UserState *)0x0) {
      unaff_r5 = (Record270 *)(uint)__this->user->bPlaySound;
      func_0x00e97d5c(&pvStack_38,8,bw);
      (*(code *)*uStack_34)(pvStack_38,unaff_r5);
      if (__this->user != (UserState *)0x0) {
        unaff_r5 = (Record270 *)(uint)__this->user->bPlayMusic;
        func_0x00e97d5c(&pvStack_38,8,bw);
        (*(code *)*uStack_34)(pvStack_38,unaff_r5);
        if (__this->user != (UserState *)0x0) {
          uVar6 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          fVar19 = __this->user->soundVolume;
          func_0x00e97d5c(&pvStack_38,0xd,bw);
          uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar20 = FloatVectorMult(CONCAT44(uVar6,fVar19),uVar18,2,0x20);
          uVar20 = FPToFixed(uVar20,0,0,3,0x20);
          (*(code *)*uStack_34)(pvStack_38,(int)uVar20);
          if (__this->user != (UserState *)0x0) {
            fVar19 = __this->user->musicVolume;
            func_0x00e97d5c(&pvStack_38,0xd,bw);
            uVar20 = FloatVectorMult(CONCAT44(uVar6,fVar19),uVar18,2,0x20);
            uVar20 = FPToFixed(uVar20,0,0,3,0x20);
            (*(code *)*uStack_34)(pvStack_38,(int)uVar20);
            if (__this->user != (UserState *)0x0) {
              unaff_r5 = (Record270 *)UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&pvStack_38,0xd,bw);
              (*(code *)*uStack_34)(pvStack_38,unaff_r5);
              if (__this->user != (UserState *)0x0) {
                unaff_r5 = (Record270 *)UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&pvStack_38,0xd,bw);
                (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                if (__this->user != (UserState *)0x0) {
                  unaff_r8 = (System_IO_BinaryWriter *)(uint)__this->user->bagNum;
                  func_0x00e97d5c(&pvStack_38,9,bw);
                  (*(code *)*uStack_34)(pvStack_38,unaff_r8);
                  if (__this->user != (UserState *)0x0) {
                    unaff_r5 = (Record270 *)__this->user-><Enegy>k__BackingField;
                    func_0x00e97d5c(&pvStack_38,0xd,bw);
                    (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                    if (__this->user != (UserState *)0x0) {
                      unaff_r5 = (Record270 *)__this->user->exp;
                      func_0x00e97d5c(&pvStack_38,0xd,bw);
                      (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                      if (__this->user != (UserState *)0x0) {
                        unaff_r5 = (Record270 *)__this->user->saveNum;
                        func_0x00e97d5c(&pvStack_38,0xd,bw);
                        (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                        if (__this->user != (UserState *)0x0) {
                          unaff_r5 = (Record270 *)(uint)__this->user->stageIdx;
                          func_0x00e97d5c(&pvStack_38,9,bw);
                          (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                          if (__this->user != (UserState *)0x0) {
                            unaff_r5 = (Record270 *)(uint)__this->user->subStageIdx;
                            func_0x00e97d5c(&pvStack_38,9,bw);
                            (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                            if (__this->user != (UserState *)0x0) {
                              unaff_r5 = (Record270 *)(uint)__this->user->netStageIdx;
                              func_0x00e97d5c(&pvStack_38,9,bw);
                              (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                              if (__this->user != (UserState *)0x0) {
                                unaff_r5 = (Record270 *)(uint)__this->user->timeSpan;
                                func_0x00e97d5c(&pvStack_38,9,bw);
                                (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                if (__this->user != (UserState *)0x0) {
                                  unaff_r5 = (Record270 *)
                                             (uint)(byte)__this->user->
                                                         <TouchInputSensitivity>k__BackingField;
                                  func_0x00e97d5c(&pvStack_38,9,bw);
                                  (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                  pUVar7 = __this->user;
                                  if (pUVar7 != (UserState *)0x0) {
                                    pOVar12 = *(OperatingInfo **)&pUVar7->bossDate;
                                    unaff_r5 = *(Record270 **)((int)&pUVar7->bossDate + 4);
                                    func_0x00e97d5c(&pvStack_38,0xe,bw);
                                    unaff_r6 = (void **)*uStack_34;
                                    (*(code *)unaff_r6)(pvStack_38,pOVar12,unaff_r5);
                                    pUVar7 = __this->user;
                                    if (pUVar7 != (UserState *)0x0) {
                                      if (pUVar7->succBossStage < 3) {
                                        pOVar12 = (OperatingInfo *)
                                                  (uint)(ushort)pUVar7->succBossStage;
                                      }
                                      else {
                                        pOVar12 = (OperatingInfo *)0x2;
                                        pUVar7->succBossStage = 2;
                                      }
                                      func_0x00e97d5c(&pvStack_38,0xc,bw);
                                      (*(code *)*uStack_34)(pvStack_38,(int)(short)pOVar12);
                                      if (__this->user != (UserState *)0x0) {
                                        unaff_r5 = (Record270 *)
                                                   (int)__this->user->succBossStageGetMithril;
                                        func_0x00e97d5c(&pvStack_38,0xc,bw);
                                        (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                        if (__this->user != (UserState *)0x0) {
                                          unaff_r5 = (Record270 *)
                                                     (int)__this->user->completedLevelId;
                                          func_0x00e97d5c(&pvStack_38,0xc,bw);
                                          (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                          if (__this->user != (UserState *)0x0) {
                                            unaff_r5 = (Record270 *)(uint)__this->user->bTwitter;
                                            func_0x00e97d5c(&pvStack_38,8,bw);
                                            (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                            if (__this->user != (UserState *)0x0) {
                                              unaff_r5 = (Record270 *)(uint)__this->user->bFacebook;
                                              func_0x00e97d5c(&pvStack_38,8,bw);
                                              (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                              if (__this->user != (UserState *)0x0) {
                                                unaff_r5 = (Record270 *)
                                                           (uint)__this->user->bPurchaseRookie;
                                                func_0x00e97d5c(&pvStack_38,8,bw);
                                                (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                if (__this->user != (UserState *)0x0) {
                                                  unaff_r5 = (Record270 *)
                                                             (uint)__this->user->
                                                                   showRewardRunningStatus;
                                                  func_0x00e97d5c(&pvStack_38,9,bw);
                                                  (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                  if (__this->user != (UserState *)0x0) {
                                                    unaff_r5 = (Record270 *)
                                                               __this->user->usemithrils;
                                                    func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                    (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                    if (__this->user != (UserState *)0x0) {
                                                      unaff_r5 = (Record270 *)__this->user->gametime
                                                      ;
                                                      func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                      (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                      if (__this->user != (UserState *)0x0) {
                                                        unaff_r5 = (Record270 *)
                                                                   __this->user->discountstatus;
                                                        func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                        (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                        pUVar7 = __this->user;
                                                        if (pUVar7 != (UserState *)0x0) {
                                                          unaff_r5 = pUVar7->discounttime;
                                                          if (unaff_r5 == (Record270 *)0x0) {
                                                            unaff_r5 = *(Record270 **)
                                                                        PTR_DAT_0127e640;
                                                            pUVar7->discounttime = unaff_r5;
                                                          }
                                                          func_0x00e97d5c(&pvStack_38,0xf,bw);
                                                          (*(code *)*uStack_34)(pvStack_38,unaff_r5)
                                                          ;
                                                          if (__this->user != (UserState *)0x0) {
                                                            unaff_r5 = (Record270 *)
                                                                       __this->user->shownotify;
                                                            func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                            (*(code *)*uStack_34)
                                                                      (pvStack_38,unaff_r5);
                                                            pUVar7 = __this->user;
                                                            if (pUVar7 != (UserState *)0x0) {
                                                              unaff_r5 = (Record270 *)
                                                                         pUVar7->discountweapon;
                                                              if (unaff_r5 == (Record270 *)0x0) {
                                                                unaff_r5 = (Record270 *)0xffffffff;
                                                                pUVar7->discountweapon = -1;
                                                              }
                                                              func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                              (*(code *)*uStack_34)
                                                                        (pvStack_38,unaff_r5);
                                                              if (__this->user != (UserState *)0x0)
                                                              {
                                                                unaff_r5 = (Record270 *)
                                                                           __this->user->
                                                                           showmovietime;
                                                                func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                                (*(code *)*uStack_34)
                                                                          (pvStack_38,unaff_r5);
                                                                pUVar7 = __this->user;
                                                                if (pUVar7 != (UserState *)0x0) {
                                                                  unaff_r5 = pUVar7->showmoviedate;
                                                                  if (unaff_r5 == (Record270 *)0x0)
                                                                  {
                                                                    unaff_r5 = *(Record270 **)
                                                                                PTR_DAT_0127e644;
                                                                    pUVar7->showmoviedate = unaff_r5
                                                                    ;
                                                                  }
                                                                  func_0x00e97d5c(&pvStack_38,0xf,bw
                                                                                 );
                                                                  (*(code *)*uStack_34)
                                                                            (pvStack_38,unaff_r5);
                                                                  if (__this->user !=
                                                                      (UserState *)0x0) {
                                                                    unaff_r5 = (Record270 *)
                                                                               (uint)__this->user->
                                                                                     bBladePad;
                                                                    func_0x00e97d5c(&pvStack_38,8,bw
                                                                                   );
                                                                    (*(code *)*uStack_34)
                                                                              (pvStack_38,unaff_r5);
                                                                    pUVar7 = __this->user;
                                                                    if (pUVar7 != (UserState *)0x0)
                                                                    {
                                                                      pOVar12 = (OperatingInfo *)0x0
                                                                      ;
                                                                      unaff_r5 = (Record270 *)
                                                                                 &pvStack_38;
                                                                      do {
                                                                        if ((int)unaff_r8 <=
                                                                            (int)pOVar12) {
                                                                          if (pUVar7->avatar !=
                                                                              (void *)0x0) {
                                                                            unaff_r5 = *(Record270 *
                                                  *)((int)pUVar7->avatar + 0xc);
                                                  func_0x00e97d5c(&pvStack_38,0xd,bw);
                                                  (*(code *)*uStack_34)(pvStack_38,unaff_r5);
                                                  pUVar7 = __this->user;
                                                  if (pUVar7 != (UserState *)0x0) {
                                                    pOVar12 = (OperatingInfo *)0x0;
                                                    unaff_r5 = (Record270 *)&pvStack_38;
                                                    goto LAB_0017cca2;
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  pvVar15 = pUVar7->bagPosition;
                                                  unaff_r6 = (void **)0x0;
                                                  if (pvVar15 == (void *)0x0) break;
                                                  if (*(OperatingInfo **)((int)pvVar15 + 0xc) <=
                                                      pOVar12) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r6 = (void **)(uint)*(byte *)((int)pvVar15 +
                                                                                     (int)pOVar12 *
                                                                                     4 + 0x10);
                                                  func_0x00e97d5c(unaff_r5,9,bw);
                                                  (*(code *)*uStack_34)(pvStack_38,unaff_r6);
                                                  pUVar7 = __this->user;
                                                  pOVar12 = (OperatingInfo *)
                                                            ((int)&pOVar12->klass + 1);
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
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017d21e;
  while( true ) {
    if ((int)unaff_r6[3] <= (int)pOVar12) {
      if (pUVar7->weaponList != (void *)0x0) {
        func_0x00e97d5c(&pvStack_38,0x14);
        unaff_r5 = (Record270 *)(*(code *)*uStack_34)(pvStack_38);
        func_0x00e97d5c(&pvStack_38,0xd,bw);
        (*(code *)*uStack_34)(pvStack_38,unaff_r5);
        pUVar7 = __this->user;
        if (pUVar7 == (UserState *)0x0) goto LAB_0017cd86;
        unaff_r8 = (System_IO_BinaryWriter *)&pvStack_38;
        unaff_r5 = (Record270 *)0x0;
        goto LAB_0017cd1a;
      }
      break;
    }
    if (unaff_r6[3] <= pOVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (void **)(uint)(byte)*(code *)(unaff_r6 + (int)&pOVar12->monitor);
    func_0x00e97d5c(unaff_r5,9,bw);
    (*(code *)*uStack_34)(pvStack_38,unaff_r6);
    pUVar7 = __this->user;
    pOVar12 = (OperatingInfo *)((int)&pOVar12->klass + 1);
    if (pUVar7 == (UserState *)0x0) break;
LAB_0017cca2:
    unaff_r6 = pUVar7->avatar;
    if (unaff_r6 == (void **)0x0) break;
  }
  goto LAB_0017d21e;
  while( true ) {
    func_0x00e97d5c(unaff_r8,0x14);
    iVar8 = (*(code *)*uStack_34)(pvStack_38);
    pUVar7 = __this->user;
    if (pUVar7 == (UserState *)0x0) goto LAB_0017d21e;
    if (iVar8 <= (int)unaff_r5) goto LAB_0017cd8a;
    if (pUVar7->weaponList == (void *)0x0) goto LAB_0017d21e;
    func_0x00e97d5c(unaff_r8,0x1f);
    __this_00 = (Weapon *)(*(code *)*uStack_34)(pvStack_38,unaff_r5);
    if (__this_00 == (Weapon *)0x0) goto LAB_0017d21e;
    bVar5 = Weapon::get_Level(__this_00,(void *)0x0);
    unaff_r6 = (void **)(uint)bVar5;
    func_0x00e97d5c(unaff_r8,9,bw);
    (*(code *)*uStack_34)(pvStack_38,unaff_r6);
    pUVar7 = __this->user;
    unaff_r5 = (Record270 *)((int)&unaff_r5->klass + 1);
    if (pUVar7 == (UserState *)0x0) break;
LAB_0017cd1a:
    if (pUVar7->weaponList == (void *)0x0) goto LAB_0017d21e;
  }
LAB_0017cd86:
  func_0x00e899f0();
  pUVar7 = extraout_r1;
LAB_0017cd8a:
  pOVar12 = pUVar7->armorList;
  pOStack_4c = pOVar12;
  if (pOVar12 != (OperatingInfo *)0x0) {
    unaff_r6 = &pvStack_38;
    func_0x00e97d5c(unaff_r6,0x14,pOVar12);
    uVar6 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,bw);
    (*(code *)*uStack_34)(pvStack_38,uVar6);
    unaff_r5 = (Record270 *)0x0;
    while( true ) {
      func_0x00e97d5c(unaff_r6,0x14,pOVar12);
      iVar8 = (*(code *)*uStack_34)(pvStack_38);
      if (iVar8 <= (int)unaff_r5) break;
      func_0x00e97d5c(unaff_r6,0x1f,pOVar12);
      pRStack_48 = unaff_r5;
      unaff_r5 = (Record270 *)(*(code *)*uStack_34)(pvStack_38,unaff_r5);
      if (unaff_r5 == (Record270 *)0x0) goto LAB_0017d21e;
      func_0x00e97d5c(unaff_r6,0x14,unaff_r5);
      uVar6 = (*(code *)*uStack_34)(pvStack_38);
      func_0x00e97d5c(unaff_r6,0xd,bw);
      (*(code *)*uStack_34)(pvStack_38,uVar6);
      unaff_r8 = (System_IO_BinaryWriter *)0x0;
      while( true ) {
        func_0x00e97d5c(unaff_r6,0x14,unaff_r5);
        iVar8 = (*(code *)*uStack_34)(pvStack_38);
        if (iVar8 <= (int)unaff_r8) break;
        func_0x00e97d5c(unaff_r6,0x1f,unaff_r5);
        __this_01 = (Armor *)(*(code *)*uStack_34)(pvStack_38,unaff_r8);
        pOVar12 = (OperatingInfo *)__this;
        if (__this_01 == (Armor *)0x0) goto LAB_0017d21e;
        bVar5 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(unaff_r6,9,bw);
        (*(code *)*uStack_34)(pvStack_38,bVar5);
        unaff_r8 = (System_IO_BinaryWriter *)((int)&unaff_r8->klass + 1);
      }
      unaff_r5 = (Record270 *)((int)&pRStack_48->klass + 1);
      pOVar12 = pOStack_4c;
    }
    pUVar7 = __this->user;
    pSVar9 = (System_Array *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      pSVar9 = (System_Array *)pUVar7->stageState;
    }
    if (pUVar7 != (UserState *)0x0 && pSVar9 != (System_Array *)0x0) {
      pOVar12 = (OperatingInfo *)System.Array::GetLength(pSVar9,0,(void *)0x0);
      func_0x00e97d5c(&pvStack_38,0xd,bw);
      (*(code *)*uStack_34)(pvStack_38,pOVar12);
      pUVar7 = __this->user;
      pSVar9 = (System_Array *)0x0;
      if (pUVar7 != (UserState *)0x0) {
        pSVar9 = (System_Array *)pUVar7->stageState;
      }
      if (pUVar7 != (UserState *)0x0 && pSVar9 != (System_Array *)0x0) {
        pOVar12 = (OperatingInfo *)System.Array::GetLength(pSVar9,1,(void *)0x0);
        func_0x00e97d5c(&pvStack_38,0xd,bw);
        (*(code *)*uStack_34)(pvStack_38,pOVar12);
        pUVar7 = __this->user;
        if (pUVar7 != (UserState *)0x0) {
          unaff_r6 = (void **)0x0;
          unaff_r8 = (System_IO_BinaryWriter *)&pvStack_38;
LAB_0017ceea:
          if ((System_Array *)pUVar7->stageState == (System_Array *)0x0) goto LAB_0017d21e;
          pSVar9 = (System_Array *)
                   System.Array::GetLength((System_Array *)pUVar7->stageState,0,(void *)0x0);
          pUVar7 = __this->user;
          if ((int)unaff_r6 < (int)pSVar9) {
            if (pUVar7 != (UserState *)0x0) goto code_r0x0017cf08;
            goto LAB_0017d222;
          }
          if (pUVar7 != (UserState *)0x0) {
            pSVar9 = (System_Array *)pUVar7->storageInfo;
          }
          if (pUVar7 == (UserState *)0x0 || pSVar9 == (System_Array *)0x0) goto LAB_0017d21e;
          pOVar12 = (OperatingInfo *)System.Array::GetLength(pSVar9,0,(void *)0x0);
          func_0x00e97d5c(&pvStack_38,0xd,bw);
          (*(code *)*uStack_34)(pvStack_38,pOVar12);
          pUVar7 = __this->user;
          pSVar9 = (System_Array *)0x0;
          if (pUVar7 != (UserState *)0x0) {
            pSVar9 = (System_Array *)pUVar7->storageInfo;
          }
          if (pUVar7 == (UserState *)0x0 || pSVar9 == (System_Array *)0x0) goto LAB_0017d21e;
          pOVar12 = (OperatingInfo *)System.Array::GetLength(pSVar9,1,(void *)0x0);
          func_0x00e97d5c(&pvStack_38,0xd,bw);
          (*(code *)*uStack_34)(pvStack_38,pOVar12);
          if (__this->user == (UserState *)0x0) goto LAB_0017d21e;
          pSVar9 = (System_Array *)__this->user->storageInfo;
          unaff_r5 = (Record270 *)0x0;
          pSStack_68 = bw;
          pRStack_48 = __this;
          if (pSVar9 == (System_Array *)0x0) goto LAB_0017d226;
          unaff_r6 = (void **)0x0;
          while( true ) {
            pSVar17 = (System_IO_BinaryWriter *)0x0;
            iVar8 = System.Array::GetLength(pSVar9,0,(void *)0x0);
            unaff_r5 = pRStack_48;
            if (iVar8 <= (int)unaff_r6) break;
            for (; iVar8 = System.Array::GetLength(pSVar9,1,(void *)0x0), (int)pSVar17 < iVar8;
                pSVar17 = (System_IO_BinaryWriter *)((int)&pSVar17->klass + 1)) {
              pOVar12 = (OperatingInfo *)
                        (uint)*(byte *)((int)&((System_IO_BinaryWriter *)(pSVar9 + 2))->klass +
                                       (int)((int)&pSVar17->klass +
                                            (int)unaff_r6 * *(int *)((int)pSVar9[1].klass + 8)) *
                                       *(int *)((int)pSVar9->klass + 0x80));
              func_0x00e97d5c(&pvStack_38,9,bw);
              (*(code *)*uStack_34)(pvStack_38,pOVar12);
            }
            unaff_r6 = (void **)((int)unaff_r6 + 1);
          }
          unaff_r8 = bw;
          __this = (Record270 *)(pSVar9 + 2);
          if (pRStack_48->user != (UserState *)0x0) {
            UserState::SaveBattleStates(pRStack_48->user,bw,method_02);
            __this = (Record270 *)bw;
            if (unaff_r5->user == (UserState *)0x0) goto LAB_0017d21e;
            pOVar12 = unaff_r5->user-><OperInfo>k__BackingField;
            unaff_r6 = (void **)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(unaff_r6,(void *)0x0);
            unaff_r6[2] = pOVar12;
            if (unaff_r6 != (void **)0x0) {
              func_0x00e97d5c(&pvStack_38,4,unaff_r6);
              (*(code *)*uStack_34)(pvStack_38,bw);
              pUVar7 = unaff_r5->user;
              pvVar15 = (void *)0x0;
              if (pUVar7 != (UserState *)0x0) {
                pvVar15 = pUVar7->succSoloBoss;
              }
              if (pUVar7 != (UserState *)0x0 && pvVar15 != (void *)0x0) {
                pOVar12 = *(OperatingInfo **)((int)pvVar15 + 0xc);
                func_0x00e97d5c(&pvStack_38,0xd,bw);
                (*(code *)*uStack_34)(pvStack_38,pOVar12);
                pUVar7 = unaff_r5->user;
                if (pUVar7 != (UserState *)0x0) {
                  unaff_r6 = (void **)0x0;
                  unaff_r8 = (System_IO_BinaryWriter *)&pvStack_38;
                  while (pOVar12 = pUVar7->succSoloBoss, pOVar12 != (OperatingInfo *)0x0) {
                    if (pOVar12->payDollars <= (int)unaff_r6) {
                      if (pUVar7->succCoopBoss != (void *)0x0) {
                        pOVar12 = *(OperatingInfo **)((int)pUVar7->succCoopBoss + 0xc);
                        func_0x00e97d5c(&pvStack_38,0xd,bw);
                        (*(code *)*uStack_34)(pvStack_38,pOVar12);
                        pUVar7 = unaff_r5->user;
                        if (pUVar7 != (UserState *)0x0) {
                          unaff_r6 = (void **)0x0;
                          unaff_r8 = (System_IO_BinaryWriter *)&pvStack_38;
                          goto LAB_0017d12a;
                        }
                      }
                      break;
                    }
                    if ((void **)pOVar12->payDollars <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pOVar12 = (OperatingInfo *)
                              (uint)(byte)*(code *)((int)unaff_r6 + (int)&pOVar12->UDID);
                    func_0x00e97d5c(unaff_r8,9,bw);
                    (*(code *)*uStack_34)(pvStack_38,pOVar12);
                    pUVar7 = unaff_r5->user;
                    unaff_r6 = (void **)((int)unaff_r6 + 1);
                    if (pUVar7 == (UserState *)0x0) break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0017d21e;
code_r0x0017cf08:
  unaff_r5 = (Record270 *)0x0;
  while( true ) {
    if ((System_Array *)pUVar7->stageState == (System_Array *)0x0) goto LAB_0017d21e;
    iVar8 = System.Array::GetLength((System_Array *)pUVar7->stageState,1,(void *)0x0);
    if (iVar8 <= (int)unaff_r5) break;
    pUVar7 = __this->user;
    piVar10 = (int *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      piVar10 = (int *)pUVar7->stageState;
    }
    if (pUVar7 == (UserState *)0x0 || piVar10 == (int *)0x0) goto LAB_0017d21e;
    pOVar12 = (OperatingInfo *)
              (uint)*(byte *)((int)piVar10 +
                             (int)((int)&unaff_r5->klass + (int)unaff_r6 * *(int *)(piVar10[2] + 8))
                             * *(int *)(*piVar10 + 0x80) + 0x10);
    func_0x00e97d5c(unaff_r8,9,bw);
    (*(code *)*uStack_34)(pvStack_38,pOVar12);
    pUVar7 = __this->user;
    unaff_r5 = (Record270 *)((int)&unaff_r5->klass + 1);
    if (pUVar7 == (UserState *)0x0) goto LAB_0017d222;
  }
  pUVar7 = __this->user;
  unaff_r6 = (void **)((int)unaff_r6 + 1);
  if (pUVar7 == (UserState *)0x0) goto LAB_0017d21e;
  goto LAB_0017ceea;
LAB_0017d12a:
  pOVar12 = pUVar7->succCoopBoss;
  if (pOVar12 == (OperatingInfo *)0x0) goto LAB_0017d21e;
  if (pOVar12->payDollars <= (int)unaff_r6) {
    if (pUVar7->succCoopBossGetMithril != (void *)0x0) {
      pOVar12 = *(OperatingInfo **)((int)pUVar7->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&pvStack_38,0xd,bw);
      (*(code *)*uStack_34)(pvStack_38,pOVar12);
      pUVar7 = unaff_r5->user;
      if (pUVar7 != (UserState *)0x0) {
        unaff_r6 = (void **)0x0;
        unaff_r8 = (System_IO_BinaryWriter *)&pvStack_38;
        iVar8 = extraout_r2;
        pvVar15 = extraout_r3;
        goto LAB_0017d190;
      }
    }
    goto LAB_0017d21e;
  }
  if ((void **)pOVar12->payDollars <= unaff_r6) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pOVar12 = (OperatingInfo *)(uint)(byte)*(code *)((int)unaff_r6 + (int)&pOVar12->UDID);
  func_0x00e97d5c(unaff_r8,9,bw);
  (*(code *)*uStack_34)(pvStack_38,pOVar12);
  pUVar7 = unaff_r5->user;
  unaff_r6 = (void **)((int)unaff_r6 + 1);
  if (pUVar7 == (UserState *)0x0) goto LAB_0017d21e;
  goto LAB_0017d12a;
  while( true ) {
    if ((int)*(void ***)((int)pvVar13 + 0xc) <= (int)unaff_r6) {
      SStack_44._ticks = (pUVar7->soloSuccBossTime).ticks._ticks;
      iStack_3c = (pUVar7->soloSuccBossTime).kind;
      SVar3._ticks._4_4_ = 0;
      SVar3._ticks._0_4_ = &SStack_44;
      __this_03.kind = iVar8;
      __this_03.ticks._ticks = SVar3._ticks;
      pOVar12 = (OperatingInfo *)System.DateTime::ToShortDateString(__this_03,pvVar15);
      func_0x00e97d5c(&pvStack_38,0xf,bw);
      (*(code *)*uStack_34)(pvStack_38,pOVar12);
      pUVar7 = unaff_r5->user;
      __this_02 = (AchievementState *)0x0;
      if (pUVar7 != (UserState *)0x0) {
        __this_02 = pUVar7-><Achievement>k__BackingField;
      }
      if (pUVar7 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
        AchievementState::Save(__this_02,bw,(void *)0x0);
        return;
      }
      break;
    }
    if (*(void ***)((int)pvVar13 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    cVar1 = ((code *)((int)pvVar13 + (int)unaff_r6))[0x10];
    func_0x00e97d5c(unaff_r8,9,bw);
    (*(code *)*uStack_34)(pvStack_38,(OperatingInfo *)(uint)(byte)cVar1);
    pUVar7 = unaff_r5->user;
    unaff_r6 = (void **)((int)unaff_r6 + 1);
    iVar8 = extraout_r2_00;
    pvVar15 = extraout_r3_00;
    pOVar12 = (OperatingInfo *)(uint)(byte)cVar1;
    if (pUVar7 == (UserState *)0x0) break;
LAB_0017d190:
    pvVar13 = pUVar7->succCoopBossGetMithril;
    pOVar12 = (OperatingInfo *)0x0;
    if (pvVar13 == (void *)0x0) break;
  }
LAB_0017d21e:
  func_0x00e899f0();
LAB_0017d222:
  bw = unaff_r8;
  func_0x00e899f0();
  pSStack_68 = pSVar17;
LAB_0017d226:
  uVar20 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
  iVar8 = (int)uVar20;
  uStack_54 = 0x17d22b;
  pSStack_70 = bw;
  pSStack_6c = (System_IO_BinaryWriter *)__this;
  pOStack_64 = pOVar12;
  pRStack_60 = unaff_r5;
  ppvStack_5c = unaff_r6;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141da50 == '\0') {
    uVar6 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar6;
    cRam0141da50 = '\x01';
  }
  if (*(int *)(iVar8 + 0x84) != 0 && iVar11 != 0) {
    uVar2 = *(undefined1 *)(*(int *)(iVar8 + 0x84) + 0xc);
    func_0x00e97d5c(&uStack_78,9,iVar11);
    (*(code *)*puStack_74)(uStack_78,uVar2);
    puVar4 = PTR_DAT_0127e234;
    iVar14 = *(int *)(iVar8 + 0x84);
    if (iVar14 != 0) {
      uVar16 = 0;
      do {
        if ((int)*(uint *)(iVar14 + 0xc) <= (int)uVar16) {
          return;
        }
        if (*(uint *)(iVar14 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar14 + uVar16 * 4 + 0x10) == 0) break;
        func_0x00e97d9c(&uStack_78,1,*(undefined4 *)puVar4);
        (*(code *)*puStack_74)(uStack_78,iVar11);
        iVar14 = *(int *)(iVar8 + 0x84);
        uVar16 = uVar16 + 1;
      } while (iVar14 != 0);
    }
  }
  func_0x00e899f0();
  return;
}
