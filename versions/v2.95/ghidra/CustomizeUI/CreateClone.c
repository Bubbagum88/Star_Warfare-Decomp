// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__CreateClone (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1cfc64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::CreateClone(CustomizeUI *__this,void *method)

{
  undefined4 uVar1;
  void *armors;
  GameApp *__this_00;
  UserState *__this_01;
  Weapon *__this_02;
  PlayerSkill *pPVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e334 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e334 = '\x01';
  }
  if ((__this->userState != (UserState *)0x0) &&
     (armors = UserState::GetAvatar(__this->userState,(void *)0x0), armors != (void *)0x0)) {
    iVar5 = 4;
    while( true ) {
      uVar4 = iVar5 - 4;
      if ((int)*(uint *)((int)armors + 0xc) <= (int)uVar4) break;
      pvVar3 = __this->m_equipSel;
      if (*(uint *)((int)armors + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar3 == (void *)0x0) goto LAB_001d3d7a;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar3 + iVar5 * 4) = *(undefined4 *)((int)armors + iVar5 * 4);
      iVar5 = iVar5 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (pvVar3 = UserState::GetBattleWeapons(__this_01,(void *)0x0), pvVar3 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_24,0x1f);
      __this_02 = (Weapon *)(*(code *)*puStack_20)(uStack_24,0);
      if (__this_02 != (Weapon *)0x0) {
        pvVar3 = __this->m_equipSel;
        iVar5 = Weapon::GetGunID(__this_02,(void *)0x0);
        if (pvVar3 != (void *)0x0) {
          method_00 = extraout_r2;
          if (*(uint *)((int)pvVar3 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
            method_00 = extraout_r2_00;
          }
          *(int *)((int)pvVar3 + 0x24) = iVar5;
          pPVar2 = InitSkills(__this,armors,method_00);
          __this->playerSkillPrev = pPVar2;
          pPVar2 = InitSkills(__this,__this->m_equipSel,method_01);
          __this->playerSkill = pPVar2;
          return;
        }
      }
    }
  }
LAB_001d3d7a:
  uVar6 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar6,(void *)0x0);
  ((UIPanelX *)uVar6)[1].klass = (void *)((ulonglong)uVar6 >> 0x20);
  return;
}
