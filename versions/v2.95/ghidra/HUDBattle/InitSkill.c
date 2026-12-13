// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void HUDBattle__InitSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitSkill(HUDBattle *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  PlayerSkill *pPVar2;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar3;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *__this_01;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    method = PTR_DAT_0127ee18;
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee18);
  if ((__this->mPlayer != (Player *)0x0) &&
     (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
    PlayerSkill::GetSkill(pPVar2,0x18,(void *)0x0);
    if (extraout_r0 != 0.0) {
      pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
      if (__this_00 == (void *)0x0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_1c,0x16,__this_00);
      (*(code *)*puStack_18)(uStack_1c,pUVar3);
    }
    if ((__this->mPlayer != (Player *)0x0) &&
       (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar2,0x19,(void *)0x0);
      if (extraout_r0_00 != 0.0) {
        pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
        if (__this_00 == (void *)0x0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_1c,0x16,__this_00);
        (*(code *)*puStack_18)(uStack_1c,pUVar3);
      }
      if ((__this->mPlayer != (Player *)0x0) &&
         (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar2,0x1e,(void *)0x0);
        if (extraout_r0_01 != 0.0) {
          pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
          if (__this_00 == (void *)0x0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_1c,0x16,__this_00);
          (*(code *)*puStack_18)(uStack_1c,pUVar3);
        }
        if ((__this->mPlayer != (Player *)0x0) &&
           (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar2,0x1f,(void *)0x0);
          if (extraout_r0_02 != 0.0) {
            pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
            if (__this_00 == (void *)0x0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_1c,0x16,__this_00);
            (*(code *)*puStack_18)(uStack_1c,pUVar3);
          }
          if ((__this->mPlayer != (Player *)0x0) &&
             (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0), pPVar2 != (PlayerSkill *)0x0)
             ) {
            PlayerSkill::GetSkill(pPVar2,0x2f,(void *)0x0);
            if (extraout_r0_03 != 0.0) {
              pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
              if (__this_00 == (void *)0x0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_1c,0x16,__this_00);
              (*(code *)*puStack_18)(uStack_1c,pUVar3);
            }
            if ((__this->mPlayer != (Player *)0x0) &&
               (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
               pPVar2 != (PlayerSkill *)0x0)) {
              PlayerSkill::GetSkill(pPVar2,0x30,(void *)0x0);
              if (extraout_r0_04 != 0.0) {
                pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
                if (__this_00 == (void *)0x0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                (*(code *)*puStack_18)(uStack_1c,pUVar3);
              }
              if ((__this->mPlayer != (Player *)0x0) &&
                 (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                 pPVar2 != (PlayerSkill *)0x0)) {
                PlayerSkill::GetSkill(pPVar2,0x36,(void *)0x0);
                if (extraout_r0_05 != 0.0) {
                  pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
                  if (__this_00 == (void *)0x0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                  (*(code *)*puStack_18)(uStack_1c,pUVar3);
                }
                if ((__this->mPlayer != (Player *)0x0) &&
                   (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                   pPVar2 != (PlayerSkill *)0x0)) {
                  PlayerSkill::GetSkill(pPVar2,0x37,(void *)0x0);
                  if (extraout_r0_06 != 0.0) {
                    pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
                    if (__this_00 == (void *)0x0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                    (*(code *)*puStack_18)(uStack_1c,pUVar3);
                  }
                  if ((__this->mPlayer != (Player *)0x0) &&
                     (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                     pPVar2 != (PlayerSkill *)0x0)) {
                    PlayerSkill::GetSkill(pPVar2,0x38,(void *)0x0);
                    if (extraout_r0_07 != 0.0) {
                      pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
                      if (__this_00 == (void *)0x0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                      (*(code *)*puStack_18)(uStack_1c,pUVar3);
                    }
                    if ((__this->mPlayer != (Player *)0x0) &&
                       (pPVar2 = Player::GetSkills(__this->mPlayer,(void *)0x0),
                       pPVar2 != (PlayerSkill *)0x0)) {
                      PlayerSkill::GetSkill(pPVar2,0x39,(void *)0x0);
                      if (extraout_r0_08 != 0.0) {
                        pUVar3 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
                        if (__this_00 == (void *)0x0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_1c,0x16,__this_00);
                        (*(code *)*puStack_18)(uStack_1c,pUVar3);
                      }
                      __this_01 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_01 != (UserStateUI *)0x0) {
                        UserStateUI::SetSkillList(__this_01,__this_00,(void *)0x0);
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
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return;
}
