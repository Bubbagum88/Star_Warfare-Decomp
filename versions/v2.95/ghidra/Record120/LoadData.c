// Record120 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Record120__LoadData (Record120_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x1661bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::LoadData(Record120 *__this,System_IO_BinaryReader *br,void *method)

{
  void **ppvVar1;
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
  void *weaponIDs;
  UserState *pUVar25;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int *stages;
  AchievementState *pAVar26;
  UserState *pUVar27;
  void *pvVar28;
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
  undefined4 extraout_r2;
  AchievementState *__this_00;
  undefined4 uVar29;
  undefined4 uVar30;
  Record120 *unaff_r6;
  uint uVar31;
  System_IO_BinaryReader *unaff_r8;
  System_IO_BinaryReader *unaff_r10;
  float volume;
  float volume_00;
  undefined8 uVar32;
  undefined8 uVar33;
  longlong lVar34;
  undefined8 uVar35;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  System_IO_BinaryReader *pSStackY_e8;
  System_IO_BinaryReader *pSStackY_e4;
  AchievementState *pAStackY_e0;
  UserState *pUStackY_dc;
  Record120 *pRStackY_d8;
  int iStackY_d4;
  undefined4 uStackY_d0;
  void *in_stack_ffffff3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  __this_00 = (AchievementState *)0x141d8b8;
  if (cRam0141d8b8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28f);
    *(undefined4 *)PTR_DAT_0127e1d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x290);
    *(undefined4 *)PTR_DAT_0127e330 = uVar15;
    uVar15 = func_0x00e8e7f8(0x28c);
    *(undefined4 *)PTR_DAT_0127e1c4 = uVar15;
    cRam0141d8b8 = '\x01';
  }
  pUVar25 = (UserState *)br;
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar4 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    isPlay_00 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar15 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar16 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar17 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar18 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar19 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar20 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar21 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar22 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar5 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar6 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar7 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    bVar8 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xd,br);
    iVar23 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x14,br);
    lVar34 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar12 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar13 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x12,br);
    sVar14 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar9 = (bool)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0xc,br);
    bVar10 = (bool)(*(code *)*uStack_34)(pvStack_38);
    puVar3 = PTR_DAT_0127cb44;
    iVar24 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127ca38;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 4);
    uVar30 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar30);
    weaponIDs = (void *)func_0x00e860a0(uVar30,uVar29);
    unaff_r8 = br;
    if (iVar19 != 0) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r6 = (Record120 *)((int)weaponIDs + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (weaponIDs == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)weaponIDs + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((Record120 *)((int)weaponIDs + 0x10))->klass) =
             (char)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar19);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 8);
    uVar30 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar30);
    armorIDs = (void *)func_0x00e860a0(uVar30,uVar29);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        pUVar25 = (UserState *)((int)armorIDs + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (armorIDs == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)armorIDs + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((UserState *)((int)armorIDs + 0x10))->klass) =
             (char)unaff_r6;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar24);
    }
    uVar29 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar29);
    ownedWeapons = (void *)func_0x00e860a0(uVar29,0x2f);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      __this_00 = (AchievementState *)0x0;
      do {
        func_0x00e97d5c((System_IO_BinaryReader *)&pvStack_38,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        pUVar25 = (UserState *)((int)ownedWeapons + 0x10);
        unaff_r10 = (System_IO_BinaryReader *)&pvStack_38;
        if (ownedWeapons == (void *)0x0) goto LAB_0016abc4;
        if (*(AchievementState **)((int)ownedWeapons + 0xc) <= __this_00) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&__this_00->klass + (int)&((UserState *)((int)ownedWeapons + 0x10))->klass) =
             (char)unaff_r6;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1);
      } while ((int)__this_00 < iVar24);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar32 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
    uVar33 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
    uVar16 = *(undefined4 *)puVar2;
    uVar15 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x34);
    func_0x00e87108(uVar16);
    ownedHeads = (void *)func_0x00e860a0(uVar16,uVar15);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x38);
    func_0x00e87108(uVar15);
    ownedBodies = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
    func_0x00e87108(uVar15);
    ownedArms = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x40);
    func_0x00e87108(uVar15);
    ownedFeet = (void *)func_0x00e860a0(uVar15,uVar16);
    uVar15 = *(undefined4 *)puVar2;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x44);
    func_0x00e87108(uVar15);
    ownedBag = (void *)func_0x00e860a0(uVar15,uVar16);
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    for (unaff_r6 = (Record120 *)0x0; (int)unaff_r6 < (int)__this_00;
        unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedHeads + 0x10);
      if (ownedHeads == (void *)0x0) goto LAB_0016abc4;
      if (*(Record120 **)((int)ownedHeads + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&unaff_r6->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedHeads + 0x10))->klass) = (char)pUVar25;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedBodies + 0x10);
      if (ownedBodies == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedBodies + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedBodies + 0x10))->klass) = (char)unaff_r6;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedArms + 0x10);
      if (ownedArms == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedArms + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedArms + 0x10))->klass) = (char)unaff_r6;
    }
    unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
    func_0x00e97d5c(unaff_r8,0x13,br);
    pUVar25 = (UserState *)(*(code *)*uStack_34)(pvStack_38);
    for (__this_00 = (AchievementState *)0x0; (int)__this_00 < (int)pUVar25;
        __this_00 = (AchievementState *)((int)&__this_00->klass + 1)) {
      func_0x00e97d5c(unaff_r8,0xd,br);
      unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
      unaff_r10 = (System_IO_BinaryReader *)((int)ownedFeet + 0x10);
      if (ownedFeet == (void *)0x0) goto LAB_0016abc4;
      if (*(AchievementState **)((int)ownedFeet + 0xc) <= __this_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&__this_00->klass +
               (int)&((System_IO_BinaryReader *)((int)ownedFeet + 0x10))->klass) = (char)unaff_r6;
    }
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < (int)__this_00) {
      pUVar25 = (UserState *)0x0;
      unaff_r8 = (System_IO_BinaryReader *)&pvStack_38;
      do {
        func_0x00e97d5c(unaff_r8,0xd,br);
        unaff_r6 = (Record120 *)(*(code *)*uStack_34)(pvStack_38);
        unaff_r10 = (System_IO_BinaryReader *)((int)ownedBag + 0x10);
        if (ownedBag == (void *)0x0) goto LAB_0016abc4;
        if (*(UserState **)((int)ownedBag + 0xc) <= pUVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)&pUVar25->klass +
                 (int)&((System_IO_BinaryReader *)((int)ownedBag + 0x10))->klass) = (char)unaff_r6;
        pUVar25 = (UserState *)((int)&pUVar25->klass + 1);
      } while ((int)pUVar25 < (int)__this_00);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127d124;
    uVar29 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x50);
    uVar16 = *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x54);
    uVar15 = *(undefined4 *)PTR_DAT_0127d124;
    func_0x00e87108(uVar15);
    stages = (int *)func_0x00e86138(uVar15,uVar29,uVar16);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    iVar24 = (*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    __this_00 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    if (0 < iVar24) {
      unaff_r8 = (System_IO_BinaryReader *)0x0;
      do {
        if (0 < (int)__this_00) {
          unaff_r6 = (Record120 *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar11 = (*(code *)*uStack_34)(pvStack_38);
            pUVar25 = (UserState *)br;
            unaff_r10 = (System_IO_BinaryReader *)(stages + 4);
            if (stages == (int *)0x0) goto LAB_0016abc4;
            ppvVar1 = &unaff_r6->klass;
            unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1);
            *(undefined1 *)
             ((int)&((System_IO_BinaryReader *)(stages + 4))->klass +
             (int)((int)ppvVar1 + (int)unaff_r8 * *(int *)(stages[2] + 8)) *
             *(int *)(*stages + 0x80)) = uVar11;
          } while ((int)unaff_r6 < (int)__this_00);
        }
        unaff_r8 = (System_IO_BinaryReader *)((int)&unaff_r8->klass + 1);
      } while ((int)unaff_r8 < iVar24);
    }
    iVar24 = *(int *)puVar3;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)puVar3;
    }
    uVar15 = *(undefined4 *)puVar2;
    uVar11 = *(undefined1 *)(*(int *)(iVar24 + 0x50) + 0x75);
    func_0x00e87108(uVar15);
    unaff_r8 = (System_IO_BinaryReader *)func_0x00e86138(uVar15,uVar11,2);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    pAVar26 = (AchievementState *)(*(code *)*uStack_34)(pvStack_38);
    func_0x00e97d5c(&pvStack_38,0x13,br);
    uVar35 = (*(code *)*uStack_34)(pvStack_38);
    pvVar28 = (void *)((ulonglong)uVar35 >> 0x20);
    unaff_r10 = (System_IO_BinaryReader *)uVar35;
    __this_00 = pAVar26;
    if (0 < (int)pAVar26) {
      __this_00 = (AchievementState *)&unaff_r8->m_buffer;
      iVar24 = 0;
      do {
        if (0 < (int)unaff_r10) {
          unaff_r6 = (Record120 *)0x0;
          do {
            func_0x00e97d5c(&pvStack_38,0xd,br);
            uVar11 = (*(code *)*uStack_34)(pvStack_38);
            pUVar25 = (UserState *)br;
            if (unaff_r8 == (System_IO_BinaryReader *)0x0) goto LAB_0016abc4;
            ppvVar1 = &unaff_r6->klass;
            unaff_r6 = (Record120 *)((int)&unaff_r6->klass + 1);
            pvVar28 = (void *)((int)((int)ppvVar1 + iVar24 * (int)unaff_r8->m_stream[1].klass) *
                              *(int *)((int)unaff_r8->klass + 0x80));
            *(undefined1 *)((int)__this_00 + (int)pvVar28) = uVar11;
          } while ((int)unaff_r6 < (int)unaff_r10);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < (int)pAVar26);
    }
    pUVar25 = (UserState *)br;
    unaff_r6 = __this;
    if (__this->user != (UserState *)0x0) {
      UserState::InitBattleStates(__this->user,pvVar28);
      pUVar25 = __this->user;
      __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1d4);
      System.Object::_ctor(__this_00,(void *)0x0);
      __this_00->score = (int)pUVar25;
      pUVar25 = (UserState *)br;
      unaff_r10 = br;
      if (__this_00 != (AchievementState *)0x0) {
        func_0x00e97d5c(&pvStack_38,5,__this_00);
        (*(code *)*uStack_34)(pvStack_38,br);
        if (__this->user != (UserState *)0x0) {
          pUVar25 = (UserState *)__this->user-><OperInfo>k__BackingField;
          pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e330);
          System.Object::_ctor(pvVar28,(void *)0x0);
          *(UserState **)((int)pvVar28 + 8) = pUVar25;
          __this_00 = (AchievementState *)0x0;
          if (pvVar28 != (void *)0x0) {
            func_0x00e97d5c(&pvStack_38,5,pvVar28);
            (*(code *)*uStack_34)(pvStack_38,br);
            pUVar25 = __this->user;
            __this_00 = (AchievementState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1c4);
            AchievementState::_ctor(__this_00,(void *)0x0);
            if (pUVar25 != (UserState *)0x0) {
              pUVar25-><Achievement>k__BackingField = __this_00;
              pUVar27 = __this->user;
              pAVar26 = (AchievementState *)0x0;
              if (pUVar27 != (UserState *)0x0) {
                pAVar26 = pUVar27-><Achievement>k__BackingField;
              }
              if (pUVar27 != (UserState *)0x0 && pAVar26 != (AchievementState *)0x0) {
                AchievementState::Load(pAVar26,br,(void *)0x0);
                pUVar27 = __this->user;
                if (pUVar27 != (UserState *)0x0) {
                  pUVar27->bFirstLunchApp = bVar4;
                  UserState::SetPlaySound(pUVar27,isPlay,method_01);
                  if (__this->user != (UserState *)0x0) {
                    UserState::SetPlayMusic(__this->user,isPlay_00,method_02);
                    if (__this->user != (UserState *)0x0) {
                      UserState::SetSoundVolume(__this->user,volume,(void *)((float)uVar32 / 100.0))
                      ;
                      if (__this->user != (UserState *)0x0) {
                        UserState::SetMusicVolume
                                  (__this->user,volume_00,(void *)((float)uVar33 / 100.0));
                        if (__this->user != (UserState *)0x0) {
                          UserState::SetMithril(__this->user,iVar17,method_03);
                          if (__this->user != (UserState *)0x0) {
                            UserState::SetCash(__this->user,iVar18,method_04);
                            pUVar27 = __this->user;
                            if (pUVar27 != (UserState *)0x0) {
                              pUVar27->bagNum = (byte)iVar19;
                              pUVar27-><Enegy>k__BackingField = iVar20;
                              pUVar27->exp = iVar21;
                              pUVar27->saveNum = iVar22;
                              pUVar27->stageIdx = bVar5;
                              pUVar27->bossDate = lVar34;
                              pUVar27->subStageIdx = bVar6;
                              pUVar27->netStageIdx = bVar7;
                              pUVar27->timeSpan = bVar8;
                              pUVar27-><TouchInputSensitivity>k__BackingField = iVar23;
                              pUVar27->succBossStage = sVar12;
                              pUVar27->succBossStageGetMithril = sVar13;
                              pUVar27->completedLevelId = sVar14;
                              pUVar27->bTwitter = bVar9;
                              pUVar27->bFacebook = bVar10;
                              UserState::SetBagPosition(pUVar27,weaponIDs,method_05);
                              if (__this->user != (UserState *)0x0) {
                                UserState::SetAvatar(__this->user,armorIDs,method_06);
                                if (__this->user != (UserState *)0x0) {
                                  UserState::InitWeapons(__this->user,ownedWeapons,method_07);
                                  if (__this->user != (UserState *)0x0) {
                                    UserState::InitArmors
                                              (__this->user,ownedHeads,ownedBodies,ownedArms,
                                               ownedFeet,ownedBag,in_stack_ffffff3c);
                                    if (__this->user != (UserState *)0x0) {
                                      UserState::SetStageState(__this->user,stages,method_08);
                                      if (__this->user != (UserState *)0x0) {
                                        UserState::SetStorageInfo(__this->user,unaff_r8,method_09);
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
        }
      }
    }
  }
LAB_0016abc4:
  iVar17 = func_0x00e899f0();
  uStackY_d0 = 0x16abc9;
  pSStackY_e8 = unaff_r8;
  pSStackY_e4 = unaff_r10;
  pAStackY_e0 = __this_00;
  pUStackY_dc = pUVar25;
  pRStackY_d8 = unaff_r6;
  iStackY_d4 = (int)register0x00000054 + -8;
  if (cRam0141d9a8 == '\0') {
    uVar15 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar15;
    cRam0141d9a8 = '\x01';
  }
  puVar3 = PTR_DAT_0127e234;
  uVar31 = 0;
  while (iVar18 = *(int *)(iVar17 + 0x84), iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) <= uVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar18 + uVar31 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStackY_f0,0,*(undefined4 *)puVar3);
    (*(code *)*puStackY_ec)(uStackY_f0);
    uVar31 = uVar31 + 1;
    if (4 < (int)uVar31) {
      return;
    }
  }
  uVar32 = func_0x00e899f0();
  *(int *)((int)uVar32 + 0x78) = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined4 *)((int)uVar32 + 0x7c) = extraout_r2;
  return;
}
