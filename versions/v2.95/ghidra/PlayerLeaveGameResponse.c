// PlayerLeaveGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerLeaveGameResponse___ctor (PlayerLeaveGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLeaveGameResponse::_ctor(PlayerLeaveGameResponse *__this,void *method)

{
  return;
}



// void PlayerLeaveGameResponse__ReadData (PlayerLeaveGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8180

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLeaveGameResponse::ReadData(PlayerLeaveGameResponse *__this,void *data,void *method)

{
  char cVar1;
  bool bVar2;
  GameMode *pGVar3;
  uint uVar4;
  VSClock *pVVar5;
  Player *pPVar6;
  LocalPlayer *pLVar7;
  undefined4 uVar8;
  BytesBuffer *__this_00;
  int iVar9;
  int iVar10;
  GameApp *pGVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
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
  undefined4 *puStack_c8;
  GameWorld *pGStack_c4;
  byte bStack_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 *puStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e148 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141e148 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar8);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar9 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar9;
    return;
  }
  iVar9 = func_0x00e899f0();
  iStack_18 = 0x1bc1e3;
  piStack_1c = (int *)((int)register0x00000054 + -8);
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
  pGStack_c4 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if (pGStack_c4 == (GameWorld *)0x0) {
    return;
  }
  GameWorld::RemoveRemotePlayer(pGStack_c4,*(int *)(iVar9 + 0xc),(void *)0x0);
  cVar1 = cRam0141d834;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_130;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a568;
  puStack_90 = &UNK_00162603;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    cRam0141d834 = '\x01';
  }
  puVar12 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_dc;
  uStack_dc = 0;
  uStack_ec = 0;
  uStack_d8 = uStack_e8;
  uStack_d4 = uStack_e4;
  uStack_d0 = uStack_e0;
  if (pGStack_c4->vsClock == (VSClock *)0x0) {
LAB_00162448:
    puVar12 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_bc = 0;
    unaff_r8 = 0;
    if (pGStack_c4->flagClock == (VSClock *)0x0) goto LAB_001626d4;
    iVar9 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar9 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 != (GameApp *)0x0) {
      pGVar3 = pGVar11->gameMode;
      if (pGVar3 != (GameMode *)0x0) {
        if ((pGVar3-><TypeOfNetwork>k__BackingField == 0) ||
           (1 < pGVar3-><ModePlay>k__BackingField - 5U)) goto LAB_001626d4;
        iVar9 = *puVar12;
        uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (uVar14 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          uVar14 = func_0x00e97f1c();
        }
        iVar9 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
        if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
        if (pGVar11->gameMode != (GameMode *)0x0) {
          if (pGVar11->gameMode-><ModePlay>k__BackingField == 6) {
            if (pGStack_c4->remotePlayerList != (void *)0x0) {
              puVar12 = (undefined4 *)0xffffffff;
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_cc,0x14);
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar9 = (*(code *)*puStack_c8)(uStack_cc);
              if (iVar9 == 0) {
LAB_001626c0:
                iVar9 = -1;
                if (pGStack_c4->flagClock != (VSClock *)0x0) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(pGStack_c4->flagClock,(void *)0x0);
LAB_001626d4:
                  __Unwind_SjLj_Unregister(auStack_b4);
                  return;
                }
              }
              else {
LAB_001626a0:
                iVar9 = -1;
                if (pGStack_c4-><FlagInPlayerID>k__BackingField == -1) goto LAB_001626d4;
                if (pGStack_c4->flagClock != (VSClock *)0x0) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(pGStack_c4->flagClock,(void *)0x0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            iVar10 = *puVar12;
            uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
               (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
              puStack_b0 = (undefined4 *)0xffffffff;
              uVar14 = func_0x00e97f1c();
            }
            puVar12 = (undefined4 *)0xffffffff;
            puStack_b0 = (undefined4 *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
            if (pGVar11 == (GameApp *)0x0) goto LAB_00162726;
            if (pGVar11->gameMode != (GameMode *)0x0) {
              if (pGVar11->gameMode-><ModePlay>k__BackingField != 5) goto LAB_001626d4;
              puStack_12c = (undefined4 *)0x0;
              if (pGStack_c4->remotePlayerList != (void *)0x0) {
                puStack_b0 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_ec,pGStack_c4->remotePlayerList);
                bStack_b8 = 0;
                puStack_128 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_120 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_b8 = bStack_b8 & 1;
                  puStack_b0 = (undefined4 *)0xb;
                  bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_ec,(void *)*puStack_128);
                  puVar13 = puStack_12c;
                  if (!bVar2) break;
                  puStack_b0 = (undefined4 *)0xc;
                  pPVar6 = (Player *)
                           System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_ec,(void *)*puStack_120);
                  if (pPVar6 == (Player *)0x0) {
                    puStack_b0 = (undefined4 *)0x7;
                    pPVar6 = (Player *)func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0x8;
                  iStack_124 = Player::get_Team(pPVar6,(void *)0x0);
                  pLVar7 = pGStack_c4->player;
                  if (pLVar7 == (LocalPlayer *)0x0) {
                    puStack_b0 = (undefined4 *)0x9;
                    pLVar7 = (LocalPlayer *)func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0xa;
                  iVar9 = Player::get_Team((Player *)pLVar7,(void *)0x0);
                  bStack_b8 = iStack_124 != iVar9 | bStack_b8;
                }
                puVar12 = (undefined4 *)0x1c3;
                iVar9 = -1;
                uStack_11c = uStack_ec;
                uStack_118 = uStack_e8;
                uStack_114 = uStack_e4;
                uStack_110 = uStack_e0;
                puStack_b0 = (undefined4 *)0xffffffff;
                iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar10 != 0) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
                  puStack_b0 = (undefined4 *)0xffffffff;
                  (*(code *)*puStack_c8)(uStack_cc);
                  if (bStack_b8 == 1) goto LAB_001626a0;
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
    puStack_b0 = (undefined4 *)iVar9;
    func_0x00e899f0();
  }
  else {
    iVar9 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar9 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
    pGVar3 = pGVar11->gameMode;
    if (pGVar3 == (GameMode *)0x0) goto LAB_001626fa;
    if (((pGVar3-><TypeOfNetwork>k__BackingField == 0) ||
        (uVar4 = pGVar3-><ModePlay>k__BackingField - 3, 6 < uVar4)) ||
       ((0x6fU >> (uVar4 & 0x7f) & 1) == 0)) goto LAB_00162448;
    iVar9 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    iVar9 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162704;
    if (pGVar11->gameMode == (GameMode *)0x0) {
LAB_001626fa:
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (pGVar11->gameMode-><ModePlay>k__BackingField == 3) {
      if (pGStack_c4->remotePlayerList != (void *)0x0) {
        puVar12 = (undefined4 *)0xffffffff;
        puStack_b0 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_cc,0x14);
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar10 = (*(code *)*puStack_c8)(uStack_cc);
        pVVar5 = pGStack_c4->vsClock;
        if (pVVar5 == (VSClock *)0x0) goto LAB_00162726;
        if (iVar10 == 0) {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar5,(void *)0x0);
        }
        else {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar5,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    iVar10 = *puVar12;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      uVar14 = func_0x00e97f1c();
    }
    puVar12 = (undefined4 *)0xffffffff;
    puStack_b0 = (undefined4 *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    if (pGVar11 == (GameApp *)0x0) goto LAB_00162726;
    if (pGVar11->gameMode == (GameMode *)0x0) goto LAB_001626fa;
    if (pGVar11->gameMode-><ModePlay>k__BackingField != 4) goto LAB_00162448;
    if (pGStack_c4->remotePlayerList == (void *)0x0) goto LAB_001626fa;
    puStack_b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pGStack_c4->remotePlayerList);
    bStack_c0 = 0;
    uStack_dc = uStack_fc;
    uStack_d8 = uStack_f8;
    uStack_d4 = uStack_f4;
    uStack_d0 = uStack_f0;
    puStack_128 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_120 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      bStack_c0 = bStack_c0 & 1;
      puStack_b0 = (undefined4 *)0x5;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_128);
      if (!bVar2) break;
      puStack_b0 = (undefined4 *)0x6;
      pPVar6 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,(void *)*puStack_120);
      if (pPVar6 == (Player *)0x0) {
        puStack_b0 = (undefined4 *)0x1;
        pPVar6 = (Player *)func_0x00e899f0();
      }
      puStack_b0 = (undefined4 *)0x2;
      iStack_124 = Player::get_Team(pPVar6,(void *)0x0);
      pLVar7 = pGStack_c4->player;
      if (pLVar7 == (LocalPlayer *)0x0) {
        puStack_b0 = (undefined4 *)0x3;
        pLVar7 = (LocalPlayer *)func_0x00e899f0();
      }
      puStack_b0 = (undefined4 *)0x4;
      iVar9 = Player::get_Team((Player *)pLVar7,(void *)0x0);
      bStack_c0 = iStack_124 != iVar9 | bStack_c0;
    }
    unaff_r8 = 0;
    iVar9 = 0xc9;
    puVar12 = &uStack_dc;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_10c = uStack_dc;
    uStack_108 = uStack_d8;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      puVar12 = (undefined4 *)0x0;
      pVVar5 = pGStack_c4->vsClock;
      if (pVVar5 != (VSClock *)0x0) {
        if (bStack_c0 == 1) {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(pVVar5,(void *)0x0);
        }
        else {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::StopTime(pVVar5,(void *)0x0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_b0 = puVar13;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_b0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_b0 = puVar12;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  uVar15 = func_0x0014db34(puVar13);
  *(short *)(puVar12 + 9) = (short)puVar12;
  GameWorld::GetRemotePlayerByUserID
            ((GameWorld *)uVar15,(int)((ulonglong)uVar15 >> 0x20),(void *)(iVar9 << 0x14));
  return;
}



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



