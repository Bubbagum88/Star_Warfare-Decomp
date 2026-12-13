// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// PlayerSkill_o* CustomizeUI__InitSkills (CustomizeUI_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x34769c

/* WARNING: Removing unreachable block (ram,0x00357ac8) */
/* WARNING: Removing unreachable block (ram,0x00357ad0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * CustomizeUI::InitSkills(CustomizeUI *__this,void *armors,void *method)

{
  bool bVar1;
  byte bVar2;
  PlayerSkill *__this_00;
  undefined4 uVar3;
  Armor *pAVar4;
  void *pvVar5;
  Skill *pSVar6;
  ArmorRewards *__this_01;
  uint part;
  UserState *pUVar7;
  int iVar8;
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
  
  if (cRam00e72ac1 == '\0') {
    func_0x00b9583c(0xb23);
    cRam00e72ac1 = '\x01';
  }
  part = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  __this_00 = (PlayerSkill *)func_0x00bcd2dc(_DAT_00e65208);
  PlayerSkill::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::CreateSkills(__this_00,(void *)0x0);
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar7 = __this->userState;
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)part) break;
    if (armors == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)armors + 0xc) <= part) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar8 = *(int *)((int)armors + part * 4 + 0x10);
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar7,part,iVar8,(void *)0x0);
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
    while (iVar8 = func_0x0097fc68(&uStack_38,_DAT_00e68964), iVar8 != 0) {
      pSVar6 = (Skill *)func_0x0097fd2c(&uStack_38,_DAT_00e68960);
      if (__this_00 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(__this_00,pSVar6,(void *)0x0);
    }
    func_0x0097fc48(&uStack_38,_DAT_00e68968);
    part = part + 1;
  }
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::ArmorInOneCollection(pUVar7,armors,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->userState;
    if (armors == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)armors + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar8 = *(int *)((int)armors + 0x10);
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar4 = UserState::GetArmor(pUVar7,0,iVar8,(void *)0x0);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar4,(void *)0x0);
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetArmorRewards(pUVar7,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar5,(uint)bVar2,_DAT_00e68ac0);
    if (__this_01 == (ArmorRewards *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar5);
    while (iVar8 = func_0x0097fc68(&uStack_48,_DAT_00e68964), iVar8 != 0) {
      pSVar6 = (Skill *)func_0x0097fd2c(&uStack_48,_DAT_00e68960);
      if (__this_00 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::AddSkill(__this_00,pSVar6,(void *)0x0);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e68968);
  }
  return __this_00;
}
