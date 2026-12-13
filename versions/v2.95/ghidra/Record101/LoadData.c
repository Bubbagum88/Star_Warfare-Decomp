// Record101 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record101__LoadData (Record101_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1632f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::LoadData(Record101 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined4 uVar10;
  undefined4 uVar11;
  int _mithril;
  int _cash;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar18;
  int *storage;
  AchievementState *__this_00;
  UserState *extraout_r0;
  UserState *pUVar19;
  void *method_00;
  int iVar20;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  UserState *pUVar26;
  float volume;
  float volume_00;
  undefined8 uVar27;
  undefined8 uVar28;
  void *in_stack_ffffff54;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8a4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar10;
    uVar10 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar10;
    cRam0141d8a4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar3 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar11 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar4 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    sVar9 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar17 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar21 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 4);
    uVar23 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar23);
    weaponIDs = (void *)func_0x00e860a0(uVar23,uVar21);
    if (iVar12 != 0) {
      uVar22 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_00167bb4;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar22 + 0x10) = uVar8;
        uVar22 = uVar22 + 1;
      } while ((int)uVar22 < iVar12);
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    uVar21 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 8);
    uVar23 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar23);
    armorIDs = (void *)func_0x00e860a0(uVar23,uVar21);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar17) {
      uVar22 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_00167bb4;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar22 + 0x10) = uVar8;
        uVar22 = uVar22 + 1;
      } while ((int)uVar22 < iVar17);
    }
    uVar21 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar21);
    ownedWeapons = (void *)func_0x00e860a0(uVar21,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar17) {
      uVar22 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_00167bb4;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar22 + 0x10) = uVar8;
        uVar22 = uVar22 + 1;
      } while ((int)uVar22 < iVar17);
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    uVar27 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
    uVar28 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
    uVar11 = *(undefined4 *)puVar1;
    uVar10 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x34);
    func_0x00e87108(uVar11);
    ownedHeads = (void *)func_0x00e860a0(uVar11,uVar10);
    uVar10 = *(undefined4 *)puVar1;
    uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar10);
    ownedBodies = (void *)func_0x00e860a0(uVar10,uVar11);
    uVar10 = *(undefined4 *)puVar1;
    uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar10);
    ownedArms = (void *)func_0x00e860a0(uVar10,uVar11);
    uVar10 = *(undefined4 *)puVar1;
    uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar10);
    ownedFeet = (void *)func_0x00e860a0(uVar10,uVar11);
    uVar10 = *(undefined4 *)puVar1;
    uVar11 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar10);
    ownedBag = (void *)func_0x00e860a0(uVar10,uVar11);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    for (uVar22 = 0; (int)uVar22 < iVar17; uVar22 = uVar22 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_00167bb4;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar22 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    for (uVar22 = 0; (int)uVar22 < iVar17; uVar22 = uVar22 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_00167bb4;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar22 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    for (uVar22 = 0; (int)uVar22 < iVar17; uVar22 = uVar22 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_00167bb4;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar22 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    for (uVar22 = 0; (int)uVar22 < iVar17; uVar22 = uVar22 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar8 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_00167bb4;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar22 + 0x10) = uVar8;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar17) {
      uVar22 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar8 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_00167bb4;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar22 + 0x10) = uVar8;
        uVar22 = uVar22 + 1;
      } while ((int)uVar22 < iVar17);
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127d124;
    uVar21 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x50);
    uVar11 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x54);
    uVar10 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar10);
    stages = (int *)func_0x00e86138(uVar10,uVar21,uVar11);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar17) {
      iVar25 = 0;
      do {
        if (0 < iVar18) {
          iVar24 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_00167bb4;
            iVar20 = iVar25 * *(int *)(stages[2] + 8) + iVar24;
            iVar24 = iVar24 + 1;
            *(undefined1 *)((int)stages + iVar20 * *(int *)(*stages + 0x80) + 0x10) = uVar8;
          } while (iVar24 < iVar18);
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar17);
    }
    iVar17 = *(int *)puVar2;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar2;
    }
    uVar10 = *(undefined4 *)puVar1;
    uVar8 = *(undefined1 *)(*(int *)(iVar17 + 0x50) + 0x75);
    func_0x00e87108(uVar10);
    storage = (int *)func_0x00e86138(uVar10,uVar8,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar17) {
      iVar25 = 0;
      do {
        if (0 < iVar18) {
          iVar24 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar8 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_00167bb4;
            iVar20 = iVar25 * *(int *)(storage[2] + 8) + iVar24;
            iVar24 = iVar24 + 1;
            *(undefined1 *)((int)storage + iVar20 * *(int *)(*storage + 0x80) + 0x10) = uVar8;
          } while (iVar24 < iVar18);
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar17);
    }
    pUVar26 = __this->user;
    __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
    AchievementState::_ctor(__this_00,(void *)0x0);
    pUVar19 = extraout_r0;
    if (pUVar26 != (UserState *)0x0) {
      pUVar26-><Achievement>k__BackingField = __this_00;
      pUVar19 = __this->user;
    }
    if ((pUVar26 != (UserState *)0x0 && pUVar19 != (UserState *)0x0) &&
       (pUVar19-><Achievement>k__BackingField != (AchievementState *)0x0)) {
      AchievementState::Load(pUVar19-><Achievement>k__BackingField,br,(void *)0x0);
      pUVar19 = __this->user;
      if (pUVar19 != (UserState *)0x0) {
        pUVar19->bFirstLunchApp = bVar3;
        UserState::SetPlaySound(pUVar19,isPlay,method_01);
        if (__this->user != (UserState *)0x0) {
          UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
          if (__this->user != (UserState *)0x0) {
            UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar27 / 100.0));
            if (__this->user != (UserState *)0x0) {
              UserState::SetMusicVolume(__this->user,volume_00,(void *)((float)uVar28 / 100.0));
              if (__this->user != (UserState *)0x0) {
                UserState::SetMithril(__this->user,_mithril,method_03);
                if (__this->user != (UserState *)0x0) {
                  UserState::SetCash(__this->user,_cash,method_04);
                  pUVar19 = __this->user;
                  if (pUVar19 != (UserState *)0x0) {
                    pUVar19->bagNum = (byte)iVar12;
                    pUVar19-><Enegy>k__BackingField = iVar13;
                    pUVar19->exp = iVar14;
                    pUVar19->saveNum = iVar15;
                    pUVar19->stageIdx = bVar4;
                    pUVar19->subStageIdx = bVar5;
                    pUVar19->netStageIdx = bVar6;
                    pUVar19->timeSpan = bVar7;
                    pUVar19-><TouchInputSensitivity>k__BackingField = iVar16;
                    pUVar19->succBossStage = sVar9;
                    UserState::SetBagPosition(pUVar19,weaponIDs,method_05);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetAvatar(__this->user,armorIDs,method_06);
                      if (__this->user != (UserState *)0x0) {
                        UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                        if (__this->user != (UserState *)0x0) {
                          UserState::InitArmors
                                    (__this->user,ownedHeads,ownedBodies,ownedArms,ownedFeet,
                                     ownedBag,in_stack_ffffff54);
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
LAB_00167bb4:
  uVar27 = func_0x00e899f0();
  *(int *)((int)uVar27 + 0xfc) = (int)((ulonglong)uVar27 >> 0x20);
  return;
}
