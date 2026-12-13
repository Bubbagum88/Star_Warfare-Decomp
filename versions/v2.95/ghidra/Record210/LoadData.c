// Record210 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record210__LoadData (Record210_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16ceb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::LoadData(Record210 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined1 uVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int _mithril;
  int _cash;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  void *pvVar24;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar25;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar26;
  UserState *pUVar27;
  void *pvVar28;
  void *extraout_r1;
  int iVar29;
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
  undefined4 uVar30;
  uint uVar31;
  int iVar32;
  UserState *pUVar33;
  OperatingInfo *pOVar34;
  undefined4 uVar35;
  int iVar36;
  float volume;
  float volume_00;
  undefined8 uVar37;
  undefined8 uVar38;
  longlong lVar39;
  undefined8 uVar40;
  void *in_stack_ffffff20;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d8f4 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar16;
    uVar16 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar16;
    uVar16 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar16;
    cRam0141d8f4 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar39 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar13 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar23 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar30 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 4);
    uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar35);
    pvVar24 = (void *)func_0x00e860a0(uVar35,uVar30);
    if (iVar18 != 0) {
      uVar31 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar24 == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)pvVar24 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar24 + uVar31 + 0x10) = uVar12;
        uVar31 = uVar31 + 1;
      } while ((int)uVar31 < iVar18);
    }
    iVar23 = *(int *)puVar2;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    uVar30 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 8);
    uVar35 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar35);
    armorIDs = (void *)func_0x00e860a0(uVar35,uVar30);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar23) {
      uVar31 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar31 + 0x10) = uVar12;
        uVar31 = uVar31 + 1;
      } while ((int)uVar31 < iVar23);
    }
    uVar30 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar30);
    ownedWeapons = (void *)func_0x00e860a0(uVar30,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar23) {
      uVar31 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar31 + 0x10) = uVar12;
        uVar31 = uVar31 + 1;
      } while ((int)uVar31 < iVar23);
    }
    iVar23 = *(int *)puVar2;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    uVar37 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar38 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar17 = *(undefined4 *)puVar1;
    uVar16 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x34);
    func_0x00e87108(uVar17);
    ownedHeads = (void *)func_0x00e860a0(uVar17,uVar16);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar16);
    ownedBodies = (void *)func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar16);
    ownedArms = (void *)func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar16);
    ownedFeet = (void *)func_0x00e860a0(uVar16,uVar17);
    uVar16 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar16);
    ownedBag = (void *)func_0x00e860a0(uVar16,uVar17);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar31) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar31 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar31) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar31 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar31) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar31 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar12 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_00171afc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar31) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar31 + 0x10) = uVar12;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar23) {
      uVar31 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar12 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_00171afc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar31 + 0x10) = uVar12;
        uVar31 = uVar31 + 1;
      } while ((int)uVar31 < iVar23);
    }
    iVar23 = *(int *)puVar2;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar30 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x50);
    uVar17 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x54);
    uVar16 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar16);
    stages = (int *)func_0x00e86138(uVar16,uVar30,uVar17);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar23) {
      iVar36 = 0;
      do {
        if (0 < iVar25) {
          iVar32 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar12 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_00171afc;
            iVar29 = iVar36 * *(int *)(stages[2] + 8) + iVar32;
            iVar32 = iVar32 + 1;
            *(undefined1 *)((int)stages + iVar29 * *(int *)(*stages + 0x80) + 0x10) = uVar12;
          } while (iVar32 < iVar25);
        }
        iVar36 = iVar36 + 1;
      } while (iVar36 < iVar23);
    }
    iVar23 = *(int *)puVar2;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar2;
    }
    uVar16 = *(undefined4 *)puVar3;
    uVar12 = *(undefined1 *)(*(int *)(iVar23 + 0x50) + 0x75);
    func_0x00e87108(uVar16);
    storage = (int *)func_0x00e86138(uVar16,uVar12,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar40 = (*(code *)*puStack_34)(uStack_38);
    pvVar28 = (void *)((ulonglong)uVar40 >> 0x20);
    if (0 < iVar23) {
      iVar25 = 0;
      do {
        if (0 < (int)uVar40) {
          iVar36 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar12 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_00171afc;
            iVar32 = iVar25 * *(int *)(storage[2] + 8) + iVar36;
            iVar36 = iVar36 + 1;
            pvVar28 = (void *)(iVar32 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar28) = uVar12;
          } while (iVar36 < (int)uVar40);
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar23);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar28);
      pUVar33 = __this->user;
      pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar28,(void *)0x0);
      *(UserState **)((int)pvVar28 + 8) = pUVar33;
      if (pvVar28 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar28);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar34 = __this->user-><OperInfo>k__BackingField;
          pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar28,(void *)0x0);
          *(OperatingInfo **)((int)pvVar28 + 8) = pOVar34;
          if (pvVar28 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar28);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar23 = *(int *)puVar2;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)puVar2;
            }
            uVar17 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x6c);
            func_0x00e87108(uVar17);
            pvVar28 = (void *)func_0x00e860a0(uVar17,uVar16);
            uVar16 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar16);
            succBoss = (void *)func_0x00e860a0(uVar16,uVar17);
            uVar16 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar16);
            succBossGetMithril = (void *)func_0x00e860a0(uVar16,uVar17);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar23 = (*(code *)*puStack_34)(uStack_38);
            for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar28 == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)pvVar28 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar28 + uVar31 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar23 = (*(code *)*puStack_34)(uStack_38);
            for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar31 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar23 = (*(code *)*puStack_34)(uStack_38);
            for (uVar31 = 0; (int)uVar31 < iVar23; uVar31 = uVar31 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar12 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_00171afc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar31 + 0x10) = uVar12;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar33 = __this->user;
            pAVar26 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar26,(void *)0x0);
            if (pUVar33 != (UserState *)0x0) {
              pUVar33-><Achievement>k__BackingField = pAVar26;
              pUVar33 = __this->user;
              pAVar26 = (AchievementState *)0x0;
              if (pUVar33 != (UserState *)0x0) {
                pAVar26 = pUVar33-><Achievement>k__BackingField;
              }
              if (pUVar33 != (UserState *)0x0 && pAVar26 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar26,br,(void *)0x0);
                pUVar33 = __this->user;
                if (pUVar33 != (UserState *)0x0) {
                  pUVar33->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar33,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar37 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar38 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar33 = __this->user;
                            if (pUVar33 != (UserState *)0x0) {
                              pUVar33->bagNum = (byte)iVar18;
                              pUVar33-><Enegy>k__BackingField = iVar19;
                              pUVar33->exp = iVar20;
                              pUVar33->saveNum = iVar21;
                              pUVar33->stageIdx = bVar5;
                              pUVar33->bossDate = lVar39;
                              pUVar33->subStageIdx = bVar6;
                              pUVar33->netStageIdx = bVar7;
                              pUVar33->timeSpan = bVar8;
                              pUVar33-><TouchInputSensitivity>k__BackingField = iVar22;
                              pUVar33->succBossStage = sVar13;
                              pUVar33->succBossStageGetMithril = sVar14;
                              pUVar33->completedLevelId = sVar15;
                              pUVar33->bTwitter = bVar9;
                              pUVar33->bFacebook = bVar10;
                              pUVar33->bPurchaseRookie = bVar11;
                              UserState::SetBagPosition(pUVar33,pvVar24,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff20);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar28,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar27 = __this->user;
                                              pUVar33 = (UserState *)0x0;
                                              pvVar24 = extraout_r1;
                                              if (pUVar27 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar27->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar27->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar27->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar33 = __this->user;
                                                pvVar24 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar27 != (UserState *)0x0 &&
                                                  pUVar33 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar33,pvVar24);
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
LAB_00171afc:
  uVar37 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar37,(void *)0x0);
  *(int *)((int)(void *)uVar37 + 8) = (int)((ulonglong)uVar37 >> 0x20);
  return;
}
