// Record211 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record211__SaveData (Record211_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x37329c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record211::SaveData(Record211 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  float extraout_r0;
  float extraout_r0_00;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  Weapon *__this_00;
  void *__this_01;
  int iVar11;
  Armor *__this_02;
  System_Array *pSVar12;
  uint *puVar13;
  BattleRec120 *__this_03;
  OperatingInfo *oper;
  OperRec122 *__this_04;
  AchievementState *__this_05;
  UserState *pUVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72b78 == '\0') {
    func_0x00b9583c(0x21cb);
    cRam00e72b78 = '\x01';
  }
  uStack_34 = 0;
  iStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFirstLunchApp(pUVar14,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlaySound(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlayMusic(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0_00 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetMithril(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetCash(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetBagNum(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,(uint)bVar3,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::get_Enegy(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetExp(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetSaveNum(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetStage(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetSubStage(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetNetStage(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetTimeSpan(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = UserState::get_TouchInputSensitivity(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,uVar7 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  lVar17 = UserState::GetBossDate(pUVar14,(void *)0x0);
  uVar9 = (undefined4)((ulonglong)lVar17 >> 0x20);
  (**(code **)((int)bw->klass + 0x124))
            (bw,uVar9,(int)lVar17,uVar9,*(undefined4 *)((int)bw->klass + 0x128));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStage(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStageGetMithril(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetCompletedLevelId(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetTwitter(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFacebook(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  bVar2 = UserState::GetPurchaseRookie(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetRewardStatus(pUVar14,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if ((int)(uint)bVar3 <= (int)uVar7) break;
    pvVar8 = UserState::GetBagPosition(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    uVar15 = *(uint *)((int)pvVar8 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar15 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar8 = UserState::GetAvatar(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar8 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = UserState::GetAvatar(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this->user;
    iVar6 = *(int *)((int)pvVar8 + 0xc);
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar8 = UserState::GetAvatar(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    uVar15 = *(uint *)((int)pvVar8 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar15 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar8 = UserState::GetWeapons(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e689e8);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  iVar6 = 0;
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = UserState::GetWeapons(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e689e8);
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar10 <= iVar6) break;
    pvVar8 = UserState::GetWeapons(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar8,iVar6,_DAT_00e689ec);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
    iVar6 = iVar6 + 1;
  }
  pvVar8 = UserState::GetArmor(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68aac);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  iVar6 = 0;
  while( true ) {
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68aac);
    if (iVar10 <= iVar6) break;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar8,iVar6,_DAT_00e68a98);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       (__this_01,_DAT_00e68aa4);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0x11c))(bw,iVar10,*(undefined4 *)((int)bw->klass + 0x120));
    iVar10 = 0;
    while( true ) {
      if (__this_01 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (__this_01,_DAT_00e68aa4);
      if (iVar11 <= iVar10) break;
      if (__this_01 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_01,iVar10,_DAT_00e68a9c);
      if (__this_02 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Armor::get_Level(__this_02,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
      iVar10 = iVar10 + 1;
    }
    iVar6 = iVar6 + 1;
  }
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar12 = UserState::GetStageState(pUVar14,(void *)0x0);
  if (pSVar12 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar12,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar12 = UserState::GetStageState(pUVar14,(void *)0x0);
  if (pSVar12 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = 0;
  iVar6 = System.Array::GetLength(pSVar12,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar12 = UserState::GetStageState(pUVar14,(void *)0x0);
    if (pSVar12 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 0;
    iVar6 = System.Array::GetLength(pSVar12,0,(void *)0x0);
    if (iVar6 <= iVar10) break;
    while( true ) {
      pUVar14 = __this->user;
      if (pUVar14 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pSVar12 = UserState::GetStageState(pUVar14,(void *)0x0);
      if (pSVar12 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar12,1,(void *)0x0);
      if (iVar6 <= iVar11) break;
      pUVar14 = __this->user;
      if (pUVar14 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = UserState::GetStageState(pUVar14,iVar10,iVar11,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
      iVar11 = iVar11 + 1;
    }
    iVar10 = iVar10 + 1;
  }
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar12 = UserState::GetStorageInfo(pUVar14,(void *)0x0);
  if (pSVar12 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar12,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar12 = UserState::GetStorageInfo(pUVar14,(void *)0x0);
  if (pSVar12 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar12,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  pSVar12 = UserState::GetStorageInfo(pUVar14,(void *)0x0);
  while( true ) {
    if (pSVar12 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    uVar15 = 0;
    iVar6 = System.Array::GetLength(pSVar12,0,(void *)0x0);
    if (iVar6 <= (int)uVar7) break;
    while( true ) {
      if (pSVar12 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar12,1,(void *)0x0);
      if (iVar6 <= (int)uVar15) break;
      if (pSVar12 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      puVar13 = pSVar12[1].klass;
      if (*puVar13 <= uVar7) {
        uVar9 = func_0x00bc04b4();
        func_0x00bbf534(uVar9,0);
        puVar13 = pSVar12[1].klass;
      }
      uVar16 = puVar13[2];
      if (uVar16 <= uVar15) {
        uVar9 = func_0x00bc04b4();
        func_0x00bbf534(uVar9,0);
      }
      uVar1 = *(undefined1 *)((int)&pSVar12[2].klass + uVar7 * uVar16 + uVar15);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
      uVar15 = uVar15 + 1;
    }
    uVar7 = uVar7 + 1;
  }
  pUVar14 = __this->user;
  __this_03 = (BattleRec120 *)func_0x00bcd2dc(_DAT_00e658cc);
  BattleRec120::_ctor(__this_03,pUVar14,(void *)0x0);
  if (__this_03 == (BattleRec120 *)0x0) {
    func_0x00bbf674();
  }
  BattleRec120::SaveData(__this_03,bw,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  oper = UserState::get_OperInfo(pUVar14,(void *)0x0);
  __this_04 = (OperRec122 *)func_0x00bcd2dc(_DAT_00e658dc);
  OperRec122::_ctor(__this_04,oper,(void *)0x0);
  if (__this_04 == (OperRec122 *)0x0) {
    func_0x00bbf674();
  }
  OperRec122::SaveData(__this_04,bw,(void *)0x0);
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = UserState::GetSuccSoloBoss(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar8 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = UserState::GetSuccSoloBoss(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this->user;
    iVar6 = *(int *)((int)pvVar8 + 0xc);
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar8 = UserState::GetSuccSoloBoss(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar8 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar8 = UserState::GetSuccCoopBoss(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar8 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = UserState::GetSuccCoopBoss(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this->user;
    iVar6 = *(int *)((int)pvVar8 + 0xc);
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar8 = UserState::GetSuccCoopBoss(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar8 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar8 = UserState::GetSuccCoopBossGetMithril(pUVar14,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar8 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar14 = __this->user;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = UserState::GetSuccCoopBossGetMithril(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this->user;
    iVar6 = *(int *)((int)pvVar8 + 0xc);
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar8 = UserState::GetSuccCoopBossGetMithril(pUVar14,(void *)0x0);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar8 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  UserState::GetSoloSuccBossTime(&SStack_50,pUVar14,(void *)0x0);
  uStack_40 = (undefined4)SStack_50.ticks._ticks;
  uStack_3c = SStack_50.ticks._ticks._4_4_;
  iStack_38 = SStack_50.kind;
  uStack_34 = uStack_44;
  uVar9 = func_0x008cd800(&uStack_40,0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,uVar9,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar14 = __this->user;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = UserState::get_Achievement(pUVar14,(void *)0x0);
  if (__this_05 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Save(__this_05,bw,(void *)0x0);
  return;
}
