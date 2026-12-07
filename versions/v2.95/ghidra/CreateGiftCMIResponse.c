// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CreateGiftCMIResponse___ctor (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x1af844

int CreateGiftCMIResponse::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e068 == '\0') {
    uVar1 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar1;
    uVar1 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar1;
    cRam0141e068 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}



// void CreateGiftCMIResponse__ReadData (CreateGiftCMIResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1af8c4

int CreateGiftCMIResponse::ReadData(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int extraout_r2;
  uint uVar7;
  undefined4 unaff_r8;
  int iVar8;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  int iStack_110;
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
  
  iStack_2c = param_1;
  if (cRam0141e06c == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    cRam0141e06c = '\x01';
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    iStack_30 = BytesBuffer::ReadByte(iVar3,0);
    if (iStack_30 != 0) {
      iVar8 = 0;
      puStack_34 = (undefined4 *)PTR_DAT_0127de00;
      do {
        unaff_r8 = BytesBuffer::ReadByte(iVar3,0);
        uVar2 = BytesBuffer::ReadShort(iVar3,0);
        uVar4 = BytesBuffer::ReadByte(iVar3,0);
        iVar5 = func_0x00e919f4(*puStack_34);
        CMIGift::_ctor(iVar5,uVar2,unaff_r8,0);
        if ((iVar5 == 0) || (CMIGift::SetPointId(iVar5,uVar4,0), *(int *)(iStack_2c + 0xc) == 0))
        goto LAB_001b39b6;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,iVar5);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_30);
    }
    return iStack_30;
  }
LAB_001b39b6:
  puVar6 = (undefined4 *)func_0x00e899f0();
  uStack_38 = 0x1b39bb;
  ppiStack_b4 = &piStack_3c;
  puStack_ac = (undefined1 *)&uStack_130;
  iStack_b8 = iRam001b3ce0 + 0x1b39f4;
  uVar7 = (uint)bRam0141e070;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam001b3ce4 | 1) + 0x1b3a0c;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar2;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar2;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar2;
    uStack_d0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar2;
    bRam0141e070 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ec = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_d0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_d0 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_001b3c90:
      iVar3 = __Unwind_SjLj_Unregister(auStack_d4);
      return iVar3;
    }
    uStack_d0 = 0xffffffff;
    iVar8 = GameWorld::GetPlayer(iVar3,0);
    if (iVar8 == 0) goto LAB_001b3c90;
    piVar1 = puVar6 + 3;
    iStack_11c = iVar3;
    if (*piVar1 != 0) {
      puVar6 = &uStack_fc;
      uStack_d0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (puVar6,*piVar1,*(undefined4 *)PTR_DAT_0127d29c);
      uStack_ec = uStack_fc;
      uStack_e8 = uStack_f8;
      uStack_e4 = uStack_f4;
      uStack_e0 = uStack_f0;
      puStack_114 = (undefined4 *)PTR_DAT_0127d130;
      puStack_118 = (undefined4 *)PTR_DAT_0127d17c;
      while( true ) {
        uStack_d0 = 8;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ec,*puStack_114);
        if (iVar3 != 1) break;
        uStack_d0 = 9;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ec,*puStack_118);
        if (iVar3 == 0) {
          uStack_d0 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1;
        }
        uStack_d0 = 2;
        iStack_110 = iVar3;
        iVar3 = CMIGift::IsSpecialGift(iVar3,0);
        if (iVar3 == 0) {
          uStack_d0 = 7;
          GameWorld::CreateCMIGift(iStack_11c,iStack_110,0);
        }
        else {
          uStack_d0 = 3;
          uStack_120 = CMIGift::GetType(iStack_110,0);
          uStack_d0 = 4;
          iVar8 = CMIGift::GetId(iStack_110,0);
          iVar3 = iStack_110;
          uStack_d0 = 5;
          iStack_110 = iVar8;
          uStack_130 = CMIGift::GetPointId(iVar3,0);
          uStack_d0 = 6;
          uStack_12c = 0;
          GameWorld::SetCMISpecialGift(iStack_11c,uStack_120,(int)(short)iStack_110,1);
        }
      }
      unaff_r8 = 0;
      uVar7 = 0xffffffff;
      uStack_10c = uStack_ec;
      uStack_108 = uStack_e8;
      uStack_104 = uStack_e4;
      uStack_100 = uStack_e0;
      uStack_d0 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar3 != 0) {
        uStack_d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_d0 = 0xffffffff;
        (*(code *)*puStack_d8)(uStack_dc);
        goto LAB_001b3c90;
      }
      goto LAB_001b3cce;
    }
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001b3cce:
  uStack_d0 = uVar7;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  iVar3 = func_0x001b2208(unaff_r8);
  *(char *)(extraout_r2 + 0x12) = (char)puVar6;
  return iVar3;
}



// void CreateGiftCMIResponse__ProcessLogic (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x1af9bc

undefined4 CreateGiftCMIResponse::ProcessLogic(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r2;
  uint uVar5;
  undefined4 unaff_r8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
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
  puStack_6c = (undefined1 *)&uStack_f0;
  iStack_78 = iRam001b3ce0 + 0x1b39f4;
  uVar5 = (uint)bRam0141e070;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001b3ce4 | 1) + 0x1b3a0c;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar2;
    bRam0141e070 = 1;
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
  uStack_90 = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_001b3c90:
      uVar2 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar2;
    }
    uStack_90 = 0xffffffff;
    iVar4 = GameWorld::GetPlayer(iVar3,0);
    if (iVar4 == 0) goto LAB_001b3c90;
    piVar1 = param_1 + 3;
    iStack_dc = iVar3;
    if (*piVar1 != 0) {
      param_1 = &uStack_bc;
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (param_1,*piVar1,*(undefined4 *)PTR_DAT_0127d29c);
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      puStack_d4 = (undefined4 *)PTR_DAT_0127d130;
      puStack_d8 = (undefined4 *)PTR_DAT_0127d17c;
      while( true ) {
        uStack_90 = 8;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,*puStack_d4);
        if (iVar3 != 1) break;
        uStack_90 = 9;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ac,*puStack_d8);
        if (iVar3 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1;
        }
        uStack_90 = 2;
        iStack_d0 = iVar3;
        iVar3 = CMIGift::IsSpecialGift(iVar3,0);
        if (iVar3 == 0) {
          uStack_90 = 7;
          GameWorld::CreateCMIGift(iStack_dc,iStack_d0,0);
        }
        else {
          uStack_90 = 3;
          uStack_e0 = CMIGift::GetType(iStack_d0,0);
          uStack_90 = 4;
          iVar4 = CMIGift::GetId(iStack_d0,0);
          iVar3 = iStack_d0;
          uStack_90 = 5;
          iStack_d0 = iVar4;
          uStack_f0 = CMIGift::GetPointId(iVar3,0);
          uStack_90 = 6;
          uStack_ec = 0;
          GameWorld::SetCMISpecialGift(iStack_dc,uStack_e0,(int)(short)iStack_d0,1);
        }
      }
      unaff_r8 = 0;
      uVar5 = 0xffffffff;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_c4 = uStack_a4;
      uStack_c0 = uStack_a0;
      uStack_90 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_001b3c90;
      }
      goto LAB_001b3cce;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001b3cce:
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar2 = func_0x001b2208(unaff_r8);
  *(char *)(extraout_r2 + 0x12) = (char)param_1;
  return uVar2;
}



