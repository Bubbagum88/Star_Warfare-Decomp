// PlayerRebirthResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerRebirthResponse__ProcessLogic (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x31712c

/* WARNING: Removing unreachable block (ram,0x0016c974) */
/* WARNING: Removing unreachable block (ram,0x0016c97c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthResponse::ProcessLogic(PlayerRebirthResponse *__this,void *method)

{
  bool bVar1;
  TeamSkill *pTVar2;
  PlayerSkill *pPVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  Player *__this_00;
  uint uVar4;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  GameApp *pGVar5;
  GameWorld *__this_01;
  LocalPlayer *pLVar6;
  Lobby *__this_02;
  int iVar7;
  UnityEngine_Camera *__this_03;
  UISprite *y;
  GameMode *pGVar8;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_04;
  PlayerState *arg1;
  System_String *pSVar9;
  GameWorld *__this_05;
  RemotePlayer *__this_06;
  int *piVar10;
  undefined4 *puVar11;
  ushort uVar12;
  void *pvVar13;
  ulonglong uVar14;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72a3a == '\0') {
    func_0x00b9583c(0x1f75);
    cRam00e72a3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  pLVar6 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (pLVar6 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = Lobby::GetChannelID(__this_02,(void *)0x0);
  if (__this->playerID == iVar7) {
    __this_03 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_03 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    y = UnityEngine.Component::GetComponent<UISprite>
                  ((UnityEngine_Component *)__this_03,_DAT_00e688fc);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
    if (bVar1) {
      if (y == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)y->klass + 0xdc))(y,*(undefined4 *)((int)y->klass + 0xe0));
    }
    Player::ReSpawnAtPoint((Player *)pLVar6,(uint)__this->spawnPointIndex,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameMode(pGVar5,(void *)0x0);
    if (pGVar8 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsVSMode(pGVar8,(void *)0x0);
    if (bVar1) {
      x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (x == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = (InGameUIScript *)
                    UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a2c);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          if (__this_04 == (InGameUIScript *)0x0) {
            func_0x00bbf674();
          }
          InGameUIScript::OnVSRebirth(__this_04,(void *)0x0);
        }
      }
    }
    arg1 = Player::get_State((Player *)pLVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,_DAT_00e71900,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (cRam00e74d88 == '\0') {
      func_0x00b9583c(0xbae,pSVar9,0);
      cRam00e74d88 = '\x01';
    }
    uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
       *(int *)(_DAT_00e64360 + 0x60) == 0)) {
      uVar14 = func_0x00ba83b8();
    }
    piVar10 = UnityEngine.Debug::get_unityLogger((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (piVar10 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = *piVar10;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e643d0) {
          puVar11 = (undefined4 *)
                    (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_0090e5b8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar11 = (undefined4 *)func_0x00b8bcb4(piVar10,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar11)(piVar10,3,pSVar9,puVar11[1]);
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  iVar7 = __this->playerID;
  if (__this_05 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_05,iVar7,(void *)0x0);
  if (__this_06 == (RemotePlayer *)0x0) {
    return;
  }
  Player::ReSpawnAtPoint((Player *)__this_06,(uint)__this->spawnPointIndex,(void *)0x0);
  if (cRam00e6303c == '\0') {
    func_0x00b9583c(0x1301,0);
    cRam00e6303c = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  pTVar2 = (TeamSkill *)func_0x00bcd2dc(_DAT_00e654b0);
  TeamSkill::_ctor(pTVar2,(void *)0x0);
  __this_01-><TeamSkills>k__BackingField = pTVar2;
  pTVar2 = (TeamSkill *)func_0x00bcd2dc(_DAT_00e654b0);
  TeamSkill::_ctor(pTVar2,(void *)0x0);
  __this_01-><OtherTeamSkill>k__BackingField = pTVar2;
  if (__this_01->player == (LocalPlayer *)0x0) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar11 = (undefined4 *)&DAT_00e7146c;
  }
  else {
    pPVar3 = Player::GetSkills((Player *)__this_01->player,(void *)0x0);
    if (pPVar3 != (PlayerSkill *)0x0) goto LAB_0016c2ec;
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar11 = (undefined4 *)&DAT_00e71470;
  }
  UnityEngine.Debug::Log((void *)0x0,(void *)*puVar11,(void *)0x0);
LAB_0016c2ec:
  pLVar6 = __this_01->player;
  pTVar2 = __this_01-><TeamSkills>k__BackingField;
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0xb,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamHpRecovery = extraout_r0;
  pLVar6 = __this_01->player;
  pTVar2 = __this_01-><TeamSkills>k__BackingField;
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0xc,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamAttackBooth = extraout_r0_00;
  pLVar6 = __this_01->player;
  pTVar2 = __this_01-><TeamSkills>k__BackingField;
  if (pLVar6 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pPVar3 = Player::GetSkills((Player *)pLVar6,(void *)0x0);
  if (pPVar3 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar3,0x1c,(void *)0x0);
  if (pTVar2 == (TeamSkill *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->teamDamageReduce = extraout_r0_01;
  pvVar13 = __this_01->remotePlayerList;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar13);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
LAB_0016c7d4:
  do {
    iVar7 = func_0x0097fc68(&uStack_40,_DAT_00e68928);
    if (iVar7 == 0) {
      func_0x0097fc48(&uStack_40,_DAT_00e6892c);
      pLVar6 = __this_01->player;
      if (pLVar6 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::CreateWeaponDamageBooth((Player *)pLVar6,(void *)0x0);
      return;
    }
    __this_00 = (Player *)func_0x0097fd2c(&uStack_40,_DAT_00e68924);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(__this_00,(void *)0x0);
  } while (!bVar1);
  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar14 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = pGVar5->gameMode;
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (((pGVar8-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar4 = pGVar8-><ModePlay>k__BackingField - 3, uVar4 < 7)) &&
     ((0x6fU >> (uVar4 & 0x7f) & 1) != 0)) goto code_r0x0016c538;
  goto LAB_0016c5d8;
code_r0x0016c538:
  uVar14 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar14 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar14 = func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = pGVar5->gameMode;
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (((pGVar8-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar4 = pGVar8-><ModePlay>k__BackingField - 4, uVar4 < 6)) &&
     ((0x33U >> (uVar4 & 0x3f) & 1) != 0)) {
    pLVar6 = __this_01->player;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::IsSameTeam(__this_00,(Player *)pLVar6,(void *)0x0);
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
      pTVar2 = __this_01-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamHpRecovery < extraout_r0_02) {
        pTVar2 = __this_01-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamHpRecovery = extraout_r0_02;
      }
      pTVar2 = __this_01-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamAttackBooth < extraout_r0_03) {
        pTVar2 = __this_01-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamAttackBooth = extraout_r0_03;
      }
      pTVar2 = __this_01-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (extraout_r0_04 < pTVar2->teamDamageReduce) {
        pTVar2 = __this_01-><TeamSkills>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamDamageReduce = extraout_r0_04;
      }
      pTVar2 = __this_01-><TeamSkills>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      fStack_54 = pTVar2->teamHpRecovery;
      pvVar13 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_54);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = System.String::Concat((void *)0x0,_DAT_00e71474,pvVar13,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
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
      pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamHpRecovery < extraout_r0_05) {
        pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamHpRecovery = extraout_r0_05;
      }
      pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (pTVar2->teamAttackBooth < extraout_r0_06) {
        pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamAttackBooth = extraout_r0_06;
      }
      pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
      if (pTVar2 == (TeamSkill *)0x0) {
        func_0x00bbf674();
      }
      if (extraout_r0_07 < pTVar2->teamDamageReduce) {
        pTVar2 = __this_01-><OtherTeamSkill>k__BackingField;
        if (pTVar2 == (TeamSkill *)0x0) {
          func_0x00bbf674();
        }
        pTVar2->teamDamageReduce = extraout_r0_07;
      }
    }
  }
  goto LAB_0016c7d4;
}
