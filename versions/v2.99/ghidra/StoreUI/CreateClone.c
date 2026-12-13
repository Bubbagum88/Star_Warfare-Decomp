// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__CreateClone (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x138cd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::CreateClone(StoreUI *__this,void *method)

{
  undefined *puVar1;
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
  uint uVar5;
  UserState *pUVar6;
  int iVar7;
  void *pvVar8;
  
  puVar1 = (undefined *)(uint)bRam00e62fbc;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x27c6);
    puVar1 = &UNK_00d1a2a4;
    method = (void *)0x1;
    bRam00e62fbc = 1;
  }
  pUVar6 = __this->userState;
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  armors = UserState::GetAvatar(pUVar6,(void *)0x0);
  iVar7 = 4;
  while( true ) {
    uVar5 = iVar7 - 4;
    if (armors == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)armors + 0xc) <= (int)uVar5) break;
    pvVar8 = __this->m_equipSel;
    if (*(uint *)((int)armors + 0xc) <= uVar5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar2 = *(undefined4 *)((int)armors + iVar7 * 4);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined4 *)((int)pvVar8 + iVar7 * 4) = uVar2;
    iVar7 = iVar7 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (pUVar6 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = UserState::GetBattleWeapons(pUVar6,(void *)0x0);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar8,0,_DAT_00e689ec)
  ;
  pvVar8 = __this->m_equipSel;
  if (__this_01 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = Weapon::GetGunID(__this_01,(void *)0x0);
  method_00 = extraout_r2;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    method_00 = extraout_r2_01;
  }
  *(int *)((int)pvVar8 + 0x24) = iVar7;
  pPVar4 = InitSkills(__this,armors,method_00);
  __this->playerSkillPrev = pPVar4;
  pPVar4 = InitSkills(__this,__this->m_equipSel,method_01);
  __this->playerSkill = pPVar4;
  return;
}
