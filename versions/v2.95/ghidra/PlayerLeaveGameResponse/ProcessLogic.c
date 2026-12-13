// PlayerLeaveGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerLeaveGameResponse__ProcessLogic (PlayerLeaveGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b81e4

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLeaveGameResponse::ProcessLogic(PlayerLeaveGameResponse *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  GameMode *pGVar4;
  uint uVar5;
  int iVar6;
  VSClock *pVVar7;
  Player *pPVar8;
  LocalPlayer *pLVar9;
  int iVar10;
  GameApp *pGVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  GameWorld *pGStack_a4;
  byte bStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e14c == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e14c = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  pGStack_a4 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if (pGStack_a4 == (GameWorld *)0x0) {
    return;
  }
  GameWorld::RemoveRemotePlayer(pGStack_a4,__this->playerID,(void *)0x0);
  cVar1 = cRam0141d834;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a568;
  puStack_70 = &UNK_00162603;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d834 = '\x01';
  }
  puVar12 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_bc;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  if (pGStack_a4->vsClock == (VSClock *)0x0) {
LAB_00162448:
    puVar12 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_9c = 0;
    unaff_r8 = 0;
    if (pGStack_a4->flagClock == (VSClock *)0x0) goto LAB_001626d4;
    iVar10 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar10 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 != (GameApp *)0x0) {
      pGVar4 = pGVar11->gameMode;
      if (pGVar4 != (GameMode *)0x0) {
        if ((pGVar4-><TypeOfNetwork>k__BackingField == 0) ||
           (1 < pGVar4-><ModePlay>k__BackingField - 5U)) goto LAB_001626d4;
        iVar10 = *puVar12;
        uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
           (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          uVar14 = func_0x00e97f1c();
        }
        iVar10 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
        if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
        if (pGVar11->gameMode != (GameMode *)0x0) {
          if (pGVar11->gameMode-><ModePlay>k__BackingField == 6) {
            if (pGStack_a4->remotePlayerList != (void *)0x0) {
              puVar12 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x14);
              puStack_90 = (undefined4 *)0xffffffff;
              iVar10 = (*(code *)*puStack_a8)(uStack_ac);
              if (iVar10 == 0) {
LAB_001626c0:
                iVar10 = -1;
                if (pGStack_a4->flagClock != (VSClock *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(pGStack_a4->flagClock,(void *)0x0);
LAB_001626d4:
                  __Unwind_SjLj_Unregister(auStack_94);
                  return;
                }
              }
              else {
LAB_001626a0:
                iVar10 = -1;
                if (pGStack_a4-><FlagInPlayerID>k__BackingField == -1) goto LAB_001626d4;
                if (pGStack_a4->flagClock != (VSClock *)0x0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(pGStack_a4->flagClock,(void *)0x0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            iVar6 = *puVar12;
            uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
               (uVar14 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xffffffff;
              uVar14 = func_0x00e97f1c();
            }
            puVar12 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
            if (pGVar11 == (GameApp *)0x0) goto LAB_00162726;
            if (pGVar11->gameMode != (GameMode *)0x0) {
              if (pGVar11->gameMode-><ModePlay>k__BackingField != 5) goto LAB_001626d4;
              puStack_10c = (undefined4 *)0x0;
              if (pGStack_a4->remotePlayerList != (void *)0x0) {
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_cc,pGStack_a4->remotePlayerList);
                bStack_98 = 0;
                puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_98 = bStack_98 & 1;
                  puStack_90 = (undefined4 *)0xb;
                  bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_cc,(void *)*puStack_108);
                  puVar13 = puStack_10c;
                  if (!bVar2) break;
                  puStack_90 = (undefined4 *)0xc;
                  pPVar8 = (Player *)
                           System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_cc,(void *)*puStack_100);
                  if (pPVar8 == (Player *)0x0) {
                    puStack_90 = (undefined4 *)0x7;
                    pPVar8 = (Player *)func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x8;
                  iStack_104 = Player::get_Team(pPVar8,(void *)0x0);
                  pLVar9 = pGStack_a4->player;
                  if (pLVar9 == (LocalPlayer *)0x0) {
                    puStack_90 = (undefined4 *)0x9;
                    pLVar9 = (LocalPlayer *)func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0xa;
                  iVar10 = Player::get_Team((Player *)pLVar9,(void *)0x0);
                  bStack_98 = iStack_104 != iVar10 | bStack_98;
                }
                puVar12 = (undefined4 *)0x1c3;
                iVar10 = -1;
                uStack_fc = uStack_cc;
                uStack_f8 = uStack_c8;
                uStack_f4 = uStack_c4;
                uStack_f0 = uStack_c0;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar6 != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                  puStack_90 = (undefined4 *)0xffffffff;
                  (*(code *)*puStack_a8)(uStack_ac);
                  if (bStack_98 == 1) goto LAB_001626a0;
                  goto LAB_001626c0;
                }
                goto LAB_00162704;
              }
            }
          }
        }
      }
      goto LAB_001626fa;
    }
LAB_00162704:
    puStack_90 = (undefined4 *)iVar10;
    func_0x00e899f0();
  }
  else {
    iVar10 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar10 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
    pGVar4 = pGVar11->gameMode;
    if (pGVar4 == (GameMode *)0x0) goto LAB_001626fa;
    if (((pGVar4-><TypeOfNetwork>k__BackingField == 0) ||
        (uVar5 = pGVar4-><ModePlay>k__BackingField - 3, 6 < uVar5)) ||
       ((0x6fU >> (uVar5 & 0x7f) & 1) == 0)) goto LAB_00162448;
    iVar10 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar10 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
    if (pGVar11->gameMode == (GameMode *)0x0) {
LAB_001626fa:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (pGVar11->gameMode-><ModePlay>k__BackingField == 3) {
      if (pGStack_a4->remotePlayerList != (void *)0x0) {
        puVar12 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x14);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar6 = (*(code *)*puStack_a8)(uStack_ac);
        pVVar7 = pGStack_a4->vsClock;
        if (pVVar7 == (VSClock *)0x0) goto LAB_00162726;
        if (iVar6 == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar7,(void *)0x0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar7,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    iVar6 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    puVar12 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162726;
    if (pGVar11->gameMode == (GameMode *)0x0) goto LAB_001626fa;
    if (pGVar11->gameMode-><ModePlay>k__BackingField != 4) goto LAB_00162448;
    if (pGStack_a4->remotePlayerList == (void *)0x0) goto LAB_001626fa;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pGStack_a4->remotePlayerList);
    bStack_a0 = 0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    uStack_b4 = uStack_d4;
    uStack_b0 = uStack_d0;
    puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      bStack_a0 = bStack_a0 & 1;
      puStack_90 = (undefined4 *)0x5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,(void *)*puStack_108);
      if (!bVar2) break;
      puStack_90 = (undefined4 *)0x6;
      pPVar8 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_bc,(void *)*puStack_100);
      if (pPVar8 == (Player *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        pPVar8 = (Player *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_104 = Player::get_Team(pPVar8,(void *)0x0);
      pLVar9 = pGStack_a4->player;
      if (pLVar9 == (LocalPlayer *)0x0) {
        puStack_90 = (undefined4 *)0x3;
        pLVar9 = (LocalPlayer *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      iVar10 = Player::get_Team((Player *)pLVar9,(void *)0x0);
      bStack_a0 = iStack_104 != iVar10 | bStack_a0;
    }
    unaff_r8 = 0;
    iVar10 = 0xc9;
    puVar12 = &uStack_bc;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar12 = (undefined4 *)0x0;
      pVVar7 = pGStack_a4->vsClock;
      if (pVVar7 != (VSClock *)0x0) {
        if (bStack_a0 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar7,(void *)0x0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar7,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_90 = puVar13;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_90 = puVar12;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar15 = func_0x0014db34(puVar13);
  *(short *)(puVar12 + 9) = (short)puVar12;
  GameWorld::GetRemotePlayerByUserID
            ((GameWorld *)uVar15,(int)((ulonglong)uVar15 >> 0x20),(void *)(iVar10 << 0x14));
  return;
}
