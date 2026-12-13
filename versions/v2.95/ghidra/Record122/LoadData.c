// Record122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record122__LoadData (Record122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x168990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::LoadData(Record122 *__this,System_IO_BinaryReader *br,void *method)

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
  int iVar17;
  int iVar18;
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
  AchievementState *__this_00;
  UserState *extraout_r0;
  void *pvVar27;
  void *extraout_r1;
  int iVar28;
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
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar29;
  uint uVar30;
  undefined4 uVar31;
  UserState *pUVar32;
  OperatingInfo *pOVar33;
  int iVar34;
  int iVar35;
  UserState *pUVar36;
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
  
  if (cRam0141d8d0 == '\0') {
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
    cRam0141d8d0 = '\x01';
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
    iVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar18 = (*(code *)*puStack_34)(uStack_38);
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
    lVar39 = (*(code *)*puStack_34)(uStack_38);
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
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar31 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar31);
    pvVar25 = (void *)func_0x00e860a0(uVar31,uVar29);
    if (iVar19 != 0) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (pvVar25 == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)pvVar25 + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)pvVar25 + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar19);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar31 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar31);
    armorIDs = (void *)func_0x00e860a0(uVar31,uVar29);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    uVar29 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar29);
    ownedWeapons = (void *)func_0x00e860a0(uVar29,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar37 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar38 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar16 = *(undefined4 *)puVar1;
    uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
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
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar11 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0016d5d6;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar30 + 0x10) = uVar11;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      uVar30 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar11 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0016d5d6;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar30) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar30 + 0x10) = uVar11;
        uVar30 = uVar30 + 1;
      } while ((int)uVar30 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar16 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar15 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar15);
    stages = (int *)func_0x00e86138(uVar15,uVar29,uVar16);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar24) {
      iVar35 = 0;
      do {
        if (0 < iVar26) {
          iVar34 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0016d5d6;
            iVar28 = iVar35 * *(int *)(stages[2] + 8) + iVar34;
            iVar34 = iVar34 + 1;
            *(undefined1 *)((int)stages + iVar28 * *(int *)(*stages + 0x80) + 0x10) = uVar11;
          } while (iVar34 < iVar26);
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 < iVar24);
    }
    iVar24 = *(int *)puVar2;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar2;
    }
    uVar15 = *(undefined4 *)puVar3;
    uVar11 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar15);
    storage = (int *)func_0x00e86138(uVar15,uVar11,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar40 = (*(code *)*puStack_34)(uStack_38);
    pvVar27 = (void *)((ulonglong)uVar40 >> 0x20);
    if (0 < iVar24) {
      iVar26 = 0;
      do {
        if (0 < (int)uVar40) {
          iVar35 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar11 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0016d5d6;
            iVar34 = iVar26 * *(int *)(storage[2] + 8) + iVar35;
            iVar35 = iVar35 + 1;
            pvVar27 = (void *)(iVar34 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar27) = uVar11;
          } while (iVar35 < (int)uVar40);
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < iVar24);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar27);
      pUVar32 = __this->user;
      pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar27,(void *)0x0);
      *(UserState **)((int)pvVar27 + 8) = pUVar32;
      if (pvVar27 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar27);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar33 = __this->user-><OperInfo>k__BackingField;
          pvVar27 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar27,(void *)0x0);
          *(OperatingInfo **)((int)pvVar27 + 8) = pOVar33;
          if (pvVar27 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar27);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar24 = *(int *)puVar2;
            if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar24 = *(int *)puVar2;
            }
            uVar16 = *(undefined4 *)puVar1;
            uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x6c);
            func_0x00e87108(uVar16);
            pvVar27 = (void *)func_0x00e860a0(uVar16,uVar15);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBoss = (void *)func_0x00e860a0(uVar15,uVar16);
            uVar15 = *(undefined4 *)puVar1;
            uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar15);
            succBossGetMithril = (void *)func_0x00e860a0(uVar15,uVar16);
            func_0x00e97d5c(&uStack_38,0x13);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar27 == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar27 + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)succBoss + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar24 = (*(code *)*puStack_34)(uStack_38);
            for (uVar30 = 0; (int)uVar30 < iVar24; uVar30 = uVar30 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar11 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0016d5d6;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar30 + 0x10) = uVar11;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar36 = __this->user;
            __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_00,(void *)0x0);
            pUVar32 = extraout_r0;
            if (pUVar36 != (UserState *)0x0) {
              pUVar36-><Achievement>k__BackingField = __this_00;
              pUVar32 = __this->user;
            }
            if ((pUVar36 != (UserState *)0x0 && pUVar32 != (UserState *)0x0) &&
               (pUVar32-><Achievement>k__BackingField != (AchievementState *)0x0)) {
              AchievementState::Load(pUVar32-><Achievement>k__BackingField,br,(void *)0x0);
              pUVar32 = __this->user;
              if (pUVar32 != (UserState *)0x0) {
                pUVar32->bFirstLunchApp = bVar4;
                UserState::SetPlaySound(pUVar32,isPlay,method_00);
                if (__this->user != (UserState *)0x0) {
                  UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar37 / 100.0));
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetMusicVolume
                                (__this->user,volume_00,(void *)((float)uVar38 / 100.0));
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMithril(__this->user,iVar17,method_02);
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetCash(__this->user,iVar18,method_03);
                          pUVar32 = __this->user;
                          if (pUVar32 != (UserState *)0x0) {
                            pUVar32->bagNum = (byte)iVar19;
                            pUVar32-><Enegy>k__BackingField = iVar20;
                            pUVar32->exp = iVar21;
                            pUVar32->saveNum = iVar22;
                            pUVar32->stageIdx = bVar5;
                            pUVar32->bossDate = lVar39;
                            pUVar32->subStageIdx = bVar6;
                            pUVar32->netStageIdx = bVar7;
                            pUVar32->timeSpan = bVar8;
                            pUVar32-><TouchInputSensitivity>k__BackingField = iVar23;
                            pUVar32->succBossStage = sVar12;
                            pUVar32->succBossStageGetMithril = sVar13;
                            pUVar32->completedLevelId = sVar14;
                            pUVar32->bTwitter = bVar9;
                            pUVar32->bFacebook = bVar10;
                            UserState::SetBagPosition(pUVar32,pvVar25,method_04);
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
                                        UserState::SetSuccSoloBoss(__this->user,pvVar27,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccCoopBoss
                                                    (__this->user,succBoss,method_10);
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBossGetMithril
                                                      (__this->user,succBossGetMithril,method_11);
                                            pUVar36 = __this->user;
                                            pUVar32 = (UserState *)0x0;
                                            pvVar25 = extraout_r1;
                                            if (pUVar36 != (UserState *)0x0) {
                                              *(undefined4 *)
                                               &(pUVar36->soloSuccBossTime).ticks._ticks =
                                                   (undefined4)SStack_44.ticks._ticks;
                                              *(undefined4 *)
                                               ((int)&(pUVar36->soloSuccBossTime).ticks._ticks + 4)
                                                   = SStack_44.ticks._ticks._4_4_;
                                              (pUVar36->soloSuccBossTime).kind = SStack_44.kind;
                                              pUVar32 = __this->user;
                                              pvVar25 = (void *)SStack_44.kind;
                                            }
                                            if (pUVar36 != (UserState *)0x0 &&
                                                pUVar32 != (UserState *)0x0) {
                                              UserState::ReviseData(pUVar32,pvVar25);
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
LAB_0016d5d6:
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x8c);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x90);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)uVar37 >> 0x20);
  if (iVar17 != 0) {
    iVar18 = 0x10;
    while( true ) {
      uVar30 = iVar18 - 0x10;
      if ((int)*(uint *)(iVar17 + 0xc) <= (int)uVar30) {
        return;
      }
      iVar19 = *(int *)((int)uVar37 + 0x94);
      if (*(uint *)(iVar17 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar19 == 0) break;
      if (*(uint *)(iVar19 + 0xc) <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar19 + iVar18) = *(undefined1 *)(iVar17 + iVar18);
      iVar18 = iVar18 + 1;
    }
  }
  uVar37 = func_0x00e899f0();
  iVar17 = (int)uVar37;
  *(int *)(iVar17 + 0x98) = (int)((ulonglong)uVar37 >> 0x20);
  *(undefined4 *)(iVar17 + 0x9c) = extraout_r2;
  *(undefined4 *)(iVar17 + 0xa0) = extraout_r3;
  return;
}
