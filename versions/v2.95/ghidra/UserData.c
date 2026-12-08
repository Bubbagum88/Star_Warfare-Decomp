// UserData - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserData___ctor (UserData_o* __this, const MethodInfo* method);
// RVA 0x18236c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserData::_ctor(UserData *__this,void *method)

{
  return;
}



// void UserData__ResetUserData (UserData_o* __this, const MethodInfo* method);
// RVA 0x182374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserData::ResetUserData(UserData *__this,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 uVar11;
  GameApp *__this_00;
  UserState *pUVar12;
  void *pvVar13;
  WeaponUpgrade *__this_01;
  int *piVar14;
  BattleStateFactory *pBVar15;
  undefined4 *puVar16;
  OperatingInfo *__this_02;
  int iVar17;
  void *method_00;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar21;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  int *piStack_a0;
  UserState *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  System_DateTime SStack_3c;
  
  if (cRam0141d994 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141d994 = '\x01';
  }
  if (__this->playerLogin != (PlayerLoginGameServerResponse *)0x0) {
    PlayerLoginGameServerResponse::ResetUserStateFromNet(__this->playerLogin,(void *)0x0);
    if (__this->battleStatesResponse != (GetBattleStateResponse *)0x0) {
      GetBattleStateResponse::ResetBattleStateFromNet(__this->battleStatesResponse,(void *)0x0);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (GameApp *)0x0) {
      pUVar12 = GameApp::GetUserState(__this_00,(void *)0x0);
      cVar8 = cRam0141da00;
      if (pUVar12 != (UserState *)0x0) {
        iVar17 = __this->mithril;
        iStack_74 = (int)register0x00000054 + -8;
        SStack_3c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        SStack_3c.ticks._ticks._4_4_ = (undefined4)unaff_d13;
        SStack_3c.kind = (int)((ulonglong)unaff_d13 >> 0x20);
        puStack_6c = auStack_b0;
        puStack_7c = PTR____gxx_personality_sj0_0127c070;
        puStack_78 = &UNK_0125a59c;
        puStack_70 = &UNK_00167e1d;
        __Unwind_SjLj_Register(auStack_94);
        if (cVar8 == '\0') {
          uStack_90 = 0xffffffff;
          uVar11 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
          uStack_90 = 0xffffffff;
          uVar11 = func_0x00e8f1d0(0x3a4);
          *(undefined4 *)PTR_DAT_0127e69c = uVar11;
          cRam0141da00 = '\x01';
        }
        pvStack_98 = pUVar12->syncMithrilLock;
        uStack_90 = 0xffffffff;
        System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
        iVar9 = *(int *)PTR_DAT_0127cb44;
        pUStack_9c = pUVar12;
        if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
          piStack_a0 = (int *)PTR_DAT_0127cb44;
          if (*(int *)(iVar9 + 0x60) == 0) {
            uStack_90 = 1;
            iStack_a4 = iVar17;
            func_0x00e97f1c();
            iVar9 = *piStack_a0;
            iVar17 = iStack_a4;
          }
        }
        uStack_90 = 2;
        iVar17 = UnityEngine.Mathf::Min
                           ((void *)0x0,*(int *)(*(int *)(iVar9 + 0x50) + 0x80),iVar17,(void *)0x0);
        uStack_90 = 3;
        pSVar10 = AntiCracking::CryptBufferStr
                            ((void *)0x0,iVar17,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
        pUStack_9c->mithril = pSVar10;
        uStack_90 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
  }
  pUVar12 = (UserState *)func_0x00e899f0();
  if (cRam0141d998 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar11;
    uVar11 = func_0x00e8e7f8(0x2aa);
    *(undefined4 *)PTR_DAT_0127e308 = uVar11;
    uVar11 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ae);
    *(undefined4 *)PTR_DAT_0127e304 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2af);
    *(undefined4 *)PTR_DAT_0127e30c = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b0);
    *(undefined4 *)PTR_DAT_0127e310 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b1);
    *(undefined4 *)PTR_DAT_0127e3fc = uVar11;
    uVar11 = func_0x00e8e7f8(0x2b2);
    *(undefined4 *)PTR_DAT_0127e338 = uVar11;
    uVar11 = func_0x00e8e864(0x80000180);
    *(undefined4 *)PTR_DAT_0127e2cc = uVar11;
    uVar11 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar11;
    uVar11 = func_0x00e8e864(0x80000182);
    *(undefined4 *)PTR_DAT_0127e2d4 = uVar11;
    uVar11 = func_0x00e8e864(0x80000183);
    *(undefined4 *)PTR_DAT_0127e2d8 = uVar11;
    uVar11 = func_0x00e8e864(0x80000184);
    *(undefined4 *)PTR_DAT_0127e2dc = uVar11;
    uVar11 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar11;
    uVar11 = func_0x00e8f1d0(0x39e);
    *(undefined4 *)PTR_DAT_0127e684 = uVar11;
    uVar11 = func_0x00e8f1d0(0x39f);
    *(undefined4 *)PTR_DAT_0127e688 = uVar11;
    uVar11 = func_0x00e8f1d0(0x3a0);
    *(undefined4 *)PTR_DAT_0127e68c = uVar11;
    uVar11 = func_0x00e8f1d0(0x3a1);
    cRam0141d998 = '\x01';
    *(undefined4 *)PTR_DAT_0127e690 = uVar11;
  }
  puVar3 = PTR_DAT_0127e684;
  puVar4 = PTR_DAT_0127e680;
  pUVar12->version = *(void **)PTR_DAT_0127e680;
  pUVar12->serverVersion = *(void **)puVar4;
  puVar4 = PTR_DAT_0127e688;
  pUVar12->advertVersion = *(void **)puVar3;
  puVar3 = PTR_DAT_0127e68c;
  pUVar12->displayVersion = *(void **)puVar4;
  puVar5 = PTR_DAT_0127e690;
  pUVar12->key = *(void **)puVar3;
  puVar4 = PTR_DAT_0127cb44;
  pUVar12->md5Key = *(void **)puVar5;
  iVar17 = *(int *)puVar4;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar4;
  }
  puVar3 = PTR_DAT_0127c75c;
  uVar11 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 8);
  uVar18 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar18);
  pvVar13 = (void *)func_0x00e860a0(uVar18,uVar11);
  pUVar12->avatar = pvVar13;
  uVar11 = *(undefined4 *)puVar3;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
  func_0x00e87108(uVar11);
  pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
  pUVar12->bagPosition = pvVar13;
  puVar7 = PTR_DAT_0127e308;
  pUVar12->bagNum = **(byte **)(*(int *)puVar4 + 0x50);
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
  puVar6 = PTR_DAT_0127e2cc;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127e2cc);
  pUVar12->rankList = pvVar13;
  puVar3 = PTR_DAT_0127d124;
  uVar11 = *(undefined4 *)PTR_DAT_0127d124;
  uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x50);
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x54);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e86138(uVar11,uVar20,uVar18);
  pUVar12->stageState = uVar11;
  uVar11 = *(undefined4 *)puVar3;
  uVar1 = *(undefined1 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x75);
  func_0x00e87108(uVar11);
  uVar11 = func_0x00e86138(uVar11,uVar1,2);
  pUVar12->storageInfo = uVar11;
  pUVar12->bPlayMusic = true;
  puVar5 = PTR_DAT_0127e230;
  pUVar12->bPlaySound = true;
  pUVar12->musicVolume = 1.0;
  pUVar12->soundVolume = 1.0;
  pUVar12->bFirstLunchApp = true;
  pUVar12->deadTimer = 2;
  pUVar12->completedLevelId = -1;
  uVar11 = *(undefined4 *)puVar5;
  func_0x00e87108(uVar11);
  pvVar13 = (void *)func_0x00e860a0(uVar11,5);
  pUVar12->battleStates = pvVar13;
  puVar3 = PTR_DAT_0127ca38;
  uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x6c);
  func_0x00e87108(uVar11);
  pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
  pUVar12->succSoloBoss = pvVar13;
  uVar11 = *(undefined4 *)puVar3;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
  func_0x00e87108(uVar11);
  pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
  pUVar12->succCoopBoss = pvVar13;
  uVar11 = *(undefined4 *)puVar3;
  uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
  func_0x00e87108(uVar11);
  pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
  pUVar12->succCoopBossGetMithril = pvVar13;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  (pUVar12->soloSuccBossTime).kind = SStack_3c.kind;
  puVar2 = PTR_DAT_0127d808;
  (pUVar12->soloSuccBossTime).ticks._ticks =
       CONCAT44(SStack_3c.ticks._ticks._4_4_,(undefined4)SStack_3c.ticks._ticks);
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar13,(void *)0x0);
  pUVar12->syncMithrilLock = pvVar13;
  puVar2 = PTR_DAT_0127c380;
  iVar17 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127e348;
  pUVar12->rewardAdsName = (void *)**(undefined4 **)(iVar17 + 0x50);
  uVar21 = func_0x00e919f4(*(undefined4 *)puVar2);
  Promotion::_ctor((Promotion *)uVar21,(void *)((ulonglong)uVar21 >> 0x20));
  pUVar12->m_promotion = (Promotion *)uVar21;
  System.Object::_ctor(pUVar12,(void *)0x0);
  UserState::SetSuit(pUVar12,1,method_00);
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127e2d0);
  pUVar12->weaponList = pvVar13;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e304);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127e2d4);
  pUVar12->itemList = pvVar13;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e30c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127e2d8);
  pUVar12->armorList = pvVar13;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)puVar6);
  pUVar12->rankList = pvVar13;
  pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e310);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127e2dc);
  pUVar12->armorRewardList = pvVar13;
  __this_01 = (WeaponUpgrade *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3fc);
  WeaponUpgrade::_ctor(__this_01,(void *)0x0);
  pUVar12->weaponUpgrade = __this_01;
  uVar11 = *(undefined4 *)puVar5;
  func_0x00e87108(uVar11);
  piVar14 = (int *)func_0x00e860a0(uVar11,5);
  pUVar12->battleStates = piVar14;
  pBVar15 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if ((pBVar15 == (BattleStateFactory *)0x0) ||
     (puVar16 = BattleStateFactory::Create(pBVar15,0,(void *)0x0), piVar14 == (int *)0x0))
  goto LAB_00186be2;
  if (piVar14[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar16 == (undefined4 *)0x0) ||
     (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 != 0)) {
    piVar14[4] = (int)puVar16;
    piVar14 = pUVar12->battleStates;
    pBVar15 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
    if ((pBVar15 == (BattleStateFactory *)0x0) ||
       (puVar16 = BattleStateFactory::Create(pBVar15,1,(void *)0x0), piVar14 == (int *)0x0)) {
LAB_00186bd6:
      func_0x00e899f0();
    }
    else {
      if ((uint)piVar14[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar16 == (undefined4 *)0x0) ||
         (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 != 0)) {
        piVar14[5] = (int)puVar16;
        piVar14 = pUVar12->battleStates;
        pBVar15 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
        if ((pBVar15 == (BattleStateFactory *)0x0) ||
           (puVar16 = BattleStateFactory::Create(pBVar15,2,(void *)0x0), piVar14 == (int *)0x0))
        goto LAB_00186bd6;
        if ((uint)piVar14[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar16 == (undefined4 *)0x0) ||
           (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 != 0)) {
          piVar14[6] = (int)puVar16;
          piVar14 = pUVar12->battleStates;
          pBVar15 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
          if ((pBVar15 == (BattleStateFactory *)0x0) ||
             (puVar16 = BattleStateFactory::Create(pBVar15,3,(void *)0x0), piVar14 == (int *)0x0))
          goto LAB_00186bd6;
          if ((uint)piVar14[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar16 == (undefined4 *)0x0) ||
             (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 != 0)) {
            piVar14[7] = (int)puVar16;
            piVar14 = pUVar12->battleStates;
            pBVar15 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
            if ((pBVar15 == (BattleStateFactory *)0x0) ||
               (puVar16 = BattleStateFactory::Create(pBVar15,4,(void *)0x0), piVar14 == (int *)0x0))
            goto LAB_00186bd6;
            if ((uint)piVar14[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar16 == (undefined4 *)0x0) ||
               (iVar17 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),*puVar16), iVar17 != 0)) {
              piVar14[8] = (int)puVar16;
              __this_02 = (OperatingInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e338);
              OperatingInfo::_ctor(__this_02,(void *)0x0);
              pUVar12-><OperInfo>k__BackingField = __this_02;
              uVar11 = *(undefined4 *)puVar3;
              uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x6c);
              func_0x00e87108(uVar11);
              pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
              pUVar12->succSoloBoss = pvVar13;
              uVar11 = *(undefined4 *)puVar3;
              uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
              func_0x00e87108(uVar11);
              pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
              pUVar12->succCoopBoss = pvVar13;
              uVar11 = *(undefined4 *)puVar3;
              uVar18 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x70);
              func_0x00e87108(uVar11);
              pvVar13 = (void *)func_0x00e860a0(uVar11,uVar18);
              pUVar12->succCoopBossGetMithril = pvVar13;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e89c8c();
  func_0x001893f8();
LAB_00186be2:
  uVar21 = func_0x00e899f0();
  puStack_64 = puVar4;
  if (cRam0141d9e8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141d9e8 = '\x01';
  }
  puVar4 = PTR_DAT_0127cb44;
  uVar19 = 0;
  while( true ) {
    iVar17 = *(int *)puVar4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar4;
    }
    if (*(int *)(*(int *)(iVar17 + 0x50) + 8) <= (int)uVar19) break;
    iVar17 = *(int *)((int)uVar21 + 0x24);
    if (iVar17 == 0) {
      uVar21 = func_0x00e899f0();
      *(int *)((int)uVar21 + 0x104) = (int)((ulonglong)uVar21 >> 0x20);
      return;
    }
    if (*(uint *)(iVar17 + 0xc) <= uVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = uVar19 * 4;
    uVar19 = uVar19 + 1;
    *(int *)(iVar17 + iVar9 + 0x10) = (int)((ulonglong)uVar21 >> 0x20);
  }
  return;
}



