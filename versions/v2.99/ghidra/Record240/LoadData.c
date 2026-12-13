// Record240 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record240__LoadData (Record240_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x37c248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record240::LoadData(Record240 *__this,System_IO_BinaryReader *br,void *method)

{
  bool bFirst;
  bool isPlay;
  bool isPlay_00;
  byte stage;
  byte subStage;
  byte netStage;
  byte timeSpan;
  bool twitter;
  bool facebook;
  bool purchaseRookie;
  byte status;
  bool status_00;
  undefined1 uVar1;
  short timer;
  short timer_00;
  undefined4 uVar2;
  int _mithril;
  int _cash;
  uint uVar3;
  int value;
  int exp;
  int saveNum;
  int value_00;
  int levelId;
  int mithril;
  int gtime;
  int status_01;
  System_String *time;
  int show;
  int id;
  int time_00;
  System_String *date;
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
  BattleRec120 *__this_00;
  OperatingInfo *oper;
  OperRec122 *__this_01;
  void *succBoss;
  void *succBoss_00;
  void *succBossGetMithril;
  void *pvVar7;
  System_String *s;
  AchievementState *pAVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  uint uVar10;
  UserState *pUVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint in_fpscr;
  float extraout_s0;
  float volume;
  float extraout_s0_00;
  float fVar16;
  float fVar17;
  System_DateTime data;
  longlong timer_01;
  System_DateTime SStack_58;
  
  if (cRam00e72b82 == '\0') {
    func_0x00b9583c(0x21d3);
    cRam00e72b82 = '\x01';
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
  fVar16 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  fVar17 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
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
  timer_01 = (**(code **)((int)br->klass + 0x154))(br,*(undefined4 *)((int)br->klass + 0x158));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  timer = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  timer_00 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  levelId = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  twitter = (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  facebook = (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118))
  ;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  purchaseRookie =
       (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  status = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  mithril = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  gtime = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  status_01 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  time = (System_String *)
         (**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  show = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  id = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  time_00 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  date = (System_String *)
         (**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  status_00 = (bool)(**(code **)((int)br->klass + 0x114))
                              (br,*(undefined4 *)((int)br->klass + 0x118));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  weaponIDs = (void *)func_0x00bd28a4(uVar2,uVar9);
  if (uVar3 != 0) {
    uVar13 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (weaponIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)weaponIDs + 0xc) <= uVar13) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)weaponIDs + uVar13 + 0x10) = uVar1;
      uVar13 = uVar13 + 1;
    } while (uVar3 != uVar13);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635d8);
  armorIDs = (void *)func_0x00bd28a4(uVar2,uVar9);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar13 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar13) {
    uVar14 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (armorIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)armorIDs + 0xc) <= uVar14) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)armorIDs + uVar14 + 0x10) = uVar1;
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
  }
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  ownedWeapons = (void *)func_0x00bd28a4(uVar2,0x2f);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar13 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar13) {
    uVar14 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedWeapons == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedWeapons + 0xc) <= uVar14) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedWeapons + uVar14 + 0x10) = uVar1;
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34);
  func_0x00b89484(_DAT_00e635d8);
  ownedHeads = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38);
  func_0x00b89484(_DAT_00e635d8);
  ownedBodies = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c);
  func_0x00b89484(_DAT_00e635d8);
  ownedArms = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40);
  func_0x00b89484(_DAT_00e635d8);
  ownedFeet = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44);
  func_0x00b89484(_DAT_00e635d8);
  ownedBag = (void *)func_0x00bd28a4(uVar2,uVar9);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  }
  iVar4 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedHeads == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedHeads + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedBodies == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedBodies + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedArms == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedArms + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedArms + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedFeet == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedFeet + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  uVar13 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  if (0 < (int)uVar13) {
    uVar14 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedBag == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedBag + 0xc) <= uVar14) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedBag + uVar14 + 0x10) = uVar1;
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  SStack_58.ticks._ticks._0_4_ = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  SStack_58.ticks._ticks._4_4_ = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  pvVar5 = (void *)func_0x00bd2970(_DAT_00e63d28,&SStack_58,0);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar13 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar14 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar13) {
    uVar12 = 0;
    do {
      uVar15 = 0;
      if (0 < (int)uVar14) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)pvVar5 + 8);
          if (*puVar6 <= uVar12) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)pvVar5 + 8);
          }
          uVar10 = puVar6[2];
          if (uVar10 <= uVar15) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar12 * uVar10 + uVar15;
          uVar15 = uVar15 + 1;
          *(undefined1 *)((int)pvVar5 + iVar4 + 0x10) = uVar1;
        } while (uVar14 != uVar15);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar13);
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  SStack_58.ticks._ticks._0_4_ = (uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75);
  SStack_58.ticks._ticks._4_4_ = 2;
  storage = (void *)func_0x00bd2970(_DAT_00e63d28,&SStack_58,0);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar13 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar14 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar13) {
    uVar12 = 0;
    do {
      uVar15 = 0;
      if (0 < (int)uVar14) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (storage == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)storage + 8);
          if (*puVar6 <= uVar12) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)storage + 8);
          }
          uVar10 = puVar6[2];
          if (uVar10 <= uVar15) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar12 * uVar10 + uVar15;
          uVar15 = uVar15 + 1;
          *(undefined1 *)((int)storage + iVar4 + 0x10) = uVar1;
        } while (uVar14 != uVar15);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar13);
  }
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitBattleStates(pUVar11,(void *)0x0);
  pUVar11 = __this->user;
  __this_00 = (BattleRec120 *)func_0x00bcd2dc(_DAT_00e658cc);
  BattleRec120::_ctor(__this_00,pUVar11,(void *)0x0);
  if (__this_00 == (BattleRec120 *)0x0) {
    func_0x00bbf674();
  }
  BattleRec120::LoadData(__this_00,br,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  oper = UserState::get_OperInfo(pUVar11,(void *)0x0);
  __this_01 = (OperRec122 *)func_0x00bcd2dc(_DAT_00e658dc);
  OperRec122::_ctor(__this_01,oper,(void *)0x0);
  if (__this_01 == (OperRec122 *)0x0) {
    func_0x00bbf674();
  }
  OperRec122::LoadData(__this_01,br,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  succBoss = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  succBoss_00 = (void *)func_0x00bd28a4(uVar2,uVar9);
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  succBossGetMithril = (void *)func_0x00bd28a4(uVar2,uVar9);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar7 + 0x11c))(br,*(undefined4 *)((int)pvVar7 + 0x120));
    if (succBoss == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)succBoss + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)succBoss + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  iVar4 = (**(code **)((int)pvVar7 + 0x14c))(br,*(undefined4 *)((int)pvVar7 + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar7 + 0x11c))(br,*(undefined4 *)((int)pvVar7 + 0x120));
    if (succBoss_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)succBoss_00 + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)succBoss_00 + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  iVar4 = (**(code **)((int)pvVar7 + 0x14c))(br,*(undefined4 *)((int)pvVar7 + 0x150));
  uVar13 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = br->klass;
    if (iVar4 <= (int)uVar13) break;
    uVar1 = (**(code **)((int)pvVar7 + 0x11c))(br,*(undefined4 *)((int)pvVar7 + 0x120));
    if (succBossGetMithril == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar13) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)succBossGetMithril + uVar13 + 0x10) = uVar1;
    uVar13 = uVar13 + 1;
  }
  s = (System_String *)(**(code **)((int)pvVar7 + 0x164))(br,*(undefined4 *)((int)pvVar7 + 0x168));
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::Parse(&SStack_58,(void *)0x0,s,(void *)0x0);
  iVar4 = SStack_58.ticks._ticks._4_4_;
  uVar13 = (uint)SStack_58.ticks._ticks;
  pUVar11 = __this->user;
  pAVar8 = (AchievementState *)func_0x00bcd2dc(_DAT_00e658c0);
  AchievementState::_ctor(pAVar8,(void *)0x0);
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Achievement(pUVar11,pAVar8,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar8 = UserState::get_Achievement(pUVar11,(void *)0x0);
  if (pAVar8 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Load(pAVar8,br,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFirstLunchApp(pUVar11,bFirst,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlaySound(pUVar11,isPlay,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlayMusic(pUVar11,isPlay_00,(void *)0x0);
  pUVar11 = __this->user;
  volume = extraout_s0;
  if (pUVar11 == (UserState *)0x0) {
    volume = (float)func_0x00bbf674();
  }
  UserState::SetSoundVolume(pUVar11,volume,(void *)(fVar16 / 100.0));
  pUVar11 = __this->user;
  fVar16 = extraout_s0_00;
  if (pUVar11 == (UserState *)0x0) {
    fVar16 = (float)func_0x00bbf674();
  }
  UserState::SetMusicVolume(pUVar11,fVar16,(void *)(fVar17 / 100.0));
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar11,_mithril,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar11,_cash,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagNum(pUVar11,(byte)uVar3,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Enegy(pUVar11,value,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar11,exp,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSaveNum(pUVar11,saveNum,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStage(pUVar11,stage,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBossDate(pUVar11,timer_01,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSubStage(pUVar11,subStage,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(pUVar11,netStage,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTimeSpan(pUVar11,timeSpan,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_TouchInputSensitivity(pUVar11,value_00,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStage(pUVar11,timer,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStageGetMithril(pUVar11,timer_00,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCompletedLevelId(pUVar11,levelId,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTwitter(pUVar11,twitter,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFacebook(pUVar11,facebook,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPurchaseRookie(pUVar11,purchaseRookie,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetRewardStatus(pUVar11,status,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetUseMithril(pUVar11,mithril,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetGameTime(pUVar11,gtime,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountStatus(pUVar11,status_01,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountTime(pUVar11,time,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowNotify(pUVar11,show,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountWeapon(pUVar11,id,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowMovieTime(pUVar11,time_00,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowMovieDate(pUVar11,date,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowTutorial(pUVar11,status_00,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar11,weaponIDs,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetAvatar(pUVar11,armorIDs,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar11,ownedWeapons,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors(pUVar11,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStageState(pUVar11,pvVar5,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStorageInfo(pUVar11,storage,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccSoloBoss(pUVar11,succBoss,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBoss(pUVar11,succBoss_00,(void *)0x0);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBossGetMithril(pUVar11,succBossGetMithril,(void *)0x0);
  pUVar11 = __this->user;
  uVar2 = extraout_r1;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_r1_00;
  }
  data.ticks._ticks._4_4_ = uVar13;
  data.ticks._ticks._0_4_ = uVar2;
  data.kind = iVar4;
  UserState::SetSoloSuccBossTime(pUVar11,data,(void *)SStack_58.kind);
  pUVar11 = __this->user;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::ReviseData(pUVar11,(void *)0x0);
  return;
}
