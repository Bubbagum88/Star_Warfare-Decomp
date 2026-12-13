// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20eb5c

/* WARNING: Removing unreachable block (ram,0x0021fff8) */
/* WARNING: Removing unreachable block (ram,0x00220000) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendVerifyData(LocalPlayer *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  System_String *pSVar4;
  void *pvVar5;
  Armor *pAVar6;
  void *pvVar7;
  int iVar8;
  ArmorVerify *__this_00;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  float realValue;
  VerifyData *pVVar15;
  SendUdidVerifyDataRequest *pSVar16;
  NetworkManager *pNVar17;
  ArmorRewards *__this_01;
  ArmorRewardsVerify *__this_02;
  float realValue_00;
  WeaponVerify *__this_03;
  int extraout_r0;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  WeaponUpgradeVerify *__this_04;
  Timer *pTVar18;
  UserState *pUVar19;
  Weapon *pWVar20;
  int iVar21;
  uint uVar22;
  WeaponUpgrade *__this_05;
  uint *puVar23;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  float verifyValue_06;
  float verifyValue_07;
  float fStack_c0;
  undefined1 auStack_bc [4];
  float fStack_b8;
  undefined1 auStack_b4 [4];
  float fStack_b0;
  undefined1 auStack_ac [4];
  float fStack_a8;
  undefined1 auStack_a4 [4];
  float fStack_a0;
  undefined1 auStack_9c [4];
  float fStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  int iStack_8c;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  int iStack_80;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  byte bStack_71;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e725a6 == '\0') {
    func_0x00b9583c(0x19c3);
    method = (void *)0x1;
    cRam00e725a6 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  iStack_60 = 0;
  pTVar18 = __this->sendingVerifyTimer;
  if (pTVar18 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar18,(void *)0x0);
  if (bVar1) {
    pTVar18 = __this->sendingVerifyTimer;
    if (pTVar18 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar18,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = GameApp::get_MacAddress(pGVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (!bVar1) {
      pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65648);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar5,_DAT_00e68f9c);
      iVar21 = 0;
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= iVar21) break;
        pUVar19 = __this->userState;
        if (pUVar19 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar6 = UserState::GetArmor(pUVar19,iVar21,(void *)0x0);
        if (pAVar6 == (Armor *)0x0) {
          func_0x00bbf674();
          pvVar7 = Armor::GetSkills((Armor *)0x0,(void *)0x0);
          func_0x00bbf674();
          iVar8 = Armor::GetArmorType((Armor *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pvVar7 = Armor::GetSkills(pAVar6,(void *)0x0);
          iVar8 = Armor::GetArmorType(pAVar6,(void *)0x0);
        }
        bVar2 = Armor::GetArmorID(pAVar6,(void *)0x0);
        __this_00 = (ArmorVerify *)func_0x00bcd2dc(_DAT_00e6564c);
        ArmorVerify::_ctor(__this_00,iVar8,(uint)bVar2,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_70,pvVar7);
        iStack_48 = iStack_70;
        uStack_44 = uStack_6c;
        uStack_40 = uStack_68;
        uStack_3c = uStack_64;
        while (iVar8 = func_0x0097fc68(&iStack_48,_DAT_00e68964), iVar8 != 0) {
          iVar8 = func_0x0097fd2c(&iStack_48,_DAT_00e68960);
          if (iVar8 == 0) {
            func_0x00bbf674();
          }
          uVar11 = _DAT_00e63614;
          puVar23 = (uint *)(iVar8 + 8);
          if ((0x1b < *puVar23) || ((1 << (*puVar23 & 0xff) & 0xc000038U) == 0)) {
            func_0x00b89484(_DAT_00e63614);
            piVar9 = (int *)func_0x00bd28a4(uVar11,10);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((_DAT_00e71608 != 0) &&
               (iVar10 = func_0x00bcd4d4(_DAT_00e71608,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0
               )) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar10 = _DAT_00e71608;
            if (piVar9[3] == 0) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[4] = iVar10;
            if (pAVar6 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            iStack_4c = Armor::GetArmorType(pAVar6,(void *)0x0);
            piVar12 = (int *)func_0x00bcd24c(_DAT_00e65650,&iStack_4c);
            if (piVar12 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar10 = (**(code **)(*piVar12 + 0xcc))(piVar12,*(undefined4 *)(*piVar12 + 0xd0));
            piVar12 = (int *)func_0x00bcd704(piVar12);
            iStack_4c = *piVar12;
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar10 != 0) &&
               (iVar13 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar9 + 0x18)), iVar13 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 2) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[5] = iVar10;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar10 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0
               )) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar10 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 3) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[6] = iVar10;
            if (pAVar6 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bStack_71 = Armor::GetArmorID(pAVar6,(void *)0x0);
            iVar10 = func_0x00bcd24c(_DAT_00e6379c,&bStack_71);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar10 != 0) &&
               (iVar13 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar9 + 0x18)), iVar13 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 4) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[7] = iVar10;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar10 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0
               )) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar10 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 5) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[8] = iVar10;
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
            piVar12 = (int *)func_0x00bcd24c(_DAT_00e65654,puVar23);
            if (piVar12 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar10 = (**(code **)(*piVar12 + 0xcc))(piVar12,*(undefined4 *)(*piVar12 + 0xd0));
            puVar14 = (uint *)func_0x00bcd704(piVar12);
            *puVar23 = *puVar14;
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar10 != 0) &&
               (iVar13 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar9 + 0x18)), iVar13 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 6) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[9] = iVar10;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar10 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0
               )) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar10 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 7) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[10] = iVar10;
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
            uStack_78 = *(undefined4 *)(iVar8 + 0xc);
            iVar10 = func_0x00bcd24c(_DAT_00e637f0,&uStack_78);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar10 != 0) &&
               (iVar13 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar9 + 0x18)), iVar13 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 8) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[0xb] = iVar10;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar10 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0
               )) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar10 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 9) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[0xc] = iVar10;
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
            uVar22 = *puVar23;
            if (__this_00 == (ArmorVerify *)0x0) {
              func_0x00bbf674();
            }
            ArmorVerify::GetSkill(__this_00,uVar22,(void *)0x0);
            iVar10 = func_0x00bcd24c(_DAT_00e637f0,auStack_7c);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar10 != 0) &&
               (iVar13 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar9 + 0x18)), iVar13 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 10) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[0xd] = iVar10;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
            if (pAVar6 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            iVar10 = Armor::GetArmorType(pAVar6,(void *)0x0);
            if (pAVar6 == (Armor *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Armor::GetArmorID(pAVar6,(void *)0x0);
            if (iVar8 == 0) {
              func_0x00bbf674();
              iVar8 = iRam00000008;
              func_0x00bbf674();
              pvVar7 = pvRam0000000c;
              func_0x00bbf674();
              iVar13 = iRam00000008;
            }
            else {
              pvVar7 = *(void **)(iVar8 + 0xc);
              iVar8 = *(int *)(iVar8 + 8);
              iVar13 = iVar8;
            }
            if (__this_00 == (ArmorVerify *)0x0) {
              func_0x00bbf674();
            }
            ArmorVerify::GetSkill(__this_00,iVar13,(void *)0x0);
            pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
            VerifyData::_ctor(pVVar15,iVar10,bVar2,iVar8,realValue,verifyValue,pvVar7);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add
                      (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
          }
        }
        func_0x0097fc48(&iStack_48,_DAT_00e68968);
        iVar21 = iVar21 + 1;
      }
      pSVar16 = (SendUdidVerifyDataRequest *)func_0x00bcd2dc(_DAT_00e6565c);
      SendUdidVerifyDataRequest::_ctor(pSVar16,pvVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar17,pSVar16,(void *)0x0);
      pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65648);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar5,_DAT_00e68f9c);
      pUVar19 = __this->userState;
      if (pUVar19 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UserState::ArmorInOneCollection(pUVar19,(void *)0x0);
      if (bVar1) {
        pUVar19 = __this->userState;
        if (pUVar19 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pAVar6 = UserState::GetArmor(pUVar19,0,(void *)0x0);
        if (pAVar6 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Armor::GetArmorGroupID(pAVar6,(void *)0x0);
        pUVar19 = __this->userState;
        if (pUVar19 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = UserState::GetArmorRewards(pUVar19,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar7,(uint)bVar2,_DAT_00e68ac0);
        if (__this_01 == (ArmorRewards *)0x0) {
          func_0x00bbf674();
          pvVar7 = ArmorRewards::GetSkills((ArmorRewards *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pvVar7 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
        }
        iVar21 = ArmorRewards::GetArmorRewardsID(__this_01,(void *)0x0);
        __this_02 = (ArmorRewardsVerify *)func_0x00bcd2dc(_DAT_00e65660);
        ArmorRewardsVerify::_ctor(__this_02,iVar21,(void *)0x0);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_70,pvVar7);
        iStack_60 = iStack_70;
        uStack_5c = uStack_6c;
        uStack_58 = uStack_68;
        uStack_54 = uStack_64;
        while (iVar21 = func_0x0097fc68(&iStack_60,_DAT_00e68964), iVar21 != 0) {
          iVar21 = func_0x0097fd2c(&iStack_60,_DAT_00e68960);
          if (iVar21 == 0) {
            func_0x00bbf674();
          }
          uVar11 = _DAT_00e63614;
          puVar23 = (uint *)(iVar21 + 8);
          if ((0x1b < *puVar23) || ((1 << (*puVar23 & 0xff) & 0xc000038U) == 0)) {
            func_0x00b89484(_DAT_00e63614);
            piVar9 = (int *)func_0x00bd28a4(uVar11,8);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((_DAT_00e7160c != 0) &&
               (iVar8 = func_0x00bcd4d4(_DAT_00e7160c,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0))
            {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar8 = _DAT_00e7160c;
            if (piVar9[3] == 0) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[4] = iVar8;
            if (__this_01 == (ArmorRewards *)0x0) {
              func_0x00bbf674();
            }
            iStack_80 = ArmorRewards::GetArmorRewardsID(__this_01,(void *)0x0);
            iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_80);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar8 != 0) &&
               (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 2) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[5] = iVar8;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0))
            {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar8 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 3) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[6] = iVar8;
            if (iVar21 == 0) {
              func_0x00bbf674();
            }
            piVar12 = (int *)func_0x00bcd24c(_DAT_00e65654,puVar23);
            if (piVar12 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar8 = (**(code **)(*piVar12 + 0xcc))(piVar12,*(undefined4 *)(*piVar12 + 0xd0));
            puVar14 = (uint *)func_0x00bcd704(piVar12);
            *puVar23 = *puVar14;
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar8 != 0) &&
               (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 4) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[7] = iVar8;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0))
            {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar8 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 5) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[8] = iVar8;
            if (iVar21 == 0) {
              func_0x00bbf674();
            }
            uStack_84 = *(undefined4 *)(iVar21 + 0xc);
            iVar8 = func_0x00bcd24c(_DAT_00e637f0,&uStack_84);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar8 != 0) &&
               (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 6) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[9] = iVar8;
            if ((_DAT_00e6c5c8 != 0) &&
               (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0))
            {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            iVar8 = _DAT_00e6c5c8;
            if ((uint)piVar9[3] < 7) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[10] = iVar8;
            if (iVar21 == 0) {
              func_0x00bbf674();
            }
            uVar22 = *puVar23;
            if (__this_02 == (ArmorRewardsVerify *)0x0) {
              func_0x00bbf674();
            }
            ArmorRewardsVerify::GetSkill(__this_02,uVar22,(void *)0x0);
            iVar8 = func_0x00bcd24c(_DAT_00e637f0,auStack_88);
            if (piVar9 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar8 != 0) &&
               (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
            if ((uint)piVar9[3] < 8) {
              uVar11 = func_0x00bc04b4();
              func_0x00bbf534(uVar11,0);
            }
            piVar9[0xb] = iVar8;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
            if (__this_01 == (ArmorRewards *)0x0) {
              func_0x00bbf674();
            }
            iVar8 = ArmorRewards::GetArmorRewardsID(__this_01,(void *)0x0);
            if (iVar21 == 0) {
              func_0x00bbf674();
              iVar10 = iRam00000008;
              func_0x00bbf674();
              pvVar7 = pvRam0000000c;
              func_0x00bbf674();
              iVar21 = iRam00000008;
            }
            else {
              iVar10 = *(int *)(iVar21 + 8);
              pvVar7 = *(void **)(iVar21 + 0xc);
              iVar21 = iVar10;
            }
            if (__this_02 == (ArmorRewardsVerify *)0x0) {
              func_0x00bbf674();
            }
            ArmorRewardsVerify::GetSkill(__this_02,iVar21,(void *)0x0);
            pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
            VerifyData::_ctor(pVVar15,iVar8,iVar10,realValue_00,verifyValue_00,pvVar7);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add
                      (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
          }
        }
        func_0x0097fc48(&iStack_60,_DAT_00e68968);
      }
      pSVar16 = (SendUdidVerifyDataRequest *)func_0x00bcd2dc(_DAT_00e6565c);
      SendUdidVerifyDataRequest::_ctor(pSVar16,pvVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar17,pSVar16,(void *)0x0);
      pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65648);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar5,_DAT_00e68f9c);
      if (__this->weapon != (Weapon *)0x0) {
        iVar21 = Weapon::get_GunID(__this->weapon,(void *)0x0);
        __this_03 = (WeaponVerify *)func_0x00bcd2dc(_DAT_00e65664);
        WeaponVerify::_ctor(__this_03,iVar21,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iStack_70 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pvVar7 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71610,pvVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71614 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e71614,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e71614;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetRange(pWVar20,(void *)0x0);
        iStack_8c = extraout_r0;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&iStack_8c);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_90 = __this_03->range;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_90);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71618 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e71618,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e71618;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetDamageInit(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_94);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_98 = __this_03->damageInit;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_98);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e7161c != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e7161c,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e7161c;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSplashDamageInit(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_9c);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_a0 = __this_03->splashDamageInit;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_a0);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71620 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e71620,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e71620;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSplashDuration(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_a4);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_a8 = __this_03->splashDuration;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_a8);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71624 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e71624,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e71624;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetBombRangeInit(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_ac);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_b0 = __this_03->bombRangeInit;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_b0);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e71628 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e71628,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e71628;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetAttackFrenquencyInit(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_b4);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_b8 = __this_03->attackFrenquencyInit;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_b8);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        uVar11 = _DAT_00e63614;
        func_0x00b89484(_DAT_00e63614);
        piVar9 = (int *)func_0x00bd28a4(uVar11,4);
        if (piVar9 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((_DAT_00e7162c != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e7162c,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e7162c;
        if (piVar9[3] == 0) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[4] = iVar21;
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSpeedDrag(pWVar20,(void *)0x0);
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,auStack_bc);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 2) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[5] = iVar21;
        if ((_DAT_00e6c5c8 != 0) &&
           (iVar21 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar21 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        iVar21 = _DAT_00e6c5c8;
        if ((uint)piVar9[3] < 3) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[6] = iVar21;
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        fStack_c0 = __this_03->speedDrag;
        iVar21 = func_0x00bcd24c(_DAT_00e637f0,&fStack_c0);
        if ((iVar21 != 0) &&
           (iVar8 = func_0x00bcd4d4(iVar21,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
        }
        if ((uint)piVar9[3] < 4) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar9[7] = iVar21;
        pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetRange(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,0,realValue_01,verifyValue_01,method_00);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetDamageInit(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,1,realValue_02,verifyValue_02,method_01);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSplashDamageInit(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,2,realValue_03,verifyValue_03,method_02);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSplashDuration(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,3,realValue_04,verifyValue_04,method_03);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetBombRangeInit(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,4,realValue_05,verifyValue_05,method_04);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetAttackFrenquencyInit(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,5,realValue_06,verifyValue_06,method_05);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar21 = Weapon::get_GunID(pWVar20,(void *)0x0);
        pWVar20 = __this->weapon;
        if (pWVar20 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        Weapon::GetSpeedDrag(pWVar20,(void *)0x0);
        if (__this_03 == (WeaponVerify *)0x0) {
          func_0x00bbf674();
        }
        pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
        VerifyData::_ctor(pVVar15,iVar21,6,realValue_07,verifyValue_07,method_06);
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add
                  (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
      }
      pSVar16 = (SendUdidVerifyDataRequest *)func_0x00bcd2dc(_DAT_00e6565c);
      SendUdidVerifyDataRequest::_ctor(pSVar16,pvVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar17,pSVar16,(void *)0x0);
      pvVar5 = (void *)func_0x00bcd2dc(_DAT_00e65648);
      System.Collections.Generic.List<Renderer>::_ctor(pvVar5,_DAT_00e68f9c);
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = GameApp::GetUserState(pGVar3,(void *)0x0);
      if (pUVar19 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = pUVar19->weaponUpgrade;
      if (__this_05 != (WeaponUpgrade *)0x0) {
        __this_04 = (WeaponUpgradeVerify *)func_0x00bcd2dc(_DAT_00e65668);
        WeaponUpgradeVerify::_ctor(__this_04,(void *)0x0);
        iVar21 = 0;
        while( true ) {
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          uVar11 = _DAT_00e63614;
          if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84) <= iVar21) break;
          func_0x00b89484(_DAT_00e63614);
          piVar9 = (int *)func_0x00bd28a4(uVar11,6);
          if (piVar9 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((_DAT_00e71630 != 0) &&
             (iVar8 = func_0x00bcd4d4(_DAT_00e71630,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          iVar8 = _DAT_00e71630;
          if (piVar9[3] == 0) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[4] = iVar8;
          iStack_70 = iVar21;
          iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
          if ((iVar8 != 0) &&
             (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          if ((uint)piVar9[3] < 2) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[5] = iVar8;
          if ((_DAT_00e6c5c8 != 0) &&
             (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          iVar8 = _DAT_00e6c5c8;
          if ((uint)piVar9[3] < 3) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[6] = iVar8;
          iStack_8c = WeaponUpgrade::GetDamage(__this_05,iVar21,(void *)0x0);
          iVar8 = func_0x00bcd24c(_DAT_00e635dc,&iStack_8c);
          if ((iVar8 != 0) &&
             (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          if ((uint)piVar9[3] < 4) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[7] = iVar8;
          if ((_DAT_00e6c5c8 != 0) &&
             (iVar8 = func_0x00bcd4d4(_DAT_00e6c5c8,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          iVar8 = _DAT_00e6c5c8;
          if ((uint)piVar9[3] < 5) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[8] = iVar8;
          if (__this_04 == (WeaponUpgradeVerify *)0x0) {
            func_0x00bbf674();
          }
          fStack_90 = (float)WeaponUpgradeVerify::GetDamage(__this_04,iVar21,(void *)0x0);
          iVar8 = func_0x00bcd24c(_DAT_00e635dc,&fStack_90);
          if ((iVar8 != 0) &&
             (iVar10 = func_0x00bcd4d4(iVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
            uVar11 = func_0x00bc061c();
            func_0x00bbf534(uVar11,0);
          }
          if ((uint)piVar9[3] < 6) {
            uVar11 = func_0x00bc04b4();
            func_0x00bbf534(uVar11,0);
          }
          piVar9[9] = iVar8;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar4 = System.String::Concat((void *)0x0,piVar9,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
          iVar8 = WeaponUpgrade::GetDamage(__this_05,iVar21,(void *)0x0);
          if (__this_04 == (WeaponUpgradeVerify *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = WeaponUpgradeVerify::GetDamage(__this_04,iVar21,(void *)0x0);
          pVVar15 = (VerifyData *)func_0x00bcd2dc(_DAT_00e65658);
          VerifyData::_ctor(pVVar15,iVar21,iVar8,iVar10,(void *)0x0);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (pvVar5,(UnityEngine_Renderer *)pVVar15,_DAT_00e68fa0);
          iVar21 = iVar21 + 1;
        }
      }
      pSVar16 = (SendUdidVerifyDataRequest *)func_0x00bcd2dc(_DAT_00e6565c);
      SendUdidVerifyDataRequest::_ctor(pSVar16,pvVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pNVar17 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar17 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(pNVar17,pSVar16,(void *)0x0);
    }
  }
  return;
}
