// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VersusPlayerScoreHUD__SetScore (VersusPlayerScoreHUD_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x21f170

void VersusPlayerScoreHUD::SetScore(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar6;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  undefined *puStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar4 = 0x141e7b8;
  iStack_20 = param_2;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = 1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar1;
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    if (iVar4 != 0) {
      unaff_r6 = *(int *)(param_1 + 0x44);
    }
    if (iVar4 == 0 || unaff_r6 == 0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = System.Int32::ToString(&iStack_20,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    uStack_28 = 0;
    UINumeric::SetNumeric(unaff_r6,iVar4,4,uVar1);
    if (*(int *)(param_1 + 0x44) != 0) {
      uStack_28 = *(undefined4 *)(param_1 + 0x68);
      uStack_24 = 0;
      UINumeric::SetColor(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x5c),
                          *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)uVar6;
  uStack_2c = 0x22325b;
  uStack_44 = unaff_r10;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r6 != 0) {
    uVar3 = *(uint *)(unaff_r6 + 0xc);
    if (uVar3 < 0x1c) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    iVar2 = *(int *)(unaff_r6 + 0x7c);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar4 + 0x3c);
    }
    if (iVar2 == 0 || uVar3 == 0) {
      return;
    }
    uStack_4c = 0;
    UIImage::SetTexture(uVar3,iVar2,1,(int)((ulonglong)uVar6 >> 0x20));
    if (*(int *)(iVar4 + 0x3c) != 0) {
      uStack_4c = *(undefined4 *)(iVar4 + 0x58);
      uStack_48 = 0;
      UIImage::set_Rect(*(int *)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x4c),
                        *(undefined4 *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54));
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_50 = 0x2232c7;
  ppiStack_54 = &piStack_30;
  uStack_5c = uVar6;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    uStack_64 = uStack_4c;
    uStack_60 = 0;
    UIImage::SetColor();
    return;
  }
  iStack_110 = func_0x00e899f0();
  uStack_68 = 0x2232e7;
  pppiStack_e4 = (int ***)&pppiStack_6c;
  puStack_dc = (undefined1 *)&uStack_150;
  puVar5 = (undefined *)(uint)bRam0141e75c;
  iStack_e8 = iRam00223670 + 0x223322;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (uRam00223674 | 1) + 0x223334;
  pppiStack_6c = &ppiStack_54;
  __Unwind_SjLj_Register(auStack_104);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = (undefined *)0xffffffff;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_100 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_128 = 0;
  puStack_100 = (undefined *)0xffffffff;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00223648;
  iVar4 = *(int *)(iVar4 + 0x1c);
  uVar1 = 0;
  if (iVar4 == 0) goto LAB_0022363e;
  if (*(int *)(iVar4 + 0xc) == 0) {
    puVar5 = (undefined *)0xffffffff;
    puStack_100 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_100 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_10c = *(int *)(iVar4 + 0x10);
  if (iStack_10c == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_104);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_100 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_100 = (undefined *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_00223648:
    puStack_100 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_100 = (undefined *)0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) {
LAB_0022363e:
      puStack_100 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar1 = 0xffffffff;
    puStack_100 = (undefined *)0xffffffff;
    iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
    if (iVar4 == 0) goto LAB_00223648;
    puStack_100 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_128,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_108 = 0;
    puStack_13c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_140 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_100 = (undefined *)0x1;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_128,*puStack_13c);
      if (iVar4 != 1) break;
      puStack_100 = (undefined *)0x2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_128,*puStack_140);
      if (iVar4 != 0) {
        iStack_108 = iStack_108 + 1;
      }
    }
    unaff_r8 = 0;
    puVar5 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_138 = uStack_128;
    uStack_134 = uStack_124;
    uStack_130 = uStack_120;
    uStack_12c = uStack_11c;
    puStack_100 = (undefined *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      puStack_100 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_118,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_100 = (undefined *)0xffffffff;
      (*(code *)*puStack_114)(uStack_118);
      uVar1 = 1;
      if (*(int *)(iStack_110 + 0xc0) != 0) {
        puStack_100 = (undefined *)0xffffffff;
        uStack_150 = 0;
        UIImage::SetTexture(*(int *)(iStack_110 + 0xc0),iStack_10c,8,iStack_108);
        puVar5 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(iStack_110 + 0xc0);
        iVar4 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_100 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar5;
        }
        uVar1 = 0;
        if (iVar2 != 0) {
          iVar4 = *(int *)(iVar4 + 0x50);
          puVar5 = (undefined *)0xffffffff;
          uStack_150 = *(undefined4 *)(iVar4 + 0x28c);
          puStack_100 = (undefined *)0xffffffff;
          uStack_14c = 0;
          UIImage::SetColor(iVar2,*(undefined4 *)(iVar4 + 0x280),*(undefined4 *)(iVar4 + 0x284),
                            *(undefined4 *)(iVar4 + 0x288));
          if (*(int *)(iStack_110 + 0xc0) != 0) {
            uStack_150 = *(undefined4 *)(iStack_110 + 0xd0);
            puStack_100 = (undefined *)0xffffffff;
            uStack_14c = 0;
            UIImage::set_Rect(*(int *)(iStack_110 + 0xc0),*(undefined4 *)(iStack_110 + 0xc4),
                              *(undefined4 *)(iStack_110 + 200),*(undefined4 *)(iStack_110 + 0xcc));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_100 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_100 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_100 = puVar5;
  func_0x00e899f0();
  puStack_100 = (undefined *)0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  uStack_68 = CONCAT22((short)unaff_r6,(undefined2)uStack_68);
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}



// void VersusPlayerScoreHUD__SetIconID (VersusPlayerScoreHUD_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x21f25c

void VersusPlayerScoreHUD::SetIconID(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined *puStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r6 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 != 0 && unaff_r6 != 0) {
    uVar2 = *(uint *)(unaff_r6 + 0xc);
    if (uVar2 < 0x1c) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
    }
    iVar1 = *(int *)(unaff_r6 + 0x7c);
    if (iVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x3c);
    }
    if (iVar1 == 0 || uVar2 == 0) {
      return;
    }
    uStack_24 = 0;
    UIImage::SetTexture(uVar2,iVar1,1,param_2);
    if (*(int *)(param_1 + 0x3c) != 0) {
      uStack_24 = *(undefined4 *)(param_1 + 0x58);
      iStack_20 = 0;
      UIImage::set_Rect(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x4c),
                        *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_28 = 0x2232c7;
  iStack_34 = param_1;
  uStack_30 = param_2;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    uStack_3c = uStack_24;
    uStack_38 = 0;
    UIImage::SetColor();
    return;
  }
  iStack_e0 = func_0x00e899f0();
  uStack_40 = 0x2232e7;
  pppiStack_b4 = &ppiStack_44;
  puStack_ac = (undefined1 *)&uStack_120;
  puVar5 = (undefined *)(uint)bRam0141e75c;
  iStack_b8 = iRam00223670 + 0x223322;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00223674 | 1) + 0x223334;
  ppiStack_44 = &piStack_2c;
  __Unwind_SjLj_Register(auStack_d4);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = (undefined *)0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_d0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_f8 = 0;
  puStack_d0 = (undefined *)0xffffffff;
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 == 0) goto LAB_00223648;
  iVar1 = *(int *)(iVar1 + 0x1c);
  uVar3 = 0;
  if (iVar1 == 0) goto LAB_0022363e;
  if (*(int *)(iVar1 + 0xc) == 0) {
    puVar5 = (undefined *)0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_dc = *(int *)(iVar1 + 0x10);
  if (iStack_dc == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_d4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_d0 = (undefined *)0xffffffff;
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 == 0) {
LAB_00223648:
    puStack_d0 = (undefined *)uVar3;
    func_0x00e899f0();
  }
  else {
    puStack_d0 = (undefined *)0xffffffff;
    iVar1 = GameApp::GetGameWorld(iVar1,0);
    if (iVar1 == 0) {
LAB_0022363e:
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    iVar1 = GameWorld::GetRemotePlayers(iVar1,0);
    if (iVar1 == 0) goto LAB_00223648;
    puStack_d0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f8,iVar1,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_d8 = 0;
    puStack_10c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_110 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_d0 = (undefined *)0x1;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,*puStack_10c);
      if (iVar1 != 1) break;
      puStack_d0 = (undefined *)0x2;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f8,*puStack_110);
      if (iVar1 != 0) {
        iStack_d8 = iStack_d8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar5 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    puStack_d0 = (undefined *)0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar1 != 0) {
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_d0 = (undefined *)0xffffffff;
      (*(code *)*puStack_e4)(uStack_e8);
      uVar3 = 1;
      if (*(int *)(iStack_e0 + 0xc0) != 0) {
        puStack_d0 = (undefined *)0xffffffff;
        uStack_120 = 0;
        UIImage::SetTexture(*(int *)(iStack_e0 + 0xc0),iStack_dc,8,iStack_d8);
        puVar5 = PTR_DAT_0127ccd8;
        iVar4 = *(int *)(iStack_e0 + 0xc0);
        iVar1 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          puStack_d0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar1 = *(int *)puVar5;
        }
        uVar3 = 0;
        if (iVar4 != 0) {
          iVar1 = *(int *)(iVar1 + 0x50);
          puVar5 = (undefined *)0xffffffff;
          uStack_120 = *(undefined4 *)(iVar1 + 0x28c);
          puStack_d0 = (undefined *)0xffffffff;
          uStack_11c = 0;
          UIImage::SetColor(iVar4,*(undefined4 *)(iVar1 + 0x280),*(undefined4 *)(iVar1 + 0x284),
                            *(undefined4 *)(iVar1 + 0x288));
          if (*(int *)(iStack_e0 + 0xc0) != 0) {
            uStack_120 = *(undefined4 *)(iStack_e0 + 0xd0);
            puStack_d0 = (undefined *)0xffffffff;
            uStack_11c = 0;
            UIImage::set_Rect(*(int *)(iStack_e0 + 0xc0),*(undefined4 *)(iStack_e0 + 0xc4),
                              *(undefined4 *)(iStack_e0 + 200),*(undefined4 *)(iStack_e0 + 0xcc));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_d0 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_d0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_d0 = puVar5;
  func_0x00e899f0();
  puStack_d0 = (undefined *)0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  uStack_40 = CONCAT22((short)unaff_r6,(undefined2)uStack_40);
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}



// void VersusPlayerScoreHUD__SetIconColor (VersusPlayerScoreHUD_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x21f2c8

void VersusPlayerScoreHUD::SetIconColor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int iStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    uStack_18 = in_stack_00000000;
    uStack_14 = 0;
    UIImage::SetColor();
    return;
  }
  iStack_c0 = func_0x00e899f0();
  _uStack_1c = 0x2232e7;
  piStack_94 = &iStack_20;
  puStack_8c = (undefined1 *)&uStack_100;
  puVar4 = (undefined *)(uint)bRam0141e75c;
  iStack_98 = iRam00223670 + 0x223322;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00223674 | 1) + 0x223334;
  iStack_20 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_b4);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_b0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_d8 = 0;
  puStack_b0 = (undefined *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_00223648;
  iVar2 = *(int *)(iVar2 + 0x1c);
  uVar1 = 0;
  if (iVar2 == 0) goto LAB_0022363e;
  if (*(int *)(iVar2 + 0xc) == 0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_bc = *(int *)(iVar2 + 0x10);
  if (iStack_bc == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_b0 = (undefined *)0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_00223648:
    puStack_b0 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
LAB_0022363e:
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar1 = 0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 == 0) goto LAB_00223648;
    puStack_b0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d8,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_b8 = 0;
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    puStack_f0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_b0 = (undefined *)0x1;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_ec);
      if (iVar2 != 1) break;
      puStack_b0 = (undefined *)0x2;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_f0);
      if (iVar2 != 0) {
        iStack_b8 = iStack_b8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar4 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    puStack_b0 = (undefined *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar2 != 0) {
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined *)0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
      uVar1 = 1;
      if (*(int *)(iStack_c0 + 0xc0) != 0) {
        puStack_b0 = (undefined *)0xffffffff;
        uStack_100 = 0;
        UIImage::SetTexture(*(int *)(iStack_c0 + 0xc0),iStack_bc,8,iStack_b8);
        puVar4 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)(iStack_c0 + 0xc0);
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          puStack_b0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar2 = *(int *)puVar4;
        }
        uVar1 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar2 + 0x50);
          puVar4 = (undefined *)0xffffffff;
          uStack_100 = *(undefined4 *)(iVar2 + 0x28c);
          puStack_b0 = (undefined *)0xffffffff;
          uStack_fc = 0;
          UIImage::SetColor(iVar3,*(undefined4 *)(iVar2 + 0x280),*(undefined4 *)(iVar2 + 0x284),
                            *(undefined4 *)(iVar2 + 0x288));
          if (*(int *)(iStack_c0 + 0xc0) != 0) {
            uStack_100 = *(undefined4 *)(iStack_c0 + 0xd0);
            puStack_b0 = (undefined *)0xffffffff;
            uStack_fc = 0;
            UIImage::set_Rect(*(int *)(iStack_c0 + 0xc0),*(undefined4 *)(iStack_c0 + 0xc4),
                              *(undefined4 *)(iStack_c0 + 200),*(undefined4 *)(iStack_c0 + 0xcc));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_b0 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_b0 = puVar4;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  uVar5 = __Unwind_SjLj_Resume();
  _uStack_1c = CONCAT22((short)unaff_r6,uStack_1c);
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void VersusPlayerScoreHUD__Destroy (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x21f74c

void VersusPlayerScoreHUD::Destroy(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x40),0);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  UIImage::Free(*(int *)(param_1 + 0x44),0);
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



// void VersusPlayerScoreHUD__SetScore (VersusPlayerScoreHUD_o* __this, int32_t score, int32_t winScore, const MethodInfo* method);
// RVA 0x220024

void VersusPlayerScoreHUD::SetScore(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r2;
  int extraout_r3;
  int iVar3;
  undefined *puVar4;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar3 = 0x141e7bc;
  iStack_28 = param_3;
  iStack_24 = param_2;
  if (cRam0141e7bc == '\0') {
    unaff_r6 = 1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 != 0) {
      unaff_r6 = *(int *)(param_1 + 0x44);
    }
    if (iVar3 == 0 || unaff_r6 == 0) {
      return;
    }
    unaff_r8 = System.Int32::ToString(&iStack_24,0);
    uVar1 = System.Int32::ToString(&iStack_28,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_30 = 0;
    uVar1 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,uVar1);
    uStack_30 = 0;
    UINumeric::SetNumeric(unaff_r6,iVar3,4,uVar1);
    if (*(int *)(param_1 + 0x44) != 0) {
      uStack_30 = *(undefined4 *)(param_1 + 0x68);
      uStack_2c = 0;
      UINumeric::SetColor(*(int *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x5c),
                          *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
      return;
    }
  }
  iStack_d0 = func_0x00e899f0();
  uStack_34 = 0x22411d;
  ppiStack_a4 = &piStack_38;
  puStack_9c = (undefined1 *)&uStack_110;
  puVar4 = (undefined *)(uint)bRam0141e770;
  iStack_a8 = iRam002244a4 + 0x224156;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam002244a8 | 1) + 0x224168;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_c0 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e770 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_e8 = 0;
  puStack_c0 = (undefined *)0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0022447c;
  iVar3 = *(int *)(iVar3 + 0x1c);
  uVar1 = 0;
  if (iVar3 == 0) goto LAB_00224472;
  if (*(int *)(iVar3 + 0xc) == 0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_cc = *(int *)(iVar3 + 0x10);
  if (iStack_cc == 0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_c0 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_0022447c:
    puStack_c0 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_c0 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_00224472:
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar1 = 0xffffffff;
    puStack_c0 = (undefined *)0xffffffff;
    iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
    if (iVar3 == 0) goto LAB_0022447c;
    puStack_c0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_c8 = 0;
    puStack_fc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_c0 = (undefined *)0x1;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*puStack_fc);
      if (iVar3 != 1) break;
      puStack_c0 = (undefined *)0x2;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e8,*puStack_100);
      if (iVar3 != 0) {
        iStack_c8 = iStack_c8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar4 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    puStack_c0 = (undefined *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_c0 = (undefined *)0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar1 = 1;
      if (*(int *)(iStack_d0 + 0xc0) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uStack_110 = 0;
        UIImage::SetTexture(*(int *)(iStack_d0 + 0xc0),iStack_cc,8,iStack_c8);
        puVar4 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(iStack_d0 + 0xc0);
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar4;
        }
        uVar1 = 0;
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar3 + 0x50);
          puVar4 = (undefined *)0xffffffff;
          uStack_110 = *(undefined4 *)(iVar3 + 0x28c);
          puStack_c0 = (undefined *)0xffffffff;
          uStack_10c = 0;
          UIImage::SetColor(iVar2,*(undefined4 *)(iVar3 + 0x280),*(undefined4 *)(iVar3 + 0x284),
                            *(undefined4 *)(iVar3 + 0x288));
          if (*(int *)(iStack_d0 + 0xc0) != 0) {
            uStack_110 = *(undefined4 *)(iStack_d0 + 0xd0);
            puStack_c0 = (undefined *)0xffffffff;
            uStack_10c = 0;
            UIImage::set_Rect(*(int *)(iStack_d0 + 0xc0),*(undefined4 *)(iStack_d0 + 0xc4),
                              *(undefined4 *)(iStack_d0 + 200),*(undefined4 *)(iStack_d0 + 0xcc));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  puStack_c0 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  puStack_c0 = puVar4;
  func_0x00e899f0();
  puStack_c0 = (undefined *)0xffffffff;
  uVar5 = __Unwind_SjLj_Resume();
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



// void VersusPlayerScoreHUD___ctor (VersusPlayerScoreHUD_o* __this, UnityEngine_Rect_o startRect, int32_t seatID, UnityEngine_Color_o scoreColor, bool showAimImage, const MethodInfo* method);
// RVA 0x223c70

void VersusPlayerScoreHUD::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  bool bVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  UIPanelX::_ctor(param_1,0);
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r5 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(unaff_r5 + 0x10);
    iVar1 = Res2DManager::GetInstance(0,0);
    if (iVar1 != 0) {
      unaff_r5 = *(int *)(iVar1 + 0x1c);
    }
    if (iVar1 != 0 && unaff_r5 != 0) {
      uVar2 = *(uint *)(unaff_r5 + 0xc);
      if (uVar2 < 0x1c) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
      }
      bVar5 = iVar4 != 0;
      if (bVar5) {
        uVar2 = *(uint *)(unaff_r5 + 0x7c);
      }
      if (bVar5 && uVar2 != 0) {
        *(undefined4 *)(param_1 + 0x4c) = param_2;
        *(undefined4 *)(param_1 + 0x50) = param_3;
        *(undefined4 *)(param_1 + 0x54) = param_4;
        *(undefined4 *)(param_1 + 0x58) = param_5;
        *(undefined4 *)(param_1 + 0x5c) = param_7;
        *(undefined4 *)(param_1 + 0x60) = param_8;
        *(undefined4 *)(param_1 + 100) = param_9;
        *(undefined4 *)(param_1 + 0x68) = param_10;
        UIControl::set_Visible(param_1,1,0);
        *(undefined1 *)(param_1 + 0x21) = 1;
        return;
      }
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_24 = 0x227d0b;
  uVar2 = uVar3;
  iStack_2c = param_1;
  iStack_28 = (int)register0x00000054 + -8;
  if (*(int *)(uVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    uVar2 = (*(code *)*puStack_30)(uStack_34);
  }
  bVar5 = *(int *)(uVar3 + 0x40) != 0;
  if (bVar5) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x6c);
  }
  if (bVar5 && uVar2 != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(uVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}



// void VersusPlayerScoreHUD__Draw (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x223d0c

void VersusPlayerScoreHUD::Draw(uint param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar1 = param_1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*puStack_10)(uStack_14);
  }
  bVar2 = *(int *)(param_1 + 0x40) != 0;
  if (bVar2) {
    uVar1 = (uint)*(byte *)(param_1 + 0x6c);
  }
  if (bVar2 && uVar1 != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



