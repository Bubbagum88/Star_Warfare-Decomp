// Record280 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record280__LoadData (Record280_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x384f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record280::LoadData(Record280 *__this,System_IO_BinaryReader *br,void *method)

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
  bool purchaseSergeant;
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
  System_String *name;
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
  OperatingInfo *oper;
  OperRec122 *__this_00;
  void *succBoss;
  void *succBoss_00;
  void *succBossGetMithril;
  void *pvVar7;
  System_String *s;
  AchievementState *pAVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  UserState *pUVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  Promotion *pPVar14;
  uint uVar15;
  uint uVar16;
  uint in_fpscr;
  float extraout_s0;
  float volume;
  float extraout_s0_00;
  float fVar17;
  float fVar18;
  System_DateTime data;
  longlong timer_01;
  System_DateTime SStack_58;
  
  if (cRam00e72b8b == '\0') {
    func_0x00b9583c(0x21dc);
    cRam00e72b8b = '\x01';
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
  fVar17 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  fVar18 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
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
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  name = (System_String *)
         (**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  purchaseSergeant =
       (bool)(**(code **)((int)br->klass + 0x114))(br,*(undefined4 *)((int)br->klass + 0x118));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = _DAT_00e635d8;
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  weaponIDs = (void *)func_0x00bd28a4(uVar2,uVar9);
  if (uVar3 != 0) {
    uVar12 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (weaponIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)weaponIDs + 0xc) <= uVar12) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)weaponIDs + uVar12 + 0x10) = uVar1;
      uVar12 = uVar12 + 1;
    } while (uVar3 != uVar12);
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
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar12) {
    uVar15 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (armorIDs == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)armorIDs + 0xc) <= uVar15) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)armorIDs + uVar15 + 0x10) = uVar1;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
  }
  uVar2 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  ownedWeapons = (void *)func_0x00bd28a4(uVar2,0x2f);
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar12) {
    uVar15 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedWeapons == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedWeapons + 0xc) <= uVar15) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedWeapons + uVar15 + 0x10) = uVar1;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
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
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedHeads == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedHeads + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedHeads + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedBodies == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedBodies + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedBodies + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedArms == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedArms + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedArms + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  iVar4 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar5 + 0x11c))(br,*(undefined4 *)((int)pvVar5 + 0x120));
    if (ownedFeet == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedFeet + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)ownedFeet + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  uVar12 = (**(code **)((int)pvVar5 + 0x14c))(br,*(undefined4 *)((int)pvVar5 + 0x150));
  if (0 < (int)uVar12) {
    uVar15 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (ownedBag == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)ownedBag + 0xc) <= uVar15) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)ownedBag + uVar15 + 0x10) = uVar1;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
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
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar15 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar12) {
    uVar11 = 0;
    do {
      uVar16 = 0;
      if (0 < (int)uVar15) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)pvVar5 + 8);
          if (*puVar6 <= uVar11) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)pvVar5 + 8);
          }
          uVar13 = puVar6[2];
          if (uVar13 <= uVar16) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar11 * uVar13 + uVar16;
          uVar16 = uVar16 + 1;
          *(undefined1 *)((int)pvVar5 + iVar4 + 0x10) = uVar1;
        } while (uVar15 != uVar16);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar12);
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
  uVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  uVar15 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (0 < (int)uVar12) {
    uVar11 = 0;
    do {
      uVar16 = 0;
      if (0 < (int)uVar15) {
        do {
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
          if (storage == (void *)0x0) {
            func_0x00bbf674();
          }
          puVar6 = *(uint **)((int)storage + 8);
          if (*puVar6 <= uVar11) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
            puVar6 = *(uint **)((int)storage + 8);
          }
          uVar13 = puVar6[2];
          if (uVar13 <= uVar16) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iVar4 = uVar11 * uVar13 + uVar16;
          uVar16 = uVar16 + 1;
          *(undefined1 *)((int)storage + iVar4 + 0x10) = uVar1;
        } while (uVar15 != uVar16);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar12);
  }
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitBattleStates(pUVar10,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::LoadBattleStates(pUVar10,br,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  oper = UserState::get_OperInfo(pUVar10,(void *)0x0);
  __this_00 = (OperRec122 *)func_0x00bcd2dc(_DAT_00e658dc);
  OperRec122::_ctor(__this_00,oper,(void *)0x0);
  if (__this_00 == (OperRec122 *)0x0) {
    func_0x00bbf674();
  }
  OperRec122::LoadData(__this_00,br,(void *)0x0);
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
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar7 + 0x11c))(br,*(undefined4 *)((int)pvVar7 + 0x120));
    if (succBoss == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)succBoss + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)succBoss + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  iVar4 = (**(code **)((int)pvVar7 + 0x14c))(br,*(undefined4 *)((int)pvVar7 + 0x150));
  uVar12 = 0;
  while( true ) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    pvVar7 = br->klass;
    if (iVar4 <= (int)uVar12) break;
    uVar1 = (**(code **)((int)pvVar7 + 0x11c))(br,*(undefined4 *)((int)pvVar7 + 0x120));
    if (succBoss_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)succBoss_00 + 0xc) <= uVar12) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(undefined1 *)((int)succBoss_00 + uVar12 + 0x10) = uVar1;
    uVar12 = uVar12 + 1;
  }
  uVar12 = (**(code **)((int)pvVar7 + 0x14c))(br,*(undefined4 *)((int)pvVar7 + 0x150));
  if (0 < (int)uVar12) {
    uVar15 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar1 = (**(code **)((int)br->klass + 0x11c))(br,*(undefined4 *)((int)br->klass + 0x120));
      if (succBossGetMithril == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)succBossGetMithril + 0xc) <= uVar15) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      *(undefined1 *)((int)succBossGetMithril + uVar15 + 0x10) = uVar1;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
  }
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pPVar14 = pUVar10->m_promotion;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (pPVar14 == (Promotion *)0x0) {
    func_0x00bbf674();
  }
  pPVar14->id = iVar4;
  s = (System_String *)
      (**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168));
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::Parse(&SStack_58,(void *)0x0,s,(void *)0x0);
  iVar4 = SStack_58.ticks._ticks._4_4_;
  uVar12 = (uint)SStack_58.ticks._ticks;
  pUVar10 = __this->user;
  pAVar8 = (AchievementState *)func_0x00bcd2dc(_DAT_00e658c0);
  AchievementState::_ctor(pAVar8,(void *)0x0);
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Achievement(pUVar10,pAVar8,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar8 = UserState::get_Achievement(pUVar10,(void *)0x0);
  if (pAVar8 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Load(pAVar8,br,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFirstLunchApp(pUVar10,bFirst,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlaySound(pUVar10,isPlay,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlayMusic(pUVar10,isPlay_00,(void *)0x0);
  pUVar10 = __this->user;
  volume = extraout_s0;
  if (pUVar10 == (UserState *)0x0) {
    volume = (float)func_0x00bbf674();
  }
  UserState::SetSoundVolume(pUVar10,volume,(void *)(fVar17 / 100.0));
  pUVar10 = __this->user;
  fVar17 = extraout_s0_00;
  if (pUVar10 == (UserState *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  UserState::SetMusicVolume(pUVar10,fVar17,(void *)(fVar18 / 100.0));
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar10,_mithril,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar10,_cash,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagNum(pUVar10,(byte)uVar3,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Enegy(pUVar10,value,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar10,exp,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSaveNum(pUVar10,saveNum,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStage(pUVar10,stage,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBossDate(pUVar10,timer_01,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSubStage(pUVar10,subStage,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(pUVar10,netStage,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTimeSpan(pUVar10,timeSpan,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_TouchInputSensitivity(pUVar10,value_00,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStage(pUVar10,timer,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStageGetMithril(pUVar10,timer_00,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCompletedLevelId(pUVar10,levelId,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTwitter(pUVar10,twitter,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFacebook(pUVar10,facebook,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPurchaseRookie(pUVar10,purchaseRookie,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetRewardStatus(pUVar10,status,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetUseMithril(pUVar10,mithril,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetGameTime(pUVar10,gtime,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountStatus(pUVar10,status_01,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountTime(pUVar10,time,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowNotify(pUVar10,show,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountWeapon(pUVar10,id,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowMovieTime(pUVar10,time_00,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowMovieDate(pUVar10,date,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowTutorial(pUVar10,status_00,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetRoleName(pUVar10,name,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPurchaseSergeant(pUVar10,purchaseSergeant,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar10,weaponIDs,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetAvatar(pUVar10,armorIDs,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar10,ownedWeapons,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors(pUVar10,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStageState(pUVar10,pvVar5,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStorageInfo(pUVar10,storage,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccSoloBoss(pUVar10,succBoss,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBoss(pUVar10,succBoss_00,(void *)0x0);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBossGetMithril(pUVar10,succBossGetMithril,(void *)0x0);
  pUVar10 = __this->user;
  uVar2 = extraout_r1;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_r1_00;
  }
  data.ticks._ticks._4_4_ = uVar12;
  data.ticks._ticks._0_4_ = uVar2;
  data.kind = iVar4;
  UserState::SetSoloSuccBossTime(pUVar10,data,(void *)SStack_58.kind);
  pUVar10 = __this->user;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::ReviseData(pUVar10,(void *)0x0);
  return;
}
