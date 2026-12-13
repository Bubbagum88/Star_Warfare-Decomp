// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__CreateClone (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3460a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::CreateClone(CustomizeUI *__this,void *method)

{
  uint uVar1;
  void *armors;
  undefined4 uVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  Weapon *__this_01;
  PlayerSkill *pPVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *method_01;
  UserState *pUVar5;
  int iVar6;
  void *pvVar7;
  
  uVar1 = (uint)bRam00e72ac6;
  if (uVar1 == 0) {
    func_0x00b9583c(0xb1f);
    uVar1 = 0xb1c9de;
    method = (void *)0x1;
    bRam00e72ac6 = 1;
  }
  pUVar5 = __this->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  armors = UserState::GetAvatar(pUVar5,(void *)0x0);
  iVar6 = 4;
  while( true ) {
    uVar1 = iVar6 - 4;
    if (armors == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)armors + 0xc) <= (int)uVar1) break;
    pvVar7 = __this->m_equipSel;
    if (*(uint *)((int)armors + 0xc) <= uVar1) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar2 = *(undefined4 *)((int)armors + iVar6 * 4);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar1) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined4 *)((int)pvVar7 + iVar6 * 4) = uVar2;
    iVar6 = iVar6 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UserState::GetBattleWeapons(pUVar5,(void *)0x0);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e689ec)
  ;
  pvVar7 = __this->m_equipSel;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Weapon::GetGunID(__this_01,(void *)0x0);
  method_00 = extraout_r2;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    method_00 = extraout_r2_01;
  }
  *(int *)((int)pvVar7 + 0x24) = iVar6;
  pPVar4 = InitSkills(__this,armors,method_00);
  __this->playerSkillPrev = pPVar4;
  pPVar4 = InitSkills(__this,__this->m_equipSel,method_01);
  __this->playerSkill = pPVar4;
  return;
}
