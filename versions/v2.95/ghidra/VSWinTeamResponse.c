// VSWinTeamResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSWinTeamResponse___ctor (VSWinTeamResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb5f4

void VSWinTeamResponse::_ctor(void)

{
  return;
}



// void VSWinTeamResponse__ReadData (VSWinTeamResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bec54

int VSWinTeamResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r8;
  undefined8 uVar7;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e224 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e224 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 != 0) {
    iVar2 = BytesBuffer::ReadByte(iVar2,0);
    *(char *)(param_1 + 9) = (char)iVar2;
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  iStack_18 = 0x1c2cb7;
  ppiStack_94 = &piStack_1c;
  puStack_8c = (undefined1 *)&uStack_f0;
  iStack_98 = iRam001c300c + 0x1c2cf0;
  uVar6 = (uint)bRam0141e228;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001c3010 | 1) + 0x1c2d08;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    uStack_b0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar1;
    bRam0141e228 = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar5 = -1;
  uStack_b0 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_001c2fde:
    uStack_b0 = iVar5;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar3,0);
    if (iVar5 == 0) goto LAB_001c2fbc;
    uVar6 = (uint)*(byte *)(iVar2 + 9);
    uStack_b0 = 0xffffffff;
    iVar2 = GameWorld::GetPlayer(iVar5,0);
    if (iVar2 == 0) {
LAB_001c2fd8:
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      goto LAB_001c2fde;
    }
    uStack_b0 = 0xffffffff;
    uVar4 = Player::get_Team(iVar2,0);
    if (uVar4 == uVar6) {
      uStack_b0 = 0xffffffff;
      unaff_r8 = 0;
      iVar2 = GameWorld::GetPlayer(iVar5,0);
      if (iVar2 == 0) goto LAB_001c2fd8;
      uStack_b0 = 0xffffffff;
      uStack_f0 = 0;
      Player::AddTempBuff(iVar2,9,10,0x3f000000);
    }
    uStack_b0 = 0xffffffff;
    uStack_ec = uVar6;
    iVar2 = AudioManager::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001c2fd8;
    uStack_b0 = 0xffffffff;
    AudioManager::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127ec84,0);
    uStack_b0 = 0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar5,0);
    if (iVar2 != 0) {
      uStack_b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_cc,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        uStack_b0 = 3;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_cc,*puStack_e0);
        if (iVar2 != 1) break;
        uStack_b0 = 4;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_cc,*puStack_e4);
        if (iVar2 != 0) {
          uStack_b0 = 1;
          iStack_e8 = iVar2;
          uVar6 = Player::get_Team(iVar2,0);
          if (uVar6 == uStack_ec) {
            uStack_b0 = 2;
            uStack_f0 = 0;
            Player::AddTempBuff(iStack_e8,9,10,0x3f000000);
          }
        }
      }
      unaff_r8 = 0;
      uVar6 = 0xffffffff;
      uStack_dc = uStack_cc;
      uStack_d8 = uStack_c8;
      uStack_d4 = uStack_c4;
      uStack_d0 = uStack_c0;
      uStack_b0 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar2 != 0) {
        uStack_b0 = 0xffffffff;
        func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_b0 = 0xffffffff;
        (*(code *)*puStack_b8)(uStack_bc);
LAB_001c2fbc:
        iVar2 = __Unwind_SjLj_Unregister(auStack_b4);
        return iVar2;
      }
      goto LAB_001c2fee;
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
LAB_001c2fee:
  uStack_b0 = uVar6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x001b2208(unaff_r8);
  uStack_b0 = 0xffffffff;
  uVar7 = __Unwind_SjLj_Resume();
  iVar2 = (int)uVar7;
  *(short *)(iVar2 + 0x12) = (short)uVar7;
  if (cRam0141e22c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139,(int)((ulonglong)uVar7 >> 0x20) << 4);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141e22c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  return iVar2;
}



// void VSWinTeamResponse__ProcessLogic (VSWinTeamResponse_o* __this, const MethodInfo* method);
// RVA 0x1becb8

int VSWinTeamResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  iStack_78 = iRam001c300c + 0x1c2cf0;
  uVar5 = (uint)bRam0141e228;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001c3010 | 1) + 0x1c2d08;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar1;
    bRam0141e228 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar4 = -1;
  uStack_90 = 0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001c2fde:
    uStack_90 = iVar4;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar2,0);
    if (iVar4 == 0) goto LAB_001c2fbc;
    uVar5 = (uint)*(byte *)(param_1 + 9);
    uStack_90 = 0xffffffff;
    iVar2 = GameWorld::GetPlayer(iVar4,0);
    if (iVar2 == 0) {
LAB_001c2fd8:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      goto LAB_001c2fde;
    }
    uStack_90 = 0xffffffff;
    uVar3 = Player::get_Team(iVar2,0);
    if (uVar3 == uVar5) {
      uStack_90 = 0xffffffff;
      unaff_r8 = 0;
      iVar2 = GameWorld::GetPlayer(iVar4,0);
      if (iVar2 == 0) goto LAB_001c2fd8;
      uStack_90 = 0xffffffff;
      uStack_d0 = 0;
      Player::AddTempBuff(iVar2,9,10,0x3f000000);
    }
    uStack_90 = 0xffffffff;
    uStack_cc = uVar5;
    iVar2 = AudioManager::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001c2fd8;
    uStack_90 = 0xffffffff;
    AudioManager::PlaySound(iVar2,*(undefined4 *)PTR_DAT_0127ec84,0);
    uStack_90 = 0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar4,0);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_ac,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        uStack_90 = 3;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,*puStack_c0);
        if (iVar2 != 1) break;
        uStack_90 = 4;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ac,*puStack_c4);
        if (iVar2 != 0) {
          uStack_90 = 1;
          iStack_c8 = iVar2;
          uVar5 = Player::get_Team(iVar2,0);
          if (uVar5 == uStack_cc) {
            uStack_90 = 2;
            uStack_d0 = 0;
            Player::AddTempBuff(iStack_c8,9,10,0x3f000000);
          }
        }
      }
      unaff_r8 = 0;
      uVar5 = 0xffffffff;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      uStack_b4 = uStack_a4;
      uStack_b0 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar2 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
LAB_001c2fbc:
        iVar2 = __Unwind_SjLj_Unregister(auStack_94);
        return iVar2;
      }
      goto LAB_001c2fee;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_001c2fee:
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001b2208(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  iVar2 = (int)uVar6;
  *(short *)(iVar2 + 0x12) = (short)uVar6;
  if (cRam0141e22c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139,(int)((ulonglong)uVar6 >> 0x20) << 4);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141e22c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  return iVar2;
}



