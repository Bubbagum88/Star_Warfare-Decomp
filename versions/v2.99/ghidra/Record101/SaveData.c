// Record101 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record101__SaveData (Record101_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x32dfb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record101::SaveData(Record101 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  float extraout_r0;
  float extraout_r0_00;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  undefined4 uVar10;
  int iVar11;
  Weapon *__this_00;
  void *__this_01;
  int iVar12;
  Armor *__this_02;
  System_Array *pSVar13;
  uint *puVar14;
  AchievementState *pAVar15;
  code *pcVar16;
  undefined4 unaff_r4;
  uint uVar17;
  undefined4 unaff_r5;
  UserState *pUVar18;
  uint uVar19;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72a9c == '\0') {
    func_0x00b9583c(0x21b3);
    cRam00e72a9c = '\x01';
  }
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetFirstLunchApp(pUVar18,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetPlaySound(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetPlayMusic(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0_00 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetMithril(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetCash(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetBagNum(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,(uint)bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::get_Enegy(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetExp(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetSaveNum(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = UserState::GetStage(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar5,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = UserState::GetSubStage(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar5,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = UserState::GetNetStage(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar5,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar5 = UserState::GetTimeSpan(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar5,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar17 = 0;
  uVar8 = UserState::get_TouchInputSensitivity(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,uVar8 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar6 = UserState::GetSuccBossStage(pUVar18,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar6,*(undefined4 *)((int)bw->klass + 0x118));
  while( true ) {
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if ((int)(uint)bVar4 <= (int)uVar17) break;
    pvVar9 = UserState::GetBagPosition(pUVar18,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar17) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar8 = *(uint *)((int)pvVar9 + uVar17 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar8 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar17 = uVar17 + 1;
  }
  pvVar9 = UserState::GetAvatar(pUVar18,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar8 = 0;
  while( true ) {
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetAvatar(pUVar18,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this->user;
    iVar7 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar7 <= (int)uVar8) break;
    pvVar9 = UserState::GetAvatar(pUVar18,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar17 = *(uint *)((int)pvVar9 + uVar8 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar17 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar8 = uVar8 + 1;
  }
  pvVar9 = UserState::GetWeapons(pUVar18,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e689e8);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  iVar7 = 0;
  while( true ) {
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetWeapons(pUVar18,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e689e8);
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar11 <= iVar7) break;
    pvVar9 = UserState::GetWeapons(pUVar18,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar9,iVar7,_DAT_00e689ec);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = Weapon::get_Level(__this_00,(void *)0x0);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
    iVar7 = iVar7 + 1;
  }
  pvVar9 = UserState::GetArmor(pUVar18,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68aac);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  iVar7 = 0;
  while( true ) {
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68aac);
    if (iVar11 <= iVar7) break;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar9,iVar7,_DAT_00e68a98);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       (__this_01,_DAT_00e68aa4);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0x11c))(bw,iVar11,*(undefined4 *)((int)bw->klass + 0x120));
    iVar11 = 0;
    while( true ) {
      if (__this_01 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (__this_01,_DAT_00e68aa4);
      if (iVar12 <= iVar11) break;
      if (__this_01 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_01,iVar11,_DAT_00e68a9c);
      if (__this_02 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = Armor::get_Level(__this_02,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
      iVar11 = iVar11 + 1;
    }
    iVar7 = iVar7 + 1;
  }
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar18,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar18,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = 0;
  iVar7 = System.Array::GetLength(pSVar13,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  while( true ) {
    pUVar18 = __this->user;
    if (pUVar18 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = UserState::GetStageState(pUVar18,(void *)0x0);
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar12 = 0;
    iVar7 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar7 <= iVar11) break;
    while( true ) {
      pUVar18 = __this->user;
      if (pUVar18 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pSVar13 = UserState::GetStageState(pUVar18,(void *)0x0);
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar7 <= iVar12) break;
      pUVar18 = __this->user;
      if (pUVar18 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = UserState::GetStageState(pUVar18,iVar11,iVar12,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
      iVar12 = iVar12 + 1;
    }
    iVar11 = iVar11 + 1;
  }
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar18,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar18,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Array::GetLength(pSVar13,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar8 = 0;
  pSVar13 = UserState::GetStorageInfo(pUVar18,(void *)0x0);
  while( true ) {
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    uVar17 = 0;
    iVar7 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar7 <= (int)uVar8) break;
    while( true ) {
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar7 <= (int)uVar17) break;
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      puVar14 = pSVar13[1].klass;
      if (*puVar14 <= uVar8) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
        puVar14 = pSVar13[1].klass;
      }
      uVar19 = puVar14[2];
      if (uVar19 <= uVar17) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      uVar1 = *(undefined1 *)((int)&pSVar13[2].klass + uVar8 * uVar19 + uVar17);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
      uVar17 = uVar17 + 1;
    }
    uVar8 = uVar8 + 1;
  }
  pUVar18 = __this->user;
  if (pUVar18 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pAVar15 = UserState::get_Achievement(pUVar18,(void *)0x0);
  if (pAVar15 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = pAVar15->score;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674(pAVar15,0,0);
  }
  pcVar16 = *(code **)((int)bw->klass + 0x11c);
  (*pcVar16)(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120),pcVar16,unaff_r4,unaff_r5,unaff_r6,
             unaff_r7,unaff_r8,unaff_r10,unaff_r11,unaff_lr);
  iVar7 = pAVar15->enemyKills;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  iVar7 = pAVar15->suitCollected;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  iVar7 = pAVar15->fullUpgrade;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar7,*(undefined4 *)((int)bw->klass + 0x120));
  uVar8 = 0;
  do {
    pvVar9 = pAVar15->bossKills;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar10 = *(undefined4 *)((int)pvVar9 + uVar8 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0x11c))(bw,uVar10,*(undefined4 *)((int)bw->klass + 0x120));
    uVar8 = uVar8 + 1;
  } while (uVar8 != 3);
  iVar7 = 4;
  do {
    pvVar9 = pAVar15->acheivements;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= iVar7 - 4U) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    iVar11 = *(int *)((int)pvVar9 + iVar7 * 4);
    if (iVar11 == 0) {
      func_0x00bbf674();
    }
    cVar2 = *(char *)(iVar11 + 0xc);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xf4))(bw,cVar2 != '\0',*(undefined4 *)((int)bw->klass + 0xf8));
    pvVar9 = pAVar15->acheivements;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= iVar7 - 4U) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    iVar11 = *(int *)((int)pvVar9 + iVar7 * 4);
    if (iVar11 == 0) {
      func_0x00bbf674();
    }
    cVar2 = *(char *)(iVar11 + 0xd);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xf4))(bw,cVar2 != '\0',*(undefined4 *)((int)bw->klass + 0xf8));
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x1b);
  return;
}
