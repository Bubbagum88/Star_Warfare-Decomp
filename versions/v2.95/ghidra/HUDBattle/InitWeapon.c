// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__InitWeapon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitWeapon(HUDBattle *__this,void *method)

{
  void *pvVar1;
  Weapon *pWVar2;
  int iVar3;
  UserStateUI *pUVar4;
  int iVar5;
  undefined4 uVar6;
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
  undefined4 uStack_54;
  undefined4 *puStack_50;
  UserStateUI *pUStack_4c;
  int iStack_48;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mUserState != (UserState *)0x0) {
    pvVar1 = UserState::GetBattleWeapons(__this->mUserState,(void *)0x0);
    if ((__this->mPlayer != (Player *)0x0) &&
       (pWVar2 = Player::GetWeapon(__this->mPlayer,(void *)0x0), pvVar1 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x1c,pvVar1);
      iVar3 = (*(code *)*puStack_14)(uStack_18,pWVar2);
      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar4 != (UserStateUI *)0x0) {
        UserStateUI::SetWeaponList(pUVar4,pvVar1,(void *)0x0);
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar4 != (UserStateUI *)0x0) {
          UserStateUI::SetWeaponIndex(pUVar4,iVar3,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
      (pWVar2 = Player::GetWeapon(*(Player **)(iVar3 + 0xa4),(void *)0x0), pWVar2 != (Weapon *)0x0))
     && (iVar3 = Weapon::get_AimID(pWVar2,(void *)0x0), pUVar4 != (UserStateUI *)0x0)) {
    pUVar4->mAimId = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar3 + 0xa8) != (UserState *)0x0) &&
     (pvVar1 = UserState::GetBagPosition(*(UserState **)(iVar3 + 0xa8),(void *)0x0),
     pUVar4 != (UserStateUI *)0x0)) {
    pUVar4->mItemPosition = pvVar1;
    return;
  }
  iVar5 = func_0x00e899f0();
  pUStack_4c = pUVar4;
  iStack_48 = iVar3;
  if (cRam0141e8bc == '\0') {
    uVar6 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar6;
    uVar6 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar6;
    cRam0141e8bc = '\x01';
  }
  pvVar1 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar1,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
     (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
     pPVar7 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar7,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar1 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_54,0x16,pvVar1);
      (*(code *)*puStack_50)(uStack_54,pUVar8);
    }
    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
       (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
       pPVar7 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar7,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar1 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_54,0x16,pvVar1);
        (*(code *)*puStack_50)(uStack_54,pUVar8);
      }
      if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
         (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
         pPVar7 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar7,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar1 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_54,0x16,pvVar1);
          (*(code *)*puStack_50)(uStack_54,pUVar8);
        }
        if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
           (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
           pPVar7 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar7,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar1 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_54,0x16,pvVar1);
            (*(code *)*puStack_50)(uStack_54,pUVar8);
          }
          if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
             (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
             pPVar7 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar7,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar1 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_54,0x16,pvVar1);
              (*(code *)*puStack_50)(uStack_54,pUVar8);
            }
            if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
               (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
               pPVar7 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar7,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                (*(code *)*puStack_50)(uStack_54,pUVar8);
              }
              if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                 (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                 pPVar7 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar7,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                  (*(code *)*puStack_50)(uStack_54,pUVar8);
                }
                if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                   (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                   pPVar7 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar7,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                    (*(code *)*puStack_50)(uStack_54,pUVar8);
                  }
                  if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                     (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                     pPVar7 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar7,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                      (*(code *)*puStack_50)(uStack_54,pUVar8);
                    }
                    if ((*(Player **)(iVar5 + 0xa4) != (Player *)0x0) &&
                       (pPVar7 = Player::GetSkills(*(Player **)(iVar5 + 0xa4),(void *)0x0),
                       pPVar7 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar7,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar8 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar1 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_54,0x16,pvVar1);
                        (*(code *)*puStack_50)(uStack_54,pUVar8);
                      }
                      pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar4 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar4,pvVar1,(void *)0x0);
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
  iVar3 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar5;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar3 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}
