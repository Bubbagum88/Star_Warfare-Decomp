// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__Init (UserState_o* __this, const MethodInfo* method);
// RVA 0x182c7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Init(UserState *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  Res2DManager *pRVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *pvVar10;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *storage;
  int *piVar11;
  void *succBoss;
  void *succBoss_00;
  uint uVar12;
  AchievementState *__this_00;
  Armor *__this_01;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  void *method_00;
  undefined4 extraout_r2;
  void *in_r2;
  void *extraout_r2_00;
  int *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  int *extraout_r2_06;
  int *extraout_r2_07;
  int *piVar13;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *pvVar14;
  int iVar15;
  undefined4 uVar16;
  void *pvVar17;
  undefined4 uVar18;
  UnitDataTable *__this_02;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  int iStack_74;
  undefined4 uStack_70;
  void *in_stack_ffffff9c;
  int *piStack_60;
  System_DateTime SStack_2c;
  
  if (cRam0141d99c == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar8;
    uVar8 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar8;
    uVar8 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
    uVar8 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar8;
    uVar8 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar8;
    uVar8 = func_0x00e8f1d0(0x38e);
    *(undefined4 *)PTR_DAT_0127e644 = uVar8;
    cRam0141d99c = '\x01';
    in_r2 = extraout_r2_00;
  }
  __this->timeSpan = 0;
  __this->stageIdx = 0;
  __this->subStageIdx = 0;
  SetMithril(__this,0,in_r2);
  puVar2 = PTR_DAT_0127cb44;
  iVar9 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  __this->bagNum = **(byte **)(iVar9 + 0x50);
  puVar3 = PTR_DAT_0127e640;
  __this-><Enegy>k__BackingField = 5000;
  __this->usemithrils = 0;
  puVar4 = PTR_DAT_0127e644;
  __this->discountstatus = 0;
  __this->discounttime = *(void **)puVar3;
  __this->gametime = 0;
  __this->shownotify = 0;
  __this->discountweapon = -1;
  __this->showmovietime = 0;
  __this->showmoviedate = *(void **)puVar4;
  *(undefined4 *)&__this->mLastLoginTicks = 0;
  *(undefined4 *)((int)&__this->mLastLoginTicks + 4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)&__this->mNextLoginInterval =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)&__this->mNextLoginInterval + 4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  SetCash(__this,0,puVar3);
  __this->exp = 0;
  __this->saveNum = 0;
  __this->completedLevelId = -1;
  puVar3 = PTR_DAT_0127ca38;
  uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  func_0x00e87108(uVar8);
  pvVar10 = (void *)func_0x00e860a0(uVar8,uVar18);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar18);
  armorIDs = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  func_0x00e87108(uVar8);
  ownedWeapons = (void *)func_0x00e860a0(uVar8,0x2f);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar18);
  ownedHeads = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar8 = *(undefined4 *)puVar3;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar8);
  ownedBodies = (void *)func_0x00e860a0(uVar8,uVar18);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar18);
  ownedArms = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar18);
  ownedFeet = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar18);
  ownedBag = (void *)func_0x00e860a0(uVar18,uVar8);
  puVar4 = PTR_DAT_0127d124;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  uVar18 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar18);
  storage = (int *)func_0x00e86138(uVar18,uVar8,2);
  uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x50);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54);
  uVar18 = *(undefined4 *)puVar4;
  func_0x00e87108(uVar18);
  piVar11 = (int *)func_0x00e86138(uVar18,uVar16,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x6c);
  func_0x00e87108(uVar18);
  succBoss = (void *)func_0x00e860a0(uVar18,uVar8);
  uVar18 = *(undefined4 *)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar18);
  succBoss_00 = (void *)func_0x00e860a0(uVar18,uVar8);
  pvVar17 = *(void **)puVar3;
  uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(pvVar17);
  uVar21 = func_0x00e860a0(pvVar17,uVar8);
  iVar9 = (int)((ulonglong)uVar21 >> 0x20);
  pvVar14 = ownedWeapons;
  if (ownedWeapons != (void *)0x0) {
    piVar13 = extraout_r2_01;
    if (*(int *)((int)ownedWeapons + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar9 = extraout_r1;
      piVar13 = extraout_r2_02;
    }
    *(undefined1 *)((int)ownedWeapons + 0x10) = 1;
    pvVar17 = (void *)0x0;
    if (ownedHeads != (void *)0x0) {
      if (*(int *)((int)ownedHeads + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar9 = extraout_r1_00;
        piVar13 = extraout_r2_03;
      }
      *(undefined1 *)((int)ownedHeads + 0x10) = 1;
      pvVar17 = (void *)0x0;
      if (ownedBodies != (void *)0x0) {
        if (*(int *)((int)ownedBodies + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar9 = extraout_r1_01;
          piVar13 = extraout_r2_04;
        }
        *(undefined1 *)((int)ownedBodies + 0x10) = 1;
        pvVar17 = (void *)0x0;
        if (ownedArms != (void *)0x0) {
          if (*(int *)((int)ownedArms + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar9 = extraout_r1_02;
            piVar13 = extraout_r2_05;
          }
          *(undefined1 *)((int)ownedArms + 0x10) = 1;
          pvVar17 = (void *)0x0;
          if (ownedFeet != (void *)0x0) {
            if (*(int *)((int)ownedFeet + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar9 = extraout_r1_03;
              piVar13 = extraout_r2_06;
            }
            *(undefined1 *)((int)ownedFeet + 0x10) = 1;
            pvVar17 = ownedBag;
            if (ownedBag != (void *)0x0) {
              if (*(int *)((int)ownedBag + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar9 = extraout_r1_04;
                piVar13 = extraout_r2_07;
              }
              bVar20 = piVar11 != (int *)0x0;
              *(undefined1 *)((int)ownedBag + 0x10) = 1;
              if (bVar20) {
                pvVar17 = (void *)(uint)__this->subStageIdx;
                iVar9 = (int)(*(int *)(piVar11[2] + 8) * (uint)__this->stageIdx + (int)pvVar17) *
                        *(int *)(*piVar11 + 0x80);
                piVar13 = piVar11 + 4;
                piStack_60 = piVar11;
              }
              if (bVar20) {
                *(undefined1 *)((int)piVar13 + iVar9) = 1;
                pvVar17 = (void *)(uint)__this->stageIdx;
                iVar9 = *(int *)(*piVar11 + 0x80) *
                        (*(int *)(piVar11[2] + 8) * (int)pvVar17 +
                         *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x54) + -1);
              }
              if (bVar20) {
                *(undefined1 *)((int)piVar13 + iVar9) = 1;
                pvVar14 = pvVar10;
              }
              if (bVar20 && pvVar14 != (void *)0x0) {
                uVar12 = *(uint *)((int)pvVar14 + 0xc);
                if (uVar12 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)((int)pvVar14 + 0xc);
                }
                *(undefined1 *)((int)pvVar14 + 0x10) = 1;
                if (uVar12 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)((int)pvVar14 + 0xc);
                }
                *(undefined1 *)((int)pvVar14 + 0x11) = 0x53;
                if (uVar12 < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar14 + 0x12) = 0x58;
                pvVar17 = (void *)0x0;
                if (storage != (int *)0x0) {
                  piVar11 = storage + 4;
                  *(undefined1 *)piVar11 = 0x53;
                  pvVar14 = (void *)((int)armorIDs + 0x10);
                  *(undefined1 *)((int)piVar11 + *(int *)(*storage + 0x80)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80)) = 0x57;
                  *(undefined1 *)
                   ((int)piVar11 + (*(int *)(storage[2] + 8) + 1) * *(int *)(*storage + 0x80)) = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80) * 2) = 0x59;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(*storage + 0x80) * (*(int *)(storage[2] + 8) << 1 | 1U))
                       = 2;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80) * 3) = 0x5a;
                  *(undefined1 *)
                   ((int)piVar11 + (*(int *)(storage[2] + 8) * 3 + 1) * *(int *)(*storage + 0x80)) =
                       2;
                  *(undefined1 *)(piVar11 + *(int *)(storage[2] + 8) * *(int *)(*storage + 0x80)) =
                       0x5b;
                  pvVar17 = (void *)0x0;
                  uVar12 = 0;
                  *(undefined1 *)
                   ((int)piVar11 + *(int *)(*storage + 0x80) * (*(int *)(storage[2] + 8) << 2 | 1U))
                       = 2;
                  while( true ) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (armorIDs == (void *)0x0) goto LAB_001872e2;
                    if (*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 8) <= (int)uVar12) break;
                    if (*(uint *)((int)armorIDs + 0xc) <= uVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined1 *)((int)pvVar14 + uVar12) = 0;
                    uVar12 = uVar12 + 1;
                  }
                  if (*(uint *)((int)armorIDs + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)armorIDs + 0x14) = 0;
                  __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
                  AchievementState::_ctor(__this_00,(void *)0x0);
                  __this-><Achievement>k__BackingField = __this_00;
                  InitWeapons(__this,ownedWeapons,method_01);
                  InitArmors(__this,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,
                             in_stack_ffffff9c);
                  SetStorageInfo(__this,storage,method_02);
                  SetBagPosition(__this,pvVar10,method_03);
                  SetAvatar(__this,armorIDs,method_04);
                  SetStageState(__this,piStack_60,method_05);
                  SetSuccSoloBoss(__this,succBoss,method_06);
                  SetSuccCoopBoss(__this,succBoss_00,method_07);
                  SetSuccCoopBossGetMithril(__this,(void *)uVar21,method_08);
                  pvVar14 = __this->avatar;
                  if (pvVar14 != (void *)0x0) {
                    pvVar10 = extraout_r3_00;
                    if (*(uint *)((int)pvVar14 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar10 = extraout_r3_01;
                    }
                    __this_01 = GetArmor(__this,4,*(int *)((int)pvVar14 + 0x20),pvVar10);
                    if (__this_01 != (Armor *)0x0) {
                      bVar5 = Armor::get_BagNum(__this_01,(void *)0x0);
                      __this->bagNum = bVar5;
                      iVar9 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
                      __this-><TouchInputSensitivity>k__BackingField = (uint)(iVar9 != 0xc);
                      InitBattleStates(__this,method_00);
                      __this->timeSpan = 0;
                      __this->succBossStage = 0;
                      __this->succBossStageGetMithril = 0;
                      puVar2 = PTR_DAT_0127c1ec;
                      *(undefined4 *)&__this->bossDate = 0;
                      *(undefined4 *)((int)&__this->bossDate + 4) = 0;
                      __this->bTwitter = false;
                      __this->bFacebook = false;
                      __this->showRewardRunningStatus = 0;
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
                      (__this->soloSuccBossTime).kind = SStack_2c.kind;
                      puVar2 = PTR_DAT_0127e348;
                      (__this->soloSuccBossTime).ticks._ticks = SStack_2c.ticks._ticks;
                      __this->bPurchaseRookie = false;
                      uVar21 = func_0x00e919f4(*(undefined4 *)puVar2);
                      Promotion::_ctor((Promotion *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
                      __this->m_promotion = (Promotion *)uVar21;
                      __this->bInit = true;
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
LAB_001872e2:
  uVar21 = func_0x00e899f0();
  uStack_70 = 0x1872e7;
  pvStack_7c = pvVar14;
  pvStack_78 = pvVar17;
  iStack_74 = (int)register0x00000054 + -8;
  if (*(int *)((int)uVar21 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_84,0x1f);
    iVar9 = (*(code *)*puStack_80)(uStack_84,(int)((ulonglong)uVar21 >> 0x20));
    if (iVar9 != 0) {
      func_0x00e97d5c(&uStack_84,0x1f);
      (*(code *)*puStack_80)(uStack_84,extraout_r2_08);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar21 + 0x30);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar21 >> 0x20)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x5c);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  pvVar17 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar8 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar8;
    cRam0141cc38 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar17 = pRVar6->vDataTable;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_02 = *(UnitDataTable **)((int)pvVar17 + 0x58);
    if (__this_02 != (UnitDataTable *)0x0) {
      sVar1 = __this_02->sRows;
      uVar8 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 8) = uVar8;
      uVar8 = *(undefined4 *)puVar2;
      sVar1 = __this_02->sRows;
      func_0x00e87108(uVar8);
      uVar8 = func_0x00e860a0(uVar8,(int)sVar1);
      *(undefined4 *)(iVar9 + 0xc) = uVar8;
      iVar19 = 4;
      while( true ) {
        uVar12 = iVar19 - 4;
        if ((int)__this_02->sRows <= (int)uVar12) {
          return;
        }
        iVar15 = *(int *)(iVar9 + 0xc);
        iVar7 = UnitDataTable::GetData(__this_02,uVar12,0,0,false,(void *)0x0);
        if (iVar15 == 0) break;
        if (*(uint *)(iVar15 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar15 + iVar19 * 4) = iVar7;
        iVar15 = *(int *)(iVar9 + 8);
        iVar7 = UnitDataTable::GetData(__this_02,uVar12,1,0,false,(void *)0x0);
        if (iVar15 == 0) break;
        if (*(uint *)(iVar15 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar15 + iVar19 * 4) = iVar7;
        iVar19 = iVar19 + 1;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
  iVar9 = *(int *)((int)uVar21 + 8);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar21 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar21 + 0xc);
  if (iVar9 == 0) {
    uVar21 = func_0x00e899f0();
    pvVar17 = (void *)uVar21;
    *(undefined4 *)((int)pvVar17 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar17 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar17 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar17,(void *)0x0);
    *(uint *)((int)pvVar17 + 0x14) = uVar12;
    *(int *)((int)pvVar17 + 8) = (int)((ulonglong)uVar21 >> 0x20);
    *(undefined4 *)((int)pvVar17 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar17 + 0x10) = extraout_r3;
    return;
  }
  if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar21 >> 0x20)) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}
