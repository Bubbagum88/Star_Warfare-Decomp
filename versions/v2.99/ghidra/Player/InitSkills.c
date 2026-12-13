// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__InitSkills (Player_o* __this, const MethodInfo* method);
// RVA 0x300188

/* WARNING: Removing unreachable block (ram,0x00310570) */
/* WARNING: Removing unreachable block (ram,0x00310578) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::InitSkills(Player *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  Armor *pAVar4;
  void *pvVar5;
  int iVar6;
  Skill *pSVar7;
  ArmorRewards *__this_00;
  PlayerSkill *pPVar8;
  UserState *pUVar9;
  int iVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = (undefined *)(uint)bRam00e729c9;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0x1f0d);
    puVar3 = &UNK_00b627fd;
    method = (void *)0x1;
    bRam00e729c9 = 1;
  }
  iVar10 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pPVar8 = __this->playerSkill;
  if (pPVar8 == (PlayerSkill *)0x0) {
    func_0x00bbf674(puVar3,method);
  }
  PlayerSkill::CreateSkills(pPVar8,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= iVar10) break;
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar9,iVar10,(void *)0x0);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = Armor::GetSkills(pAVar4,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar5);
    uStack_38 = uStack_58;
    uStack_34 = uStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    while (iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e68964), iVar6 != 0) {
      pSVar7 = (Skill *)func_0x0097fd2c(&uStack_38,_DAT_00e68960);
      pPVar8 = __this->playerSkill;
      if (pPVar8 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(pPVar8,pSVar7,(void *)0x0);
    }
    func_0x0097fc48(&uStack_38,_DAT_00e68968);
    iVar10 = iVar10 + 1;
  }
  pSVar7 = (Skill *)func_0x00bcd2dc(_DAT_00e65048);
  Skill::_ctor(pSVar7,(void *)0x0);
  if (pSVar7 == (Skill *)0x0) {
    func_0x00bbf674();
    uRam00000008 = 0x1c;
    func_0x00bbf674();
  }
  else {
    pSVar7->skillType = 0x1c;
  }
  pSVar7->data = -0.9;
  pUVar9 = __this->userState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::ArmorInOneCollection(pUVar9,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar9,0,(void *)0x0);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar4,(void *)0x0);
    pUVar9 = __this->userState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetArmorRewards(pUVar9,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar5,(uint)bVar2,_DAT_00e68ac0);
    if (__this_00 == (ArmorRewards *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = ArmorRewards::GetSkills(__this_00,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar5);
    while (iVar10 = func_0x0097fc68(&uStack_48,_DAT_00e68964), iVar10 != 0) {
      pSVar7 = (Skill *)func_0x0097fd2c(&uStack_48,_DAT_00e68960);
      pPVar8 = __this->playerSkill;
      if (pPVar8 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(pPVar8,pSVar7,(void *)0x0);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e68968);
  }
  return;
}
