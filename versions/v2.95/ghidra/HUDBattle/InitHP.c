// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__InitHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitHP(HUDBattle *__this,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  void *pvVar3;
  int iVar4;
  Weapon *pWVar5;
  int iVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar8;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *pUVar9;
  undefined *unaff_r6;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  UserStateUI *pUStack_68;
  int iStack_64;
  undefined *puStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  UserStateUI *pUStack_54;
  int iStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  HUDBattle *pHStack_44;
  Weapon *pWStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  HUDBattle *pHStack_2c;
  UserStateUI *pUStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pUVar9 = (UserStateUI *)0x141e8b8;
  if (cRam0141e8b8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x507);
    cRam0141e8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar1;
  }
  if (__this->mPlayer != (Player *)0x0) {
    iStack_18 = Player::get_Hp(__this->mPlayer,(void *)0x0);
    unaff_r6 = PTR_DAT_0127c318;
    pUVar9 = (UserStateUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f0,pUVar9,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      iStack_1c = Player::get_MaxHp(__this->mPlayer,(void *)0x0);
      pvVar3 = (void *)func_0x00e91990(*(undefined4 *)unaff_r6,&iStack_1c);
      pSVar2 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f1f4,pvVar3,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (__this->mPlayer != (Player *)0x0) {
        unaff_r6 = (undefined *)Player::get_Hp(__this->mPlayer,(void *)0x0);
        if ((__this->mPlayer != (Player *)0x0) &&
           (iVar4 = Player::get_MaxHp(__this->mPlayer,(void *)0x0), pUVar9 != (UserStateUI *)0x0)) {
          UserStateUI::SetHpandMaxHp(pUVar9,(int)unaff_r6,iVar4,(void *)0x0);
          return;
        }
      }
    }
  }
  pWVar5 = (Weapon *)func_0x00e899f0();
  uStack_20 = 0x22f297;
  pHStack_2c = __this;
  pUStack_28 = pUVar9;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if ((UserState *)pWVar5->speedDrag != (UserState *)0x0) {
    __this = UserState::GetBattleWeapons((UserState *)pWVar5->speedDrag,(void *)0x0);
    if (((Player *)pWVar5->enegyConsume != (Player *)0x0) &&
       (pWVar5 = Player::GetWeapon((Player *)pWVar5->enegyConsume,(void *)0x0),
       __this != (HUDBattle *)0x0)) {
      func_0x00e97d5c(&uStack_34,0x1c,__this);
      pWVar5 = (Weapon *)(*(code *)*puStack_30)(uStack_34,pWVar5);
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar9 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar9,__this,(void *)0x0);
        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar9 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar9,(int)pWVar5,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_38 = 0x22f301;
  pHStack_44 = __this;
  pWStack_40 = pWVar5;
  ppiStack_3c = &piStack_24;
  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
      (pWVar5 = Player::GetWeapon(*(Player **)(iVar4 + 0xa4),(void *)0x0), pWVar5 != (Weapon *)0x0))
     && (iVar6 = Weapon::get_AimID(pWVar5,(void *)0x0), pUVar9 != (UserStateUI *)0x0)) {
    pUVar9->mAimId = iVar6;
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_48 = 0x22f33b;
  pUStack_54 = pUVar9;
  iStack_50 = iVar4;
  pppiStack_4c = &ppiStack_3c;
  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar6 + 0xa8) != (UserState *)0x0) &&
     (pvVar3 = UserState::GetBagPosition(*(UserState **)(iVar6 + 0xa8),(void *)0x0),
     pUVar9 != (UserStateUI *)0x0)) {
    pUVar9->mItemPosition = pvVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_58 = 0x22f36f;
  pUStack_68 = pUVar9;
  iStack_64 = iVar6;
  puStack_60 = unaff_r6;
  pppiStack_5c = (int ***)&pppiStack_4c;
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
     (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
     pPVar7 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar7,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_70,0x16,pvVar3);
      (*(code *)*puStack_6c)(uStack_70,pUVar8);
    }
    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
       (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
       pPVar7 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar7,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_70,0x16,pvVar3);
        (*(code *)*puStack_6c)(uStack_70,pUVar8);
      }
      if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
         (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
         pPVar7 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar7,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar3 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_70,0x16,pvVar3);
          (*(code *)*puStack_6c)(uStack_70,pUVar8);
        }
        if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
           (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
           pPVar7 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar7,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar3 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_70,0x16,pvVar3);
            (*(code *)*puStack_6c)(uStack_70,pUVar8);
          }
          if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
             (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
             pPVar7 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar7,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar3 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_70,0x16,pvVar3);
              (*(code *)*puStack_6c)(uStack_70,pUVar8);
            }
            if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
               (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
               pPVar7 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar7,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                (*(code *)*puStack_6c)(uStack_70,pUVar8);
              }
              if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                 (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                 pPVar7 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar7,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                  (*(code *)*puStack_6c)(uStack_70,pUVar8);
                }
                if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                   (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                   pPVar7 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar7,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                    (*(code *)*puStack_6c)(uStack_70,pUVar8);
                  }
                  if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                     (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                     pPVar7 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar7,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                      (*(code *)*puStack_6c)(uStack_70,pUVar8);
                    }
                    if ((*(Player **)(iVar4 + 0xa4) != (Player *)0x0) &&
                       (pPVar7 = Player::GetSkills(*(Player **)(iVar4 + 0xa4),(void *)0x0),
                       pPVar7 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar7,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_70,0x16,pvVar3);
                        (*(code *)*puStack_6c)(uStack_70,pUVar8);
                      }
                      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar9 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar9,pvVar3,(void *)0x0);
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
    iVar6 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar6;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar6 + 0x50);
  return;
}
