// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetCMISceneStateResponse___ctor (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3a48

int GetCMISceneStateResponse::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e0c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar1;
    uVar1 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar1;
    cRam0141e0c4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return param_1;
}



// void GetCMISceneStateResponse__ReadData (GetCMISceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetCMISceneStateResponse::ReadData(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 unaff_r8;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_110 [8];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e0c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    uVar5 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar5;
    cRam0141e0c8 = '\x01';
  }
  iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar6,param_2,0);
  if (iVar6 != 0) {
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    iStack_2c = param_1;
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    uVar5 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x24) = uVar4;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x26) = uVar4;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x28) = uVar4;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x2a) = uVar4;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x2c) = uVar4;
    uVar3 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined1 *)(param_1 + 0x34) = uVar3;
    uVar4 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 0x36) = uVar4;
    uVar3 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined1 *)(param_1 + 0x3a) = uVar3;
    uVar4 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined2 *)(param_1 + 0x38) = uVar4;
    iStack_30 = BytesBuffer::ReadByte(iVar6,0);
    if (iStack_30 != 0) {
      iVar12 = 0;
      puStack_34 = (undefined4 *)PTR_DAT_0127de00;
      do {
        unaff_r8 = BytesBuffer::ReadByte(iVar6,0);
        uVar5 = BytesBuffer::ReadShort(iVar6,0);
        uVar7 = BytesBuffer::ReadByte(iVar6,0);
        iVar8 = func_0x00e919f4(*puStack_34);
        CMIGift::_ctor(iVar8,uVar5,unaff_r8,0);
        if ((iVar8 == 0) || (CMIGift::SetPointId(iVar8,uVar7,0), *(int *)(iStack_2c + 0x30) == 0))
        goto LAB_001b7c58;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,iVar8);
        iVar12 = iVar12 + 1;
      } while (iVar12 < iStack_30);
    }
    return;
  }
LAB_001b7c58:
  iVar6 = func_0x00e899f0();
  uStack_38 = 0x1b7c5d;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e0cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar5;
    cRam0141e0cc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = GameApp::GetInstance(0,0);
  if (iVar12 == 0) goto LAB_001b7dfc;
  iVar12 = GameApp::GetGameWorld(iVar12,0);
  if ((iVar12 == 0) || (iVar8 = GameWorld::GetPlayer(iVar12,0), iVar8 == 0)) {
    return;
  }
  iVar8 = GameWorld::get_BattleInfo(iVar12,0);
  if (iVar8 != 0) {
    iVar8 = GameWorld::get_BattleInfo(iVar12,0);
    if (iVar8 == 0) goto LAB_001b7dfc;
    iVar8 = VSBattleInformation::get_TeamScores(iVar8,0);
    if (iVar8 != 0) {
      iVar8 = GameWorld::get_BattleInfo(iVar12,0);
      if ((iVar8 == 0) || (iVar8 = VSBattleInformation::get_TeamScores(iVar8,0), iVar8 == 0)) {
LAB_001b7dfc:
        func_0x00e899f0();
        return;
      }
      uVar5 = *(undefined4 *)(iVar6 + 0xc);
      if (*(int *)(iVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar8 + 0x10) = uVar5;
      iVar8 = GameWorld::get_BattleInfo(iVar12,0);
      if ((iVar8 == 0) || (iVar8 = VSBattleInformation::get_TeamScores(iVar8,0), iVar8 == 0))
      goto LAB_001b7dfc;
      uVar5 = *(undefined4 *)(iVar6 + 0x10);
      if (*(uint *)(iVar8 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar8 + 0x14) = uVar5;
    }
  }
  puVar2 = PTR_DAT_0127ddfc;
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  iVar8 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  puVar9 = *(undefined4 **)(iVar8 + 0x50);
  *puVar9 = uVar5;
  puVar9[1] = *(undefined4 *)(iVar6 + 0x18);
  puVar9[2] = *(undefined4 *)(iVar6 + 0x1c);
  puVar9[3] = *(undefined4 *)(iVar6 + 0x20);
  auVar13 = VectorCopyLong(*(undefined8 *)(iVar6 + 0x24),2,0);
  *(longlong *)(puVar9 + 4) = auVar13._0_8_;
  *(longlong *)(puVar9 + 6) = auVar13._8_8_;
  puVar9[8] = (int)*(short *)(iVar6 + 0x2c);
  GameWorld::SetCMISpecialGift
            (iVar12,*(undefined1 *)(iVar6 + 0x34),(int)*(short *)(iVar6 + 0x36),
             *(short *)(iVar6 + 0x38) == 1);
  puVar10 = *(undefined1 **)(iVar6 + 0x30);
  ppiStack_b4 = &piStack_3c;
  puStack_ac = auStack_110;
  iStack_b8 = iRam0015c558 + 0x15c362;
  uVar11 = (uint)bRam0141d7d8;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_0015c55c | 1) + 0x15c37a;
  iStack_100 = iVar12;
  __Unwind_SjLj_Register(auStack_d4,iStack_b0,0);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    bRam0141d7d8 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_e0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = 0xffffffff;
  uStack_ec = 0;
  uStack_d0 = 0xffffffff;
  GameWorld::DestroyGifts(iStack_100);
  if (puVar10 == (undefined1 *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ec,puVar10,*(undefined4 *)PTR_DAT_0127d29c);
    puStack_104 = (undefined4 *)PTR_DAT_0127d130;
    puStack_108 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_d0 = 2;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ec,*puStack_104);
      if (iVar6 != 1) break;
      uStack_d0 = 3;
      uVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ec,*puStack_108);
      uStack_d0 = 1;
      GameWorld::CreateCMIGift(iStack_100,uVar5);
    }
    unaff_r8 = 0;
    uVar5 = 1;
    uVar11 = 0xffffffff;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    iStack_f0 = iStack_e0;
    uStack_d0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar6 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&puStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_d8)(puStack_dc);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  uStack_d0 = uVar11;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar7 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar7;
  uStack_d0 = uVar5;
  uVar5 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar5;
  *puVar10 = 1;
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_f0 = 0;
  if (puStack_d8[0x15] != 0) {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_f0,puStack_d8[0x15],*(undefined4 *)PTR_DAT_0127d29c);
    puStack_104 = (undefined4 *)PTR_DAT_0127d130;
    puStack_108 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_d0 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_f0,*puStack_104);
      if (iVar6 != 1) break;
      uStack_d0 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_f0,*puStack_108);
      if (iVar6 == 0) {
        uStack_d0 = 1;
        iVar6 = func_0x00e899f0();
      }
      uStack_d0 = 2;
      CMIGift::DestroyObj(iVar6,0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    iStack_100 = iStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_d0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar6 == 0) goto LAB_0015c79e;
    uStack_d0 = 0xffffffff;
    func_0x00e97d9c(&iStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_d0 = 0xffffffff;
    (*(code *)*puStack_dc)(iStack_e0);
    if (puStack_d8[0x15] != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d5c(&iStack_e0,0x17);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(iStack_e0);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_d0 = uVar11;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GetCMISceneStateResponse__ProcessLogic (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3c5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetCMISceneStateResponse::ProcessLogic(int param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined1 auVar10 [16];
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141e0cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar4;
    cRam0141e0cc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001b7dfc;
  iVar5 = GameApp::GetGameWorld(iVar5,0);
  if ((iVar5 == 0) || (iVar6 = GameWorld::GetPlayer(iVar5,0), iVar6 == 0)) {
    return;
  }
  iVar6 = GameWorld::get_BattleInfo(iVar5,0);
  if (iVar6 != 0) {
    iVar6 = GameWorld::get_BattleInfo(iVar5,0);
    if (iVar6 == 0) goto LAB_001b7dfc;
    iVar6 = VSBattleInformation::get_TeamScores(iVar6,0);
    if (iVar6 != 0) {
      iVar6 = GameWorld::get_BattleInfo(iVar5,0);
      if ((iVar6 == 0) || (iVar6 = VSBattleInformation::get_TeamScores(iVar6,0), iVar6 == 0)) {
LAB_001b7dfc:
        func_0x00e899f0();
        return;
      }
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      if (*(int *)(iVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + 0x10) = uVar4;
      iVar6 = GameWorld::get_BattleInfo(iVar5,0);
      if ((iVar6 == 0) || (iVar6 = VSBattleInformation::get_TeamScores(iVar6,0), iVar6 == 0))
      goto LAB_001b7dfc;
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + 0x14) = uVar4;
    }
  }
  puVar2 = PTR_DAT_0127ddfc;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar6 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  puVar7 = *(undefined4 **)(iVar6 + 0x50);
  *puVar7 = uVar4;
  puVar7[1] = *(undefined4 *)(param_1 + 0x18);
  puVar7[2] = *(undefined4 *)(param_1 + 0x1c);
  puVar7[3] = *(undefined4 *)(param_1 + 0x20);
  auVar10 = VectorCopyLong(*(undefined8 *)(param_1 + 0x24),2,0);
  *(longlong *)(puVar7 + 4) = auVar10._0_8_;
  *(longlong *)(puVar7 + 6) = auVar10._8_8_;
  puVar7[8] = (int)*(short *)(param_1 + 0x2c);
  GameWorld::SetCMISpecialGift
            (iVar5,*(undefined1 *)(param_1 + 0x34),(int)*(short *)(param_1 + 0x36),
             *(short *)(param_1 + 0x38) == 1);
  puVar8 = *(undefined1 **)(param_1 + 0x30);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0015c558 + 0x15c362;
  uVar9 = (uint)bRam0141d7d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015c55c | 1) + 0x15c37a;
  iStack_c0 = iVar5;
  __Unwind_SjLj_Register(auStack_94,iStack_70,0);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    bRam0141d7d8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_a0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar4 = 0xffffffff;
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  GameWorld::DestroyGifts(iStack_c0);
  if (puVar8 == (undefined1 *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,puVar8,*(undefined4 *)PTR_DAT_0127d29c);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 2;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c4);
      if (iVar5 != 1) break;
      uStack_90 = 3;
      uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c8);
      uStack_90 = 1;
      GameWorld::CreateCMIGift(iStack_c0,uVar4);
    }
    unaff_r8 = 0;
    uVar4 = 1;
    uVar9 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    iStack_b0 = iStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&puStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(puStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar3 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar3;
  uStack_90 = uVar4;
  uVar4 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar4;
  *puVar8 = 1;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_b0 = 0;
  if (puStack_98[0x15] != 0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_b0,puStack_98[0x15],*(undefined4 *)PTR_DAT_0127d29c);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_b0,*puStack_c4);
      if (iVar5 != 1) break;
      uStack_90 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_b0,*puStack_c8);
      if (iVar5 == 0) {
        uStack_90 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj(iVar5,0);
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    iStack_c0 = iStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&iStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(iStack_a0);
    if (puStack_98[0x15] != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&iStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(iStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



