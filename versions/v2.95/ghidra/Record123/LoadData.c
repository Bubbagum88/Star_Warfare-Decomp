// Record123 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record123__LoadData (Record123_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::LoadData(Record123 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined1 uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int _mithril;
  int _cash;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  void *pvVar23;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar24;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *__this_00;
  UserState *extraout_r0;
  void *pvVar25;
  void *extraout_r1;
  int iVar26;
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
  undefined4 uVar27;
  uint uVar28;
  undefined4 uVar29;
  UserState *pUVar30;
  OperatingInfo *pOVar31;
  int iVar32;
  int iVar33;
  UserState *pUVar34;
  float volume;
  float volume_00;
  undefined8 uVar35;
  undefined8 uVar36;
  longlong lVar37;
  undefined8 uVar38;
  void *in_stack_ffffff20;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8dc == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8dc = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar37 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar22 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar27 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 4);
    uVar29 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar29);
    pvVar23 = (void *)func_0x00e860a0(uVar29,uVar27);
    if (iVar17 != 0) {
      uVar28 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar23 == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)pvVar23 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar23 + uVar28 + 0x10) = uVar11;
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar17);
    }
    iVar22 = *(int *)puVar2;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    uVar27 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 8);
    uVar29 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar29);
    armorIDs = (void *)func_0x00e860a0(uVar29,uVar27);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar22) {
      uVar28 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar28 + 0x10) = uVar11;
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar22);
    }
    uVar27 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar27);
    ownedWeapons = (void *)func_0x00e860a0(uVar27,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar22) {
      uVar28 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar28 + 0x10) = uVar11;
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar22);
    }
    iVar22 = *(int *)puVar2;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    uVar35 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar36 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar16 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x34);
    func_0x00e87108(uVar16);
    ownedHeads = (void *)func_0x00e860a0(uVar16,uVar15);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar15);
    ownedBodies = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar15);
    ownedArms = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar15);
    ownedFeet = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar15);
    ownedBag = (void *)func_0x00e860a0(uVar15,uVar16);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar28 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar28 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar28 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0016ed92;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar28 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar22) {
      uVar28 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0016ed92;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar28 + 0x10) = uVar11;
        uVar28 = uVar28 + 1;
      } while ((int)uVar28 < iVar22);
    }
    iVar22 = *(int *)puVar2;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar27 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x50);
    uVar16 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x54);
    uVar15 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar15);
    stages = (int *)func_0x00e86138(uVar15,uVar27,uVar16);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar22) {
      iVar33 = 0;
      do {
        if (0 < iVar24) {
          iVar32 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0016ed92;
            iVar26 = iVar33 * *(int *)(stages[2] + 8) + iVar32;
            iVar32 = iVar32 + 1;
            *(undefined1 *)((int)stages + iVar26 * *(int *)(*stages + 0x80) + 0x10) = uVar11;
          } while (iVar32 < iVar24);
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar22);
    }
    iVar22 = *(int *)puVar2;
    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar22 = *(int *)puVar2;
    }
    uVar15 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar22 + 0x50) + 0x75);
    func_0x00e87108(uVar15);
    storage = (int *)func_0x00e86138(uVar15,uVar11,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar38 = (*(code *)*puStack_34)(uStack_38);
    pvVar25 = (void *)((ulonglong)uVar38 >> 0x20);
    if (0 < iVar22) {
      iVar24 = 0;
      do {
        if (0 < (int)uVar38) {
          iVar33 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0016ed92;
            iVar32 = iVar24 * *(int *)(storage[2] + 8) + iVar33;
            iVar33 = iVar33 + 1;
            pvVar25 = (void *)(iVar32 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar25) = uVar11;
          } while (iVar33 < (int)uVar38);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < iVar22);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar25);
      pUVar30 = __this->user;
      pvVar25 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar25,(void *)0x0);
      *(UserState **)((int)pvVar25 + 8) = pUVar30;
      if (pvVar25 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar25);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar31 = __this->user-><OperInfo>k__BackingField;
          pvVar25 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar25,(void *)0x0);
          *(OperatingInfo **)((int)pvVar25 + 8) = pOVar31;
          if (pvVar25 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar25);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar22 = *(int *)puVar2;
            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar22 = *(int *)puVar2;
            }
            uVar16 = *(undefined4 *)puVar1;
            uVar15 = *(undefined4 *)(*(int *)(iVar22 + 0x50) + 0x6c);
            func_0x00e87108(uVar16);
            pvVar25 = (void *)func_0x00e860a0(uVar16,uVar15);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBoss = (void *)func_0x00e860a0(uVar15,uVar16);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBossGetMithril = (void *)func_0x00e860a0(uVar15,uVar16);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar22 = (*(code *)*puStack_34)(uStack_38);
            for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar25 == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar25 + uVar28 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar22 = (*(code *)*puStack_34)(uStack_38);
            for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)succBoss + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar28 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar22 = (*(code *)*puStack_34)(uStack_38);
            for (uVar28 = 0; (int)uVar28 < iVar22; uVar28 = uVar28 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0016ed92;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar28 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar34 = __this->user;
            __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_00,(void *)0x0);
            pUVar30 = extraout_r0;
            if (pUVar34 != (UserState *)0x0) {
              pUVar34-><Achievement>k__BackingField = __this_00;
              pUVar30 = __this->user;
            }
            if ((pUVar34 != (UserState *)0x0 && pUVar30 != (UserState *)0x0) &&
               (pUVar30-><Achievement>k__BackingField != (AchievementState *)0x0)) {
              AchievementState::Load(pUVar30-><Achievement>k__BackingField,br,(void *)0x0);
              pUVar30 = __this->user;
              if (pUVar30 != (UserState *)0x0) {
                pUVar30->bFirstLunchApp = bVar4;
                UserState::SetPlaySound(pUVar30,isPlay,method_00);
                if (__this->user != (UserState *)0x0) {
                  UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar35 / 100.0));
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetMusicVolume
                                (__this->user,volume_00,(void *)((float)uVar36 / 100.0));
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMithril(__this->user,_mithril,method_02);
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetCash(__this->user,_cash,method_03);
                          pUVar30 = __this->user;
                          if (pUVar30 != (UserState *)0x0) {
                            pUVar30->bagNum = (byte)iVar17;
                            pUVar30-><Enegy>k__BackingField = iVar18;
                            pUVar30->exp = iVar19;
                            pUVar30->saveNum = iVar20;
                            pUVar30->stageIdx = bVar5;
                            pUVar30->bossDate = lVar37;
                            pUVar30->subStageIdx = bVar6;
                            pUVar30->netStageIdx = bVar7;
                            pUVar30->timeSpan = bVar8;
                            pUVar30-><TouchInputSensitivity>k__BackingField = iVar21;
                            pUVar30->succBossStage = sVar12;
                            pUVar30->succBossStageGetMithril = sVar13;
                            pUVar30->completedLevelId = sVar14;
                            pUVar30->bTwitter = bVar9;
                            pUVar30->bFacebook = bVar10;
                            UserState::SetBagPosition(pUVar30,pvVar23,method_04);
                            if (__this->user != (UserState *)0x0) {
                              UserState::SetAvatar(__this->user,armorIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitArmors
                                            (__this->user,ownedHeads,ownedBodies,ownedArms,ownedFeet
                                             ,ownedBag,in_stack_ffffff20);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::SetStageState(__this->user,stages,method_07);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStorageInfo(__this->user,storage,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetSuccSoloBoss(__this->user,pvVar25,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccCoopBoss
                                                    (__this->user,succBoss,method_10);
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (__this->user,succBossGetMithril,method_11);
                                            pUVar34 = __this->user;
                                            pUVar30 = (UserState *)0x0;
                                            pvVar23 = extraout_r1;
                                            if (pUVar34 != (UserState *)0x0) {
                                              *(undefined4 *)
                                               &(pUVar34->soloSuccBossTime).ticks._ticks =
                                                   (undefined4)SStack_44.ticks._ticks;
                                              *(undefined4 *)
                                               ((int)&(pUVar34->soloSuccBossTime).ticks._ticks + 4)
                                                   = SStack_44.ticks._ticks._4_4_;
                                              (pUVar34->soloSuccBossTime).kind = SStack_44.kind;
                                              pUVar30 = __this->user;
                                              pvVar23 = (void *)SStack_44.kind;
                                            }
                                            if (pUVar34 != (UserState *)0x0 &&
                                                pUVar30 != (UserState *)0x0) {
                                              UserState::ReviseData(pUVar30,pvVar23);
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
LAB_0016ed92:
  uVar35 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar35,(void *)0x0);
  *(int *)((int)(void *)uVar35 + 8) = (int)((ulonglong)uVar35 >> 0x20);
  return;
}
