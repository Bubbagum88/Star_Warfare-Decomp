// Record280 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record280___ctor (Record280_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x17d460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::_ctor(Record280 *__this,UserState *user,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->user = user;
  return;
}



// void Record280___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17d474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d970 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x397);
    *(undefined4 *)PTR_DAT_0127e668 = uVar2;
    uVar2 = func_0x00e8f1d0(0x398);
    *(undefined4 *)PTR_DAT_0127e66c = uVar2;
    cRam0141d970 = '\x01';
  }
  puVar1 = PTR_DAT_0127e3a4;
  **(undefined4 **)(*(int *)PTR_DAT_0127e3a4 + 0x50) = *(undefined4 *)PTR_DAT_0127e668;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127e66c;
  return;
}



// void Record280__SaveData (Record280_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17d504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::SaveData(Record280 *__this,System_IO_BinaryWriter *bw,void *method)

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
  Promotion *pPVar23;
  undefined4 uVar24;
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
  int iVar37;
  void *pvVar38;
  int iVar39;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *piVar40;
  int iVar41;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *pSVar42;
  AchievementState *pAVar43;
  void *method_00;
  void *method_01;
  UserState *extraout_r1;
  System_IO_BinaryReader *br;
  void *pvVar44;
  void *extraout_r1_00;
  void *method_02;
  int extraout_r2;
  int iVar45;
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
  void *method_14;
  void *method_15;
  void *method_16;
  uint uVar46;
  OperatingInfo *pOVar47;
  undefined4 uVar48;
  int iVar49;
  void *pvVar50;
  undefined4 uVar51;
  uint uVar52;
  int iVar53;
  float volume;
  float volume_00;
  undefined8 uVar54;
  undefined8 unaff_d8;
  float fVar55;
  undefined8 unaff_d9;
  undefined8 uVar56;
  longlong lVar57;
  undefined8 uVar58;
  System_DateTime __this_02;
  void *in_stack_fffffea0;
  System_DateTime SStack_94;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  int iStack_48;
  System_TimeSpan SStack_44;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d974 == '\0') {
    uVar19 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar19;
    uVar19 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar19;
    uVar19 = func_0x00e8f1d0(0x395);
    cRam0141d974 = '\x01';
    *(undefined4 *)PTR_DAT_0127e660 = uVar19;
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
          fVar55 = __this->user->soundVolume;
          func_0x00e97d5c(&uStack_38,0xd,bw);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
          uVar56 = FloatVectorMult(CONCAT44(uVar19,fVar55),unaff_d8,2,0x20);
          uVar56 = FPToFixed(uVar56,0,0,3,0x20);
          (*(code *)*puStack_34)(uStack_38,(int)uVar56);
          if (__this->user != (UserState *)0x0) {
            fVar55 = __this->user->musicVolume;
            func_0x00e97d5c(&uStack_38,0xd,bw);
            uVar56 = FloatVectorMult(CONCAT44(uVar19,fVar55),unaff_d8,2,0x20);
            uVar56 = FPToFixed(uVar56,0,0,3,0x20);
            (*(code *)*puStack_34)(uStack_38,(int)uVar56);
            if (__this->user != (UserState *)0x0) {
              iVar20 = UserState::GetMithril(__this->user,method_00);
              func_0x00e97d5c(&uStack_38,0xd,bw);
              (*(code *)*puStack_34)(uStack_38,iVar20);
              if (__this->user != (UserState *)0x0) {
                iVar20 = UserState::GetCash(__this->user,method_01);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,iVar20);
                if (__this->user != (UserState *)0x0) {
                  uVar52 = (uint)__this->user->bagNum;
                  func_0x00e97d5c(&uStack_38,9,bw);
                  (*(code *)*puStack_34)(uStack_38,uVar52);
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
                                    lVar57 = pUVar21->bossDate;
                                    uVar19 = *(undefined4 *)((int)&pUVar21->bossDate + 4);
                                    func_0x00e97d5c(&uStack_38,0xe,bw);
                                    (*(code *)*puStack_34)(uStack_38,(int)lVar57,uVar19);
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
                                                          pvVar50 = pUVar21->discounttime;
                                                          if (pvVar50 == (void *)0x0) {
                                                            pvVar50 = *(void **)PTR_DAT_0127e640;
                                                            pUVar21->discounttime = pvVar50;
                                                          }
                                                          func_0x00e97d5c(&uStack_38,0xf,bw);
                                                          (*(code *)*puStack_34)(uStack_38,pvVar50);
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
                                                                  pvVar50 = pUVar21->showmoviedate;
                                                                  if (pvVar50 == (void *)0x0) {
                                                                    pvVar50 = *(void **)
                                                  PTR_DAT_0127e644;
                                                  pUVar21->showmoviedate = pvVar50;
                                                  }
                                                  func_0x00e97d5c(&uStack_38,0xf,bw);
                                                  (*(code *)*puStack_34)(uStack_38,pvVar50);
                                                  if (__this->user != (UserState *)0x0) {
                                                    bVar5 = __this->user->bBladePad;
                                                    func_0x00e97d5c(&uStack_38,8,bw);
                                                    (*(code *)*puStack_34)(uStack_38,bVar5);
                                                    pUVar21 = __this->user;
                                                    if (pUVar21 != (UserState *)0x0) {
                                                      uVar46 = 0;
                                                      do {
                                                        if ((int)uVar52 <= (int)uVar46) {
                                                          if (pUVar21->avatar != (void *)0x0) {
                                                            uVar19 = *(undefined4 *)
                                                                      ((int)pUVar21->avatar + 0xc);
                                                            func_0x00e97d5c(&uStack_38,0xd,bw);
                                                            (*(code *)*puStack_34)(uStack_38,uVar19)
                                                            ;
                                                            pUVar21 = __this->user;
                                                            if (pUVar21 != (UserState *)0x0) {
                                                              uVar52 = 0;
                                                              goto LAB_00181afe;
                                                            }
                                                          }
                                                          break;
                                                        }
                                                        pvVar50 = pUVar21->bagPosition;
                                                        if (pvVar50 == (void *)0x0) break;
                                                        if (*(uint *)((int)pvVar50 + 0xc) <= uVar46)
                                                        {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        uVar15 = *(undefined1 *)
                                                                  ((int)pvVar50 + uVar46 * 4 + 0x10)
                                                        ;
                                                        func_0x00e97d5c(&uStack_38,9,bw);
                                                        (*(code *)*puStack_34)(uStack_38,uVar15);
                                                        pUVar21 = __this->user;
                                                        uVar46 = uVar46 + 1;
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
  goto LAB_0018210e;
  while( true ) {
    if ((int)*(uint *)((int)pvVar50 + 0xc) <= (int)uVar52) {
      if (pUVar21->weaponList != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,0x14);
        uVar19 = (*(code *)*puStack_34)(uStack_38);
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,uVar19);
        pUVar21 = __this->user;
        if (pUVar21 == (UserState *)0x0) goto LAB_00181be2;
        iVar20 = 0;
        goto LAB_00181b76;
      }
      break;
    }
    if (*(uint *)((int)pvVar50 + 0xc) <= uVar52) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar15 = *(undefined1 *)((int)pvVar50 + uVar52 * 4 + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    pUVar21 = __this->user;
    uVar52 = uVar52 + 1;
    if (pUVar21 == (UserState *)0x0) break;
LAB_00181afe:
    pvVar50 = pUVar21->avatar;
    if (pvVar50 == (void *)0x0) break;
  }
  goto LAB_0018210e;
code_r0x00181d64:
  iVar25 = 0;
  while( true ) {
    if ((System_Array *)pUVar21->stageState == (System_Array *)0x0) goto LAB_0018210e;
    iVar26 = System.Array::GetLength((System_Array *)pUVar21->stageState,1,(void *)0x0);
    if (iVar26 <= iVar25) break;
    pUVar21 = __this->user;
    piVar40 = (int *)0x0;
    if (pUVar21 != (UserState *)0x0) {
      piVar40 = (int *)pUVar21->stageState;
    }
    if (pUVar21 == (UserState *)0x0 || piVar40 == (int *)0x0) goto LAB_0018210e;
    uVar15 = *(undefined1 *)
              ((int)piVar40 +
              (iVar20 * *(int *)(piVar40[2] + 8) + iVar25) * *(int *)(*piVar40 + 0x80) + 0x10);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,uVar15);
    pUVar21 = __this->user;
    iVar25 = iVar25 + 1;
    if (pUVar21 == (UserState *)0x0) goto LAB_00182112;
  }
  pUVar21 = __this->user;
  iVar20 = iVar20 + 1;
  if (pUVar21 == (UserState *)0x0) goto LAB_0018210e;
  goto LAB_00181d46;
LAB_00181f86:
  pvVar50 = pUVar21->succCoopBoss;
  if (pvVar50 == (void *)0x0) goto LAB_0018210e;
  if ((int)*(uint *)((int)pvVar50 + 0xc) <= (int)uVar52) {
    if (pUVar21->succCoopBossGetMithril != (void *)0x0) {
      uVar19 = *(undefined4 *)((int)pUVar21->succCoopBossGetMithril + 0xc);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar19);
      pUVar21 = __this->user;
      if (pUVar21 != (UserState *)0x0) {
        uVar52 = 0;
        goto LAB_00181ff0;
      }
    }
    goto LAB_0018210e;
  }
  if (*(uint *)((int)pvVar50 + 0xc) <= uVar52) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar15 = *(undefined1 *)((int)pvVar50 + uVar52 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar15);
  pUVar21 = __this->user;
  uVar52 = uVar52 + 1;
  if (pUVar21 == (UserState *)0x0) goto LAB_0018210e;
  goto LAB_00181f86;
LAB_00181ff0:
  pvVar50 = pUVar21->succCoopBossGetMithril;
  if (pvVar50 == (void *)0x0) goto LAB_0018210e;
  if ((int)*(uint *)((int)pvVar50 + 0xc) <= (int)uVar52) {
    if (pUVar21->m_promotion != (Promotion *)0x0) {
      iStack_48 = pUVar21->m_promotion->id;
      pvVar50 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar42 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e660,pvVar50,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar42,(void *)0x0);
      pUVar21 = __this->user;
      pPVar23 = (Promotion *)0x0;
      if (pUVar21 != (UserState *)0x0) {
        pPVar23 = pUVar21->m_promotion;
      }
      if (pUVar21 != (UserState *)0x0 && pPVar23 != (Promotion *)0x0) {
        iVar20 = pPVar23->id;
        func_0x00e97d5c(&uStack_38,0xd,bw);
        (*(code *)*puStack_34)(uStack_38,iVar20);
        pUVar21 = __this->user;
        if (pUVar21 != (UserState *)0x0) {
          SStack_44._ticks = (pUVar21->soloSuccBossTime).ticks._ticks;
          iStack_3c = (pUVar21->soloSuccBossTime).kind;
          SVar1._ticks._4_4_ = 0;
          SVar1._ticks._0_4_ = &SStack_44;
          __this_02.kind = extraout_r2;
          __this_02.ticks._ticks = SVar1._ticks;
          pSVar42 = System.DateTime::ToShortDateString(__this_02,method_16);
          func_0x00e97d5c(&uStack_38,0xf,bw);
          (*(code *)*puStack_34)(uStack_38,pSVar42);
          pUVar21 = __this->user;
          pAVar43 = (AchievementState *)0x0;
          if (pUVar21 != (UserState *)0x0) {
            pAVar43 = pUVar21-><Achievement>k__BackingField;
          }
          if (pUVar21 != (UserState *)0x0 && pAVar43 != (AchievementState *)0x0) {
            AchievementState::Save(pAVar43,bw,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_0018210e;
  }
  if (*(uint *)((int)pvVar50 + 0xc) <= uVar52) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar15 = *(undefined1 *)((int)pvVar50 + uVar52 + 0x10);
  func_0x00e97d5c(&uStack_38,9,bw);
  (*(code *)*puStack_34)(uStack_38,uVar15);
  pUVar21 = __this->user;
  uVar52 = uVar52 + 1;
  if (pUVar21 == (UserState *)0x0) goto LAB_0018210e;
  goto LAB_00181ff0;
  while( true ) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    pUVar21 = __this->user;
    if (pUVar21 == (UserState *)0x0) goto LAB_0018210e;
    if (iVar25 <= iVar20) goto LAB_00181be6;
    if (pUVar21->weaponList == (void *)0x0) goto LAB_0018210e;
    func_0x00e97d5c(&uStack_38,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar20);
    if (__this_00 == (Weapon *)0x0) goto LAB_0018210e;
    bVar6 = Weapon::get_Level(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_38,9,bw);
    (*(code *)*puStack_34)(uStack_38,bVar6);
    pUVar21 = __this->user;
    iVar20 = iVar20 + 1;
    if (pUVar21 == (UserState *)0x0) break;
LAB_00181b76:
    if (pUVar21->weaponList == (void *)0x0) goto LAB_0018210e;
  }
LAB_00181be2:
  func_0x00e899f0();
  pUVar21 = extraout_r1;
LAB_00181be6:
  pvVar50 = pUVar21->armorList;
  if (pvVar50 != (void *)0x0) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar50);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,bw);
    (*(code *)*puStack_34)(uStack_38,uVar19);
    iVar20 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_38,0x14,pvVar50);
      iVar25 = (*(code *)*puStack_34)(uStack_38);
      if (iVar25 <= iVar20) break;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar50);
      iVar25 = (*(code *)*puStack_34)(uStack_38,iVar20);
      if (iVar25 == 0) goto LAB_0018210e;
      func_0x00e97d5c(&uStack_38,0x14,iVar25);
      uVar19 = (*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xd,bw);
      (*(code *)*puStack_34)(uStack_38,uVar19);
      iVar26 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_38,0x14,iVar25);
        iVar27 = (*(code *)*puStack_34)(uStack_38);
        if (iVar27 <= iVar26) break;
        func_0x00e97d5c(&uStack_38,0x1f,iVar25);
        __this_01 = (Armor *)(*(code *)*puStack_34)(uStack_38,iVar26);
        if (__this_01 == (Armor *)0x0) goto LAB_0018210e;
        bVar6 = Armor::get_Level(__this_01,(void *)0x0);
        func_0x00e97d5c(&uStack_38,9,bw);
        (*(code *)*puStack_34)(uStack_38,bVar6);
        iVar26 = iVar26 + 1;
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
LAB_00181d46:
          if ((System_Array *)pUVar21->stageState == (System_Array *)0x0) goto LAB_0018210e;
          pSVar22 = (System_Array *)
                    System.Array::GetLength((System_Array *)pUVar21->stageState,0,(void *)0x0);
          pUVar21 = __this->user;
          if (iVar20 < (int)pSVar22) {
            if (pUVar21 != (UserState *)0x0) goto code_r0x00181d64;
            goto LAB_00182112;
          }
          if (pUVar21 != (UserState *)0x0) {
            pSVar22 = (System_Array *)pUVar21->storageInfo;
          }
          if (pUVar21 == (UserState *)0x0 || pSVar22 == (System_Array *)0x0) goto LAB_0018210e;
          iVar20 = System.Array::GetLength(pSVar22,0,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar20);
          pUVar21 = __this->user;
          pSVar22 = (System_Array *)0x0;
          if (pUVar21 != (UserState *)0x0) {
            pSVar22 = (System_Array *)pUVar21->storageInfo;
          }
          if (pUVar21 == (UserState *)0x0 || pSVar22 == (System_Array *)0x0) goto LAB_0018210e;
          iVar20 = System.Array::GetLength(pSVar22,1,(void *)0x0);
          func_0x00e97d5c(&uStack_38,0xd,bw);
          (*(code *)*puStack_34)(uStack_38,iVar20);
          if (__this->user == (UserState *)0x0) goto LAB_0018210e;
          pSVar22 = (System_Array *)__this->user->storageInfo;
          if (pSVar22 == (System_Array *)0x0) goto LAB_00182116;
          iVar20 = 0;
          while( true ) {
            iVar26 = 0;
            iVar25 = System.Array::GetLength(pSVar22,0,(void *)0x0);
            if (iVar25 <= iVar20) break;
            for (; iVar25 = System.Array::GetLength(pSVar22,1,(void *)0x0), iVar26 < iVar25;
                iVar26 = iVar26 + 1) {
              uVar15 = *(undefined1 *)
                        ((int)&pSVar22[2].klass +
                        (iVar20 * *(int *)((int)pSVar22[1].klass + 8) + iVar26) *
                        *(int *)((int)pSVar22->klass + 0x80));
              func_0x00e97d5c(&uStack_38,9,bw);
              (*(code *)*puStack_34)(uStack_38,uVar15);
            }
            iVar20 = iVar20 + 1;
          }
          if (__this->user != (UserState *)0x0) {
            UserState::SaveBattleStates(__this->user,bw,method_02);
            if (__this->user == (UserState *)0x0) goto LAB_0018210e;
            pOVar47 = __this->user-><OperInfo>k__BackingField;
            pvVar50 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
            System.Object::_ctor(pvVar50,(void *)0x0);
            *(OperatingInfo **)((int)pvVar50 + 8) = pOVar47;
            if (pvVar50 != (void *)0x0) {
              func_0x00e97d5c(&uStack_38,4,pvVar50);
              (*(code *)*puStack_34)(uStack_38,bw);
              pUVar21 = __this->user;
              pvVar50 = (void *)0x0;
              if (pUVar21 != (UserState *)0x0) {
                pvVar50 = pUVar21->succSoloBoss;
              }
              if (pUVar21 != (UserState *)0x0 && pvVar50 != (void *)0x0) {
                uVar19 = *(undefined4 *)((int)pvVar50 + 0xc);
                func_0x00e97d5c(&uStack_38,0xd,bw);
                (*(code *)*puStack_34)(uStack_38,uVar19);
                pUVar21 = __this->user;
                if (pUVar21 != (UserState *)0x0) {
                  uVar52 = 0;
                  while (pvVar50 = pUVar21->succSoloBoss, pvVar50 != (void *)0x0) {
                    if ((int)*(uint *)((int)pvVar50 + 0xc) <= (int)uVar52) {
                      if (pUVar21->succCoopBoss != (void *)0x0) {
                        uVar19 = *(undefined4 *)((int)pUVar21->succCoopBoss + 0xc);
                        func_0x00e97d5c(&uStack_38,0xd,bw);
                        (*(code *)*puStack_34)(uStack_38,uVar19);
                        pUVar21 = __this->user;
                        if (pUVar21 != (UserState *)0x0) {
                          uVar52 = 0;
                          goto LAB_00181f86;
                        }
                      }
                      break;
                    }
                    if (*(uint *)((int)pvVar50 + 0xc) <= uVar52) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar15 = *(undefined1 *)((int)pvVar50 + uVar52 + 0x10);
                    func_0x00e97d5c(&uStack_38,9,bw);
                    (*(code *)*puStack_34)(uStack_38,uVar15);
                    pUVar21 = __this->user;
                    uVar52 = uVar52 + 1;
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
LAB_0018210e:
  func_0x00e899f0();
LAB_00182112:
  func_0x00e899f0();
LAB_00182116:
  uVar56 = func_0x00e899f0();
  br = (System_IO_BinaryReader *)((ulonglong)uVar56 >> 0x20);
  iVar20 = (int)uVar56;
  uStack_80 = unaff_d8;
  if (cRam0141d978 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
    uVar19 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar19;
    uVar19 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar19;
    uVar19 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar19;
    uVar19 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar19;
    uVar19 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar19;
    cRam0141d978 = '\x01';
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
    uVar24 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar25 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar26 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar27 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar28 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar29 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar30 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar6 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar7 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar8 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    bVar9 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xd,br);
    iVar31 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x14,br);
    lVar57 = (*(code *)*puStack_84)(uStack_88);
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
    iVar32 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar33 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar34 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,br);
    pvVar50 = (void *)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar35 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar36 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar37 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x16,br);
    pvVar38 = (void *)(*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0xc,br);
    bVar14 = (bool)(*(code *)*puStack_84)(uStack_88);
    puVar3 = PTR_DAT_0127cb44;
    iVar39 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar39 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar48 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 4);
    uVar51 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar51);
    weaponIDs = (void *)func_0x00e860a0(uVar51,uVar48);
    if (iVar27 != 0) {
      uVar52 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (weaponIDs == (void *)0x0) goto LAB_00182e64;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar52) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar52 + 0x10) = uVar15;
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < iVar27);
    }
    iVar39 = *(int *)puVar3;
    if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar39 = *(int *)puVar3;
    }
    uVar48 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 8);
    uVar51 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar51);
    armorIDs = (void *)func_0x00e860a0(uVar51,uVar48);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar39) {
      uVar52 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (armorIDs == (void *)0x0) goto LAB_00182e64;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar52) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar52 + 0x10) = uVar15;
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < iVar39);
    }
    uVar48 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar48);
    ownedWeapons = (void *)func_0x00e860a0(uVar48,0x2f);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar39) {
      uVar52 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (ownedWeapons == (void *)0x0) goto LAB_00182e64;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar52) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar52 + 0x10) = uVar15;
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < iVar39);
    }
    iVar39 = *(int *)puVar3;
    if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar39 = *(int *)puVar3;
    }
    uVar56 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar54 = FixedToFP(CONCAT44(uVar24,uVar24),0,0,0,0x20);
    uVar24 = *(undefined4 *)puVar2;
    uVar19 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 0x34);
    func_0x00e87108(uVar24);
    ownedHeads = (void *)func_0x00e860a0(uVar24,uVar19);
    uVar19 = *(undefined4 *)puVar2;
    uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar19);
    ownedBodies = (void *)func_0x00e860a0(uVar19,uVar24);
    uVar19 = *(undefined4 *)puVar2;
    uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar19);
    ownedArms = (void *)func_0x00e860a0(uVar19,uVar24);
    uVar19 = *(undefined4 *)puVar2;
    uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar19);
    ownedFeet = (void *)func_0x00e860a0(uVar19,uVar24);
    uVar19 = *(undefined4 *)puVar2;
    uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar19);
    ownedBag = (void *)func_0x00e860a0(uVar19,uVar24);
    func_0x00e97d5c(&uStack_88,0x13,br);
    (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedHeads == (void *)0x0) goto LAB_00182e64;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar52) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar52 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedBodies == (void *)0x0) goto LAB_00182e64;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar52) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar52 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedArms == (void *)0x0) goto LAB_00182e64;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar52) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar52 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
      func_0x00e97d5c(&uStack_88,0xd,br);
      uVar15 = (*(code *)*puStack_84)(uStack_88);
      if (ownedFeet == (void *)0x0) goto LAB_00182e64;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar52) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar52 + 0x10) = uVar15;
    }
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar39) {
      uVar52 = 0;
      do {
        func_0x00e97d5c(&uStack_88,0xd,br);
        uVar15 = (*(code *)*puStack_84)(uStack_88);
        if (ownedBag == (void *)0x0) goto LAB_00182e64;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar52) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar52 + 0x10) = uVar15;
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < iVar39);
    }
    iVar39 = *(int *)puVar3;
    if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar39 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    uVar48 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 0x50);
    uVar24 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 0x54);
    uVar19 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar19);
    piVar40 = (int *)func_0x00e86138(uVar19,uVar48,uVar24);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar41 = (*(code *)*puStack_84)(uStack_88);
    if (0 < iVar39) {
      iVar53 = 0;
      do {
        if (0 < iVar41) {
          iVar49 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar15 = (*(code *)*puStack_84)(uStack_88);
            if (piVar40 == (int *)0x0) goto LAB_00182e64;
            iVar45 = iVar53 * *(int *)(piVar40[2] + 8) + iVar49;
            iVar49 = iVar49 + 1;
            *(undefined1 *)((int)piVar40 + iVar45 * *(int *)(*piVar40 + 0x80) + 0x10) = uVar15;
          } while (iVar49 < iVar41);
        }
        iVar53 = iVar53 + 1;
      } while (iVar53 < iVar39);
    }
    iVar39 = *(int *)puVar3;
    if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar39 = *(int *)puVar3;
    }
    uVar19 = *(undefined4 *)puVar4;
    uVar15 = *(undefined1 *)(*(int *)(iVar39 + 0x50) + 0x75);
    func_0x00e87108(uVar19);
    storage = (int *)func_0x00e86138(uVar19,uVar15,2);
    func_0x00e97d5c(&uStack_88,0x13,br);
    iVar39 = (*(code *)*puStack_84)(uStack_88);
    func_0x00e97d5c(&uStack_88,0x13,br);
    uVar58 = (*(code *)*puStack_84)(uStack_88);
    pvVar44 = (void *)((ulonglong)uVar58 >> 0x20);
    if (0 < iVar39) {
      iVar41 = 0;
      do {
        if (0 < (int)uVar58) {
          iVar53 = 0;
          do {
            func_0x00e97d5c(&uStack_88,0xd,br);
            uVar15 = (*(code *)*puStack_84)(uStack_88);
            if (storage == (int *)0x0) goto LAB_00182e64;
            iVar49 = iVar41 * *(int *)(storage[2] + 8) + iVar53;
            iVar53 = iVar53 + 1;
            pvVar44 = (void *)(iVar49 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar44) = uVar15;
          } while (iVar53 < (int)uVar58);
        }
        iVar41 = iVar41 + 1;
      } while (iVar41 < iVar39);
    }
    if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
      UserState::InitBattleStates(*(UserState **)(iVar20 + 8),pvVar44);
      if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
        UserState::LoadBattleStates(*(UserState **)(iVar20 + 8),br,method_03);
        if (*(int *)(iVar20 + 8) != 0) {
          uVar19 = *(undefined4 *)(*(int *)(iVar20 + 8) + 0x104);
          pvVar44 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar44,(void *)0x0);
          *(undefined4 *)((int)pvVar44 + 8) = uVar19;
          if (pvVar44 != (void *)0x0) {
            func_0x00e97d5c(&uStack_88,5,pvVar44);
            (*(code *)*puStack_84)(uStack_88,br);
            iVar39 = *(int *)puVar3;
            if (((*(byte *)(iVar39 + 0xad) & 1) != 0) && (*(int *)(iVar39 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar39 = *(int *)puVar3;
            }
            uVar24 = *(undefined4 *)puVar2;
            uVar19 = *(undefined4 *)(*(int *)(iVar39 + 0x50) + 0x6c);
            func_0x00e87108(uVar24);
            pvVar44 = (void *)func_0x00e860a0(uVar24,uVar19);
            uVar19 = *(undefined4 *)puVar2;
            uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            succBoss = (void *)func_0x00e860a0(uVar19,uVar24);
            uVar19 = *(undefined4 *)puVar2;
            uVar24 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar19);
            succBossGetMithril = (void *)func_0x00e860a0(uVar19,uVar24);
            func_0x00e97d5c(&uStack_88,0x13);
            iVar39 = (*(code *)*puStack_84)(uStack_88);
            for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar15 = (*(code *)*puStack_84)(uStack_88);
              if (pvVar44 == (void *)0x0) goto LAB_00182e64;
              if (*(uint *)((int)pvVar44 + 0xc) <= uVar52) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar44 + uVar52 + 0x10) = uVar15;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar39 = (*(code *)*puStack_84)(uStack_88);
            for (uVar52 = 0; (int)uVar52 < iVar39; uVar52 = uVar52 + 1) {
              func_0x00e97d5c(&uStack_88,0xd,br);
              uVar15 = (*(code *)*puStack_84)(uStack_88);
              if (succBoss == (void *)0x0) goto LAB_00182e64;
              if (*(uint *)((int)succBoss + 0xc) <= uVar52) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar52 + 0x10) = uVar15;
            }
            func_0x00e97d5c(&uStack_88,0x13,br);
            iVar39 = (*(code *)*puStack_84)(uStack_88);
            if (0 < iVar39) {
              uVar52 = 0;
              do {
                func_0x00e97d5c(&uStack_88,0xd,br);
                uVar15 = (*(code *)*puStack_84)(uStack_88);
                if (succBossGetMithril == (void *)0x0) goto LAB_00182e64;
                if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar52) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)succBossGetMithril + uVar52 + 0x10) = uVar15;
                uVar52 = uVar52 + 1;
              } while ((int)uVar52 < iVar39);
            }
            if (*(int *)(iVar20 + 8) != 0) {
              iVar39 = *(int *)(*(int *)(iVar20 + 8) + 0xe0);
              func_0x00e97d5c(&uStack_88,0x13,br);
              uVar19 = (*(code *)*puStack_84)(uStack_88);
              if (iVar39 != 0) {
                *(undefined4 *)(iVar39 + 8) = uVar19;
                func_0x00e97d5c(&uStack_88,0x16,br);
                pSVar42 = (System_String *)(*(code *)*puStack_84)(uStack_88);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::Parse(&SStack_94,(void *)0x0,pSVar42,(void *)0x0);
                iVar39 = *(int *)(iVar20 + 8);
                pAVar43 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                AchievementState::_ctor(pAVar43,(void *)0x0);
                if (iVar39 != 0) {
                  *(AchievementState **)(iVar39 + 0xfc) = pAVar43;
                  iVar39 = *(int *)(iVar20 + 8);
                  pAVar43 = (AchievementState *)0x0;
                  if (iVar39 != 0) {
                    pAVar43 = *(AchievementState **)(iVar39 + 0xfc);
                  }
                  if (iVar39 != 0 && pAVar43 != (AchievementState *)0x0) {
                    AchievementState::Load(pAVar43,br,(void *)0x0);
                    pUVar21 = *(UserState **)(iVar20 + 8);
                    if (pUVar21 != (UserState *)0x0) {
                      pUVar21->bFirstLunchApp = bVar5;
                      UserState::SetPlaySound(pUVar21,isPlay,method_04);
                      if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                        UserState::SetPlayMusic(*(UserState **)(iVar20 + 8),isPlay_00,method_05);
                        if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                          UserState::SetSoundVolume
                                    (*(UserState **)(iVar20 + 8),volume,
                                     (void *)((float)uVar56 / 100.0));
                          if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                            UserState::SetMusicVolume
                                      (*(UserState **)(iVar20 + 8),volume_00,
                                       (void *)((float)uVar54 / 100.0));
                            if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                              UserState::SetMithril(*(UserState **)(iVar20 + 8),iVar25,method_06);
                              if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                UserState::SetCash(*(UserState **)(iVar20 + 8),iVar26,method_07);
                                pUVar21 = *(UserState **)(iVar20 + 8);
                                if (pUVar21 != (UserState *)0x0) {
                                  pUVar21->bagNum = (byte)iVar27;
                                  pUVar21-><Enegy>k__BackingField = iVar28;
                                  pUVar21->exp = iVar29;
                                  pUVar21->saveNum = iVar30;
                                  pUVar21->stageIdx = bVar6;
                                  pUVar21->bossDate = lVar57;
                                  pUVar21->subStageIdx = bVar7;
                                  pUVar21->netStageIdx = bVar8;
                                  pUVar21->timeSpan = bVar9;
                                  pUVar21-><TouchInputSensitivity>k__BackingField = iVar31;
                                  pUVar21->succBossStage = sVar16;
                                  pUVar21->succBossStageGetMithril = sVar17;
                                  pUVar21->completedLevelId = sVar18;
                                  pUVar21->bTwitter = bVar10;
                                  pUVar21->bFacebook = bVar11;
                                  pUVar21->bPurchaseRookie = bVar12;
                                  pUVar21->showRewardRunningStatus = bVar13;
                                  pUVar21->usemithrils = iVar32;
                                  pUVar21->gametime = iVar33;
                                  pUVar21->discountstatus = iVar34;
                                  pUVar21->discounttime = pvVar50;
                                  pUVar21->shownotify = iVar35;
                                  pUVar21->discountweapon = iVar36;
                                  pUVar21->showmovietime = iVar37;
                                  pUVar21->showmoviedate = pvVar38;
                                  pUVar21->bBladePad = bVar14;
                                  UserState::SetBagPosition(pUVar21,weaponIDs,method_08);
                                  if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                    UserState::SetAvatar
                                              (*(UserState **)(iVar20 + 8),armorIDs,method_09);
                                    if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                      UserState::InitWeapons
                                                (*(UserState **)(iVar20 + 8),ownedWeapons,method_10)
                                      ;
                                      if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                        UserState::InitArmors
                                                  (*(UserState **)(iVar20 + 8),ownedHeads,
                                                   ownedBodies,ownedArms,ownedFeet,ownedBag,
                                                   in_stack_fffffea0);
                                        if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                          UserState::SetStageState
                                                    (*(UserState **)(iVar20 + 8),piVar40,method_11);
                                          if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                            UserState::SetStorageInfo
                                                      (*(UserState **)(iVar20 + 8),storage,method_12
                                                      );
                                            if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                              UserState::SetSuccSoloBoss
                                                        (*(UserState **)(iVar20 + 8),pvVar44,
                                                         method_13);
                                              if (*(UserState **)(iVar20 + 8) != (UserState *)0x0) {
                                                UserState::SetSuccCoopBoss
                                                          (*(UserState **)(iVar20 + 8),succBoss,
                                                           method_14);
                                                if (*(UserState **)(iVar20 + 8) != (UserState *)0x0)
                                                {
                                                  UserState::SetSuccCoopBossGetMithril
                                                            (*(UserState **)(iVar20 + 8),
                                                             succBossGetMithril,method_15);
                                                  iVar25 = *(int *)(iVar20 + 8);
                                                  pUVar21 = (UserState *)0x0;
                                                  pvVar50 = extraout_r1_00;
                                                  if (iVar25 != 0) {
                                                    *(undefined4 *)(iVar25 + 0x98) =
                                                         (undefined4)SStack_94.ticks._ticks;
                                                    *(undefined4 *)(iVar25 + 0x9c) =
                                                         SStack_94.ticks._ticks._4_4_;
                                                    *(int *)(iVar25 + 0xa0) = SStack_94.kind;
                                                    pUVar21 = *(UserState **)(iVar20 + 8);
                                                    pvVar50 = (void *)SStack_94.kind;
                                                  }
                                                  if (iVar25 != 0 && pUVar21 != (UserState *)0x0) {
                                                    UserState::ReviseData(pUVar21,pvVar50);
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
LAB_00182e64:
  uVar56 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar56,(void *)0x0);
  *(int *)((int)(void *)uVar56 + 8) = (int)((ulonglong)uVar56 >> 0x20);
  return;
}



// void Record280__LoadData (Record280_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x17e11c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::LoadData(Record280 *__this,System_IO_BinaryReader *br,void *method)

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
  void *in_stack_fffffef0;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d978 == '\0') {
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
    cRam0141d978 = '\x01';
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
        if (weaponIDs == (void *)0x0) goto LAB_00182e64;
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
        if (armorIDs == (void *)0x0) goto LAB_00182e64;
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
        if (ownedWeapons == (void *)0x0) goto LAB_00182e64;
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
      if (ownedHeads == (void *)0x0) goto LAB_00182e64;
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
      if (ownedBodies == (void *)0x0) goto LAB_00182e64;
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
      if (ownedArms == (void *)0x0) goto LAB_00182e64;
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
      if (ownedFeet == (void *)0x0) goto LAB_00182e64;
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
        if (ownedBag == (void *)0x0) goto LAB_00182e64;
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
            if (stages == (int *)0x0) goto LAB_00182e64;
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
            if (storage == (int *)0x0) goto LAB_00182e64;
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
              if (pvVar37 == (void *)0x0) goto LAB_00182e64;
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
              if (succBoss == (void *)0x0) goto LAB_00182e64;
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
                if (succBossGetMithril == (void *)0x0) goto LAB_00182e64;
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
                                                   ownedFeet,ownedBag,in_stack_fffffef0);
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
LAB_00182e64:
  uVar47 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar47,(void *)0x0);
  *(int *)((int)(void *)uVar47 + 8) = (int)((ulonglong)uVar47 >> 0x20);
  return;
}



