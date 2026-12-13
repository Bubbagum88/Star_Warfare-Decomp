// Record220 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record220__LoadData (Record220_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16fc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record220::LoadData(Record220 *__this,System_IO_BinaryReader *br,void *method)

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
  int _mithril;
  int _cash;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  void *pvVar25;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar26;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar27;
  UserState *pUVar28;
  void *pvVar29;
  void *extraout_r1;
  int iVar30;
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
  undefined4 uVar31;
  uint uVar32;
  int iVar33;
  undefined4 uVar34;
  UserState *pUVar35;
  OperatingInfo *pOVar36;
  int iVar37;
  float volume;
  float volume_00;
  undefined8 uVar38;
  undefined8 uVar39;
  longlong lVar40;
  undefined8 uVar41;
  void *in_stack_ffffff1c;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d90c == '\0') {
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
    cRam0141d90c = '\x01';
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
    _mithril = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar40 = (*(code *)*puStack_34)(uStack_38);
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
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar34 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar34);
    pvVar25 = (void *)func_0x00e860a0(uVar34,uVar31);
    if (iVar19 != 0) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar25 == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar25 + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar19);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar34 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar34);
    armorIDs = (void *)func_0x00e860a0(uVar34,uVar31);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    uVar31 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar31);
    ownedWeapons = (void *)func_0x00e860a0(uVar31,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar38 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar39 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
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
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_001748fc;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar32) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar32 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar32 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_001748fc;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar32 + 0x10) = uVar13;
        uVar32 = uVar32 + 1;
      } while ((int)uVar32 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar31 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar31,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      iVar37 = 0;
      do {
        if (0 < iVar26) {
          iVar33 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_001748fc;
            iVar30 = iVar37 * *(int *)(stages[2] + 8) + iVar33;
            iVar33 = iVar33 + 1;
            *(undefined1 *)((int)stages + iVar30 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar33 < iVar26);
        }
        iVar37 = iVar37 + 1;
      } while (iVar37 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar41 = (*(code *)*puStack_34)(uStack_38);
    pvVar29 = (void *)((ulonglong)uVar41 >> 0x20);
    if (0 < iVar24) {
      iVar26 = 0;
      do {
        if (0 < (int)uVar41) {
          iVar37 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_001748fc;
            iVar33 = iVar26 * *(int *)(storage[2] + 8) + iVar37;
            iVar37 = iVar37 + 1;
            pvVar29 = (void *)(iVar33 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar29) = uVar13;
          } while (iVar37 < (int)uVar41);
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar24);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar29);
      pUVar35 = __this->user;
      pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar29,(void *)0x0);
      *(UserState **)((int)pvVar29 + 8) = pUVar35;
      if (pvVar29 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar29);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar36 = __this->user-><OperInfo>k__BackingField;
          pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar29,(void *)0x0);
          *(OperatingInfo **)((int)pvVar29 + 8) = pOVar36;
          if (pvVar29 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar29);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar24 = *(int *)puVar2;
            if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar29 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar29 == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)pvVar29 + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar29 + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBoss + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar32 = 0; (int)uVar32 < iVar24; uVar32 = uVar32 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_001748fc;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar32 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar35 = __this->user;
            pAVar27 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar27,(void *)0x0);
            if (pUVar35 != (UserState *)0x0) {
              pUVar35-><Achievement>k__BackingField = pAVar27;
              pUVar35 = __this->user;
              pAVar27 = (AchievementState *)0x0;
              if (pUVar35 != (UserState *)0x0) {
                pAVar27 = pUVar35-><Achievement>k__BackingField;
              }
              if (pUVar35 != (UserState *)0x0 && pAVar27 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar27,br,(void *)0x0);
                pUVar35 = __this->user;
                if (pUVar35 != (UserState *)0x0) {
                  pUVar35->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar35,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar38 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar39 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar35 = __this->user;
                            if (pUVar35 != (UserState *)0x0) {
                              pUVar35->bagNum = (byte)iVar19;
                              pUVar35-><Enegy>k__BackingField = iVar20;
                              pUVar35->exp = iVar21;
                              pUVar35->saveNum = iVar22;
                              pUVar35->stageIdx = bVar5;
                              pUVar35->bossDate = lVar40;
                              pUVar35->subStageIdx = bVar6;
                              pUVar35->netStageIdx = bVar7;
                              pUVar35->timeSpan = bVar8;
                              pUVar35-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar35->succBossStage = sVar14;
                              pUVar35->succBossStageGetMithril = sVar15;
                              pUVar35->completedLevelId = sVar16;
                              pUVar35->bTwitter = bVar9;
                              pUVar35->bFacebook = bVar10;
                              pUVar35->bPurchaseRookie = bVar11;
                              pUVar35->showRewardRunningStatus = bVar12;
                              UserState::SetBagPosition(pUVar35,pvVar25,method_04);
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
                                          UserState::SetSuccSoloBoss(__this->user,pvVar29,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar28 = __this->user;
                                              pUVar35 = (UserState *)0x0;
                                              pvVar25 = extraout_r1;
                                              if (pUVar28 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar28->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar28->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar28->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar35 = __this->user;
                                                pvVar25 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar28 != (UserState *)0x0 &&
                                                  pUVar35 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar35,pvVar25);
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
LAB_001748fc:
  uVar38 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar38,(void *)0x0);
  *(int *)((int)(void *)uVar38 + 8) = (int)((ulonglong)uVar38 >> 0x20);
  return;
}
