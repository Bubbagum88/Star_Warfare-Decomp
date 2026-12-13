// Record110 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record110__LoadData (Record110_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x164fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record110::LoadData(Record110 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined1 uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int _mithril;
  int _cash;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar20;
  int *storage;
  AchievementState *pAVar21;
  void *method_00;
  int iVar22;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  UserState *pUVar27;
  int iVar28;
  float volume;
  float volume_00;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined6 uVar31;
  void *in_stack_ffffff48;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8ac == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar12;
    uVar12 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar12;
    cRam0141d8ac = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    sVar9 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    sVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar11 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar19 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 4);
    uVar26 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar26);
    weaponIDs = (void *)func_0x00e860a0(uVar26,uVar23);
    if (iVar14 != 0) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar14);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 8);
    uVar26 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar26);
    armorIDs = (void *)func_0x00e860a0(uVar26,uVar23);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    uVar23 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar23);
    ownedWeapons = (void *)func_0x00e860a0(uVar23,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar29 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar30 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uVar13 = *(undefined4 *)puVar1;
    uVar12 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x34);
    func_0x00e87108(uVar13);
    ownedHeads = (void *)func_0x00e860a0(uVar13,uVar12);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar12);
    ownedBodies = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar12);
    ownedArms = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar12);
    ownedFeet = (void *)func_0x00e860a0(uVar12,uVar13);
    uVar12 = *(undefined4 *)puVar1;
    uVar13 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar12);
    ownedBag = (void *)func_0x00e860a0(uVar12,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    for (uVar24 = 0; (int)uVar24 < iVar19; uVar24 = uVar24 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001698d2;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar24) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar24 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      uVar24 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001698d2;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar24 + 0x10) = uVar8;
        uVar24 = uVar24 + 1;
      } while ((int)uVar24 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x50);
    uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x54);
    uVar12 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar12);
    stages = (int *)func_0x00e86138(uVar12,uVar23,uVar13);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      iVar28 = 0;
      do {
        if (0 < iVar20) {
          iVar25 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001698d2;
            iVar22 = iVar28 * *(int *)(stages[2] + 8) + iVar25;
            iVar25 = iVar25 + 1;
            *(undefined1 *)((int)stages + iVar22 * *(int *)(*stages + 0x80) + 0x10) = uVar8;
          } while (iVar25 < iVar20);
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar19);
    }
    iVar19 = *(int *)puVar2;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar2;
    }
    uVar12 = *(undefined4 *)puVar1;
    uVar8 = *(undefined1 *)(*(int *)(iVar19 + 0x50) + 0x75);
    func_0x00e87108(uVar12);
    storage = (int *)func_0x00e86138(uVar12,uVar8,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar19) {
      iVar28 = 0;
      do {
        if (0 < iVar20) {
          iVar25 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001698d2;
            iVar22 = iVar28 * *(int *)(storage[2] + 8) + iVar25;
            iVar25 = iVar25 + 1;
            *(undefined1 *)((int)storage + iVar22 * *(int *)(*storage + 0x80) + 0x10) = uVar8;
          } while (iVar25 < iVar20);
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar19);
    }
    pUVar27 = __this->user;
    pAVar21 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
    AchievementState::_ctor(pAVar21,(void *)0x0);
    if (pUVar27 != (UserState *)0x0) {
      pUVar27-><Achievement>k__BackingField = pAVar21;
      pUVar27 = __this->user;
      pAVar21 = (AchievementState *)0x0;
      if (pUVar27 != (UserState *)0x0) {
        pAVar21 = pUVar27-><Achievement>k__BackingField;
      }
      if (pUVar27 != (UserState *)0x0 && pAVar21 != (AchievementState *)0x0) {
        AchievementState::Load(pAVar21,br,(void *)0x0);
        pUVar27 = __this->user;
        if (pUVar27 != (UserState *)0x0) {
          pUVar27->bFirstLunchApp = bVar3;
          UserState::SetPlaySound(pUVar27,isPlay,method_01);
          if (__this->user != (UserState *)0x0) {
            UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
            if (__this->user != (UserState *)0x0) {
              UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar29 / 100.0));
              if (__this->user != (UserState *)0x0) {
                UserState::SetMusicVolume(__this->user,volume_00,(void *)((float)uVar30 / 100.0));
                if (__this->user != (UserState *)0x0) {
                  UserState::SetMithril(__this->user,_mithril,method_03);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetCash(__this->user,_cash,method_04);
                    pUVar27 = __this->user;
                    if (pUVar27 != (UserState *)0x0) {
                      pUVar27->bagNum = (byte)iVar14;
                      pUVar27-><Enegy>k__BackingField = iVar15;
                      pUVar27->exp = iVar16;
                      pUVar27->saveNum = iVar17;
                      pUVar27->stageIdx = bVar4;
                      pUVar27->subStageIdx = bVar5;
                      pUVar27->netStageIdx = bVar6;
                      pUVar27->timeSpan = bVar7;
                      pUVar27-><TouchInputSensitivity>k__BackingField = iVar18;
                      pUVar27->succBossStage = sVar9;
                      pUVar27->succBossStageGetMithril = sVar10;
                      pUVar27->completedLevelId = sVar11;
                      UserState::SetBagPosition(pUVar27,weaponIDs,method_05);
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetAvatar(__this->user,armorIDs,method_06);
                        if (__this->user != (UserState *)0x0) {
                          UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                          if (__this->user != (UserState *)0x0) {
                            UserState::InitArmors
                                      (__this->user,ownedHeads,ownedBodies,ownedArms,ownedFeet,
                                       ownedBag,in_stack_ffffff48);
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
LAB_001698d2:
  uVar31 = func_0x00e899f0();
  *(short *)((int)uVar31 + 0x74) = (short)((uint6)uVar31 >> 0x20);
  return;
}
