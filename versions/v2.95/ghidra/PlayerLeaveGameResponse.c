// PlayerLeaveGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerLeaveGameResponse___ctor (PlayerLeaveGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8178

void PlayerLeaveGameResponse::_ctor(void)

{
  return;
}



// void PlayerLeaveGameResponse__ReadData (PlayerLeaveGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8180

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */

uint PlayerLeaveGameResponse::ReadData(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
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
  int iStack_c4;
  byte bStack_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e148 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e148 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar5 = BytesBuffer::ReadInt(iVar4,0);
    *(uint *)(param_1 + 0xc) = uVar5;
    return uVar5;
  }
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x1bc1e3;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e14c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e14c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
    uVar5 = func_0x00e899f0();
    return uVar5;
  }
  iStack_c4 = GameApp::GetGameWorld(iVar6,0);
  if (iStack_c4 == 0) {
    return 0;
  }
  GameWorld::RemoveRemotePlayer(iStack_c4,*(undefined4 *)(iVar4 + 0xc),0);
  cVar1 = cRam0141d834;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_130;
  iStack_98 = iRam00162738 + 0x1620c4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0016273c | 1) + 0x1620d8;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d834 = '\x01';
  }
  puVar7 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_dc;
  uStack_dc = 0;
  uStack_ec = 0;
  uStack_d8 = uStack_e8;
  uStack_d4 = uStack_e4;
  uStack_d0 = uStack_e0;
  if (*(int *)(iStack_c4 + 0x4c) == 0) {
LAB_00162448:
    puVar7 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_bc = 0;
    unaff_r8 = 0;
    if (*(int *)(iStack_c4 + 0x50) == 0) goto LAB_001626d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance();
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x20);
      if (iVar4 != 0) {
        if ((*(int *)(iVar4 + 8) == 0) || (1 < *(int *)(iVar4 + 0xc) - 5U)) goto LAB_001626d4;
        if (((*(byte *)(*puVar7 + 0xad) & 1) != 0) && (*(int *)(*puVar7 + 0x60) == 0)) {
          puStack_b0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar6 = -1;
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance();
        if (iVar4 == 0) goto LAB_00162704;
        if (*(int *)(iVar4 + 0x20) != 0) {
          if (*(int *)(*(int *)(iVar4 + 0x20) + 0xc) == 6) {
            if (*(int *)(iStack_c4 + 0xc) != 0) {
              puVar7 = (undefined4 *)0xffffffff;
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_cc,0x14);
              puStack_b0 = (undefined4 *)0xffffffff;
              iVar4 = (*(code *)*puStack_c8)(uStack_cc);
              if (iVar4 == 0) {
LAB_001626c0:
                iVar6 = -1;
                if (*(int *)(iStack_c4 + 0x50) != 0) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(*(int *)(iStack_c4 + 0x50),0);
LAB_001626d4:
                  uVar5 = __Unwind_SjLj_Unregister(auStack_b4);
                  return uVar5;
                }
              }
              else {
LAB_001626a0:
                iVar6 = -1;
                if (*(int *)(iStack_c4 + 0x98) == -1) goto LAB_001626d4;
                if (*(int *)(iStack_c4 + 0x50) != 0) {
                  puStack_b0 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(*(int *)(iStack_c4 + 0x50),0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            if (((*(byte *)(*puVar7 + 0xad) & 1) != 0) && (*(int *)(*puVar7 + 0x60) == 0)) {
              puStack_b0 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puVar7 = (undefined4 *)0xffffffff;
            puStack_b0 = (undefined4 *)0xffffffff;
            iVar4 = GameApp::GetInstance();
            if (iVar4 == 0) goto LAB_00162726;
            if (*(int *)(iVar4 + 0x20) != 0) {
              if (*(int *)(*(int *)(iVar4 + 0x20) + 0xc) != 5) goto LAB_001626d4;
              puStack_12c = (undefined4 *)0x0;
              if (*(int *)(iStack_c4 + 0xc) != 0) {
                puStack_b0 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_ec,*(int *)(iStack_c4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
                bStack_b8 = 0;
                puStack_128 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_120 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_b8 = bStack_b8 & 1;
                  puStack_b0 = (undefined4 *)0xb;
                  iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_ec,*puStack_128);
                  puVar8 = puStack_12c;
                  if (iVar4 != 1) break;
                  puStack_b0 = (undefined4 *)0xc;
                  iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_ec,*puStack_120);
                  if (iVar4 == 0) {
                    puStack_b0 = (undefined4 *)0x7;
                    iVar4 = func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0x8;
                  iStack_124 = Player::get_Team(iVar4,0);
                  iVar4 = *(int *)(iStack_c4 + 8);
                  if (iVar4 == 0) {
                    puStack_b0 = (undefined4 *)0x9;
                    iVar4 = func_0x00e899f0();
                  }
                  puStack_b0 = (undefined4 *)0xa;
                  iVar4 = Player::get_Team(iVar4,0);
                  bStack_b8 = iStack_124 != iVar4 | bStack_b8;
                }
                puVar7 = (undefined4 *)0x1c3;
                iVar6 = -1;
                uStack_11c = uStack_ec;
                uStack_118 = uStack_e8;
                uStack_114 = uStack_e4;
                uStack_110 = uStack_e0;
                puStack_b0 = (undefined4 *)0xffffffff;
                iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar4 != 0) {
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
    puStack_b0 = (undefined4 *)iVar6;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance();
    if (iVar4 == 0) goto LAB_00162704;
    iVar4 = *(int *)(iVar4 + 0x20);
    if (iVar4 == 0) goto LAB_001626fa;
    if (((*(int *)(iVar4 + 8) == 0) || (uVar5 = *(int *)(iVar4 + 0xc) - 3, 6 < uVar5)) ||
       ((0x6fU >> (uVar5 & 0x7f) & 1) == 0)) goto LAB_00162448;
    if (((*(byte *)(*puVar7 + 0xad) & 1) != 0) && (*(int *)(*puVar7 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance();
    if (iVar4 == 0) goto LAB_00162704;
    if (*(int *)(iVar4 + 0x20) == 0) {
LAB_001626fa:
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (*(int *)(*(int *)(iVar4 + 0x20) + 0xc) == 3) {
      if (*(int *)(iStack_c4 + 0xc) != 0) {
        puVar7 = (undefined4 *)0xffffffff;
        puStack_b0 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_cc,0x14);
        puStack_b0 = (undefined4 *)0xffffffff;
        iVar4 = (*(code *)*puStack_c8)(uStack_cc);
        iVar2 = *(int *)(iStack_c4 + 0x4c);
        if (iVar2 == 0) goto LAB_00162726;
        if (iVar4 == 0) {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar2,0);
        }
        else {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar2,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    if (((*(byte *)(*puVar7 + 0xad) & 1) != 0) && (*(int *)(*puVar7 + 0x60) == 0)) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar7 = (undefined4 *)0xffffffff;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance();
    if (iVar4 == 0) goto LAB_00162726;
    if (*(int *)(iVar4 + 0x20) == 0) goto LAB_001626fa;
    if (*(int *)(*(int *)(iVar4 + 0x20) + 0xc) != 4) goto LAB_00162448;
    if (*(int *)(iStack_c4 + 0xc) == 0) goto LAB_001626fa;
    puStack_b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_fc,*(int *)(iStack_c4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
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
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_128);
      if (iVar4 != 1) break;
      puStack_b0 = (undefined4 *)0x6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_120);
      if (iVar4 == 0) {
        puStack_b0 = (undefined4 *)0x1;
        iVar4 = func_0x00e899f0();
      }
      puStack_b0 = (undefined4 *)0x2;
      iStack_124 = Player::get_Team(iVar4,0);
      iVar4 = *(int *)(iStack_c4 + 8);
      if (iVar4 == 0) {
        puStack_b0 = (undefined4 *)0x3;
        iVar4 = func_0x00e899f0();
      }
      puStack_b0 = (undefined4 *)0x4;
      iVar4 = Player::get_Team(iVar4,0);
      bStack_c0 = iStack_124 != iVar4 | bStack_c0;
    }
    unaff_r8 = 0;
    iVar6 = 0xc9;
    puVar7 = &uStack_dc;
    puVar8 = (undefined4 *)0xffffffff;
    uStack_10c = uStack_dc;
    uStack_108 = uStack_d8;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    puStack_b0 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      puStack_b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      puVar7 = (undefined4 *)0x0;
      iVar4 = *(int *)(iStack_c4 + 0x4c);
      if (iVar4 != 0) {
        if (bStack_c0 == 1) {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar4,0);
        }
        else {
          puStack_b0 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar4,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_b0 = puVar8;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_b0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_b0 = puVar7;
  func_0x00e899f0();
  puStack_b0 = (undefined4 *)0xffffffff;
  uVar9 = func_0x0014db34(puVar8);
  *(short *)(puVar7 + 9) = (short)puVar7;
  iVar4 = GameWorld::GetRemotePlayerByUserID
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar6 << 0x14);
  return (uint)(iVar4 != 0);
}



// void PlayerLeaveGameResponse__ProcessLogic (PlayerLeaveGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1b81e4

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */

uint PlayerLeaveGameResponse::ProcessLogic(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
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
  int iStack_a4;
  byte bStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e14c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e14c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
    uVar3 = func_0x00e899f0();
    return uVar3;
  }
  iStack_a4 = GameApp::GetGameWorld(iVar5,0);
  if (iStack_a4 == 0) {
    return 0;
  }
  GameWorld::RemoveRemotePlayer(iStack_a4,*(undefined4 *)(param_1 + 0xc),0);
  cVar1 = cRam0141d834;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  iStack_78 = iRam00162738 + 0x1620c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0016273c | 1) + 0x1620d8;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d834 = '\x01';
  }
  puVar6 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_bc;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  if (*(int *)(iStack_a4 + 0x4c) == 0) {
LAB_00162448:
    puVar6 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_9c = 0;
    unaff_r8 = 0;
    if (*(int *)(iStack_a4 + 0x50) == 0) goto LAB_001626d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetInstance();
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 0x20);
      if (iVar5 != 0) {
        if ((*(int *)(iVar5 + 8) == 0) || (1 < *(int *)(iVar5 + 0xc) - 5U)) goto LAB_001626d4;
        if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance();
        if (iVar5 == 0) goto LAB_00162704;
        if (*(int *)(iVar5 + 0x20) != 0) {
          if (*(int *)(*(int *)(iVar5 + 0x20) + 0xc) == 6) {
            if (*(int *)(iStack_a4 + 0xc) != 0) {
              puVar6 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x14);
              puStack_90 = (undefined4 *)0xffffffff;
              iVar5 = (*(code *)*puStack_a8)(uStack_ac);
              if (iVar5 == 0) {
LAB_001626c0:
                iVar7 = -1;
                if (*(int *)(iStack_a4 + 0x50) != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(*(int *)(iStack_a4 + 0x50),0);
LAB_001626d4:
                  uVar3 = __Unwind_SjLj_Unregister(auStack_94);
                  return uVar3;
                }
              }
              else {
LAB_001626a0:
                iVar7 = -1;
                if (*(int *)(iStack_a4 + 0x98) == -1) goto LAB_001626d4;
                if (*(int *)(iStack_a4 + 0x50) != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(*(int *)(iStack_a4 + 0x50),0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puVar6 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar5 = GameApp::GetInstance();
            if (iVar5 == 0) goto LAB_00162726;
            if (*(int *)(iVar5 + 0x20) != 0) {
              if (*(int *)(*(int *)(iVar5 + 0x20) + 0xc) != 5) goto LAB_001626d4;
              puStack_10c = (undefined4 *)0x0;
              if (*(int *)(iStack_a4 + 0xc) != 0) {
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_cc,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
                bStack_98 = 0;
                puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_98 = bStack_98 & 1;
                  puStack_90 = (undefined4 *)0xb;
                  iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_cc,*puStack_108);
                  puVar8 = puStack_10c;
                  if (iVar5 != 1) break;
                  puStack_90 = (undefined4 *)0xc;
                  iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_cc,*puStack_100);
                  if (iVar5 == 0) {
                    puStack_90 = (undefined4 *)0x7;
                    iVar5 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x8;
                  iStack_104 = Player::get_Team(iVar5,0);
                  iVar5 = *(int *)(iStack_a4 + 8);
                  if (iVar5 == 0) {
                    puStack_90 = (undefined4 *)0x9;
                    iVar5 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0xa;
                  iVar5 = Player::get_Team(iVar5,0);
                  bStack_98 = iStack_104 != iVar5 | bStack_98;
                }
                puVar6 = (undefined4 *)0x1c3;
                iVar7 = -1;
                uStack_fc = uStack_cc;
                uStack_f8 = uStack_c8;
                uStack_f4 = uStack_c4;
                uStack_f0 = uStack_c0;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar5 != 0) {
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
    puStack_90 = (undefined4 *)iVar7;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetInstance();
    if (iVar5 == 0) goto LAB_00162704;
    iVar5 = *(int *)(iVar5 + 0x20);
    if (iVar5 == 0) goto LAB_001626fa;
    if (((*(int *)(iVar5 + 8) == 0) || (uVar3 = *(int *)(iVar5 + 0xc) - 3, 6 < uVar3)) ||
       ((0x6fU >> (uVar3 & 0x7f) & 1) == 0)) goto LAB_00162448;
    if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetInstance();
    if (iVar5 == 0) goto LAB_00162704;
    if (*(int *)(iVar5 + 0x20) == 0) {
LAB_001626fa:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (*(int *)(*(int *)(iVar5 + 0x20) + 0xc) == 3) {
      if (*(int *)(iStack_a4 + 0xc) != 0) {
        puVar6 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x14);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar5 = (*(code *)*puStack_a8)(uStack_ac);
        iVar4 = *(int *)(iStack_a4 + 0x4c);
        if (iVar4 == 0) goto LAB_00162726;
        if (iVar5 == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar4,0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar4,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar6 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = GameApp::GetInstance();
    if (iVar5 == 0) goto LAB_00162726;
    if (*(int *)(iVar5 + 0x20) == 0) goto LAB_001626fa;
    if (*(int *)(*(int *)(iVar5 + 0x20) + 0xc) != 4) goto LAB_00162448;
    if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_001626fa;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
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
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,*puStack_108);
      if (iVar5 != 1) break;
      puStack_90 = (undefined4 *)0x6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_bc,*puStack_100);
      if (iVar5 == 0) {
        puStack_90 = (undefined4 *)0x1;
        iVar5 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_104 = Player::get_Team(iVar5,0);
      iVar5 = *(int *)(iStack_a4 + 8);
      if (iVar5 == 0) {
        puStack_90 = (undefined4 *)0x3;
        iVar5 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      iVar5 = Player::get_Team(iVar5,0);
      bStack_a0 = iStack_104 != iVar5 | bStack_a0;
    }
    unaff_r8 = 0;
    iVar7 = 0xc9;
    puVar6 = &uStack_bc;
    puVar8 = (undefined4 *)0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar6 = (undefined4 *)0x0;
      iVar5 = *(int *)(iStack_a4 + 0x4c);
      if (iVar5 != 0) {
        if (bStack_a0 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar5,0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar5,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_90 = puVar6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar9 = func_0x0014db34(puVar8);
  *(short *)(puVar6 + 9) = (short)puVar6;
  iVar5 = GameWorld::GetRemotePlayerByUserID
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar7 << 0x14);
  return (uint)(iVar5 != 0);
}



