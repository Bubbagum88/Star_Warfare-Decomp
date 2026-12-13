// Record101 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record101__LoadData (Record101_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x32ec10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::LoadData(Record101 *__this,System_IO_BinaryReader *br,void *method)

{
  bool bFirst;
  bool isPlay;
  bool isPlay_00;
  byte stage;
  byte subStage;
  byte netStage;
  byte timeSpan;
  undefined1 uVar1;
  short timer;
  undefined4 uVar2;
  int _mithril;
  int _cash;
  uint uVar3;
  int value;
  int exp;
  int saveNum;
  int value_00;
  void *weaponIDs;
  void *armorIDs;
  void *ownedWeapons;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  void *storage;
  AchievementState *pAVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  UserState *pUVar14;
  uint in_fpscr;
  float extraout_s0;
  float volume;
  float extraout_s0_00;
  float fVar15;
  float fVar16;
  uint uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e72a9d == '\0') {
    func_0x00b9583c(0x21b2);
    cRam00e72a9d = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  bFirst = (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  isPlay = (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  isPlay_00 = (bool)(**(code **)((int)br->klass + 0x114))
                              (br,*(undefined4 *)((int)br->klass + 0x118));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  fVar15 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  fVar16 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  _mithril = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  _cash = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  value = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  exp = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  saveNum = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  stage = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  subStage = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  netStage = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  timeSpan = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  value_00 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  timer = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  weaponIDs = (void *)func_0x00bd28a4(uVar2,uVar8);
  if (uVar3 != 0) {
    uVar10 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (weaponIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)weaponIDs + 0xc) <= uVar10) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)weaponIDs + uVar10 + 0x10) = uVar1;
      uVar10 = uVar10 + 1;
    } while (uVar3 != uVar10);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635d8);
  armorIDs = (void *)func_0x00bd28a4(uVar2,uVar8);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar10) {
    uVar12 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (armorIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)armorIDs + 0xc) <= uVar12) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)armorIDs + uVar12 + 0x10) = uVar1;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
  }
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  ownedWeapons = (void *)func_0x00bd28a4(uVar2,0x2f);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar10) {
    uVar12 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedWeapons == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedWeapons + 0xc) <= uVar12) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedWeapons + uVar12 + 0x10) = uVar1;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34);
  func_0x00b89484(_DAT_00e635d8);
  ownedHeads = (void *)func_0x00bd28a4(uVar2,uVar8);
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38);
  func_0x00b89484(_DAT_00e635d8);
  ownedBodies = (void *)func_0x00bd28a4(uVar2,uVar8);
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c);
  func_0x00b89484(_DAT_00e635d8);
  ownedArms = (void *)func_0x00bd28a4(uVar2,uVar8);
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40);
  func_0x00b89484(_DAT_00e635d8);
  ownedFeet = (void *)func_0x00bd28a4(uVar2,uVar8);
  uVar2 = _DAT_00e635d8;
  uVar8 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44);
  func_0x00b89484(_DAT_00e635d8);
  ownedBag = (void *)func_0x00bd28a4(uVar2,uVar8);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  }
  iVar4 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  uVar10 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar10) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedHeads == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedHeads + uVar10 + 0x10) = uVar1;
    uVar10 = uVar10 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar10 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar10) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedBodies == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedBodies + uVar10 + 0x10) = uVar1;
    uVar10 = uVar10 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar10 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar10) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedArms == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedArms + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedArms + uVar10 + 0x10) = uVar1;
    uVar10 = uVar10 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar10 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar10) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedFeet == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedFeet + uVar10 + 0x10) = uVar1;
    uVar10 = uVar10 + 1;
  }
  uVar10 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  if (0 < (int)uVar10) {
    uVar12 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedBag == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedBag + 0xc) <= uVar12) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedBag + uVar12 + 0x10) = uVar1;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uStack_50 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  uStack_4c = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  pvVar5 = (void *)func_0x00bd2970(_DAT_00e63d28,&uStack_50,0);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar10) {
    uVar9 = 0;
    do {
      uVar13 = 0;
      if (0 < (int)uVar12) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)pvVar5 + 8);
          if (*puVar6 <= uVar9) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)pvVar5 + 8);
          }
          uVar11 = puVar6[2];
          if (uVar11 <= uVar13) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar9 * uVar11 + uVar13;
          uVar13 = uVar13 + 1;
          *(undefined1 *)((int)pvVar5 + iVar4 + 0x10) = uVar1;
        } while (uVar12 != uVar13);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar10);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uStack_50 = (uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75);
  uStack_4c = 2;
  storage = (void *)func_0x00bd2970(_DAT_00e63d28,&uStack_50,0);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar10) {
    uVar9 = 0;
    do {
      uVar13 = 0;
      if (0 < (int)uVar12) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (storage == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)storage + 8);
          if (*puVar6 <= uVar9) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)storage + 8);
          }
          uVar11 = puVar6[2];
          if (uVar11 <= uVar13) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar9 * uVar11 + uVar13;
          uVar13 = uVar13 + 1;
          *(undefined1 *)((int)storage + iVar4 + 0x10) = uVar1;
        } while (uVar12 != uVar13);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar10);
  }
  pUVar14 = __this->user;
  pAVar7 = (AchievementState *)func_0x00bcd2dc(_DAT_00e658c0);
  AchievementState::_ctor(pAVar7,(void *)0x0);
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Achievement(pUVar14,pAVar7,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar7 = UserState::get_Achievement(pUVar14,(void *)0x0);
  if (pAVar7 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Load(pAVar7,br,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFirstLunchApp(pUVar14,bFirst,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlaySound(pUVar14,isPlay,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlayMusic(pUVar14,isPlay_00,(void *)0x0);
  pUVar14 = __this->user;
  volume = extraout_s0;
  if (pUVar14 == (UserState *)0x0) {
    volume = (float)func_0x00bbf674();
  }
  UserState::SetSoundVolume(pUVar14,volume,(void *)(fVar15 / 100.0));
  pUVar14 = __this->user;
  fVar15 = extraout_s0_00;
  if (pUVar14 == (UserState *)0x0) {
    fVar15 = (float)func_0x00bbf674();
  }
  UserState::SetMusicVolume(pUVar14,fVar15,(void *)(fVar16 / 100.0));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar14,_mithril,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar14,_cash,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagNum(pUVar14,(byte)uVar3,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Enegy(pUVar14,value,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar14,exp,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSaveNum(pUVar14,saveNum,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStage(pUVar14,stage,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSubStage(pUVar14,subStage,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(pUVar14,netStage,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTimeSpan(pUVar14,timeSpan,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_TouchInputSensitivity(pUVar14,value_00,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStage(pUVar14,timer,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar14,weaponIDs,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetAvatar(pUVar14,armorIDs,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar14,ownedWeapons,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors(pUVar14,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStageState(pUVar14,pvVar5,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStorageInfo(pUVar14,storage,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::ReviseData(pUVar14,(void *)0x0);
  return;
}
