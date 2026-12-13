// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__ResetItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResetItem(HUDBattle *__this,void *method)

{
  UserStateUI *pUVar1;
  void *pvVar2;
  int iVar3;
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
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mUserState != (UserState *)0x0) &&
     (pvVar2 = UserState::GetBagPosition(__this->mUserState,(void *)0x0),
     pUVar1 != (UserStateUI *)0x0)) {
    pUVar1->mItemPosition = pvVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar4;
    cRam0141e8bc = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127ee18);
  if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
     (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
     pPVar5 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar5,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (pvVar2 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
      (*(code *)*puStack_28)(uStack_2c,pUVar6);
    }
    if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
       (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
       pPVar5 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar5,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (pvVar2 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
        (*(code *)*puStack_28)(uStack_2c,pUVar6);
      }
      if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
         (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
         pPVar5 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar5,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (pvVar2 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
          (*(code *)*puStack_28)(uStack_2c,pUVar6);
        }
        if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
           (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
           pPVar5 != (PlayerSkill *)0x0)) {
          PlayerSkill::GetSkill(pPVar5,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (pvVar2 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
            (*(code *)*puStack_28)(uStack_2c,pUVar6);
          }
          if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
             (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
             pPVar5 != (PlayerSkill *)0x0)) {
            PlayerSkill::GetSkill(pPVar5,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (pvVar2 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
              (*(code *)*puStack_28)(uStack_2c,pUVar6);
            }
            if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
               (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
               pPVar5 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar5,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                (*(code *)*puStack_28)(uStack_2c,pUVar6);
              }
              if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                 (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                 pPVar5 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar5,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                  (*(code *)*puStack_28)(uStack_2c,pUVar6);
                }
                if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                   (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                   pPVar5 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar5,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                    (*(code *)*puStack_28)(uStack_2c,pUVar6);
                  }
                  if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                     (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                     pPVar5 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar5,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                      (*(code *)*puStack_28)(uStack_2c,pUVar6);
                    }
                    if ((*(Player **)(iVar3 + 0xa4) != (Player *)0x0) &&
                       (pPVar5 = Player::GetSkills(*(Player **)(iVar3 + 0xa4),(void *)0x0),
                       pPVar5 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar5,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar6 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (pvVar2 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_2c,0x16,pvVar2);
                        (*(code *)*puStack_28)(uStack_2c,pUVar6);
                      }
                      pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (pUVar1 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(pUVar1,pvVar2,(void *)0x0);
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
  *(undefined4 *)(iVar3 + 0xc) = **(undefined4 **)(iVar7 + 0x50);
  return;
}
