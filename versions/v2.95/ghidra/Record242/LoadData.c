// Record242 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record242__LoadData (Record242_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1745ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record242::LoadData(Record242 *__this,System_IO_BinaryReader *br,void *method)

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
  bool bVar13;
  undefined1 uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  int _cash;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  void *pvVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  void *pvVar33;
  int iVar34;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  int iVar35;
  int *storage;
  void *succBoss;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *pAVar36;
  UserState *pUVar37;
  undefined1 extraout_r1;
  void *pvVar38;
  void *extraout_r1_00;
  int iVar39;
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
  undefined4 uVar40;
  uint uVar41;
  int iVar42;
  undefined4 uVar43;
  UserState *pUVar44;
  OperatingInfo *pOVar45;
  int iVar46;
  float volume;
  float volume_00;
  undefined8 uVar47;
  undefined8 uVar48;
  longlong lVar49;
  undefined8 uVar50;
  void *in_stack_fffffef8;
  System_DateTime SStack_44;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141d930 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d930 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar18 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar19 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar20 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    _cash = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar21 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar22 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar23 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar24 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar5 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar6 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar7 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar8 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    iVar25 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x14,br);
    lVar49 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar15 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar16 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x12,br);
    sVar17 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xd,br);
    bVar12 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar26 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar27 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar28 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar29 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar30 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar31 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar32 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x16,br);
    pvVar33 = (void *)(*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0xc,br);
    bVar13 = (bool)(*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cb44;
    iVar34 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    puVar1 = PTR_DAT_0127ca38;
    uVar40 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar40);
    if (iVar21 != 0) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (weaponIDs == (void *)0x0) goto LAB_00179346;
        if (*(uint *)((int)weaponIDs + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)weaponIDs + uVar41 + 0x10) = uVar14;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar21);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    uVar40 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar40);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (armorIDs == (void *)0x0) goto LAB_00179346;
        if (*(uint *)((int)armorIDs + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)armorIDs + uVar41 + 0x10) = uVar14;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar34);
    }
    uVar40 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar40);
    ownedWeapons = (void *)func_0x00e860a0(uVar40,0x2f);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (ownedWeapons == (void *)0x0) goto LAB_00179346;
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedWeapons + uVar41 + 0x10) = uVar14;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    uVar47 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar48 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
    uVar19 = *(undefined4 *)puVar1;
    uVar18 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x34);
    func_0x00e87108(uVar19);
    ownedHeads = (void *)func_0x00e860a0(uVar19,uVar18);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    ownedBodies = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    ownedArms = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    ownedFeet = (void *)func_0x00e860a0(uVar18,uVar19);
    uVar18 = *(undefined4 *)puVar1;
    uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    ownedBag = (void *)func_0x00e860a0(uVar18,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,br);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedHeads == (void *)0x0) goto LAB_00179346;
      if (*(uint *)((int)ownedHeads + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedHeads + uVar41 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedBodies == (void *)0x0) goto LAB_00179346;
      if (*(uint *)((int)ownedBodies + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedBodies + uVar41 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedArms == (void *)0x0) goto LAB_00179346;
      if (*(uint *)((int)ownedArms + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedArms + uVar41 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
      func_0x00e97d5c(&uStack_38,0xd,br);
      uVar14 = (*(code *)*puStack_34)(uStack_38);
      if (ownedFeet == (void *)0x0) goto LAB_00179346;
      if (*(uint *)((int)ownedFeet + 0xc) <= uVar41) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)((int)ownedFeet + uVar41 + 0x10) = uVar14;
    }
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      uVar41 = 0;
      do {
        func_0x00e97d5c(&uStack_38,0xd,br);
        uVar14 = (*(code *)*puStack_34)(uStack_38);
        if (ownedBag == (void *)0x0) goto LAB_00179346;
        if (*(uint *)((int)ownedBag + 0xc) <= uVar41) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)((int)ownedBag + uVar41 + 0x10) = uVar14;
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    puVar3 = PTR_DAT_0127d124;
    uVar40 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x50);
    uVar19 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    stages = (int *)func_0x00e86138(uVar18,uVar40,uVar19);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar35 = (*(code *)*puStack_34)(uStack_38);
    if (0 < iVar34) {
      iVar46 = 0;
      do {
        if (0 < iVar35) {
          iVar42 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (stages == (int *)0x0) goto LAB_00179346;
            iVar39 = iVar46 * *(int *)(stages[2] + 8) + iVar42;
            iVar42 = iVar42 + 1;
            *(undefined1 *)((int)stages + iVar39 * *(int *)(*stages + 0x80) + 0x10) = uVar14;
          } while (iVar42 < iVar35);
        }
        iVar46 = iVar46 + 1;
      } while (iVar46 < iVar34);
    }
    iVar34 = *(int *)puVar2;
    if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar34 = *(int *)puVar2;
    }
    uVar18 = *(undefined4 *)puVar3;
    uVar14 = *(undefined1 *)(*(int *)(iVar34 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    storage = (int *)func_0x00e86138(uVar18,uVar14,2);
    func_0x00e97d5c(&uStack_38,0x13,br);
    iVar34 = (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,0x13,br);
    uVar50 = (*(code *)*puStack_34)(uStack_38);
    pvVar38 = (void *)((ulonglong)uVar50 >> 0x20);
    if (0 < iVar34) {
      iVar35 = 0;
      do {
        if (0 < (int)uVar50) {
          iVar46 = 0;
          do {
            func_0x00e97d5c(&uStack_38,0xd,br);
            uVar14 = (*(code *)*puStack_34)(uStack_38);
            if (storage == (int *)0x0) goto LAB_00179346;
            iVar42 = iVar35 * *(int *)(storage[2] + 8) + iVar46;
            iVar46 = iVar46 + 1;
            pvVar38 = (void *)(iVar42 * *(int *)(*storage + 0x80));
            *(undefined1 *)((int)(storage + 4) + (int)pvVar38) = uVar14;
          } while (iVar46 < (int)uVar50);
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 < iVar34);
    }
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar38);
      pUVar44 = __this->user;
      pvVar38 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(pvVar38,(void *)0x0);
      *(UserState **)((int)pvVar38 + 8) = pUVar44;
      if (pvVar38 != (void *)0x0) {
        func_0x00e97d5c(&uStack_38,5,pvVar38);
        (*(code *)*puStack_34)(uStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pOVar45 = __this->user-><OperInfo>k__BackingField;
          pvVar38 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar38,(void *)0x0);
          *(OperatingInfo **)((int)pvVar38 + 8) = pOVar45;
          if (pvVar38 != (void *)0x0) {
            func_0x00e97d5c(&uStack_38,5,pvVar38);
            (*(code *)*puStack_34)(uStack_38,br);
            iVar34 = *(int *)puVar2;
            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar34 = *(int *)puVar2;
            }
            uVar19 = *(undefined4 *)puVar1;
            uVar18 = *(undefined4 *)(*(int *)(iVar34 + 0x50) + 0x6c);
            func_0x00e87108(uVar19);
            pvVar38 = (void *)func_0x00e860a0(uVar19,uVar18);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBoss = (void *)func_0x00e860a0(uVar18,uVar19);
            uVar18 = *(undefined4 *)puVar1;
            uVar19 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBossGetMithril = (void *)func_0x00e860a0(uVar18,uVar19);
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar34 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (pvVar38 == (void *)0x0) goto LAB_00179346;
              if (*(uint *)((int)pvVar38 + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar38 + uVar41 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar34 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (succBoss == (void *)0x0) goto LAB_00179346;
              if (*(uint *)((int)succBoss + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBoss + uVar41 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x13,br);
            iVar34 = (*(code *)*puStack_34)(uStack_38);
            for (uVar41 = 0; (int)uVar41 < iVar34; uVar41 = uVar41 + 1) {
              func_0x00e97d5c(&uStack_38,0xd,br);
              uVar14 = (*(code *)*puStack_34)(uStack_38);
              if (succBossGetMithril == (void *)0x0) goto LAB_00179346;
              if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar41) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)succBossGetMithril + uVar41 + 0x10) = uVar14;
            }
            func_0x00e97d5c(&uStack_38,0x16,br);
            s = (System_String *)(*(code *)*puStack_34)(uStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse(&SStack_44,(void *)0x0,s,(void *)0x0);
            pUVar44 = __this->user;
            pAVar36 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(pAVar36,(void *)0x0);
            if (pUVar44 != (UserState *)0x0) {
              pUVar44-><Achievement>k__BackingField = pAVar36;
              pUVar44 = __this->user;
              pAVar36 = (AchievementState *)0x0;
              if (pUVar44 != (UserState *)0x0) {
                pAVar36 = pUVar44-><Achievement>k__BackingField;
              }
              if (pUVar44 != (UserState *)0x0 && pAVar36 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar36,br,(void *)0x0);
                pUVar44 = __this->user;
                if (pUVar44 != (UserState *)0x0) {
                  pUVar44->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar44,isPlay,method_00);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_01);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar47 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar48 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar20,method_02);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,_cash,method_03);
                            pUVar44 = __this->user;
                            if (pUVar44 != (UserState *)0x0) {
                              pUVar44->bagNum = (byte)iVar21;
                              pUVar44-><Enegy>k__BackingField = iVar22;
                              pUVar44->exp = iVar23;
                              pUVar44->saveNum = iVar24;
                              pUVar44->stageIdx = bVar5;
                              pUVar44->bossDate = lVar49;
                              pUVar44->subStageIdx = bVar6;
                              pUVar44->netStageIdx = bVar7;
                              pUVar44->timeSpan = bVar8;
                              pUVar44-><TouchInputSensitivity>k__BackingField = iVar25;
                              pUVar44->succBossStage = sVar15;
                              pUVar44->succBossStageGetMithril = sVar16;
                              pUVar44->completedLevelId = sVar17;
                              pUVar44->bTwitter = bVar9;
                              pUVar44->bFacebook = bVar10;
                              pUVar44->bPurchaseRookie = bVar11;
                              pUVar44->showRewardRunningStatus = bVar12;
                              pUVar44->usemithrils = iVar26;
                              pUVar44->gametime = iVar27;
                              pUVar44->discountstatus = iVar28;
                              pUVar44->discounttime = pvVar29;
                              pUVar44->shownotify = iVar30;
                              pUVar44->discountweapon = iVar31;
                              pUVar44->showmovietime = iVar32;
                              pUVar44->showmoviedate = pvVar33;
                              pUVar44->bBladePad = bVar13;
                              UserState::SetBagPosition(pUVar44,weaponIDs,method_04);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_05);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_06);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffef8);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_07);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,storage,method_08);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pvVar38,method_09)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,succBoss,method_10);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_11);
                                              pUVar37 = __this->user;
                                              pUVar44 = (UserState *)0x0;
                                              pvVar29 = extraout_r1_00;
                                              if (pUVar37 != (UserState *)0x0) {
                                                *(undefined4 *)
                                                 &(pUVar37->soloSuccBossTime).ticks._ticks =
                                                     (undefined4)SStack_44.ticks._ticks;
                                                *(undefined4 *)
                                                 ((int)&(pUVar37->soloSuccBossTime).ticks._ticks + 4
                                                 ) = SStack_44.ticks._ticks._4_4_;
                                                (pUVar37->soloSuccBossTime).kind = SStack_44.kind;
                                                pUVar44 = __this->user;
                                                pvVar29 = (void *)SStack_44.kind;
                                              }
                                              if (pUVar37 != (UserState *)0x0 &&
                                                  pUVar44 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar44,pvVar29);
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
LAB_00179346:
  iVar20 = func_0x00e899f0();
  *(undefined1 *)(iVar20 + 0x66) = extraout_r1;
  return;
}
