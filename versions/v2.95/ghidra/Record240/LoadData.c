// Record240 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record240__LoadData (Record240_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x172c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::LoadData(Record240 *__this,System_IO_BinaryReader *br,void *method)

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
  int iVar25;
  int iVar26;
  void *pvVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  int iVar32;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar33;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar34;
  UserState *pUVar35;
  void *pvVar36;
  void *extraout_r1;
  int iVar37;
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
  undefined4 uVar38;
  uint uVar39;
  int iVar40;
  UserState *pUVar41;
  OperatingInfo *pOVar42;
  undefined4 uVar43;
  int iVar44;
  float volume;
  float volume_00;
  undefined8 uVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 uVar48;
  void *in_stack_fffffefc;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d924 == '\0') {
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
    cRam0141d924 = '\x01';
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
    lVar47 = (*(code *)*puStack_34)(uStack_38);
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
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar27 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar29 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar31 = (void *)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar32 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar38);
    if (iVar19 != 0) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar19);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    uVar38 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar38);
    ownedWeapons = (void *)func_0x00e860a0(uVar38,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar45 = FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar18 = *(undefined4 *)puVar1;
    uVar17 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x34);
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
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar13 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_0017799e;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar39 + 0x10) = uVar13;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      uVar39 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar13 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_0017799e;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar39) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar39 + 0x10) = uVar13;
        uVar39 = uVar39 + 1;
      } while ((int)uVar39 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar38 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x50);
    uVar18 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x54);
    uVar17 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar17);
    stages = (int *)func_0x00e86138(uVar17,uVar38,uVar18);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar33 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar32) {
      iVar44 = 0;
      do {
        if (0 < iVar33) {
          iVar40 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_0017799e;
            iVar37 = iVar44 * *(int *)(stages[2] + 8) + iVar40;
            iVar40 = iVar40 + 1;
            *(undefined1 *)((int)stages + iVar37 * *(int *)(*stages + 0x80) + 0x10) = uVar13;
          } while (iVar40 < iVar33);
        }
        iVar44 = iVar44 + 1;
      } while (iVar44 < iVar32);
    }
    iVar32 = *(int *)puVar2;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar32 = *(int *)puVar2;
    }
    uVar17 = *(undefined4 *)puVar3;
    uVar13 = *(undefined1 *)(*(int *)(iVar32 + 0x50) + 0x75);
    func_0x00e87108(uVar17);
    storage = (int *)func_0x00e86138(uVar17,uVar13,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar48 = (*(code *)*puStack_34)(uStack_38);
    pvVar36 = (void *)((ulonglong)uVar48 >> 0x20);
    if (0 < iVar32) {
      iVar33 = 0;
      do {
        if (0 < (int)uVar48) {
          iVar44 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar13 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_0017799e;
            iVar40 = iVar33 * *(int *)(storage[2] + 8) + iVar44;
            iVar44 = iVar44 + 1;
            pvVar36 = (void *)(iVar40 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar36) = uVar13;
          } while (iVar44 < (int)uVar48);
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar32);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar36);
      pUVar41 = __this->user;
      pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar36,(void *)0x0);
      *(UserState **)((int)pvVar36 + 8) = pUVar41;
      if (pvVar36 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar36);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar42 = __this->user-><OperInfo>k__BackingField;
          pvVar36 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar36,(void *)0x0);
          *(OperatingInfo **)((int)pvVar36 + 8) = pOVar42;
          if (pvVar36 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar36);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar32 = *(int *)puVar2;
            if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar32 = *(int *)puVar2;
            }
            uVar18 = *(undefined4 *)puVar1;
            uVar17 = *(undefined4 *)(*(int *)(iVar32 + 0x50) + 0x6c);
            func_0x00e87108(uVar18);
            pvVar36 = (void *)func_0x00e860a0(uVar18,uVar17);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBoss = (void *)func_0x00e860a0(uVar17,uVar18);
            uVar17 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar17);
            succBossGetMithril = (void *)func_0x00e860a0(uVar17,uVar18);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar36 == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)pvVar36 + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar36 + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)succBoss + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar32 = (*(code *)*puStack_34)(uStack_38);
            for (uVar39 = 0; (int)uVar39 < iVar32; uVar39 = uVar39 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar13 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_0017799e;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar39) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar39 + 0x10) = uVar13;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar41 = __this->user;
            pAVar34 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar34,(void *)0x0);
            if (pUVar41 != (UserState *)0x0) {
              pUVar41-><Achievement>k__BackingField = pAVar34;
              pUVar41 = __this->user;
              pAVar34 = (AchievementState *)0x0;
              if (pUVar41 != (UserState *)0x0) {
                pAVar34 = pUVar41-><Achievement>k__BackingField;
              }
              if (pUVar41 != (UserState *)0x0 && pAVar34 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar34,br,(void *)0x0);
                pUVar41 = __this->user;
                if (pUVar41 != (UserState *)0x0) {
                  pUVar41->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar41,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar45 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar46 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,_mithril,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar41 = __this->user;
                            if (pUVar41 != (UserState *)0x0) {
                              pUVar41->bagNum = (byte)iVar19;
                              pUVar41-><Enegy>k__BackingField = iVar20;
                              pUVar41->exp = iVar21;
                              pUVar41->saveNum = iVar22;
                              pUVar41->stageIdx = bVar5;
                              pUVar41->bossDate = lVar47;
                              pUVar41->subStageIdx = bVar6;
                              pUVar41->netStageIdx = bVar7;
                              pUVar41->timeSpan = bVar8;
                              pUVar41-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar41->succBossStage = sVar14;
                              pUVar41->succBossStageGetMithril = sVar15;
                              pUVar41->completedLevelId = sVar16;
                              pUVar41->bTwitter = bVar9;
                              pUVar41->bFacebook = bVar10;
                              pUVar41->bPurchaseRookie = bVar11;
                              pUVar41->showRewardRunningStatus = bVar12;
                              pUVar41->usemithrils = iVar24;
                              pUVar41->gametime = iVar25;
                              pUVar41->discountstatus = iVar26;
                              pUVar41->discounttime = pvVar27;
                              pUVar41->shownotify = iVar28;
                              pUVar41->discountweapon = iVar29;
                              pUVar41->showmovietime = iVar30;
                              pUVar41->showmoviedate = pvVar31;
                              UserState::SetBagPosition(pUVar41,weaponIDs,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffefc);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar36,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar35 = __this->user;
                                              pUVar41 = (UserState *)0x0;
                                              pvVar27 = extraout_r1;
                                              if (pUVar35 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar35->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar35->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar35->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar41 = __this->user;
                                                pvVar27 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar35 != (UserState *)0x0 &&
                                                  pUVar41 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar41,pvVar27);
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
LAB_0017799e:
  uVar45 = func_0x00e899f0();
  *(int *)((int)uVar45 + 0xbc) = (int)((ulonglong)uVar45 >> 0x20);
  return;
}
