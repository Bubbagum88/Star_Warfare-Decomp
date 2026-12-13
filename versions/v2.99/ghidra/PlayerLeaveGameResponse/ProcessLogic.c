// PlayerLeaveGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLeaveGameResponse__ProcessLogic (PlayerLeaveGameResponse_o* __this, const MethodInfo* method);
// RVA 0x313cbc

/* WARNING: Removing unreachable block (ram,0x00170ad8) */
/* WARNING: Removing unreachable block (ram,0x00170ae0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLeaveGameResponse::ProcessLogic(PlayerLeaveGameResponse *__this,void *method)

{
  uint uVar1;
  int iVar2;
  Player *pPVar3;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *__this_00;
  bool bVar6;
  GameMode *pGVar7;
  void *pvVar8;
  VSClock *pVVar9;
  LocalPlayer *pLVar10;
  ulonglong uVar11;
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
  
  if (cRam00e72a27 == '\0') {
    func_0x00b9583c(0x1f5e);
    cRam00e72a27 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  GameWorld::RemoveRemotePlayer(__this_00,__this->playerID,(void *)0x0);
  if (cRam00e6303f == '\0') {
    func_0x00b9583c(0x131b,0);
    cRam00e6303f = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  if (__this_00->vsClock != (VSClock *)0x0) {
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
    pGVar7 = pGVar5->gameMode;
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (((pGVar7-><TypeOfNetwork>k__BackingField != 0) &&
        (uVar1 = pGVar7-><ModePlay>k__BackingField - 3, uVar1 < 7)) &&
       ((0x6fU >> (uVar1 & 0x7f) & 1) != 0)) {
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
      pGVar7 = pGVar5->gameMode;
      if (pGVar7 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      if (pGVar7-><ModePlay>k__BackingField == 3) {
        pvVar8 = __this_00->remotePlayerList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68a50);
        pVVar9 = __this_00->vsClock;
        if (pVVar9 == (VSClock *)0x0) {
          func_0x00bbf674();
        }
        if (iVar2 == 0) {
LAB_00170890:
          VSClock::StopTime(pVVar9,(void *)0x0);
        }
        else {
LAB_00170884:
          VSClock::ResumeTime(pVVar9,(void *)0x0);
        }
      }
      else {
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
        pGVar7 = pGVar5->gameMode;
        if (pGVar7 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        if (pGVar7-><ModePlay>k__BackingField == 4) {
          pvVar8 = __this_00->remotePlayerList;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar8);
          bVar6 = false;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uStack_30 = uStack_50;
          uStack_2c = uStack_4c;
          while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e68928), iVar2 != 0) {
            pPVar3 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
            if (pPVar3 == (Player *)0x0) {
              func_0x00bbf674();
            }
            iVar2 = Player::get_Team(pPVar3,(void *)0x0);
            pLVar10 = __this_00->player;
            if (pLVar10 == (LocalPlayer *)0x0) {
              func_0x00bbf674();
            }
            iVar4 = Player::get_Team((Player *)pLVar10,(void *)0x0);
            bVar6 = (bool)(bVar6 | iVar2 != iVar4);
          }
          func_0x0097fc48(&uStack_38,_DAT_00e6892c);
          pVVar9 = __this_00->vsClock;
          if (pVVar9 == (VSClock *)0x0) {
            func_0x00bbf674();
          }
          if (bVar6) goto LAB_00170884;
          goto LAB_00170890;
        }
      }
    }
  }
  if (__this_00->flagClock == (VSClock *)0x0) {
    return;
  }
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
  pGVar7 = pGVar5->gameMode;
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar7-><TypeOfNetwork>k__BackingField == 0) {
    return;
  }
  if (1 < pGVar7-><ModePlay>k__BackingField - 5U) {
    return;
  }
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
  pGVar7 = pGVar5->gameMode;
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar7-><ModePlay>k__BackingField == 6) {
    pvVar8 = __this_00->remotePlayerList;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar8,_DAT_00e68a50);
    if (iVar2 != 0) {
LAB_00170af4:
      if (__this_00-><FlagInPlayerID>k__BackingField == -1) {
        return;
      }
      pVVar9 = __this_00->flagClock;
      if (pVVar9 == (VSClock *)0x0) {
        func_0x00bbf674();
      }
      VSClock::ResumeTime(pVVar9,(void *)0x0);
      return;
    }
  }
  else {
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
    pGVar7 = pGVar5->gameMode;
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar7-><ModePlay>k__BackingField != 5) {
      return;
    }
    pvVar8 = __this_00->remotePlayerList;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar8);
    bVar6 = false;
    while (iVar2 = func_0x0097fc68(&uStack_48,_DAT_00e68928), iVar2 != 0) {
      pPVar3 = (Player *)func_0x0097fd2c(&uStack_48,_DAT_00e68924);
      if (pPVar3 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = Player::get_Team(pPVar3,(void *)0x0);
      pLVar10 = __this_00->player;
      if (pLVar10 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = Player::get_Team((Player *)pLVar10,(void *)0x0);
      bVar6 = (bool)(bVar6 | iVar2 != iVar4);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e6892c);
    if (bVar6) goto LAB_00170af4;
  }
  pVVar9 = __this_00->flagClock;
  if (pVVar9 == (VSClock *)0x0) {
    func_0x00bbf674();
  }
  VSClock::StopTime(pVVar9,(void *)0x0);
  return;
}
