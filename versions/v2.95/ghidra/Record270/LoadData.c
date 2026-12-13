// Record270 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record270__LoadData (Record270_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1792e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::LoadData(Record270 *__this,System_IO_BinaryReader *br,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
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
  System_IO_BinaryReader *pSVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  void *pvVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  void *pvVar35;
  int iVar36;
  void *weaponIDs;
  void *armorIDs;
  System_IO_BinaryReader *pSVar37;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  System_IO_BinaryReader *stages;
  UserState *pUVar38;
  UserState *pUVar39;
  void *succBossGetMithril;
  System_String *s;
  AchievementState *__this_00;
  UserState *pUVar40;
  void *pvVar41;
  void *extraout_r1;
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
  void *method_12;
  undefined4 uVar42;
  AchievementState *__this_01;
  UserState *unaff_r5;
  undefined4 uVar43;
  uint uVar44;
  System_IO_BinaryReader *unaff_r6;
  UserState *unaff_r8;
  System_IO_BinaryReader *unaff_r11;
  float volume;
  float volume_00;
  undefined8 uVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 uVar48;
  undefined4 uStackY_138;
  undefined4 *puStackY_134;
  UserState *pUStackY_130;
  System_IO_BinaryReader *pSStackY_12c;
  System_IO_BinaryReader *pSStackY_128;
  AchievementState *pAStackY_124;
  UserState *pUStackY_120;
  System_IO_BinaryReader *pSStackY_11c;
  int iStackY_118;
  undefined4 uStackY_114;
  void *in_stack_fffffef8;
  System_IO_BinaryReader *pSStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if (cRam0141d954 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    uVar18 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar18;
    uVar18 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar18;
    uVar18 = func_0x00e8e7f8(0x293);
    *(undefined4 *)PTR_DAT_0127e334 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar18;
    cRam0141d954 = '\x01';
  }
  __this_01 = (AchievementState *)0x141d954;
  pSVar37 = br;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&pvStack_38,0xc,br);
    pSVar19 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar18 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar20 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar21 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar22 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar23 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar25 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar26 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar5 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar6 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar7 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar8 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar27 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x14,br);
    lVar47 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar15 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar16 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar17 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar11 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar12 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar28 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar29 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar30 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x16,br);
    pvVar31 = (void *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar32 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar33 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar34 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x16,br);
    pvVar35 = (void *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar13 = (bool)(*(code *)*uStack_34)(pvStack_38);
    puVar3 = PTR_DAT_0127cb44;
    iVar36 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar42 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 4);
    uVar43 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar43);
    weaponIDs = (void *)func_0x00e860a0(uVar43,uVar42);
    if (iVar23 != 0) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r6 = (System_IO_BinaryReader *)((int)weaponIDs + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        unaff_r11 = pSVar19;
        if (weaponIDs == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)weaponIDs + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass +
                 (int)&((System_IO_BinaryReader *)((int)weaponIDs + 0x10))->klass) = (char)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < iVar23);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar42 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 8);
    uVar43 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar43);
    armorIDs = (void *)func_0x00e860a0(uVar43,uVar42);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pSVar37 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    unaff_r11 = br;
    if (0 < (int)pSVar37) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r5 = (UserState *)((int)armorIDs + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        if (armorIDs == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)armorIDs + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass + (int)&((UserState *)((int)armorIDs + 0x10))->klass) =
             (char)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < (int)pSVar37);
    }
    uVar42 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar42);
    ownedWeapons = (void *)func_0x00e860a0(uVar42,0x2f);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pSVar37 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)pSVar37) {
      __this_01 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r5 = (UserState *)((int)ownedWeapons + 0x10);
        unaff_r8 = (UserState *)&pvStack_38;
        if (ownedWeapons == (void *)0x0) goto LAB_0017dff2;
        if (*(AchievementState **)((int)ownedWeapons + 0xc) <= __this_01) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_01->klass + (int)&((UserState *)((int)ownedWeapons + 0x10))->klass) =
             (char)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
      } while ((int)__this_01 < (int)pSVar37);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar45 = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
    uVar46 = FixedToFP(CONCAT44(uVar20,uVar20),0,0,0,0x20);
    uVar20 = *(undefined4 *)puVar2;
    uVar18 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x34);
    func_0x00e87108(uVar20);
    ownedHeads = (void *)func_0x00e860a0(uVar20,uVar18);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar18);
    ownedBodies = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar18);
    ownedArms = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar18);
    ownedFeet = (void *)func_0x00e860a0(uVar18,uVar20);
    uVar18 = *(undefined4 *)puVar2;
    uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar18);
    ownedBag = (void *)func_0x00e860a0(uVar18,uVar20);
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r6;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedHeads + 0x10);
      if (ownedHeads == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedHeads + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedHeads + 0x10))->klass) = (char)unaff_r5;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedBodies + 0x10);
      if (ownedBodies == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedBodies + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedBodies + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedArms + 0x10);
      if (ownedArms == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedArms + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedArms + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c((UserState *)&pvStack_38,0x13,br);
    unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    pSVar37 = (System_IO_BinaryReader *)((int)ownedFeet + 0x10);
    for (__this_01 = (AchievementState *)0x0; (int)__this_01 < (int)unaff_r5;
        __this_01 = (AchievementState *)((int)&__this_01->klass + 1)) {
      func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
      unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r8 = (UserState *)&pvStack_38;
      if (ownedFeet == (void *)0x0) goto LAB_0017dff2;
      if (*(AchievementState **)((int)ownedFeet + 0xc) <= __this_01) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_01->klass + (int)&pSVar37->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)__this_01) {
      unaff_r5 = (UserState *)0x0;
      pSVar37 = (System_IO_BinaryReader *)((int)ownedBag + 0x10);
      do {
        func_0x00e97d5c((UserState *)&pvStack_38,0xd,br);
        unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r8 = (UserState *)&pvStack_38;
        if (ownedBag == (void *)0x0) goto LAB_0017dff2;
        if (*(UserState **)((int)ownedBag + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&unaff_r5->klass + (int)&pSVar37->klass) = (char)unaff_r6;
        unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
      } while ((int)unaff_r5 < (int)__this_01);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    puVar4 = PTR_DAT_0127d124;
    unaff_r8 = *(UserState **)(*(int *)(iVar36 + 0x50) + 0x50);
    uVar20 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x54);
    uVar18 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar18);
    stages = (System_IO_BinaryReader *)func_0x00e86138(uVar18,unaff_r8,uVar20);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar36 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    unaff_r6 = (System_IO_BinaryReader *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar36) {
      unaff_r8 = (UserState *)0x0;
      do {
        pSVar37 = stages;
        if (0 < (int)unaff_r6) {
          __this_01 = (AchievementState *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar14 = (*(code *)*uStack_34)(pvStack_38);
            unaff_r5 = (UserState *)&stages->m_buffer;
            if (stages == (System_IO_BinaryReader *)0x0) goto LAB_0017dff2;
            ppvVar1 = &__this_01->klass;
            __this_01 = (AchievementState *)((int)&__this_01->klass + 1);
            *(undefined1 *)
             ((int)&stages->m_buffer +
             (int)((int)ppvVar1 + (int)unaff_r8 * (int)stages->m_stream[1].klass) *
             *(int *)((int)stages->klass + 0x80)) = uVar14;
          } while ((int)__this_01 < (int)unaff_r6);
        }
        unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < iVar36);
    }
    iVar36 = *(int *)puVar3;
    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar36 = *(int *)puVar3;
    }
    uVar18 = *(undefined4 *)puVar4;
    uVar14 = *(undefined1 *)(*(int *)(iVar36 + 0x50) + 0x75);
    func_0x00e87108(uVar18);
    pUVar38 = (UserState *)func_0x00e86138(uVar18,uVar14,2);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pUVar39 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar48 = (*(code *)*uStack_34)(pvStack_38);
    pvVar41 = (void *)((ulonglong)uVar48 >> 0x20);
    __this_01 = (AchievementState *)uVar48;
    unaff_r5 = pUVar39;
    unaff_r6 = br;
    if (0 < (int)pUVar39) {
      pSVar37 = (System_IO_BinaryReader *)0x0;
      unaff_r8 = (UserState *)&pUVar38->advertVersion;
      do {
        unaff_r5 = pUVar38;
        if (0 < (int)__this_01) {
          unaff_r11 = (System_IO_BinaryReader *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar14 = (*(code *)*uStack_34)(pvStack_38);
            if (pUVar38 == (UserState *)0x0) goto LAB_0017dff2;
            ppvVar1 = &unaff_r11->klass;
            unaff_r11 = (System_IO_BinaryReader *)((int)&unaff_r11->klass + 1);
            pvVar41 = (void *)((int)((int)ppvVar1 +
                                    (int)pSVar37 * *(int *)((int)pUVar38->version + 8)) *
                              *(int *)((int)pUVar38->klass + 0x80));
            *(undefined1 *)((int)unaff_r8 + (int)pvVar41) = uVar14;
          } while ((int)unaff_r11 < (int)__this_01);
        }
        pSVar37 = (System_IO_BinaryReader *)((int)&pSVar37->klass + 1);
      } while ((int)pSVar37 < (int)pUVar39);
    }
    __this_01 = (AchievementState *)__this;
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar41);
      unaff_r8 = (UserState *)br;
      if (__this->user != (UserState *)0x0) {
        UserState::LoadBattleStates(__this->user,br,method_00);
        if (__this->user != (UserState *)0x0) {
          unaff_r5 = (UserState *)__this->user-><OperInfo>k__BackingField;
          pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e334);
          System.Object::_ctor(pvVar41,(void *)0x0);
          *(UserState **)((int)pvVar41 + 8) = unaff_r5;
          __this_01 = (AchievementState *)0x0;
          if (pvVar41 != (void *)0x0) {
            func_0x00e97d5c(&pvStack_38,5,pvVar41);
            (*(code *)*uStack_34)(pvStack_38,br);
            iVar36 = *(int *)puVar3;
            if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar36 = *(int *)puVar3;
            }
            uVar20 = *(undefined4 *)puVar2;
            uVar18 = *(undefined4 *)(*(int *)(iVar36 + 0x50) + 0x6c);
            func_0x00e87108(uVar20);
            pUVar39 = (UserState *)func_0x00e860a0(uVar20,uVar18);
            uVar18 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            pvVar41 = (void *)func_0x00e860a0(uVar18,uVar20);
            uVar18 = *(undefined4 *)puVar2;
            uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x70);
            func_0x00e87108(uVar18);
            succBossGetMithril = (void *)func_0x00e860a0(uVar18,uVar20);
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            for (pSVar37 = (System_IO_BinaryReader *)0x0; (int)pSVar37 < (int)unaff_r5;
                pSVar37 = (System_IO_BinaryReader *)((int)&pSVar37->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              unaff_r8 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
              __this_01 = (AchievementState *)&pUVar39->advertVersion;
              unaff_r11 = br;
              if (pUVar39 == (UserState *)0x0) goto LAB_0017dff2;
              if (pUVar39->serverVersion <= pSVar37) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&pSVar37->klass + (int)&pUVar39->advertVersion) = (char)unaff_r8;
            }
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            pSVar37 = (System_IO_BinaryReader *)((int)pvVar41 + 0x10);
            for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)unaff_r5;
                unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
              unaff_r11 = br;
              if (pvVar41 == (void *)0x0) goto LAB_0017dff2;
              if (*(UserState **)((int)pvVar41 + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&unaff_r8->klass + (int)&pSVar37->klass) = (char)__this_01;
            }
            unaff_r6 = (System_IO_BinaryReader *)&pvStack_38;
            func_0x00e97d5c(unaff_r6,0x13,br);
            unaff_r5 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
            pSVar37 = (System_IO_BinaryReader *)((int)succBossGetMithril + 0x10);
            for (unaff_r8 = (UserState *)0x0; (int)unaff_r8 < (int)unaff_r5;
                unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1)) {
              func_0x00e97d5c(unaff_r6,0xd,br);
              __this_01 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
              unaff_r11 = br;
              if (succBossGetMithril == (void *)0x0) goto LAB_0017dff2;
              if (*(UserState **)((int)succBossGetMithril + 0xc) <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(char *)((int)&unaff_r8->klass + (int)&pSVar37->klass) = (char)__this_01;
            }
            func_0x00e97d5c(&pvStack_38,0x16,br);
            s = (System_String *)(*(code *)*uStack_34)(pvStack_38);
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::Parse((System_DateTime *)&pSStack_44,(void *)0x0,s,(void *)0x0);
            unaff_r5 = __this->user;
            __this_01 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_01,(void *)0x0);
            unaff_r6 = (System_IO_BinaryReader *)__this;
            unaff_r8 = pUVar39;
            pSVar37 = pSStack_44;
            unaff_r11 = br;
            if (unaff_r5 != (UserState *)0x0) {
              unaff_r5-><Achievement>k__BackingField = __this_01;
              __this_01 = (AchievementState *)__this;
              if ((__this->user != (UserState *)0x0) &&
                 (__this_00 = __this->user-><Achievement>k__BackingField, unaff_r5 = pUVar39,
                 __this_00 != (AchievementState *)0x0)) {
                AchievementState::Load(__this_00,br,(void *)0x0);
                pUVar40 = __this->user;
                if (pUVar40 != (UserState *)0x0) {
                  pUVar40->bFirstLunchApp = SUB41(pSVar19,0);
                  UserState::SetPlaySound(pUVar40,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar45 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar46 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar21,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,iVar22,method_04);
                            pUVar40 = __this->user;
                            if (pUVar40 != (UserState *)0x0) {
                              pUVar40->bagNum = (byte)iVar23;
                              pUVar40-><Enegy>k__BackingField = iVar24;
                              pUVar40->exp = iVar25;
                              pUVar40->saveNum = iVar26;
                              pUVar40->stageIdx = bVar5;
                              pUVar40->bossDate = lVar47;
                              pUVar40->subStageIdx = bVar6;
                              pUVar40->netStageIdx = bVar7;
                              pUVar40->timeSpan = bVar8;
                              pUVar40-><TouchInputSensitivity>k__BackingField = iVar27;
                              pUVar40->succBossStage = sVar15;
                              pUVar40->succBossStageGetMithril = sVar16;
                              pUVar40->completedLevelId = sVar17;
                              pUVar40->bTwitter = bVar9;
                              pUVar40->bFacebook = bVar10;
                              pUVar40->bPurchaseRookie = bVar11;
                              pUVar40->showRewardRunningStatus = bVar12;
                              pUVar40->usemithrils = iVar28;
                              pUVar40->gametime = iVar29;
                              pUVar40->discountstatus = iVar30;
                              pUVar40->discounttime = pvVar31;
                              pUVar40->shownotify = iVar32;
                              pUVar40->discountweapon = iVar33;
                              pUVar40->showmovietime = iVar34;
                              pUVar40->showmoviedate = pvVar35;
                              pUVar40->bBladePad = bVar13;
                              UserState::SetBagPosition(pUVar40,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_fffffef8);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,pUVar38,method_09);
                                        if (__this->user != (UserState *)0x0) {
                                          UserState::SetSuccSoloBoss(__this->user,pUVar39,method_10)
                                          ;
                                          if (__this->user != (UserState *)0x0) {
                                            UserState::SetSuccCoopBoss
                                                      (__this->user,pvVar41,method_11);
                                            if (__this->user != (UserState *)0x0) {
                                              UserState::SetSuccCoopBossGetMithril
                                                        (__this->user,succBossGetMithril,method_12);
                                              pUVar39 = __this->user;
                                              pUVar38 = (UserState *)0x0;
                                              pvVar31 = extraout_r1;
                                              if (pUVar39 != (UserState *)0x0) {
                                                *(System_IO_BinaryReader **)
                                                 &(pUVar39->soloSuccBossTime).ticks._ticks =
                                                     pSStack_44;
                                                *(undefined4 *)
                                                 ((int)&(pUVar39->soloSuccBossTime).ticks._ticks + 4
                                                 ) = uStack_40;
                                                (pUVar39->soloSuccBossTime).kind = (int)pvStack_3c;
                                                pUVar38 = __this->user;
                                                pvVar31 = pvStack_3c;
                                              }
                                              if (pUVar39 != (UserState *)0x0 &&
                                                  pUVar38 != (UserState *)0x0) {
                                                UserState::ReviseData(pUVar38,pvVar31);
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
LAB_0017dff2:
  uVar45 = func_0x00e899f0();
  iVar21 = (int)((ulonglong)uVar45 >> 0x20);
  uStackY_114 = 0x17dff7;
  pUStackY_130 = unaff_r8;
  pSStackY_12c = pSVar37;
  pSStackY_128 = unaff_r11;
  pAStackY_124 = __this_01;
  pUStackY_120 = unaff_r5;
  pSStackY_11c = unaff_r6;
  iStackY_118 = (int)register0x00000054 + -8;
  if (cRam0141da54 == '\0') {
    uVar18 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar18;
    cRam0141da54 = '\x01';
  }
  if (iVar21 == 0) {
LAB_0017e09c:
    uVar45 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar45,(void *)0x0);
    *(int *)((int)(void *)uVar45 + 8) = (int)((ulonglong)uVar45 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStackY_138,0xd,iVar21);
  iVar22 = (*(code *)*puStackY_134)(uStackY_138);
  puVar3 = PTR_DAT_0127e234;
  if (iVar22 != 0) {
    uVar44 = 0;
    do {
      iVar23 = *(int *)((int)uVar45 + 0x84);
      if (iVar23 == 0) goto LAB_0017e09c;
      if (*(uint *)(iVar23 + 0xc) <= uVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar23 + uVar44 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStackY_138,2,*(undefined4 *)puVar3);
      (*(code *)*puStackY_134)(uStackY_138,iVar21);
      uVar44 = uVar44 + 1;
    } while ((int)uVar44 < iVar22);
  }
  return;
}
