// Record291 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record291__SaveData (Record291_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x389a88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::SaveData(Record291 *__this,System_IO_BinaryWriter *bw,void *method)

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
  Promotion *pPVar15;
  UserState *pUVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  System_DateTime SStack_58;
  undefined4 uStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72b90 == '\0') {
    func_0x00b9583c(0x21e3);
    cRam00e72b90 = '\x01';
  }
  uStack_34 = 0;
  iStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFirstLunchApp(pUVar16,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlaySound(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPlayMusic(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoundVolume(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetMusicVolume(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))
            (bw,(int)(extraout_r0_00 * 100.0),*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetMithril(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetCash(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetBagNum(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,(uint)bVar3,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::get_Enegy(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetExp(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetSaveNum(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetStage(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetSubStage(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetNetStage(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetTimeSpan(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = UserState::get_TouchInputSensitivity(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,uVar7 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  lVar19 = UserState::GetBossDate(pUVar16,(void *)0x0);
  uVar10 = (undefined4)((ulonglong)lVar19 >> 0x20);
  (**(code **)((int)bw->klass + 0x124))
            (bw,uVar10,(int)lVar19,uVar10,*(undefined4 *)((int)bw->klass + 0x128));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStage(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetSuccBossStageGetMithril(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar5 = UserState::GetCompletedLevelId(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x114))(bw,(int)sVar5,*(undefined4 *)((int)bw->klass + 0x118));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetTwitter(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetFacebook(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetPurchaseRookie(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = UserState::GetRewardStatus(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xfc))(bw,bVar4,*(undefined4 *)((int)bw->klass + 0x100));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetUseMithril(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetGameTime(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountStatus(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetDiscountTime(pUVar16,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetDiscountTime(pUVar16,_DAT_00e716dc,(void *)0x0);
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetDiscountTime(pUVar16,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetShowNotify(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountWeapon(pUVar16,(void *)0x0);
  if (iVar6 == 0) {
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetDiscountWeapon(pUVar16,-1,(void *)0x0);
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetDiscountWeapon(pUVar16,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetShowMovieTime(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetShowMovieDate(pUVar16,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetShowMovieDate(pUVar16,_DAT_00e7198c,(void *)0x0);
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetShowMovieDate(pUVar16,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetShowTutorial(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetRoleName(pUVar16,(void *)0x0);
  if (pSVar8 == (System_String *)0x0) {
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetRoleName(pUVar16,_DAT_00e7124c,(void *)0x0);
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = UserState::GetRoleName(pUVar16,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 300))(bw,pSVar8,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  bVar2 = UserState::GetPurchaseSergeant(pUVar16,(void *)0x0);
  (**(code **)((int)bw->klass + 0xf4))(bw,bVar2,*(undefined4 *)((int)bw->klass + 0xf8));
  while( true ) {
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if ((int)(uint)bVar3 <= (int)uVar7) break;
    pvVar9 = UserState::GetBagPosition(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar17 = *(uint *)((int)pvVar9 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar17 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetAvatar(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetAvatar(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetAvatar(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar7) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    uVar17 = *(uint *)((int)pvVar9 + uVar7 * 4 + 0x10);
    if (bw == (System_IO_BinaryWriter *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)bw->klass + 0xfc))(bw,uVar17 & 0xff,*(undefined4 *)((int)bw->klass + 0x100));
    uVar7 = uVar7 + 1;
  }
  pvVar9 = UserState::GetWeapons(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetWeapons(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar9,_DAT_00e689e8);
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar11 <= iVar6) break;
    pvVar9 = UserState::GetWeapons(pUVar16,(void *)0x0);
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
  pvVar9 = UserState::GetArmor(pUVar16,(void *)0x0);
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
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar16,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStageState(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = UserState::GetStageState(pUVar16,(void *)0x0);
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    iVar12 = 0;
    iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar6 <= iVar11) break;
    while( true ) {
      pUVar16 = __this->user;
      if (pUVar16 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pSVar13 = UserState::GetStageState(pUVar16,(void *)0x0);
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar6 <= iVar12) break;
      pUVar16 = __this->user;
      if (pUVar16 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = UserState::GetStageState(pUVar16,iVar11,iVar12,(void *)0x0);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,bVar3,*(undefined4 *)((int)bw->klass + 0x100));
      iVar12 = iVar12 + 1;
    }
    iVar11 = iVar11 + 1;
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar16,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = UserState::GetStorageInfo(pUVar16,(void *)0x0);
  if (pSVar13 == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  pSVar13 = UserState::GetStorageInfo(pUVar16,(void *)0x0);
  while( true ) {
    if (pSVar13 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    uVar17 = 0;
    iVar6 = System.Array::GetLength(pSVar13,0,(void *)0x0);
    if (iVar6 <= (int)uVar7) break;
    while( true ) {
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Array::GetLength(pSVar13,1,(void *)0x0);
      if (iVar6 <= (int)uVar17) break;
      if (pSVar13 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      puVar14 = pSVar13[1].klass;
      if (*puVar14 <= uVar7) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
        puVar14 = pSVar13[1].klass;
      }
      uVar18 = puVar14[2];
      if (uVar18 <= uVar17) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      uVar1 = *(undefined1 *)((int)&pSVar13[2].klass + uVar7 * uVar18 + uVar17);
      if (bw == (System_IO_BinaryWriter *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)bw->klass + 0xfc))(bw,uVar1,*(undefined4 *)((int)bw->klass + 0x100));
      uVar17 = uVar17 + 1;
    }
    uVar7 = uVar7 + 1;
  }
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SaveBattleStates(pUVar16,bw,(void *)0x0);
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  oper = UserState::get_OperInfo(pUVar16,(void *)0x0);
  __this_03 = (OperRec122 *)func_0x00bcd2dc(_DAT_00e658dc);
  OperRec122::_ctor(__this_03,oper,(void *)0x0);
  if (__this_03 == (OperRec122 *)0x0) {
    func_0x00bbf674();
  }
  OperRec122::SaveData(__this_03,bw,(void *)0x0);
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = UserState::GetSuccSoloBoss(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccSoloBoss(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccSoloBoss(pUVar16,(void *)0x0);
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
  pvVar9 = UserState::GetSuccCoopBoss(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccCoopBoss(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccCoopBoss(pUVar16,(void *)0x0);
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
  pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar16,(void *)0x0);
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
    pUVar16 = __this->user;
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar16,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = __this->user;
    iVar6 = *(int *)((int)pvVar9 + 0xc);
    if (pUVar16 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 <= (int)uVar7) break;
    pvVar9 = UserState::GetSuccCoopBossGetMithril(pUVar16,(void *)0x0);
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
  pPVar15 = pUVar16->m_promotion;
  if (pPVar15 == (Promotion *)0x0) {
    func_0x00bbf674();
  }
  iStack_44 = pPVar15->id;
  pvVar9 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_44);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e719a0,pvVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pPVar15 = pUVar16->m_promotion;
  if (pPVar15 == (Promotion *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = pPVar15->id;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar6,*(undefined4 *)((int)bw->klass + 0x120));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::GetSoloSuccBossTime(&SStack_58,pUVar16,(void *)0x0);
  uStack_40 = (undefined4)SStack_58.ticks._ticks;
  uStack_3c = SStack_58.ticks._ticks._4_4_;
  iStack_38 = SStack_58.kind;
  uStack_34 = uStack_4c;
  uVar10 = func_0x008cd800(&uStack_40,0);
  (**(code **)((int)bw->klass + 300))(bw,uVar10,*(undefined4 *)((int)bw->klass + 0x130));
  pUVar16 = __this->user;
  if (pUVar16 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UserState::get_Achievement(pUVar16,(void *)0x0);
  if (__this_04 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  AchievementState::Save(__this_04,bw,(void *)0x0);
  return;
}
