// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__LoadSubUI (HUDBattle_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x22aee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::LoadSubUI(HUDBattle *__this,int type,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameMode *__this_01;
  UserState *__this_02;
  int iVar4;
  undefined **ppuVar5;
  GameSubUI *__this_03;
  void *pvVar6;
  System_String *pSVar7;
  void *arg1;
  Weapon *pWVar8;
  int iVar9;
  PlayerSkill *pPVar10;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar11;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *pUVar12;
  undefined *puVar13;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  UserStateUI *pUStack_7c;
  int iStack_78;
  undefined *puStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  UserStateUI *pUStack_68;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  Weapon *pWStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  UserStateUI *pUStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  HUDBattle *pHStack_28;
  uint uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  puVar13 = (undefined *)0x141e8ac;
  if (cRam0141e8ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar3;
    cRam0141e8ac = '\x01';
  }
  switch(type) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
      __this_02 = __this->mUserState;
      if (__this_02 != (UserState *)0x0) {
        if (bVar1) {
          bVar2 = UserState::GetNetStage(__this_02,(void *)0x0);
          puVar13 = PTR_DAT_0127cb44;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar13;
          }
          if ((int)(uint)bVar2 < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar5 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          bVar2 = UserState::GetStage(__this_02,(void *)0x0);
          puVar13 = PTR_DAT_0127cb44;
          type = (int)bVar2;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar13;
          }
          if (type < *(int *)(*(int *)(iVar4 + 0x50) + 0x50)) {
            if (__this->mUserState == (UserState *)0x0) goto code_r0x0022f148;
            bVar2 = UserState::GetSubStage(__this->mUserState,(void *)0x0);
            iVar4 = *(int *)puVar13;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar13;
            }
            if ((uint)bVar2 == *(int *)(*(int *)(iVar4 + 0x50) + 0x54) - 1U) goto code_r0x0022f114;
          }
        }
        ppuVar5 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    pvVar6 = (void *)func_0x00e899f0();
    iStack_18 = 0x22f14d;
    pUVar12 = (UserStateUI *)0x141e8b8;
    pHStack_28 = __this;
    uStack_24 = type;
    puStack_20 = puVar13;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8b8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd);
      puVar13 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar3;
    }
    if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
      iStack_2c = Player::get_Hp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
      puVar13 = PTR_DAT_0127c318;
      pUVar12 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar12,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
      if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
        iStack_30 = Player::get_MaxHp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
        arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar13,&iStack_30);
        pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) {
          puVar13 = (undefined *)Player::get_Hp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0);
          if ((*(Player **)((int)pvVar6 + 0xa4) != (Player *)0x0) &&
             (iVar4 = Player::get_MaxHp(*(Player **)((int)pvVar6 + 0xa4),(void *)0x0),
             pUVar12 != (UserStateUI *)0x0)) {
            UserStateUI::SetHpandMaxHp(pUVar12,(int)puVar13,iVar4,(void *)0x0);
            return;
          }
        }
      }
    }
    pWVar8 = (Weapon *)func_0x00e899f0();
    uStack_34 = 0x22f297;
    pvStack_40 = pvVar6;
    pUStack_3c = pUVar12;
    ppiStack_38 = &piStack_1c;
    if ((UserState *)pWVar8->speedDrag != (UserState *)0x0) {
      pvVar6 = UserState::GetBattleWeapons((UserState *)pWVar8->speedDrag,(void *)0x0);
      if (((Player *)pWVar8->enegyConsume != (Player *)0x0) &&
         (pWVar8 = Player::GetWeapon((Player *)pWVar8->enegyConsume,(void *)0x0),
         pvVar6 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_48,0x1c,pvVar6);
        pWVar8 = (Weapon *)(*(code *)*puStack_44)(uStack_48,pWVar8);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponList(pUVar12,pvVar6,(void *)0x0);
          pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar12 != (UserStateUI *)0x0) {
            UserStateUI::SetWeaponIndex(pUVar12,(int)pWVar8,(void *)0x0);
            return;
          }
        }
      }
    }
    iVar4 = func_0x00e899f0();
    uStack_4c = 0x22f301;
    pvStack_58 = pvVar6;
    pWStack_54 = pWVar8;
    pppiStack_50 = &ppiStack_38;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
        (pWVar8 = Player::GetWeapon(*(Player **)(iVar4 + 0xa4),(void *)0x0), pWVar8 != (Weapon *)0x0
        )) && (iVar9 = Weapon::get_AimID(pWVar8,(void *)0x0), pUVar12 != (UserStateUI *)0x0)) {
      pUVar12->mAimId = iVar9;
      return;
    }
    iVar9 = func_0x00e899f0();
    uStack_5c = 0x22f33b;
    pUStack_68 = pUVar12;
    iStack_64 = iVar4;
    pppiStack_60 = (int ***)&pppiStack_50;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((*(UserState **)(iVar9 + 0xa8) != (UserState *)0x0) &&
       (pvVar6 = UserState::GetBagPosition(*(UserState **)(iVar9 + 0xa8),(void *)0x0),
       pUVar12 != (UserStateUI *)0x0)) {
      pUVar12->mItemPosition = pvVar6;
      return;
    }
    iVar4 = func_0x00e899f0();
    uStack_6c = 0x22f36f;
    pUStack_7c = pUVar12;
    iStack_78 = iVar9;
    puStack_74 = puVar13;
    ppppuStack_70 = &pppiStack_60;
    if (cRam0141e8bc == '\0') {
      uVar3 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar3;
      uVar3 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar3;
      cRam0141e8bc = '\x01';
    }
    pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127ee18);
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pPVar10 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar10,0x18,(void *)0x0);
      if (extraout_r0 != 0.0) {
        pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
        if (pvVar6 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_84,0x16,pvVar6);
        (*(code *)*puStack_80)(uStack_84,pUVar11);
      }
      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
         (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
         pPVar10 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar10,0x19,(void *)0x0);
        if (extraout_r0_00 != 0.0) {
          pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
          if (pvVar6 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_84,0x16,pvVar6);
          (*(code *)*puStack_80)(uStack_84,pUVar11);
        }
        if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
           (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
           pPVar10 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar10,0x1e,(void *)0x0);
          if (extraout_r0_01 != 0.0) {
            pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
            if (pvVar6 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_84,0x16,pvVar6);
            (*(code *)*puStack_80)(uStack_84,pUVar11);
          }
          if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
             (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
             pPVar10 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar10,0x1f,(void *)0x0);
            if (extraout_r0_02 != 0.0) {
              pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
              if (pvVar6 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_84,0x16,pvVar6);
              (*(code *)*puStack_80)(uStack_84,pUVar11);
            }
            if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
               (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
               pPVar10 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar10,0x2f,(void *)0x0);
              if (extraout_r0_03 != 0.0) {
                pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
                if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                (*(code *)*puStack_80)(uStack_84,pUVar11);
              }
              if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                 (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                 pPVar10 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar10,0x30,(void *)0x0);
                if (extraout_r0_04 != 0.0) {
                  pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                  if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                  (*(code *)*puStack_80)(uStack_84,pUVar11);
                }
                if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                   (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                   pPVar10 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar10,0x36,(void *)0x0);
                  if (extraout_r0_05 != 0.0) {
                    pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                    if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                    (*(code *)*puStack_80)(uStack_84,pUVar11);
                  }
                  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                     (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                     pPVar10 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar10,0x37,(void *)0x0);
                    if (extraout_r0_06 != 0.0) {
                      pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                      if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                      (*(code *)*puStack_80)(uStack_84,pUVar11);
                    }
                    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                       (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                       pPVar10 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar10,0x38,(void *)0x0);
                      if (extraout_r0_07 != 0.0) {
                        pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                        if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                        (*(code *)*puStack_80)(uStack_84,pUVar11);
                      }
                      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                         (pPVar10 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                         pPVar10 != (PlayerSkill *)0x0)) {
                        PlayerSkill::GetSkill(pPVar10,0x39,(void *)0x0);
                        if (extraout_r0_08 != 0.0) {
                          pUVar11 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                          if (pvVar6 == (void *)0x0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_84,0x16,pvVar6);
                          (*(code *)*puStack_80)(uStack_84,pUVar11);
                        }
                        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if (pUVar12 != (UserStateUI *)0x0) {
                          UserStateUI::SetSkillList(pUVar12,pvVar6,(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0022f718:
    iVar4 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar9 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar9 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar9;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar9 + 0x50);
    return;
  case 1:
    ppuVar5 = &PTR_DAT_0127eefc;
    break;
  case 2:
    ppuVar5 = &PTR_DAT_0127ed00;
    break;
  case 3:
    ppuVar5 = &PTR_DAT_0127ed8c;
    break;
  case 4:
    ppuVar5 = &PTR_DAT_0127ede4;
    break;
  case 5:
    ppuVar5 = &PTR_DAT_0127f000;
    break;
  case 6:
    ppuVar5 = &PTR_DAT_0127ecf8;
    break;
  default:
    return;
  }
  __this_03 = (GameSubUI *)func_0x00e919f4(*(undefined4 *)*ppuVar5);
  GameSubUI::_ctor(__this_03,(void *)0x0);
  if (__this_03 != (GameSubUI *)0x0) {
    __this->mNextGameSubUI = __this_03;
  }
  return;
}
