// Record270 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record270___ctor (Record270_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x17866c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::_ctor(Record270 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record270___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x178680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141d94c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e658;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar1;
    uVar1 = func_0x00e8f1d0(0x393);
    *(undefined4 *)PTR_DAT_0127e658 = uVar1;
    cRam0141d94c = '\x01';
  }
  **(undefined4 **)(*(int *)PTR_DAT_0127e398 + 0x50) = uVar1;
  return;
}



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



// void Record270__LoadData (Record270_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1792e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::LoadData(Record270 *__this,System_IO_BinaryReader *br,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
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
  System_IO_BinaryReader *pSVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  void *pvVar35;
  int iVar36;
  void *weaponIDs;
  void *armorIDs;
  System_IO_BinaryReader *pSVar37;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  System_IO_BinaryReader *stages;
  UserState *pUVar38;
  UserState *pUVar39;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *__this_00;
  UserState *pUVar40;
  void *pvVar41;
  void *extraout_r1;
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
  undefined4 uVar42;
  AchievementState *__this_01;
  UserState *unaff_r5;
  undefined4 uVar43;
  uint uVar44;
  System_IO_BinaryReader *unaff_r6;
  UserState *unaff_r8;
  System_IO_BinaryReader *unaff_r11;
  float volume;
  float volume_00;
  undefined8 uVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 uVar48;
  undefined4 uStackY_138;
  undefined4 *puStackY_134;
  UserState *pUStackY_130;
  System_IO_BinaryReader *pSStackY_12c;
  System_IO_BinaryReader *pSStackY_128;
  AchievementState *pAStackY_124;
  UserState *pUStackY_120;
  System_IO_BinaryReader *pSStackY_11c;
  int iStackY_118;
  undefined4 uStackY_114;
  void *in_stack_fffffef8;
  System_IO_BinaryReader *pSStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam0141d954 == '\0') {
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
    cRam0141d954 = '\x01';
  }
  __this_01 = (AchievementState *)0x141d954;
  pSVar37 = br;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&pvStack_38,0xc,br);
    pSVar19 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar18 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar20 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar21 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar22 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar23 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar25 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar26 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar5 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar6 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar7 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar8 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar27 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x14,br);
    lVar47 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar15 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar16 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar17 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar12 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar28 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar29 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar30 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x16,br);
    pvVar31 = (void *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar32 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar33 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar34 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x16,br);
    pvVar35 = (void *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar13 = (bool)(*(code *)*uStack_34)(pvStack_38);
    puVar3 = PTR_DAT_0127cb44;
    iVar36 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar42 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar42);
    if (iVar23 != 0) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r6 = (System_IO_BinaryReader *)((int)weaponIDs + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        unaff_r11 = pSVar19;
        if (weaponIDs == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)weaponIDs + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass +
                 (int)&((System_IO_BinaryReader *)((int)weaponIDs + 0x10))->klass) = (char)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < iVar23);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar42 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar42);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pSVar37 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    unaff_r11 = br;
    if (0 < (int)pSVar37) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r5 = (UserState *)((int)armorIDs + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        if (armorIDs == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)armorIDs + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass + (int)&((UserState *)((int)armorIDs + 0x10))->klass) =
             (char)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < (int)pSVar37);
    }
    uVar42 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar42);
    ownedWeapons = (void *)func_0x00e860a0(uVar42,0x2f);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pSVar37 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)pSVar37) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r5 = (UserState *)((int)ownedWeapons + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        if (ownedWeapons == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)ownedWeapons + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass + (int)&((UserState *)((int)ownedWeapons + 0x10))->klass) =
             (char)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < (int)pSVar37);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar45 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar20 = *(undefined4 *)puVar2;
    uVar18 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x34);
    func_0x00e87108(uVar20);
    ownedHeads = (void *)func_0x00e860a0(uVar20,uVar18);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    ownedBodies = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    ownedArms = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    ownedFeet = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    ownedBag = (void *)func_0x00e860a0(uVar18,uVar20);
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedHeads + 0x10);
      if (ownedHeads == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedHeads + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedHeads + 0x10))->klass) = (char)unaff_r5;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedBodies + 0x10);
      if (ownedBodies == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedBodies + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedBodies + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedArms + 0x10);
      if (ownedArms == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedArms + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedArms + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    pSVar37 = (System_IO_BinaryReader *)((int)ownedFeet + 0x10);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      if (ownedFeet == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedFeet + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass + (int)&pSVar37->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)__this_01) {
      unaff_r5 = (UserState *)0x0;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedBag + 0x10);
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r8 = (UserState *)&pvStack_38;
        if (ownedBag == (void *)0x0) goto LAB_0017dff2;
        if (*(UserState **)((int)ownedBag + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&unaff_r5->klass + (int)&pSVar37->klass) = (char)unaff_r6;
        unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
      } while ((int)unaff_r5 < (int)__this_01);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    unaff_r8 = *(UserState **)(*(int *)(iVar36 + 0x50) + 0x50);
    uVar20 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    stages = (System_IO_BinaryReader *)func_0x00e86138(uVar18,unaff_r8,uVar20);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar36 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar36) {
      unaff_r8 = (UserState *)0x0;
      do {
        pSVar37 = stages;
        if (0 < (int)unaff_r6) {
          __this_01 = (AchievementState *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar14 = (*(code *)*uStack_34)(pvStack_38);
            unaff_r5 = (UserState *)&stages->m_buffer;
            if (stages == (System_IO_BinaryReader *)0x0) goto LAB_0017dff2;
            ppvVar1 = &__this_01->klass;
            __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
            *(undefined1 *)
             ((int)&stages->m_buffer +
             (int)((int)ppvVar1 + (int)unaff_r8 * (int)stages->m_stream[1].klass) *
             *(int *)((int)stages->klass + 0x80)) = uVar14;
          } while ((int)__this_01 < (int)unaff_r6);
        }
        unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < iVar36);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar18 = *(undefined4 *)puVar4;
    uVar14 = *(undefined1 *)(*(int *)(iVar36 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    pUVar38 = (UserState *)func_0x00e86138(uVar18,uVar14,2);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pUVar39 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar48 = (*(code *)*uStack_34)(pvStack_38);
    pvVar41 = (void *)((ulonglong)uVar48 >> 0x20);
    __this_01 = (AchievementState *)uVar48;
    unaff_r5 = pUVar39;
    unaff_r6 = br;
    if (0 < (int)pUVar39) {
      pSVar37 = (System_IO_BinaryReader *)0x0;
      unaff_r8 = (UserState *)&pUVar38->advertVersion;
      do {
        unaff_r5 = pUVar38;
        if (0 < (int)__this_01) {
          unaff_r11 = (System_IO_BinaryReader *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar14 = (*(code *)*uStack_34)(pvStack_38);
            if (pUVar38 == (UserState *)0x0) goto LAB_0017dff2;
            ppvVar1 = &unaff_r11->klass;
            unaff_r11 = (System_IO_BinaryReader *)((int)&unaff_r11->klass + 1);
            pvVar41 = (void *)((int)((int)ppvVar1 +
                                    (int)pSVar37 * *(int *)((int)pUVar38->version + 8)) *
                              *(int *)((int)pUVar38->klass + 0x80));
            *(undefined1 *)((int)unaff_r8 + (int)pvVar41) = uVar14;
          } while ((int)unaff_r11 < (int)__this_01);
        }
        pSVar37 = (System_IO_BinaryReader *)((int)&pSVar37->klass + 1);
      } while ((int)pSVar37 < (int)pUVar39);
    }
    __this_01 = (AchievementState *)__this;
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar41);
      unaff_r8 = (UserState *)br;
      if (__this->user != (UserState *)0x0) {
        UserState::LoadBattleStates(__this->user,br,method_00);
        if (__this->user != (UserState *)0x0) {
          unaff_r5 = (UserState *)__this->user-><OperInfo>k__BackingField;
          pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar41,(void *)0x0);
          *(UserState **)((int)pvVar41 + 8) = unaff_r5;
          __this_01 = (AchievementState *)0x0;
          if (pvVar41 != (void *)0x0) {
            func_0x00e97d5c(&pvStack_38,5,pvVar41);
            (*(code *)*uStack_34)(pvStack_38,br);
            iVar36 = *(int *)puVar3;
            if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar36 = *(int *)puVar3;
            }
            uVar20 = *(undefined4 *)puVar2;
            uVar18 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x6c);
            func_0x00e87108(uVar20);
            pUVar39 = (UserState *)func_0x00e860a0(uVar20,uVar18);
            uVar18 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            pvVar41 = (void *)func_0x00e860a0(uVar18,uVar20);
            uVar18 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBossGetMithril = (void *)func_0x00e860a0(uVar18,uVar20);
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            for (pSVar37 = (System_IO_BinaryReader *)0x0; (int)pSVar37 < (int)unaff_r5;
                pSVar37 = (System_IO_BinaryReader *)((int)&pSVar37->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              unaff_r8 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
              __this_01 = (AchievementState *)&pUVar39->advertVersion;
              unaff_r11 = br;
              if (pUVar39 == (UserState *)0x0) goto LAB_0017dff2;
              if (pUVar39->serverVersion <= pSVar37) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&pSVar37->klass + (int)&pUVar39->advertVersion) = (char)unaff_r8;
            }
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            pSVar37 = (System_IO_BinaryReader *)((int)pvVar41 + 0x10);
            for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)unaff_r5;
                unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
              unaff_r11 = br;
              if (pvVar41 == (void *)0x0) goto LAB_0017dff2;
              if (*(UserState **)((int)pvVar41 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&unaff_r8->klass + (int)&pSVar37->klass) = (char)__this_01;
            }
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            pSVar37 = (System_IO_BinaryReader *)((int)succBossGetMithril + 0x10);
            for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)unaff_r5;
                unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
              unaff_r11 = br;
              if (succBossGetMithril == (void *)0x0) goto LAB_0017dff2;
              if (*(UserState **)((int)succBossGetMithril + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&unaff_r8->klass + (int)&pSVar37->klass) = (char)__this_01;
            }
            func_0x00e97d5c(&pvStack_38,0x16,br);
            s = (System_String *)(*(code *)*uStack_34)(pvStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse((System_DateTime *)&pSStack_44,(void *)0x0,s,(void *)0x0);
            unaff_r5 = __this->user;
            __this_01 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_01,(void *)0x0);
            unaff_r6 = (System_IO_BinaryReader *)__this;
            unaff_r8 = pUVar39;
            pSVar37 = pSStack_44;
            unaff_r11 = br;
            if (unaff_r5 != (UserState *)0x0) {
              unaff_r5-><Achievement>k__BackingField = __this_01;
              __this_01 = (AchievementState *)__this;
              if ((__this->user != (UserState *)0x0) &&
                 (__this_00 = __this->user-><Achievement>k__BackingField, unaff_r5 = pUVar39,
                 __this_00 != (AchievementState *)0x0)) {
                AchievementState::Load(__this_00,br,(void *)0x0);
                pUVar40 = __this->user;
                if (pUVar40 != (UserState *)0x0) {
                  pUVar40->bFirstLunchApp = SUB41(pSVar19,0);
                  UserState::SetPlaySound(pUVar40,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar45 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar46 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar21,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,iVar22,method_04);
                            pUVar40 = __this->user;
                            if (pUVar40 != (UserState *)0x0) {
                              pUVar40->bagNum = (byte)iVar23;
                              pUVar40-><Enegy>k__BackingField = iVar24;
                              pUVar40->exp = iVar25;
                              pUVar40->saveNum = iVar26;
                              pUVar40->stageIdx = bVar5;
                              pUVar40->bossDate = lVar47;
                              pUVar40->subStageIdx = bVar6;
                              pUVar40->netStageIdx = bVar7;
                              pUVar40->timeSpan = bVar8;
                              pUVar40-><TouchInputSensitivity>k__BackingField = iVar27;
                              pUVar40->succBossStage = sVar15;
                              pUVar40->succBossStageGetMithril = sVar16;
                              pUVar40->completedLevelId = sVar17;
                              pUVar40->bTwitter = bVar9;
                              pUVar40->bFacebook = bVar10;
                              pUVar40->bPurchaseRookie = bVar11;
                              pUVar40->showRewardRunningStatus = bVar12;
                              pUVar40->usemithrils = iVar28;
                              pUVar40->gametime = iVar29;
                              pUVar40->discountstatus = iVar30;
                              pUVar40->discounttime = pvVar31;
                              pUVar40->shownotify = iVar32;
                              pUVar40->discountweapon = iVar33;
                              pUVar40->showmovietime = iVar34;
                              pUVar40->showmoviedate = pvVar35;
                              pUVar40->bBladePad = bVar13;
                              UserState::SetBagPosition(pUVar40,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffef8);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,pUVar38,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pUVar39,method_10)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,pvVar41,method_11);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_12);
                                              pUVar39 = __this->user;
                                              pUVar38 = (UserState *)0x0;
                                              pvVar31 = extraout_r1;
                                              if (pUVar39 != (UserState *)0x0) {
                                                *(System_IO_BinaryReader **)
                                                 &(pUVar39->soloSuccBossTime).ticks._ticks =
                                                     pSStack_44;
                                                *(undefined4 *)
                                                 ((int)&(pUVar39->soloSuccBossTime).ticks._ticks + 4
                                                 ) = uStack_40;
                                                (pUVar39->soloSuccBossTime).kind = (int)pvStack_3c;
                                                pUVar38 = __this->user;
                                                pvVar31 = pvStack_3c;
                                              }
                                              if (pUVar39 != (UserState *)0x0 &&
                                                  pUVar38 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar38,pvVar31);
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
LAB_0017dff2:
  uVar45 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar45 >> 0x20);
  uStackY_114 = 0x17dff7;
  pUStackY_130 = unaff_r8;
  pSStackY_12c = pSVar37;
  pSStackY_128 = unaff_r11;
  pAStackY_124 = __this_01;
  pUStackY_120 = unaff_r5;
  pSStackY_11c = unaff_r6;
  iStackY_118 = (int)register0x00000054 + -8;
  if (cRam0141da54 == '\0') {
    uVar18 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar18;
    cRam0141da54 = '\x01';
  }
  if (iVar21 == 0) {
LAB_0017e09c:
    uVar45 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar45,(void *)0x0);
    *(int *)((int)(void *)uVar45 + 8) = (int)((ulonglong)uVar45 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStackY_138,0xd,iVar21);
  iVar22 = (*(code *)*puStackY_134)(uStackY_138);
  puVar3 = PTR_DAT_0127e234;
  if (iVar22 != 0) {
    uVar44 = 0;
    do {
      iVar23 = *(int *)((int)uVar45 + 0x84);
      if (iVar23 == 0) goto LAB_0017e09c;
      if (*(uint *)(iVar23 + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar23 + uVar44 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStackY_138,2,*(undefined4 *)puVar3);
      (*(code *)*puStackY_134)(uStackY_138,iVar21);
      uVar44 = uVar44 + 1;
    } while ((int)uVar44 < iVar22);
  }
  return;
}



