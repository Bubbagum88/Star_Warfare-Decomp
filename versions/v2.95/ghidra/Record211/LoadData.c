// Record211 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record211__LoadData (Record211_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16e58c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::LoadData(Record211 *__this,System_IO_BinaryReader *br,void *method)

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
  undefined1 uVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  int _cash;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  void *pvVar26;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar27;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar28;
  UserState *pUVar29;
  undefined1 extraout_r1;
  void *pvVar30;
  void *extraout_r1_00;
  int iVar31;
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
  undefined4 uVar32;
  uint uVar33;
  int iVar34;
  undefined4 uVar35;
  UserState *pUVar36;
  OperatingInfo *pOVar37;
  int iVar38;
  float volume;
  float volume_00;
  undefined8 uVar39;
  undefined8 uVar40;
  longlong lVar41;
  undefined8 uVar42;
  void *in_stack_ffffff1c;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d900 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar17;
    uVar17 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar17;
    cRam0141d900 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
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
    lVar41 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar14 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar12 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar25 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 4);
    uVar35 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar35);
    pvVar26 = (void *)func_0x00e860a0(uVar35,uVar32);
    if (iVar20 != 0) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar26 == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)pvVar26 + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar26 + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar20);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 8);
    uVar35 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar35);
    armorIDs = (void *)func_0x00e860a0(uVar35,uVar32);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    uVar32 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar32);
    ownedWeapons = (void *)func_0x00e860a0(uVar32,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar39 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar40 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x34);
    func_0x00e87108(uVar18);
    ownedHeads = (void *)func_0x00e860a0(uVar18,uVar17);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar17);
    ownedBodies = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar17);
    ownedArms = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar17);
    ownedFeet = (void *)func_0x00e860a0(uVar17,uVar18);
    uVar17 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar17);
    ownedBag = (void *)func_0x00e860a0(uVar17,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001731fc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar33 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      uVar33 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001731fc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar33 + 0x10) = uVar13;
        uVar33 = uVar33 + 1;
      } while ((int)uVar33 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar32 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar32,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar25) {
      iVar38 = 0;
      do {
        if (0 < iVar27) {
          iVar34 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001731fc;
            iVar31 = iVar38 * *(int *)(stages[2] + 8) + iVar34;
            iVar34 = iVar34 + 1;
            *(undefined1 *)((int)stages + iVar31 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar34 < iVar27);
        }
        iVar38 = iVar38 + 1;
      } while (iVar38 < iVar25);
    }
    iVar25 = *(int *)puVar2;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar25 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar42 = (*(code *)*puStack_34)(uStack_38);
    pvVar30 = (void *)((ulonglong)uVar42 >> 0x20);
    if (0 < iVar25) {
      iVar27 = 0;
      do {
        if (0 < (int)uVar42) {
          iVar38 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001731fc;
            iVar34 = iVar27 * *(int *)(storage[2] + 8) + iVar38;
            iVar38 = iVar38 + 1;
            pvVar30 = (void *)(iVar34 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar30) = uVar13;
          } while (iVar38 < (int)uVar42);
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 < iVar25);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar30);
      pUVar36 = __this->user;
      pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar30,(void *)0x0);
      *(UserState **)((int)pvVar30 + 8) = pUVar36;
      if (pvVar30 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar30);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar37 = __this->user-><OperInfo>k__BackingField;
          pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar30,(void *)0x0);
          *(OperatingInfo **)((int)pvVar30 + 8) = pOVar37;
          if (pvVar30 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar30);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar25 = *(int *)puVar2;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar30 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar30 == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)pvVar30 + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar30 + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar25 = (*(code *)*puStack_34)(uStack_38);
            for (uVar33 = 0; (int)uVar33 < iVar25; uVar33 = uVar33 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_001731fc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar33 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar36 = __this->user;
            pAVar28 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar28,(void *)0x0);
            if (pUVar36 != (UserState *)0x0) {
              pUVar36-><Achievement>k__BackingField = pAVar28;
              pUVar36 = __this->user;
              pAVar28 = (AchievementState *)0x0;
              if (pUVar36 != (UserState *)0x0) {
                pAVar28 = pUVar36-><Achievement>k__BackingField;
              }
              if (pUVar36 != (UserState *)0x0 && pAVar28 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar28,br,(void *)0x0);
                pUVar36 = __this->user;
                if (pUVar36 != (UserState *)0x0) {
                  pUVar36->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar36,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar39 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar40 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar19,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar36 = __this->user;
                            if (pUVar36 != (UserState *)0x0) {
                              pUVar36->bagNum = (byte)iVar20;
                              pUVar36-><Enegy>k__BackingField = iVar21;
                              pUVar36->exp = iVar22;
                              pUVar36->saveNum = iVar23;
                              pUVar36->stageIdx = bVar5;
                              pUVar36->bossDate = lVar41;
                              pUVar36->subStageIdx = bVar6;
                              pUVar36->netStageIdx = bVar7;
                              pUVar36->timeSpan = bVar8;
                              pUVar36-><TouchInputSensitivity>k__BackingField = iVar24;
                              pUVar36->succBossStage = sVar14;
                              pUVar36->succBossStageGetMithril = sVar15;
                              pUVar36->completedLevelId = sVar16;
                              pUVar36->bTwitter = bVar9;
                              pUVar36->bFacebook = bVar10;
                              pUVar36->bPurchaseRookie = bVar11;
                              pUVar36->showRewardRunningStatus = bVar12;
                              UserState::SetBagPosition(pUVar36,pvVar26,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff1c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar30,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar29 = __this->user;
                                              pUVar36 = (UserState *)0x0;
                                              pvVar26 = extraout_r1_00;
                                              if (pUVar29 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar29->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar29->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar29->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar36 = __this->user;
                                                pvVar26 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar29 != (UserState *)0x0 &&
                                                  pUVar36 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar36,pvVar26);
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
LAB_001731fc:
  iVar19 = func_0x00e899f0();
  *(undefined1 *)(iVar19 + 0xb8) = extraout_r1;
  return;
}
