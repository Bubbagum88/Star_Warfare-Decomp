// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__CreateTeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15c1c8

/* WARNING: Removing unreachable block (ram,0x0016c974) */
/* WARNING: Removing unreachable block (ram,0x0016c97c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateTeamSkills(GameWorld *__this,void *method)

{
  bool bVar1;
  TeamSkill *pTVar2;
  PlayerSkill *pPVar3;
  undefined4 *puVar4;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  Player *__this_00;
  GameApp *pGVar5;
  uint uVar6;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  System_String *message;
  int iVar7;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  LocalPlayer *pLVar8;
  void *pvVar9;
  GameMode *pGVar10;
  ulonglong uVar11;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e6303c == '\0') {
    func_0x00b9583c(0x1301);
    method = (void *)0x1;
    cRam00e6303c = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pTVar2 = (TeamSkill *)func_0x00bcd2dc(_DAT_00e654b0,method);
  TeamSkill::_ctor(pTVar2,(void *)0x0);
  __this-><TeamSkills>k__BackingField = pTVar2;
  pTVar2 = (TeamSkill *)func_0x00bcd2dc(_DAT_00e654b0);
  TeamSkill::_ctor(pTVar2,(void *)0x0);
  __this-><OtherTeamSkill>k__BackingField = pTVar2;
  if (__this->player == (LocalPlayer *)0x0) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar4 = (undefined4 *)&DAT_00e7146c;
  }
  else {
    pPVar3 = Player::GetSkills((Player *)__this->player,(void *)0x0);
    if (pPVar3 != (PlayerSkill *)0x0) goto LAB_0016c2ec;
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar4 = (undefined4 *)&DAT_00e71470;
  }
  UnityEngine.Debug::Log((void *)0x0,(void *)*puVar4,(void *)0x0);
LAB_0016c2ec:
  pLVar8 = __this->player;
  pTVar2 = __this-><TeamSkills>k__BackingField;
  if (pLVar8 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0xb,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamHpRecovery = extraout_r0;
  pLVar8 = __this->player;
  pTVar2 = __this-><TeamSkills>k__BackingField;
  if (pLVar8 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0xc,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamAttackBooth = extraout_r0_00;
  pLVar8 = __this->player;
  pTVar2 = __this-><TeamSkills>k__BackingField;
  if (pLVar8 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0x1c,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamDamageReduce = extraout_r0_01;
  pvVar9 = __this->remotePlayerList;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar9);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
LAB_0016c7d4:
  do {
    iVar7 = func_0x0097fc68(&uStack_40,_DAT_00e68928);
    if (iVar7 == 0) {
      func_0x0097fc48(&uStack_40,_DAT_00e6892c);
      pLVar8 = __this->player;
      if (pLVar8 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::CreateWeaponDamageBooth((Player *)pLVar8,(void *)0x0);
      return;
    }
    __this_00 = (Player *)func_0x0097fd2c(&uStack_40,_DAT_00e68924);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(__this_00,(void *)0x0);
  } while (!bVar1);
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar10 = pGVar5->gameMode;
  if (pGVar10 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (((pGVar10-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar6 = pGVar10-><ModePlay>k__BackingField - 3, uVar6 < 7)) &&
     ((0x6fU >> (uVar6 & 0x7f) & 1) != 0)) goto code_r0x0016c538;
  goto LAB_0016c5d8;
code_r0x0016c538:
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar10 = pGVar5->gameMode;
  if (pGVar10 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (((pGVar10-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar6 = pGVar10-><ModePlay>k__BackingField - 4, uVar6 < 6)) &&
     ((0x33U >> (uVar6 & 0x3f) & 1) != 0)) {
    pLVar8 = __this->player;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::IsSameTeam(__this_00,(Player *)pLVar8,(void *)0x0);
    if (bVar1) {
LAB_0016c5d8:
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0xb,(void *)0x0);
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0xc,(void *)0x0);
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0x1c,(void *)0x0);
      pTVar2 = __this-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamHpRecovery < extraout_r0_02) {
        pTVar2 = __this-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamHpRecovery = extraout_r0_02;
      }
      pTVar2 = __this-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamAttackBooth < extraout_r0_03) {
        pTVar2 = __this-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamAttackBooth = extraout_r0_03;
      }
      pTVar2 = __this-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (extraout_r0_04 < pTVar2->teamDamageReduce) {
        pTVar2 = __this-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamDamageReduce = extraout_r0_04;
      }
      pTVar2 = __this-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      fStack_54 = pTVar2->teamHpRecovery;
      pvVar9 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_54);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e71474,pvVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    }
    else {
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0xb,(void *)0x0);
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0xc,(void *)0x0);
      if (__this_00 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar3 = Player::GetSkills(__this_00,(void *)0x0);
      if (pPVar3 == (PlayerSkill *)0x0) {
        func_0x00bbf674();
      }
      PlayerSkill::GetSkill(pPVar3,0x1c,(void *)0x0);
      pTVar2 = __this-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamHpRecovery < extraout_r0_05) {
        pTVar2 = __this-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamHpRecovery = extraout_r0_05;
      }
      pTVar2 = __this-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamAttackBooth < extraout_r0_06) {
        pTVar2 = __this-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamAttackBooth = extraout_r0_06;
      }
      pTVar2 = __this-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (extraout_r0_07 < pTVar2->teamDamageReduce) {
        pTVar2 = __this-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamDamageReduce = extraout_r0_07;
      }
    }
  }
  goto LAB_0016c7d4;
}
