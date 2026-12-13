// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__ResetWeaponAim (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResetWeaponAim(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  Weapon *__this_00;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  PlayerSkill *pPVar5;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar6;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (((__this->mPlayer != (Player *)0x0) &&
      (__this_00 = Player::GetWeapon(__this->mPlayer,(void *)0x0), __this_00 != (Weapon *)0x0)) &&
     (iVar2 = Weapon::get_AimID(__this_00,(void *)0x0), pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mAimId = iVar2;
    return;
  }
  iVar2 = func_0x00e899f0();
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(UserState **)(iVar2 + 0xa8) != (UserState *)0x0) &&
     (pvVar3 = UserState::GetBagPosition(*(UserState **)(iVar2 + 0xa8),(void *)0x0),
     pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mItemPosition = pvVar3;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
    cRam0141e8bc = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
     (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
     pPVar5 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar5,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
      (*(code *)*puStack_38)(uStack_3c,pUVar6);
    }
    if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
       (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
       pPVar5 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar5,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
        (*(code *)*puStack_38)(uStack_3c,pUVar6);
      }
      if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
         (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
         pPVar5 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar5,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar3 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
          (*(code *)*puStack_38)(uStack_3c,pUVar6);
        }
        if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
           (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
           pPVar5 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar5,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar3 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
            (*(code *)*puStack_38)(uStack_3c,pUVar6);
          }
          if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
             (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
             pPVar5 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar5,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar3 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
              (*(code *)*puStack_38)(uStack_3c,pUVar6);
            }
            if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
               (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
               pPVar5 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar5,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                (*(code *)*puStack_38)(uStack_3c,pUVar6);
              }
              if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                 (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                 pPVar5 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar5,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                  (*(code *)*puStack_38)(uStack_3c,pUVar6);
                }
                if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                   (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                   pPVar5 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar5,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                    (*(code *)*puStack_38)(uStack_3c,pUVar6);
                  }
                  if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                     (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                     pPVar5 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar5,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                      (*(code *)*puStack_38)(uStack_3c,pUVar6);
                    }
                    if ((*(Player **)(iVar2 + 0xa4) != (Player *)0x0) &&
                       (pPVar5 = Player::GetSkills(*(Player **)(iVar2 + 0xa4),(void *)0x0),
                       pPVar5 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar5,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar3 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_3c,0x16,pvVar3);
                        (*(code *)*puStack_38)(uStack_3c,pUVar6);
                      }
                      pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar1 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar1,pvVar3,(void *)0x0);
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
  iVar2 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar7;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}
