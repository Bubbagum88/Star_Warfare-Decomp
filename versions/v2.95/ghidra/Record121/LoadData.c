// Record121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record121__LoadData (Record121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16751c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::LoadData(Record121 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool isPlay;
  bool isPlay_00;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int _mithril;
  int _cash;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar22;
  int *storage;
  AchievementState *pAVar23;
  void *pvVar24;
  void *method_00;
  int iVar25;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  undefined4 uVar26;
  uint uVar27;
  undefined4 uVar28;
  OperatingInfo *pOVar29;
  int iVar30;
  int iVar31;
  UserState *pUVar32;
  float volume;
  float volume_00;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  undefined8 uVar36;
  void *in_stack_ffffff3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
    uVar14 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar14;
    uVar14 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar14;
    cRam0141d8c4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar35 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar8 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar21 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 4);
    uVar28 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar28);
    weaponIDs = (void *)func_0x00e860a0(uVar28,uVar26);
    if (iVar16 != 0) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar16);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 8);
    uVar28 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar28);
    armorIDs = (void *)func_0x00e860a0(uVar28,uVar26);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    uVar26 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar26);
    ownedWeapons = (void *)func_0x00e860a0(uVar26,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar33 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
    uVar34 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar15 = *(undefined4 *)puVar1;
    uVar14 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x34);
    func_0x00e87108(uVar15);
    ownedHeads = (void *)func_0x00e860a0(uVar15,uVar14);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar14);
    ownedBodies = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar14);
    ownedArms = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar14);
    ownedFeet = (void *)func_0x00e860a0(uVar14,uVar15);
    uVar14 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar14);
    ownedBag = (void *)func_0x00e860a0(uVar14,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    for (uVar27 = 0; (int)uVar27 < iVar21; uVar27 = uVar27 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar10 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0016bf24;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar27) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar27 + 0x10) = uVar10;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      uVar27 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar10 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0016bf24;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar27 + 0x10) = uVar10;
        uVar27 = uVar27 + 1;
      } while ((int)uVar27 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar26 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x50);
    uVar15 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x54);
    uVar14 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar14);
    stages = (int *)func_0x00e86138(uVar14,uVar26,uVar15);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar21) {
      iVar31 = 0;
      do {
        if (0 < iVar22) {
          iVar30 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0016bf24;
            iVar25 = iVar31 * *(int *)(stages[2] + 8) + iVar30;
            iVar30 = iVar30 + 1;
            *(undefined1 *)((int)stages + iVar25 * *(int *)(*stages + 0x80) + 0x10) = uVar10;
          } while (iVar30 < iVar22);
        }
        iVar31 = iVar31 + 1;
      } while (iVar31 < iVar21);
    }
    iVar21 = *(int *)puVar2;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
    }
    uVar14 = *(undefined4 *)puVar1;
    uVar10 = *(undefined1 *)(*(int *)(iVar21 + 0x50) + 0x75);
    func_0x00e87108(uVar14);
    storage = (int *)func_0x00e86138(uVar14,uVar10,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar36 = (*(code *)*puStack_34)(uStack_38);
    pvVar24 = (void *)((ulonglong)uVar36 >> 0x20);
    if (0 < iVar21) {
      iVar22 = 0;
      do {
        if (0 < (int)uVar36) {
          iVar31 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar10 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0016bf24;
            iVar30 = iVar22 * *(int *)(storage[2] + 8) + iVar31;
            iVar31 = iVar31 + 1;
            pvVar24 = (void *)(iVar30 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar24) = uVar10;
          } while (iVar31 < (int)uVar36);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar21);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar24);
      pUVar32 = __this->user;
      pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar24,(void *)0x0);
      *(UserState **)((int)pvVar24 + 8) = pUVar32;
      if (pvVar24 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar24);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar29 = __this->user-><OperInfo>k__BackingField;
          pvVar24 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(pvVar24,(void *)0x0);
          *(OperatingInfo **)((int)pvVar24 + 8) = pOVar29;
          if (pvVar24 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar24);
            (*(code *)*puStack_34)(uStack_38,br);
            pUVar32 = __this->user;
            pAVar23 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar23,(void *)0x0);
            if (pUVar32 != (UserState *)0x0) {
              pUVar32-><Achievement>k__BackingField = pAVar23;
              pUVar32 = __this->user;
              pAVar23 = (AchievementState *)0x0;
              if (pUVar32 != (UserState *)0x0) {
                pAVar23 = pUVar32-><Achievement>k__BackingField;
              }
              if (pUVar32 != (UserState *)0x0 && pAVar23 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar23,br,(void *)0x0);
                pUVar32 = __this->user;
                if (pUVar32 != (UserState *)0x0) {
                  pUVar32->bFirstLunchApp = bVar3;
                  UserState::SetPlaySound(pUVar32,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar33 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar34 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_04);
                            pUVar32 = __this->user;
                            if (pUVar32 != (UserState *)0x0) {
                              pUVar32->bagNum = (byte)iVar16;
                              pUVar32-><Enegy>k__BackingField = iVar17;
                              pUVar32->exp = iVar18;
                              pUVar32->saveNum = iVar19;
                              pUVar32->stageIdx = bVar4;
                              pUVar32->bossDate = lVar35;
                              pUVar32->subStageIdx = bVar5;
                              pUVar32->netStageIdx = bVar6;
                              pUVar32->timeSpan = bVar7;
                              pUVar32-><TouchInputSensitivity>k__BackingField = iVar20;
                              pUVar32->succBossStage = sVar11;
                              pUVar32->succBossStageGetMithril = sVar12;
                              pUVar32->completedLevelId = sVar13;
                              pUVar32->bTwitter = bVar8;
                              pUVar32->bFacebook = bVar9;
                              UserState::SetBagPosition(pUVar32,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff3c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::ReviseData(__this->user,method_00);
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
LAB_0016bf24:
  uVar33 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar33,(void *)0x0);
  *(int *)((int)(void *)uVar33 + 8) = (int)((ulonglong)uVar33 >> 0x20);
  return;
}
