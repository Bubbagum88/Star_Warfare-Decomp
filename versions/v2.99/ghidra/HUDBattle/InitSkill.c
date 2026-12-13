// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__InitSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16ff50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::InitSkill(HUDBattle *__this,void *method)

{
  void *__this_00;
  PlayerSkill *pPVar1;
  float extraout_r0;
  UserStateUI_SkillUI *pUVar2;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UserStateUI *pUVar3;
  Player *pPVar4;
  
  if (cRam00e63091 == '\0') {
    func_0x00b9583c(0x151b);
    method = (void *)0x1;
    cRam00e63091 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65514,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68e30);
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x18,(void *)0x0);
  if (extraout_r0 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,0,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x19,(void *)0x0);
  if (extraout_r0_00 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,1,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x1e,(void *)0x0);
  if (extraout_r0_01 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,2,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x1f,(void *)0x0);
  if (extraout_r0_02 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,3,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x2f,(void *)0x0);
  if (extraout_r0_03 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,4,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x30,(void *)0x0);
  if (extraout_r0_04 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,5,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x36,(void *)0x0);
  if (extraout_r0_05 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,6,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x37,(void *)0x0);
  if (extraout_r0_06 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,7,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x38,(void *)0x0);
  if (extraout_r0_07 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,8,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pPVar4 = __this->mPlayer;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = Player::GetSkills(pPVar4,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar1,0x39,(void *)0x0);
  if (extraout_r0_08 != 0.0) {
    pUVar2 = UserStateUI.SkillUI::CreateSkill((void *)0x0,9,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pUVar2,_DAT_00e68e34);
  }
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mSkillList = __this_00;
  return;
}
