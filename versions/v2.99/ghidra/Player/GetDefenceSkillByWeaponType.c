// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__GetDefenceSkillByWeaponType (Player_o* __this, int32_t wType, const MethodInfo* method);
// RVA 0x303eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetDefenceSkillByWeaponType(Player *__this,int wType,void *method)

{
  int index;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 unaff_r4;
  PlayerSkill *pPVar1;
  void *pvVar2;
  float in_s0;
  float extraout_s0;
  float fVar3;
  
  if (0x2a < wType - 1U) {
LAB_00313f44:
    return in_s0;
  }
  switch(*(undefined4 *)(&UNK_00c3a280 + (wType - 1U) * 4)) {
  case 3:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3;
    }
    index = 0x21;
    break;
  case 4:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_00;
    }
    index = 0x22;
    break;
  case 5:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_01;
    }
    index = 0x23;
    break;
  case 6:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_02;
    }
    index = 0x24;
    break;
  case 7:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_03;
    }
    index = 0x25;
    break;
  default:
    goto LAB_00313f44;
  case 9:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_04;
    }
    index = 0x27;
    break;
  case 10:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_05;
    }
    index = 0x26;
    break;
  case 0xb:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_06;
    }
    index = 0x29;
    break;
  case 0xc:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_07;
    }
    index = 0x2b;
    break;
  case 0xd:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_08;
    }
    index = 0x28;
    break;
  case 0xe:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_09;
    }
    index = 0x2c;
    break;
  case 0xf:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_10;
    }
    index = 0x2d;
    break;
  case 0x10:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_11;
    }
    index = 0x33;
    break;
  case 0x11:
    pPVar1 = __this->playerSkill;
    if (pPVar1 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
      in_r3 = extraout_r3_12;
    }
    index = 0x34;
  }
  if (cRam00e72a3e == '\0') {
    func_0x00b9583c(0x1f7a,index,0,in_r3,unaff_r4);
    cRam00e72a3e = '\x01';
  }
  pvVar2 = pPVar1->skills;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,index,_DAT_00e691f0);
  fVar3 = extraout_s0;
  if (pvVar2 == (void *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  return fVar3;
}
