// Record270 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record270__SaveData (Record270_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x380a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record270::SaveData(Record270 *__this,System_IO_BinaryWriter *bw,void *method)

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
  System_String *pSVar8;
  void *pvVar9;
  undefined4 uVar10;
  int iVar11;
  Weapon *__this_00;
  void *__this_01;
  int iVar12;
  Armor *__this_02;
  System_Array *pSVar13;
  uint *puVar14;
  OperatingInfo *oper;
  OperRec122 *__this_03;
  AchievementState *__this_04;
  UserState *pUVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72b87 == '\0') {
    func_0x00b9583c(0x21da);
    cRam00e72b87 = '\x01';
  }
  uStack_34 = 0;
  iStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFirstLunchApp(pUVar15,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlaySound(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlayMusic(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0_00 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetMithril(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetCash(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetBagNum(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,(uint)bVar3,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::get_Enegy(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetExp(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetSaveNum(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetStage(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetSubStage(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetNetStage(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetTimeSpan(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = UserState::get_TouchInputSensitivity(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,uVar7 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  lVar18 = UserState::GetBossDate(pUVar15,(void *)0x0);
  uVar10 = (undefined4)((ulonglong)lVar18 >> 0x20);
  (**(code **)((int)bw->klass + 0x124))
            (bw,uVar10,(int)lVar18,uVar10,*(undefined4 *)((int)bw->klass + 0x128));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStage(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStageGetMithril(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetCompletedLevelId(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetTwitter(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFacebook(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPurchaseRookie(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetRewardStatus(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetUseMithril(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetGameTime(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountStatus(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetDiscountTime(pUVar15,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetDiscountTime(pUVar15,_DAT_00e716dc,(void *)0x0);
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetDiscountTime(pUVar15,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetShowNotify(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountWeapon(pUVar15,(void *)0x0);
  if (iVar6 == 0) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetDiscountWeapon(pUVar15,-1,(void *)0x0);
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountWeapon(pUVar15,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetShowMovieTime(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetShowMovieDate(pUVar15,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetShowMovieDate(pUVar15,_DAT_00e7198c,(void *)0x0);
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetShowMovieDate(pUVar15,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetShowTutorial(pUVar15,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetRoleName(pUVar15,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetRoleName(pUVar15,_DAT_00e7124c,(void *)0x0);
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  pSVar8 = UserState::GetRoleName(pUVar15,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if ((int)(uint)bVar3 <= (int)uVar7) break;
    pvVar9 = UserState::GetBagPosition(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar16 = *(uint *)((int)pvVar9 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar16 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetAvatar(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetAvatar(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetAvatar(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar16 = *(uint *)((int)pvVar9 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar16 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetWeapons(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e689e8);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  iVar6 = 0;
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetWeapons(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e689e8);
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar11 <= iVar6) break;
    pvVar9 = UserState::GetWeapons(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar9,iVar6,_DAT_00e689ec);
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
  pvVar9 = UserState::GetArmor(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68aac);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  iVar6 = 0;
  while( true ) {
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e68aac);
    if (iVar11 <= iVar6) break;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar9,iVar6,_DAT_00e68a98);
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
      bVar3 = Armor::get_Level(__this_02,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
      iVar11 = iVar11 + 1;
    }
    iVar6 = iVar6 + 1;
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar15,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar15,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = 0;
  iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = UserState::GetStageState(pUVar15,(void *)0x0);
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar12 = 0;
    iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar6 <= iVar11) break;
    while( true ) {
      pUVar15 = __this->user;
      if (pUVar15 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pSVar13 = UserState::GetStageState(pUVar15,(void *)0x0);
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar6 <= iVar12) break;
      pUVar15 = __this->user;
      if (pUVar15 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = UserState::GetStageState(pUVar15,iVar11,iVar12,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
      iVar12 = iVar12 + 1;
    }
    iVar11 = iVar11 + 1;
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar15,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar15,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  pSVar13 = UserState::GetStorageInfo(pUVar15,(void *)0x0);
  while( true ) {
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    uVar16 = 0;
    iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar6 <= (int)uVar7) break;
    while( true ) {
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar6 <= (int)uVar16) break;
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      puVar14 = pSVar13[1].klass;
      if (*puVar14 <= uVar7) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
        puVar14 = pSVar13[1].klass;
      }
      uVar17 = puVar14[2];
      if (uVar17 <= uVar16) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      uVar1 = *(undefined1 *)((int)&pSVar13[2].klass + uVar7 * uVar17 + uVar16);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
      uVar16 = uVar16 + 1;
    }
    uVar7 = uVar7 + 1;
  }
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveBattleStates(pUVar15,bw,(void *)0x0);
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  oper = UserState::get_OperInfo(pUVar15,(void *)0x0);
  __this_03 = (OperRec122 *)func_0x00bcd2dc(_DAT_00e658dc);
  OperRec122::_ctor(__this_03,oper,(void *)0x0);
  if (__this_03 == (OperRec122 *)0x0) {
    func_0x00bbf674();
  }
  OperRec122::SaveData(__this_03,bw,(void *)0x0);
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetSuccSoloBoss(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccSoloBoss(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccSoloBoss(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar9 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetSuccCoopBoss(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccCoopBoss(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccCoopBoss(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar9 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar15,(void *)0x0);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,*(undefined4 *)((int)pvVar9 + 0xc),*(undefined4 *)((int)bw->klass + 0x120));
  uVar7 = 0;
  while( true ) {
    pUVar15 = __this->user;
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar15,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar1 = *(undefined1 *)((int)pvVar9 + uVar7 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  UserState::GetSoloSuccBossTime(&SStack_50,pUVar15,(void *)0x0);
  uStack_40 = (undefined4)SStack_50.ticks._ticks;
  uStack_3c = SStack_50.ticks._ticks._4_4_;
  iStack_38 = SStack_50.kind;
  uStack_34 = uStack_44;
  uVar10 = func_0x008cd800(&uStack_40,0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,uVar10,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar15 = __this->user;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UserState::get_Achievement(pUVar15,(void *)0x0);
  if (__this_04 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Save(__this_04,bw,(void *)0x0);
  return;
}
