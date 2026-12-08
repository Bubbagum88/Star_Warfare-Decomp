// VSWinTeamResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSWinTeamResponse___ctor (VSWinTeamResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSWinTeamResponse::_ctor(VSWinTeamResponse *__this,void *method)

{
  return;
}



// void VSWinTeamResponse__ReadData (VSWinTeamResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bec54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSWinTeamResponse::ReadData(VSWinTeamResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  BytesBuffer *__this_00;
  int iVar4;
  GameApp *__this_01;
  LocalPlayer *pLVar5;
  uint uVar6;
  AudioManager *__this_02;
  void *method_00;
  Player *__this_03;
  System_Collections_Hashtable *__this_04;
  GameWorld *__this_05;
  uint uVar7;
  undefined4 unaff_r8;
  float data_00;
  float data_01;
  undefined8 uVar8;
  undefined4 uStack_f0;
  uint uStack_ec;
  Player *pPStack_e8;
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
  GameWorld *pGStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e224 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e224 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->teamId = bVar1;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_18 = 0x1c2cb7;
  ppiStack_94 = &piStack_1c;
  puStack_8c = (undefined1 *)&uStack_f0;
  uVar7 = (uint)bRam0141e228;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125af30;
  puStack_90 = &UNK_001c2f2f;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar3;
    bRam0141e228 = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_b0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_05 = (GameWorld *)0xffffffff;
  pGStack_b0 = (GameWorld *)0xffffffff;
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
LAB_001c2fde:
    pGStack_b0 = __this_05;
    func_0x00e899f0();
  }
  else {
    pGStack_b0 = (GameWorld *)0xffffffff;
    __this_05 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_05 == (GameWorld *)0x0) goto LAB_001c2fbc;
    uVar7 = (uint)*(byte *)(iVar4 + 9);
    pGStack_b0 = (GameWorld *)0xffffffff;
    pLVar5 = GameWorld::GetPlayer(__this_05,(void *)0x0);
    if (pLVar5 == (LocalPlayer *)0x0) {
LAB_001c2fd8:
      pGStack_b0 = (GameWorld *)0xffffffff;
      func_0x00e899f0();
      goto LAB_001c2fde;
    }
    pGStack_b0 = (GameWorld *)0xffffffff;
    uVar6 = Player::get_Team((Player *)pLVar5,(void *)0x0);
    if (uVar6 == uVar7) {
      pGStack_b0 = (GameWorld *)0xffffffff;
      unaff_r8 = 0;
      pLVar5 = GameWorld::GetPlayer(__this_05,(void *)0x0);
      if (pLVar5 == (LocalPlayer *)0x0) goto LAB_001c2fd8;
      pGStack_b0 = (GameWorld *)0xffffffff;
      uStack_f0 = 0;
      Player::AddTempBuff((Player *)pLVar5,9,10,data_00,(void *)0x3f000000);
    }
    pGStack_b0 = (GameWorld *)0xffffffff;
    uStack_ec = uVar7;
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (AudioManager *)0x0) goto LAB_001c2fd8;
    pGStack_b0 = (GameWorld *)0xffffffff;
    AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127ec84,(void *)0x0);
    pGStack_b0 = (GameWorld *)0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pGStack_b0 = (GameWorld *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,method_00);
      puStack_e0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pGStack_b0 = (GameWorld *)0x3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_cc,(void *)*puStack_e0);
        if (!bVar2) break;
        pGStack_b0 = (GameWorld *)0x4;
        __this_03 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_cc,(void *)*puStack_e4);
        if (__this_03 != (Player *)0x0) {
          pGStack_b0 = (GameWorld *)0x1;
          pPStack_e8 = __this_03;
          uVar7 = Player::get_Team(__this_03,(void *)0x0);
          if (uVar7 == uStack_ec) {
            pGStack_b0 = (GameWorld *)0x2;
            uStack_f0 = 0;
            Player::AddTempBuff(pPStack_e8,9,10,data_01,(void *)0x3f000000);
          }
        }
      }
      unaff_r8 = 0;
      uVar7 = 0xffffffff;
      uStack_dc = uStack_cc;
      uStack_d8 = uStack_c8;
      uStack_d4 = uStack_c4;
      uStack_d0 = uStack_c0;
      pGStack_b0 = (GameWorld *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        pGStack_b0 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_b0 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_b8)(uStack_bc);
LAB_001c2fbc:
        __Unwind_SjLj_Unregister(auStack_b4);
        return;
      }
      goto LAB_001c2fee;
    }
  }
  pGStack_b0 = (GameWorld *)0xffffffff;
  func_0x00e899f0();
LAB_001c2fee:
  pGStack_b0 = (GameWorld *)uVar7;
  func_0x00e899f0();
  pGStack_b0 = (GameWorld *)0xffffffff;
  func_0x001b2208(unaff_r8);
  pGStack_b0 = (GameWorld *)0xffffffff;
  uVar8 = __Unwind_SjLj_Resume();
  *(short *)((int)uVar8 + 0x12) = (short)uVar8;
  if (cRam0141e22c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x139,(int)((ulonglong)uVar8 >> 0x20) << 4);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    cRam0141e22c = '\x01';
  }
  __this_04 = (System_Collections_Hashtable *)func_0x00e919f4(uVar3);
  System.Collections.Hashtable::_ctor(__this_04,(void *)0x0);
  *(System_Collections_Hashtable **)((int)uVar8 + 8) = __this_04;
  return;
}



// void VSWinTeamResponse__ProcessLogic (VSWinTeamResponse_o* __this, const MethodInfo* method);
// RVA 0x1becb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSWinTeamResponse::ProcessLogic(VSWinTeamResponse *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  LocalPlayer *pLVar3;
  uint uVar4;
  AudioManager *__this_01;
  void *method_00;
  Player *__this_02;
  int iVar5;
  System_Collections_Hashtable *__this_03;
  GameWorld *__this_04;
  uint uVar6;
  undefined4 unaff_r8;
  float data;
  float data_00;
  undefined8 uVar7;
  undefined4 uStack_d0;
  uint uStack_cc;
  Player *pPStack_c8;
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
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  uVar6 = (uint)bRam0141e228;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125af30;
  puStack_70 = &UNK_001c2f2f;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x460);
    *(undefined4 *)PTR_DAT_0127ec84 = uVar2;
    bRam0141e228 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_04 = (GameWorld *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_001c2fde:
    pGStack_90 = __this_04;
    func_0x00e899f0();
  }
  else {
    pGStack_90 = (GameWorld *)0xffffffff;
    __this_04 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_04 == (GameWorld *)0x0) goto LAB_001c2fbc;
    uVar6 = (uint)__this->teamId;
    pGStack_90 = (GameWorld *)0xffffffff;
    pLVar3 = GameWorld::GetPlayer(__this_04,(void *)0x0);
    if (pLVar3 == (LocalPlayer *)0x0) {
LAB_001c2fd8:
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e899f0();
      goto LAB_001c2fde;
    }
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar4 = Player::get_Team((Player *)pLVar3,(void *)0x0);
    if (uVar4 == uVar6) {
      pGStack_90 = (GameWorld *)0xffffffff;
      unaff_r8 = 0;
      pLVar3 = GameWorld::GetPlayer(__this_04,(void *)0x0);
      if (pLVar3 == (LocalPlayer *)0x0) goto LAB_001c2fd8;
      pGStack_90 = (GameWorld *)0xffffffff;
      uStack_d0 = 0;
      Player::AddTempBuff((Player *)pLVar3,9,10,data,(void *)0x3f000000);
    }
    pGStack_90 = (GameWorld *)0xffffffff;
    uStack_cc = uVar6;
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (AudioManager *)0x0) goto LAB_001c2fd8;
    pGStack_90 = (GameWorld *)0xffffffff;
    AudioManager::PlaySound(__this_01,*(System_String **)PTR_DAT_0127ec84,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    method_00 = GameWorld::GetRemotePlayers(__this_04,(void *)0x0);
    if (method_00 != (void *)0x0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,method_00);
      puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pGStack_90 = (GameWorld *)0x3;
        bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,(void *)*puStack_c0);
        if (!bVar1) break;
        pGStack_90 = (GameWorld *)0x4;
        __this_02 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ac,(void *)*puStack_c4);
        if (__this_02 != (Player *)0x0) {
          pGStack_90 = (GameWorld *)0x1;
          pPStack_c8 = __this_02;
          uVar6 = Player::get_Team(__this_02,(void *)0x0);
          if (uVar6 == uStack_cc) {
            pGStack_90 = (GameWorld *)0x2;
            uStack_d0 = 0;
            Player::AddTempBuff(pPStack_c8,9,10,data_00,(void *)0x3f000000);
          }
        }
      }
      unaff_r8 = 0;
      uVar6 = 0xffffffff;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      uStack_b4 = uStack_a4;
      uStack_b0 = uStack_a0;
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
LAB_001c2fbc:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_001c2fee;
    }
  }
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x00e899f0();
LAB_001c2fee:
  pGStack_90 = (GameWorld *)uVar6;
  func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x001b2208(unaff_r8);
  pGStack_90 = (GameWorld *)0xffffffff;
  uVar7 = __Unwind_SjLj_Resume();
  *(short *)((int)uVar7 + 0x12) = (short)uVar7;
  if (cRam0141e22c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x139,(int)((ulonglong)uVar7 >> 0x20) << 4);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    cRam0141e22c = '\x01';
  }
  __this_03 = (System_Collections_Hashtable *)func_0x00e919f4(uVar2);
  System.Collections.Hashtable::_ctor(__this_03,(void *)0x0);
  *(System_Collections_Hashtable **)((int)uVar7 + 8) = __this_03;
  return;
}



