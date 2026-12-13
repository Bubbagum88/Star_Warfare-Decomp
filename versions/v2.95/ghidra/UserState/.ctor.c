// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState___ctor (UserState_o* __this, const MethodInfo* method);
// RVA 0x1823fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::_ctor(UserState *__this,void *method)

{
  int iVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  WeaponUpgrade *__this_00;
  int *piVar12;
  BattleStateFactory *pBVar13;
  undefined4 *puVar14;
  OperatingInfo *__this_01;
  void *method_00;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  System_DateTime SStack_2c;
  
  if (cRam0141d998 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar9;
    uVar9 = func_0x00e8e7f8(0x2aa);
    *(undefined4 *)PTR_DAT_0127e308 = uVar9;
    uVar9 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ab);
    *(undefined4 *)PTR_DAT_0127e230 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ac);
    *(undefined4 *)PTR_DAT_0127e348 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ae);
    *(undefined4 *)PTR_DAT_0127e304 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2af);
    *(undefined4 *)PTR_DAT_0127e30c = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b0);
    *(undefined4 *)PTR_DAT_0127e310 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b1);
    *(undefined4 *)PTR_DAT_0127e3fc = uVar9;
    uVar9 = func_0x00e8e7f8(0x2b2);
    *(undefined4 *)PTR_DAT_0127e338 = uVar9;
    uVar9 = func_0x00e8e864(0x80000180);
    *(undefined4 *)PTR_DAT_0127e2cc = uVar9;
    uVar9 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar9;
    uVar9 = func_0x00e8e864(0x80000182);
    *(undefined4 *)PTR_DAT_0127e2d4 = uVar9;
    uVar9 = func_0x00e8e864(0x80000183);
    *(undefined4 *)PTR_DAT_0127e2d8 = uVar9;
    uVar9 = func_0x00e8e864(0x80000184);
    *(undefined4 *)PTR_DAT_0127e2dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x39d);
    *(undefined4 *)PTR_DAT_0127e680 = uVar9;
    uVar9 = func_0x00e8f1d0(0x39e);
    *(undefined4 *)PTR_DAT_0127e684 = uVar9;
    uVar9 = func_0x00e8f1d0(0x39f);
    *(undefined4 *)PTR_DAT_0127e688 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a0);
    *(undefined4 *)PTR_DAT_0127e68c = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a1);
    cRam0141d998 = '\x01';
    *(undefined4 *)PTR_DAT_0127e690 = uVar9;
  }
  puVar4 = PTR_DAT_0127e684;
  puVar5 = PTR_DAT_0127e680;
  __this->version = *(void **)PTR_DAT_0127e680;
  __this->serverVersion = *(void **)puVar5;
  puVar5 = PTR_DAT_0127e688;
  __this->advertVersion = *(void **)puVar4;
  puVar4 = PTR_DAT_0127e68c;
  __this->displayVersion = *(void **)puVar5;
  puVar6 = PTR_DAT_0127e690;
  __this->key = *(void **)puVar4;
  puVar5 = PTR_DAT_0127cb44;
  __this->md5Key = *(void **)puVar6;
  iVar10 = *(int *)puVar5;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar5;
  }
  puVar4 = PTR_DAT_0127c75c;
  uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
  uVar15 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar15);
  pvVar11 = (void *)func_0x00e860a0(uVar15,uVar9);
  __this->avatar = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->bagPosition = pvVar11;
  puVar8 = PTR_DAT_0127e308;
  __this->bagNum = **(byte **)(*(int *)puVar5 + 0x50);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar8);
  puVar7 = PTR_DAT_0127e2cc;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2cc);
  __this->rankList = pvVar11;
  puVar4 = PTR_DAT_0127d124;
  uVar9 = *(undefined4 *)PTR_DAT_0127d124;
  uVar17 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x50);
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x54);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar17,uVar15);
  __this->stageState = uVar9;
  uVar9 = *(undefined4 *)puVar4;
  uVar2 = *(undefined1 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x75);
  func_0x00e87108(uVar9);
  uVar9 = func_0x00e86138(uVar9,uVar2,2);
  __this->storageInfo = uVar9;
  __this->bPlayMusic = true;
  puVar6 = PTR_DAT_0127e230;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  __this->bFirstLunchApp = true;
  __this->deadTimer = 2;
  __this->completedLevelId = -1;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,5);
  __this->battleStates = pvVar11;
  puVar4 = PTR_DAT_0127ca38;
  uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succSoloBoss = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succCoopBoss = pvVar11;
  uVar9 = *(undefined4 *)puVar4;
  uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
  func_0x00e87108(uVar9);
  pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
  __this->succCoopBossGetMithril = pvVar11;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_2c,(void *)0x0,(void *)0x0);
  (__this->soloSuccBossTime).kind = SStack_2c.kind;
  puVar3 = PTR_DAT_0127d808;
  (__this->soloSuccBossTime).ticks._ticks = SStack_2c.ticks._ticks;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Object::_ctor(pvVar11,(void *)0x0);
  __this->syncMithrilLock = pvVar11;
  puVar3 = PTR_DAT_0127c380;
  iVar10 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar3;
  }
  puVar3 = PTR_DAT_0127e348;
  __this->rewardAdsName = (void *)**(undefined4 **)(iVar10 + 0x50);
  uVar18 = func_0x00e919f4(*(undefined4 *)puVar3);
  Promotion::_ctor((Promotion *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
  __this->m_promotion = (Promotion *)uVar18;
  System.Object::_ctor(__this,(void *)0x0);
  SetSuit(__this,1,method_00);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d0);
  __this->weaponList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e304);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d4);
  __this->itemList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e30c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2d8);
  __this->armorList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar8);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)puVar7);
  __this->rankList = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e310);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127e2dc);
  __this->armorRewardList = pvVar11;
  __this_00 = (WeaponUpgrade *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3fc);
  WeaponUpgrade::_ctor(__this_00,(void *)0x0);
  __this->weaponUpgrade = __this_00;
  uVar9 = *(undefined4 *)puVar6;
  func_0x00e87108(uVar9);
  piVar12 = (int *)func_0x00e860a0(uVar9,5);
  __this->battleStates = piVar12;
  pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if ((pBVar13 == (BattleStateFactory *)0x0) ||
     (puVar14 = BattleStateFactory::Create(pBVar13,0,(void *)0x0), piVar12 == (int *)0x0))
  goto LAB_00186be2;
  if (piVar12[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar14 == (undefined4 *)0x0) ||
     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
    piVar12[4] = (int)puVar14;
    piVar12 = __this->battleStates;
    pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
    if ((pBVar13 == (BattleStateFactory *)0x0) ||
       (puVar14 = BattleStateFactory::Create(pBVar13,1,(void *)0x0), piVar12 == (int *)0x0)) {
LAB_00186bd6:
      func_0x00e899f0();
    }
    else {
      if ((uint)piVar12[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 == (undefined4 *)0x0) ||
         (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
        piVar12[5] = (int)puVar14;
        piVar12 = __this->battleStates;
        pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
        if ((pBVar13 == (BattleStateFactory *)0x0) ||
           (puVar14 = BattleStateFactory::Create(pBVar13,2,(void *)0x0), piVar12 == (int *)0x0))
        goto LAB_00186bd6;
        if ((uint)piVar12[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar14 == (undefined4 *)0x0) ||
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
          piVar12[6] = (int)puVar14;
          piVar12 = __this->battleStates;
          pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
          if ((pBVar13 == (BattleStateFactory *)0x0) ||
             (puVar14 = BattleStateFactory::Create(pBVar13,3,(void *)0x0), piVar12 == (int *)0x0))
          goto LAB_00186bd6;
          if ((uint)piVar12[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar14 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
            piVar12[7] = (int)puVar14;
            piVar12 = __this->battleStates;
            pBVar13 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
            if ((pBVar13 == (BattleStateFactory *)0x0) ||
               (puVar14 = BattleStateFactory::Create(pBVar13,4,(void *)0x0), piVar12 == (int *)0x0))
            goto LAB_00186bd6;
            if ((uint)piVar12[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar14 == (undefined4 *)0x0) ||
               (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar10 != 0)) {
              piVar12[8] = (int)puVar14;
              __this_01 = (OperatingInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e338);
              OperatingInfo::_ctor(__this_01,(void *)0x0);
              __this-><OperInfo>k__BackingField = __this_01;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succSoloBoss = pvVar11;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succCoopBoss = pvVar11;
              uVar9 = *(undefined4 *)puVar4;
              uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x70);
              func_0x00e87108(uVar9);
              pvVar11 = (void *)func_0x00e860a0(uVar9,uVar15);
              __this->succCoopBossGetMithril = pvVar11;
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
  uVar18 = func_0x00e899f0();
  if (cRam0141d9e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141d9e8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb44;
  uVar16 = 0;
  while( true ) {
    iVar10 = *(int *)puVar5;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    if (*(int *)(*(int *)(iVar10 + 0x50) + 8) <= (int)uVar16) break;
    iVar10 = *(int *)((int)uVar18 + 0x24);
    if (iVar10 == 0) {
      uVar18 = func_0x00e899f0();
      *(int *)((int)uVar18 + 0x104) = (int)((ulonglong)uVar18 >> 0x20);
      return;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar16 * 4;
    uVar16 = uVar16 + 1;
    *(int *)(iVar10 + iVar1 + 0x10) = (int)((ulonglong)uVar18 >> 0x20);
  }
  return;
}
