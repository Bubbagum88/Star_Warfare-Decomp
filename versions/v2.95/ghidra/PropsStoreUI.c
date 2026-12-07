// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PropsStoreUI___ctor (PropsStoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1fa430

void PropsStoreUI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141e518 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    cRam0141e518 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// void PropsStoreUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1fa4b4

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * PropsStoreUI::_cctor(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 ******ppppppuVar9;
  undefined4 *****pppppuVar10;
  undefined4 ****ppppuVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined1 uVar16;
  undefined4 *******extraout_r1;
  undefined4 *******extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 ****extraout_r2;
  undefined4 ****extraout_r2_00;
  undefined4 ****extraout_r2_01;
  undefined4 *****extraout_r2_02;
  undefined4 ****extraout_r2_03;
  undefined4 ****extraout_r2_04;
  undefined4 ****extraout_r2_05;
  undefined4 ****extraout_r2_06;
  undefined4 ****extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r3;
  undefined4 *******pppppppuVar17;
  undefined4 *******pppppppuVar18;
  undefined4 *******pppppppuVar19;
  int iVar20;
  undefined4 *****pppppuVar21;
  undefined4 uVar22;
  undefined4 ****ppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 *******pppppppuVar25;
  undefined4 *******unaff_r6;
  undefined4 ******unaff_r10;
  undefined4 *******unaff_r11;
  undefined4 ******extraout_s0;
  undefined4 ******extraout_s0_00;
  undefined4 ******extraout_s0_01;
  undefined4 ******extraout_s0_02;
  undefined4 ******extraout_s0_03;
  undefined4 ******extraout_s0_04;
  undefined4 ******extraout_s0_05;
  undefined4 ******extraout_s0_06;
  undefined4 ******extraout_s0_07;
  undefined4 ******extraout_s0_08;
  undefined4 ******extraout_s0_09;
  undefined4 ******extraout_s0_10;
  undefined4 ******extraout_s0_11;
  undefined4 ******extraout_s0_12;
  undefined4 ******extraout_s0_13;
  undefined4 ******extraout_s0_14;
  undefined4 ******extraout_s0_15;
  undefined4 ******extraout_s0_16;
  undefined4 ******extraout_s0_17;
  undefined4 ******extraout_s0_18;
  undefined4 ******extraout_s0_19;
  undefined4 ******extraout_s0_20;
  undefined4 extraout_s1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined8 uStack_460;
  undefined4 *******pppppppuStack_458;
  undefined4 ******ppppppuStack_454;
  undefined4 *******pppppppuStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 *******pppppppuStack_444;
  int ******ppppppiStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined4 ******ppppppuStack_430;
  undefined4 *******pppppppuStack_42c;
  int ******ppppppiStack_428;
  undefined4 uStack_424;
  undefined4 ******ppppppuStack_420;
  undefined4 ******ppppppuStack_41c;
  undefined4 *******pppppppuStack_418;
  undefined4 *******pppppppuStack_414;
  undefined4 ******ppppppuStack_410;
  undefined4 uStack_40c;
  int iStack_408;
  undefined4 ******ppppppuStack_404;
  undefined4 ******ppppppuStack_400;
  undefined4 ******ppppppuStack_3fc;
  undefined4 ******ppppppuStack_3f8;
  int iStack_3f4;
  undefined4 *******pppppppuStack_3f0;
  undefined4 ******ppppppuStack_3ec;
  undefined4 *******pppppppuStack_3e8;
  undefined4 *******pppppppuStack_3e4;
  undefined4 *******pppppppuStack_3e0;
  undefined4 *******pppppppuStack_3dc;
  int *****pppppiStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *******pppppppuStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *******pppppppuStack_3c8;
  undefined4 *******pppppppuStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  undefined4 *******pppppppuStack_390;
  undefined4 *******pppppppuStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined4 *puStack_380;
  undefined4 ******ppppppuStack_37c;
  undefined4 *puStack_378;
  int *piStack_374;
  undefined4 *puStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  int *piStack_35c;
  int *piStack_358;
  undefined4 ******ppppppuStack_354;
  undefined4 *******pppppppuStack_350;
  undefined4 uStack_34c;
  undefined4 *******pppppppuStack_348;
  undefined4 *******pppppppuStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *******pppppppuStack_334;
  undefined4 ******ppppppuStack_330;
  undefined4 uStack_32c;
  undefined4 *******pppppppuStack_328;
  undefined4 *******pppppppuStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *******pppppppuStack_318;
  undefined4 *******pppppppuStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 *******pppppppuStack_304;
  undefined4 *******pppppppuStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *******pppppppuStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *******pppppppuStack_2e4;
  undefined4 *******pppppppuStack_2e0;
  undefined4 ******ppppppuStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *******pppppppuStack_2d4;
  undefined4 *******pppppppuStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *******pppppppuStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *******pppppppuStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 *******pppppppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 ******ppppppuStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined4 ******ppppppuStack_274;
  undefined4 uStack_270;
  undefined4 *******pppppppuStack_26c;
  undefined4 *******pppppppuStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 *******pppppppuStack_25c;
  undefined4 *******pppppppuStack_258;
  undefined4 ******ppppppuStack_254;
  undefined4 uStack_250;
  undefined4 *******pppppppuStack_24c;
  undefined4 *******pppppppuStack_248;
  undefined4 *******pppppppuStack_244;
  undefined4 uStack_240;
  undefined4 *******pppppppuStack_23c;
  undefined4 *******pppppppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *******pppppppuStack_22c;
  undefined4 *******pppppppuStack_228;
  undefined4 ******ppppppuStack_224;
  undefined4 *puStack_220;
  int iStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 ******ppppppuStack_210;
  undefined4 *******pppppppuStack_20c;
  int iStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  uint uStack_1f4;
  undefined4 ******ppppppuStack_1f0;
  undefined4 *******pppppppuStack_1ec;
  undefined4 *******pppppppuStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 *******pppppppuStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int *****pppppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  int ****ppppiStack_158;
  undefined4 uStack_154;
  int iStack_150;
  undefined4 *****pppppuStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 ******ppppppuStack_11c;
  undefined4 *puStack_118;
  int *piStack_114;
  undefined4 *******pppppppuStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 ******ppppppuStack_98;
  undefined4 *puStack_94;
  int ***pppiStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_14;
  int iStack_10;
  
  if (cRam0141e51c == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar3;
    cRam0141e51c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3);
  iVar4 = func_0x00e860a0(uVar3,2);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x11) = 1;
    piVar5 = *(int **)(*(int *)PTR_DAT_0127eeac + 0x50);
    *piVar5 = iVar4;
    return piVar5;
  }
  iVar6 = func_0x00e899f0();
  iStack_10 = 0x1fe541;
  iVar20 = 0x141e520;
  iStack_20 = iVar4;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e520 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e520 = '\x01';
  }
  *(undefined1 *)(iVar6 + 0x10) = 0;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    uVar3 = GameApp::GetUserState(iVar4,0);
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    iVar7 = *(int *)(iVar6 + 8);
    iVar4 = 0;
    if (iVar7 != 0) {
      iVar4 = *(int *)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && iVar4 != 0) {
      UIManager::SetEnable(iVar4,1,0);
      iVar7 = *(int *)(iVar6 + 8);
      iVar4 = 0;
      if (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + 0x24);
      }
      if (iVar7 != 0 && iVar4 != 0) {
        UIManager::SetUIHandler(iVar4,iVar6,0);
        iVar7 = *(int *)(iVar6 + 8);
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x28);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          UIManager::SetUIHandler(iVar4,iVar6,0);
          iVar4 = Res2DManager::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar20 = Res2DManager::GetGameText(iVar4,0), iVar20 != 0)) {
            if ((int)*(int **)(iVar20 + 0xc) < 4) {
              return *(int **)(iVar20 + 0xc);
            }
            iVar4 = Res2DManager::GetInstance(0,0);
            if (*(uint *)(iVar20 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (undefined4 *******)0x0;
            if (iVar4 != 0) {
              piVar5 = (int *)Res2DManager::SplitString(iVar4,*(undefined4 *)(iVar20 + 0x1c),0);
              *(int **)(iVar6 + 0x38) = piVar5;
              return piVar5;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_24 = 0x1fe62f;
  iVar8 = *(int *)(iVar7 + 8);
  iVar4 = 0;
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 0x24);
  }
  iStack_30 = iVar6;
  iStack_2c = iVar20;
  ppiStack_28 = &piStack_14;
  if (iVar8 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar6 = *(int *)(iVar7 + 8);
    iVar4 = 0;
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && iVar4 != 0) {
      piVar5 = (int *)UIManager::RemoveAll(iVar4,0);
      *(undefined4 *)(iVar7 + 0x38) = 0;
      return piVar5;
    }
  }
  ppppppuVar9 = (undefined4 ******)func_0x00e899f0();
  uStack_34 = 0x1fe665;
  iVar4 = 0x141e524;
  pppiStack_38 = &ppiStack_28;
  if (cRam0141e524 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar3;
    uVar3 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar3;
    uVar3 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    cRam0141e524 = '\x01';
  }
  auVar26 = (undefined1  [16])0x0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  pppppuVar10 = ppppppuVar9[2];
  ppppuVar11 = (undefined4 ****)0x0;
  if (pppppuVar10 != (undefined4 *****)0x0) {
    ppppuVar11 = pppppuVar10[9];
  }
  if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
    UIManager::RemoveAll(ppppuVar11,0);
    pppppuVar10 = ppppppuVar9[2];
    ppppuVar11 = (undefined4 ****)0x0;
    if (pppppuVar10 != (undefined4 *****)0x0) {
      ppppuVar11 = pppppuVar10[10];
    }
    if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
      UIManager::RemoveAll(ppppuVar11,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = *(undefined4 ********)(iVar4 + 0x44);
        puStack_118 = (undefined4 *)PTR_DAT_0127d3a0;
        pppppppuStack_110 = unaff_r11;
        pppppuVar10 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pppppuVar10,0);
        ppppppuVar9[7] = pppppuVar10;
        puVar2 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pppppuVar10 != (undefined4 *****)0x0) {
          iStack_150 = 0;
          UIImage::AddObject(pppppuVar10,unaff_r11,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
          pppppuVar10 = ppppppuVar9[7];
          if (pppppuVar10 != (undefined4 *****)0x0) {
            UIImage::GetObjectRect(&uStack_b8,pppppuVar10,0);
            iStack_150 = iStack_ac;
            pppppuStack_14c = (undefined4 *****)0x0;
            UIImage::set_Rect(pppppuVar10,uStack_b8,uStack_b4,uStack_b0);
            pppppuVar21 = ppppppuVar9[2];
            pppppuVar10 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor(pppppuVar10,0);
            pppppuVar10[0xf] = pppppuVar21;
            ppppppuVar9[5] = pppppuVar10;
            if (pppppuVar10 != (undefined4 *****)0x0) {
              NavigationBarUI::Create(pppppuVar10);
              if ((ppppppuVar9[5] != (undefined4 *****)0x0) &&
                 (NavigationBarUI::SetTitle(ppppppuVar9[5],*(undefined4 *)PTR_DAT_0127f160),
                 ppppppuVar9[5] != (undefined4 *****)0x0)) {
                func_0x00e97d5c(&ppppppuStack_98,0xe);
                (*(code *)*puStack_94)(ppppppuStack_98);
                pppppuVar10 = ppppppuVar9[2];
                ppppuVar11 = extraout_r2;
                if (pppppuVar10 != (undefined4 *****)0x0) {
                  ppppuVar11 = pppppuVar10[9];
                }
                if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
                  pppppuVar10 = ppppppuVar9[7];
                  func_0x00e97d5c(&ppppppuStack_98,6);
                  (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                  pppppuVar10 = ppppppuVar9[2];
                  ppppuVar11 = extraout_r2_00;
                  if (pppppuVar10 != (undefined4 *****)0x0) {
                    ppppuVar11 = pppppuVar10[9];
                  }
                  if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
                    pppppuVar10 = ppppppuVar9[5];
                    func_0x00e97d5c(&ppppppuStack_98,6);
                    (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                    piStack_10c = (int *)PTR_DAT_0127cb44;
                    iVar4 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *piStack_10c;
                    }
                    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
                    uVar22 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar22);
                    pppppuVar10 = (undefined4 *****)func_0x00e860a0(uVar22,uVar3);
                    ppppppuVar9[8] = pppppuVar10;
                    if (pppppuVar10 != (undefined4 *****)0x0) {
                      iVar4 = 4;
                      ppppppuStack_11c = (undefined4 ******)PTR_DAT_0127d3c8;
                      piStack_114 = (int *)PTR_DAT_0127ccd8;
                      puStack_120 = (undefined4 *)PTR_DAT_0127f07c;
                      do {
                        unaff_r6 = (undefined4 *******)(iVar4 + -4);
                        if ((int)pppppuVar10[3] <= (int)unaff_r6) {
                          pppppuVar10 = (undefined4 *****)func_0x00e919f4(*puStack_118);
                          UIImage::_ctor(pppppuVar10,0);
                          ppppppuVar9[9] = pppppuVar10;
                          if (pppppuVar10 != (undefined4 *****)0x0) {
                            iStack_150 = 0;
                            UIImage::AddObject(pppppuVar10,unaff_r11,0,6);
                            pppppuVar10 = ppppppuVar9[8];
                            if (pppppuVar10 != (undefined4 *****)0x0) {
                              pppppuVar21 = ppppppuVar9[9];
                              bVar1 = *(byte *)(ppppppuVar9 + 0xd);
                              if (pppppuVar10[3] <= (undefined4 ****)(uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((pppppuVar10[(int)((undefined4 ****)(uint)bVar1 + 1)] !=
                                   (undefined4 ****)0x0) &&
                                 (UITextButton::get_Rect
                                            (&uStack_d8,
                                             pppppuVar10[(int)((undefined4 ****)(uint)bVar1 + 1)],0)
                                 , pppppuVar21 != (undefined4 *****)0x0)) {
                                iStack_150 = iStack_cc;
                                pppppuStack_14c = (undefined4 *****)0x0;
                                UIImage::set_Rect(pppppuVar21,uStack_d8,uStack_d4,uStack_d0);
                                pppppuVar10 = ppppppuVar9[2];
                                ppppuVar11 = extraout_r2_01;
                                if (pppppuVar10 != (undefined4 *****)0x0) {
                                  ppppuVar11 = pppppuVar10[9];
                                }
                                if (pppppuVar10 != (undefined4 *****)0x0 &&
                                    ppppuVar11 != (undefined4 ****)0x0) {
                                  pppppuVar10 = ppppppuVar9[9];
                                  func_0x00e97d5c(&ppppppuStack_98,6);
                                  (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                                  if (ppppppuVar9[10] != (undefined4 *****)0x0) {
                                    func_0x00e97d5c(&ppppppuStack_98,0x17);
                                    (*(code *)*puStack_94)(ppppppuStack_98);
                                    pppppuVar10 = (undefined4 *****)
                                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pppppuVar10,*(undefined4 *)PTR_DAT_0127ee08);
                                    ppppppuVar9[10] = pppppuVar10;
                                    unaff_d10 = 0x3f0000003f000000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pppppppuVar24 = (undefined4 *******)0x0;
                                    puStack_120 = (undefined4 *)PTR_DAT_0127d324;
                                    puStack_124 = (undefined4 *)PTR_DAT_0127d2e4;
                                    pppppppuVar17 = unaff_r11;
                                    ppppppuStack_11c = ppppppuVar9;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        ppppuVar11 = (undefined4 ****)func_0x00e919f4(*ppppppuStack_11c);
                        UITextButton::_ctor(ppppuVar11,0);
                        if (pppppuVar10[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((ppppuVar11 != (undefined4 ****)0x0) &&
                           (iVar6 = func_0x00e87760((*pppppuVar10)[6],*ppppuVar11), iVar6 == 0))
                        goto LAB_001ff26e;
                        pppppuVar10[iVar4] = ppppuVar11;
                        pppppuVar10 = ppppppuVar9[8];
                        if (pppppuVar10 == (undefined4 *****)0x0) break;
                        if (pppppuVar10[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar10[iVar4] == (undefined4 ****)0x0) break;
                        pppppuStack_14c = (undefined4 *****)0x0;
                        iStack_150 = iVar4 + -1;
                        UIButtonBase::AddObject(pppppuVar10[iVar4],0,unaff_r11,0);
                        pppppuVar10 = ppppppuVar9[8];
                        if (pppppuVar10 == (undefined4 *****)0x0) break;
                        if (pppppuVar10[3] <= (undefined4 ****)(iVar4 - 4U)) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar10[iVar4] == (undefined4 ****)0x0) break;
                        pppppuStack_14c = (undefined4 *****)0x0;
                        iStack_150 = iVar4 + -1;
                        UIButtonBase::AddObject(pppppuVar10[iVar4],1,unaff_r11,0);
                        pppppppuVar17 = (undefined4 *******)ppppppuVar9[8];
                        if (pppppppuVar17 == (undefined4 *******)0x0) break;
                        unaff_r11 = (undefined4 *******)(iVar4 + -4);
                        unaff_r6 = pppppppuVar17;
                        if (pppppppuVar17[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = (undefined4 *******)ppppppuVar9[8];
                          if (unaff_r6 == (undefined4 *******)0x0) break;
                        }
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r6[iVar4] == (undefined4 ******)0x0) break;
                        UIButtonBase::GetObjectRect(&uStack_c8,unaff_r6[iVar4],0,0);
                        if (pppppppuVar17[iVar4] == (undefined4 ******)0x0) break;
                        iStack_150 = iStack_bc;
                        pppppuStack_14c = (undefined4 *****)0x0;
                        UITextButton::set_Rect(pppppppuVar17[iVar4],uStack_c8,uStack_c4,uStack_c0);
                        pppppuVar10 = ppppppuVar9[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar10 == (undefined4 *****)0x0) break;
                        if (pppppuVar10[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *piStack_114;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *piStack_114;
                        }
                        iVar6 = *(int *)(iVar6 + 0x50);
                        unaff_r6 = *(undefined4 ********)(iVar6 + 0x34);
                        if (unaff_r6 == (undefined4 *******)0x0) break;
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = *(int *)(*piStack_114 + 0x50);
                        }
                        if (pppppuVar10[iVar4] == (undefined4 ****)0x0) break;
                        iStack_150 = *(int *)(iVar6 + 0xf8);
                        pppppuVar21 = *(undefined4 ******)(iVar6 + 0xfc);
                        uStack_148 = *(undefined4 *)(iVar6 + 0x100);
                        uStack_144 = 0;
                        pppppuStack_14c = pppppuVar21;
                        UITextButton::SetText
                                  (pppppuVar10[iVar4],*puStack_120,unaff_r6[iVar4],
                                   *(undefined4 *)(iVar6 + 0xf4));
                        pppppuVar10 = ppppppuVar9[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar10 == (undefined4 *****)0x0) break;
                        if (pppppuVar10[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar10[iVar4] == (undefined4 ****)0x0) break;
                        iVar6 = *(int *)(*piStack_114 + 0x50);
                        pppppuStack_14c = *(undefined4 ******)(iVar6 + 0xf4);
                        uStack_148 = *(undefined4 *)(iVar6 + 0xf8);
                        uStack_144 = *(undefined4 *)(iVar6 + 0xfc);
                        iStack_150 = *(int *)(iVar6 + 0x100);
                        unaff_r6 = (undefined4 *******)0x0;
                        uStack_13c = 0;
                        iStack_140 = iStack_150;
                        UITextButton::SetTextColor();
                        pppppuVar10 = ppppppuVar9[2];
                        if (pppppuVar10 != (undefined4 *****)0x0) {
                          pppppuVar21 = ppppppuVar9[8];
                        }
                        if (pppppuVar10 == (undefined4 *****)0x0 ||
                            pppppuVar21 == (undefined4 *****)0x0) break;
                        ppppuVar11 = pppppuVar10[9];
                        if (pppppuVar21[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pppppppuStack_110;
                        if (ppppuVar11 == (undefined4 ****)0x0) break;
                        ppppuVar23 = pppppuVar21[iVar4];
                        func_0x00e97d5c(&ppppppuStack_98,6,ppppuVar11);
                        (*(code *)*puStack_94)(ppppppuStack_98,ppppuVar23);
                        pppppuVar10 = ppppppuVar9[8];
                        iVar4 = iVar4 + 1;
                      } while (pppppuVar10 != (undefined4 *****)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                    unaff_r10 = ppppppuVar9;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pppppppuVar17 = (undefined4 *******)((ulonglong)uVar30 >> 0x20);
  iStack_21c = (int)uVar30;
  uStack_154 = 0x1ff27b;
  uStack_1b0 = auVar26._0_8_;
  uStack_1a8 = auVar26._8_8_;
  puStack_1bc = (undefined1 *)&pppppppuStack_3d0;
  iStack_1c8 = _DAT_00200154 + 0x1ff2c0;
  pppppppuVar24 = (undefined4 *******)(uint)bRam0141e528;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (_DAT_00200158 | 1) + 0x1ff2d0;
  pppppiStack_1c4 = &ppppiStack_158;
  uStack_1a0 = unaff_d10;
  uStack_198 = unaff_d11;
  uStack_190 = unaff_d12;
  uStack_188 = unaff_d13;
  uStack_180 = unaff_d14;
  ppppiStack_158 = &pppiStack_38;
  ppppppuVar9 = (undefined4 ******)__Unwind_SjLj_Register(auStack_1e4);
  if (pppppppuVar24 == (undefined4 *******)0x0) {
    pppppppuVar24 = (undefined4 *******)0xffffffff;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar3;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    ppppppuVar9 = extraout_s0;
  }
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppuStack_26c = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppuStack_268 = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_234 = 0;
  pppppppuStack_244 = (undefined4 *******)0x0;
  ppppppuStack_254 = (undefined4 ******)0x0;
  uStack_264 = 0;
  ppppppuStack_274 = (undefined4 ******)0x0;
  *(char *)(iStack_21c + 0x34) = (char)((ulonglong)uVar30 >> 0x20);
  pppppppuVar18 = (undefined4 *******)0x141e528;
  uStack_260 = uStack_270;
  pppppppuStack_25c = pppppppuStack_26c;
  pppppppuStack_258 = pppppppuStack_268;
  uStack_250 = uStack_270;
  pppppppuStack_24c = pppppppuStack_26c;
  pppppppuStack_248 = pppppppuStack_268;
  uStack_240 = uStack_270;
  pppppppuStack_23c = pppppppuStack_26c;
  pppppppuStack_238 = pppppppuStack_268;
  uStack_230 = uStack_270;
  pppppppuStack_22c = pppppppuStack_26c;
  pppppppuStack_228 = pppppppuStack_268;
  if (*(int *)(iStack_21c + 0x30) == 0) {
LAB_0020027c:
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e899f0(ppppppuVar9);
    pppppppuVar25 = pppppppuVar24;
  }
  else {
    pppppppuVar18 = (undefined4 *******)0xffffffff;
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    UISliderProps::Clear(*(int *)(iStack_21c + 0x30),0);
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    iVar4 = Res2DManager::GetInstance(0,0);
    pppppppuVar25 = pppppppuVar24;
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x1c);
      pppppppuVar18 = (undefined4 *******)0x0;
      ppppppuVar9 = extraout_s0_00;
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          pppppppuVar24 = (undefined4 *******)0xffffffff;
          pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
          func_0x00e89b48();
          pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
          func_0x00e89944();
        }
        iStack_218 = *(int *)(iVar4 + 0x44);
        pppppppuVar18 = (undefined4 *******)0xffffffff;
        pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
        iVar4 = Res2DManager::GetInstance(0,0);
        pppppppuVar25 = pppppppuVar24;
        if (iVar4 == 0) goto LAB_00200286;
        iVar4 = *(int *)(iVar4 + 0x1c);
        pppppppuVar18 = (undefined4 *******)0x0;
        ppppppuVar9 = extraout_s0_01;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x15) {
            pppppppuVar24 = (undefined4 *******)0xffffffff;
            pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
            func_0x00e89b48();
            pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
            func_0x00e89944();
          }
          uStack_214 = *(undefined4 *)(iVar4 + 0x60);
          pppppppuVar18 = (undefined4 *******)0xffffffff;
          pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
          iVar4 = Res2DManager::GetInstance(0,0);
          pppppppuVar25 = pppppppuVar24;
          if (iVar4 == 0) goto LAB_00200286;
          pppppppuVar18 = *(undefined4 ********)(iVar4 + 0x1c);
          ppppppuVar9 = extraout_s0_02;
          if (pppppppuVar18 != (undefined4 *******)0x0) {
            if (pppppppuVar18[3] < (undefined4 ******)0x12) {
              pppppppuVar24 = (undefined4 *******)0xffffffff;
              pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
              func_0x00e89b48();
              pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
              ppppppuVar9 = (undefined4 ******)func_0x00e89944();
            }
            ppppppuStack_210 = pppppppuVar18[0x15];
            if (*(int *)(iStack_21c + 0x28) != 0) {
              unaff_r11 = (undefined4 *******)0x0;
              unaff_r6 = (undefined4 *******)0xffffffff;
              unaff_r10 = &ppppppuStack_224;
              pppppppuStack_20c = pppppppuVar17;
              while( true ) {
                pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                iVar4 = (*(code *)*puStack_220)(ppppppuStack_224);
                pppppppuVar25 = (undefined4 *******)PTR_DAT_0127cb44;
                ppppppuVar9 = extraout_s0_03;
                if (iVar4 <= (int)unaff_r11) break;
                if (*(int *)(iStack_21c + 0x28) == 0) goto LAB_0020027c;
                pppppppuVar18 = (undefined4 *******)0x0;
                while( true ) {
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_220)(ppppppuStack_224,unaff_r11);
                  ppppppuVar9 = extraout_s0_04;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_220)(ppppppuStack_224);
                  ppppppuVar9 = extraout_s0_05;
                  if (iVar4 <= (int)pppppppuVar18) break;
                  if (*(int *)(iStack_21c + 0x28) == 0) goto LAB_0020027c;
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_220)(ppppppuStack_224,unaff_r11);
                  ppppppuVar9 = extraout_s0_06;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_220)(ppppppuStack_224,pppppppuVar18);
                  pppppppuVar25 = pppppppuStack_20c;
                  ppppppuVar9 = extraout_s0_07;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  ppppppuVar9 = (undefined4 ******)UIControl::set_Visible(iVar4,0,0);
                  pppppppuVar24 = pppppppuVar25;
                  if (pppppppuVar25 == unaff_r11) {
                    if (*(int *)(iStack_21c + 0x28) == 0) goto LAB_0020027c;
                    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_220)(ppppppuStack_224,pppppppuStack_20c);
                    ppppppuVar9 = extraout_s0_08;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_220)(ppppppuStack_224,pppppppuVar18);
                    ppppppuVar9 = extraout_s0_09;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                    ppppppuVar9 = (undefined4 ******)UIControl::set_Visible(iVar4,1,0);
                  }
                  pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
                  if (*(int *)(iStack_21c + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (undefined4 *******)((int)unaff_r11 + 1);
                if (*(int *)(iStack_21c + 0x28) == 0) goto LAB_0020027c;
              }
              if (pppppppuVar17 == (undefined4 *******)0x2) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  ppppppuVar9 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar25;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x2c);
              }
              else if (pppppppuVar17 == (undefined4 *******)0x1) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  ppppppuVar9 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar25;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x28);
              }
              else {
                if (pppppppuVar17 != (undefined4 *******)0x0) goto LAB_0020027c;
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
                  ppppppuVar9 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar25;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x24);
              }
              iStack_208 = *piVar5;
              pppppppuVar18 = pppppppuVar25;
              if (iStack_208 != 0) {
                iStack_204 = iStack_208 + 0x10;
                pppppppuStack_38c = (undefined4 *******)PTR_DAT_0127efac;
                puStack_36c = (undefined4 *)PTR_DAT_0127c318;
                piStack_358 = (int *)PTR_DAT_0127c380;
                puStack_394 = (undefined4 *)PTR_DAT_0127f0a8;
                piStack_35c = (int *)PTR_DAT_0127ccd8;
                puStack_370 = (undefined4 *)PTR_DAT_0127edec;
                puStack_364 = (undefined4 *)PTR_DAT_0127ed24;
                puStack_368 = (undefined4 *)PTR_DAT_0127ed44;
                puStack_3a0 = (undefined4 *)PTR_DAT_0127f09c;
                puStack_398 = (undefined4 *)PTR_DAT_0127c378;
                puStack_39c = (undefined4 *)PTR_DAT_0127f0cc;
                piStack_374 = (int *)PTR_DAT_0127ca98;
                puStack_380 = (undefined4 *)PTR_DAT_0127ed64;
                puStack_384 = (undefined4 *)PTR_DAT_0127c314;
                puStack_388 = (undefined4 *)PTR_DAT_0127f07c;
                ppppppuStack_37c = (undefined4 ******)0x0;
                puStack_378 = (undefined4 *)PTR_DAT_0127f0f0;
                uStack_1f4 = 0;
                ppppppuStack_1f0 = (undefined4 ******)0x0;
                pppppppuVar17 = (undefined4 *******)PTR_DAT_0127efac;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  pppppppuStack_1e0 = pppppppuVar18;
  func_0x00e899f0();
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  __Unwind_SjLj_Resume();
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pppppppuVar19 = pppppppuVar18;
  pppppppuVar24 = unaff_r6;
  pppppppuVar18 = pppppppuVar17;
LAB_002002a2:
  pppppppuStack_1e0 = pppppppuVar25;
  func_0x00e899f0();
LAB_002002a8:
  pppppppuStack_1e0 = pppppppuVar18;
  iStack_3f4 = func_0x00e899f0();
  uStack_3d4 = 0x2002b1;
  ppppppuVar9 = (undefined4 ******)0x141e52c;
  pppppppuStack_3f0 = pppppppuVar18;
  ppppppuStack_3ec = unaff_r10;
  pppppppuStack_3e8 = unaff_r11;
  pppppppuStack_3e4 = pppppppuVar19;
  pppppppuStack_3e0 = pppppppuVar25;
  pppppppuStack_3dc = pppppppuVar24;
  pppppiStack_3d8 = &ppppiStack_158;
  if (cRam0141e52c == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141e52c = '\x01';
  }
  iVar4 = iStack_3f4;
  if (*(char *)(iStack_3f4 + 0x10) != '\x02') {
    if (*(char *)(iStack_3f4 + 0x10) == '\0') {
      Create(iStack_3f4);
      *(undefined1 *)(iVar4 + 0x10) = 2;
    }
    return (int *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_408 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_408 != 0) {
    unaff_r11 = (undefined4 *******)(iStack_408 + 0x2c);
    pppppppuVar18 = (undefined4 *******)0x0;
    do {
      if ((int)*(undefined4 ********)(iStack_408 + 0xc) <= (int)pppppppuVar18) {
        return (int *)0x0;
      }
      if (*(undefined4 ********)(iStack_408 + 0xc) <= pppppppuVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_3f4 + 8) == 0) break;
      ppppppuStack_3f8 = unaff_r11[-7];
      ppppppuStack_3fc = unaff_r11[-6];
      ppppppuStack_400 = unaff_r11[-5];
      unaff_r10 = unaff_r11[-4];
      pppppppuVar24 = (undefined4 *******)unaff_r11[-1];
      pppppppuVar25 = (undefined4 *******)unaff_r11[-2];
      ppppppuVar9 = unaff_r11[-3];
      ppppppuStack_404 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_3f4 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar6 = *(int *)(iStack_3f4 + 8);
        iVar4 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar4 == 0) break;
        ppppppuStack_410 = ppppppuStack_404;
        uStack_40c = 0;
        ppppppuStack_420 = unaff_r10;
        ppppppuStack_41c = ppppppuVar9;
        pppppppuStack_418 = pppppppuVar25;
        pppppppuStack_414 = pppppppuVar24;
        UIManager::HandleInput(iVar4,ppppppuStack_3f8,ppppppuStack_3fc,ppppppuStack_400);
      }
      unaff_r11 = unaff_r11 + 8;
      pppppppuVar18 = (undefined4 *******)((int)pppppppuVar18 + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_424 = 0x2003bf;
  ppppppuStack_430 = ppppppuVar9;
  pppppppuStack_42c = pppppppuVar25;
  ppppppiStack_428 = &pppppiStack_3d8;
  if (cRam0141e530 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
     (iVar4 = UserState::GetItem(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_438,0x1f);
    piVar5 = (int *)(*(code *)*puStack_434)(uStack_438,extraout_r1_01);
    return piVar5;
  }
  uVar30 = func_0x00e899f0();
  piVar5 = (int *)((ulonglong)uVar30 >> 0x20);
  iVar4 = (int)uVar30;
  uStack_43c = 0x20044b;
  uStack_448 = 0x141e530;
  uStack_460 = auVar26._0_8_;
  pppppppuStack_458 = pppppppuVar18;
  ppppppuStack_454 = unaff_r10;
  pppppppuStack_450 = unaff_r11;
  uStack_44c = extraout_r1_01;
  pppppppuStack_444 = pppppppuVar24;
  ppppppiStack_440 = (int ******)&ppppppiStack_428;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127e7f0;
  if (piVar5 == *(int **)(iVar4 + 0x14)) {
    iVar6 = *(int *)(iVar4 + 8);
    if (iVar6 != 0) {
code_r0x00200542:
      uVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  piVar14 = *(int **)(iVar4 + 0x18);
  if (piVar5 == piVar14) {
    switch(extraout_r2_09) {
    case 0:
      iVar4 = *(int *)(iVar4 + 8);
      piVar5 = (int *)0x0;
      if (iVar4 != 0) {
        piVar5 = *(int **)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && piVar5 != (int *)0x0) {
        uVar16 = 0;
        goto code_r0x00100ea4;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar4 = *(int *)(iVar4 + 8);
      piVar5 = (int *)0x0;
      if (iVar4 != 0) {
        piVar5 = *(int **)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && piVar5 != (int *)0x0) {
        uVar16 = 1;
code_r0x00100ea4:
        *(undefined1 *)(piVar5 + 0xb) = uVar16;
        return piVar5;
      }
      break;
    case 2:
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 != 0) {
        uVar3 = 3;
code_r0x0020054c:
        piVar14 = (int *)UIStateManager::FrGoToPhase(iVar6,uVar3,0,0,1,0);
LAB_00200bda:
        return piVar14;
      }
      break;
    case 4:
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 == 0) break;
      uVar3 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar6 = *(int *)(iVar4 + 8);
      if (iVar6 != 0) {
        uVar3 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    piVar14 = *(int **)(iVar4 + 0x30);
    if (piVar5 == piVar14) {
      auVar27._8_8_ = auVar26._8_8_;
      auVar27._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == 0) {
        uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
        iVar6 = GetItem(piVar14,(int)uVar30);
        if (iVar6 != 0) {
          iVar20 = Item::get_Mithril(iVar6,0);
          iVar7 = *(int *)(iVar4 + 0xc);
          if (iVar7 != 0) {
            if (iVar20 == 0) {
              iVar20 = UserState::GetCash(iVar7,0);
              iVar7 = Item::get_Price(iVar6,0);
              if (iVar20 < iVar7) {
                piVar5 = *(int **)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xc,0);
                piVar15 = (int *)PTR_DAT_0127e7f0;
                iVar6 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piVar15;
                }
                if (piVar5 != (int *)0x0) {
                  MessageBoxUI::CreateQuery
                            (piVar5,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar6 + 0x50) + 1));
                  if (*(int *)(iVar4 + 0x3c) == 0) {
                    uVar30 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar7 = *(int *)(iVar4 + 0xc);
                iVar20 = Item::get_ItemID(iVar6,0);
                if (iVar7 != 0) {
                  iVar20 = UserState::GetNumFromStorage(iVar7,iVar20 + 1,0);
                  iVar7 = *(int *)(iVar4 + 0xc);
                  uVar3 = Item::get_ItemID(iVar6,0);
                  if (iVar7 != 0) {
                    iVar7 = UserState::GetPropsNumFromBag(iVar7,uVar3,0);
                    if (iVar7 + iVar20 < 99) {
LAB_00200b6c:
                      iVar20 = *(int *)(iVar4 + 0xc);
                      uVar3 = Item::get_Price(iVar6,0);
                      if (iVar20 != 0) {
                        UserState::Buy(iVar20,uVar3,0);
                        iVar7 = *(int *)(iVar4 + 0xc);
                        iVar20 = Item::get_ItemID(iVar6,0);
                        if (iVar7 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar6 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar20 = *(int *)(iVar4 + 0x3c);
                        iVar6 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        if (iVar20 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar20,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar20 = UserState::GetMithril(iVar7,0);
              iVar7 = Item::get_Mithril(iVar6,0);
              if (iVar20 < iVar7) {
                iVar6 = *(int *)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xb,0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar2;
                }
                if ((iVar6 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar6,uVar3,*(undefined1 *)(*(int *)(iVar20 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar20 + 0x50) + 2)),
                   *(int *)(iVar4 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_468,0xe);
                  (*(code *)*puStack_464)(uStack_468);
LAB_00200b9e:
                  iVar4 = AudioManager::GetInstance(0,0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar4 != 0) {
                    piVar5 = (int *)AudioManager::PlaySound
                                              (iVar4,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
                    return piVar5;
                  }
                }
              }
              else {
                iVar7 = *(int *)(iVar4 + 0xc);
                iVar20 = Item::get_ItemID(iVar6,0);
                if (iVar7 != 0) {
                  iVar20 = UserState::GetNumFromStorage(iVar7,iVar20 + 1,0);
                  iVar7 = *(int *)(iVar4 + 0xc);
                  uVar3 = Item::get_ItemID(iVar6,0);
                  if (iVar7 != 0) {
                    iVar7 = UserState::GetPropsNumFromBag(iVar7,uVar3,0);
                    if (iVar7 + iVar20 < 99) {
                      iVar20 = *(int *)(iVar4 + 0xc);
                      uVar3 = Item::get_Mithril(iVar6,0);
                      if (iVar20 != 0) {
                        UserState::BuyWithMithril(iVar20,uVar3,0);
                        iVar7 = *(int *)(iVar4 + 0xc);
                        iVar20 = Item::get_ItemID(iVar6,0);
                        if (iVar7 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar7,iVar20 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar6 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar20 = *(int *)(iVar4 + 0x3c);
                        iVar6 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        if (iVar20 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar20,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2_09 != 1) {
          return piVar14;
        }
        if (*(int *)(iVar4 + 0x28) != 0) {
          iVar6 = *(int *)(iVar4 + 0x2c);
          uVar16 = *(undefined1 *)(iVar4 + 0x34);
          func_0x00e97d5c(&uStack_468,0x1f);
          iVar4 = (*(code *)*puStack_464)(uStack_468,uVar16);
          if (iVar4 != 0) {
            uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
            func_0x00e97d5c(&uStack_468,0x1f);
            iVar4 = (*(code *)*puStack_464)(uStack_468,(int)uVar30);
            if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_478,iVar4,0), iVar6 != 0)) {
              piVar5 = (int *)UIImage::set_Rect(iVar6,uStack_478,uStack_474,uStack_470,uStack_46c,0)
              ;
              return piVar5;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    piVar14 = *(int **)(iVar4 + 0x3c);
    if (piVar5 != piVar14) {
      iVar6 = *(int *)(iVar4 + 0x20);
      if (iVar6 != 0) {
        iVar20 = 4;
        do {
          piVar15 = *(int **)(iVar6 + 0xc);
          piVar14 = (int *)(iVar20 - 4);
          if ((int)piVar15 <= (int)piVar14) {
            return piVar15;
          }
          if (piVar15 <= piVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int **)(iVar6 + iVar20 * 4) == piVar5) {
            iVar6 = *(int *)(iVar4 + 0x20);
            if (iVar6 != 0) {
              iVar7 = *(int *)(iVar4 + 0x24);
              if (*(int **)(iVar6 + 0xc) <= piVar14) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar6 = *(int *)(iVar6 + iVar20 * 4);
              if (((iVar6 != 0) && (UITextButton::get_Rect(&uStack_488,iVar6,0), iVar7 != 0)) &&
                 (UIImage::set_Rect(iVar7,uStack_488,uStack_484,uStack_480,uStack_47c,0),
                 *(int *)(iVar4 + 0x28) != 0)) {
                iVar20 = *(int *)(iVar4 + 0x2c);
                func_0x00e97d5c(&uStack_468,0x1f);
                iVar6 = (*(code *)*puStack_464)(uStack_468,piVar14);
                if (iVar6 != 0) {
                  func_0x00e97d5c(&uStack_468,0x1f);
                  iVar6 = (*(code *)*puStack_464)(uStack_468,0);
                  if ((iVar6 != 0) && (UIImage::get_Rect(&uStack_498,iVar6,0), iVar20 != 0)) {
                    UIImage::set_Rect(iVar20,uStack_498,uStack_494,uStack_490,uStack_48c,0);
                    piVar5 = (int *)SetProps(iVar4,(uint)piVar14 & 0xff);
                    return piVar5;
                  }
                }
              }
            }
            break;
          }
          iVar6 = *(int *)(iVar4 + 0x20);
          iVar20 = iVar20 + 1;
        } while (iVar6 != 0);
      }
      goto LAB_00200be6;
    }
    if (piVar14 == (int *)0x0) goto LAB_00200be6;
    piVar5 = (int *)(uint)*(byte *)(piVar14 + 0x13);
    piVar14 = *(int **)PTR_DAT_0127e7f0;
    if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
      func_0x00e97f1c();
      piVar14 = (int *)*piVar15;
    }
    iVar6 = piVar14[0x14];
    if (piVar5 == (int *)(uint)*(byte *)(iVar6 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == 9) {
        if (*(int *)(iVar4 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != 10) {
          return piVar14;
        }
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_468,0xd);
          (*(code *)*puStack_464)(uStack_468);
          if (*(int *)(iVar4 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar4 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar4 + 0x40),2), *(int *)(iVar4 + 0x40) != 0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
      func_0x00e97f1c();
      piVar14 = (int *)*piVar15;
      iVar6 = piVar14[0x14];
    }
    uVar30 = CONCAT44(iVar6,piVar14);
    if (piVar5 == (int *)(uint)*(byte *)(iVar6 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar6 = (int)((ulonglong)uVar30 >> 0x20);
    if (((*(byte *)((int)uVar30 + 0xad) & 1) != 0) && (*(int *)((int)uVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)(*piVar15 + 0x50);
    }
    if (piVar5 != (int *)(uint)*(byte *)(iVar6 + 0x15) || extraout_r2_09 != 9) {
      return (int *)(uint)*(byte *)(iVar6 + 0x15);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_468,uVar3);
      piVar5 = (int *)(*(code *)*puStack_464)(uStack_468);
      return piVar5;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar30 = func_0x00e899f0();
  iVar4 = (int)uVar30;
  piVar5 = (int *)System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return piVar5;
LAB_001fed6a:
  iVar4 = *piStack_10c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_10c;
  }
  ppppppuVar12 = ppppppuStack_11c;
  unaff_r11 = pppppppuVar17;
  unaff_r6 = pppppppuVar24;
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x10) <= (int)pppppppuVar24) {
    pppppppuStack_110 = pppppppuVar17;
    if (ppppppuStack_11c[10] != (undefined4 *****)0x0) {
      ppppppuVar9 = (undefined4 ******)0x0;
      unaff_r11 = &ppppppuStack_98;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_001ff266;
  iStack_150 = 0xf;
  pppppuStack_14c = (undefined4 *****)0x0;
  UnitUI::GetModulePositionRect(auStack_e8,pppppppuVar17,0,0);
  uStack_a8 = auStack_e8._0_8_;
  uStack_a0 = auStack_e8._8_8_;
  ppppppuVar9 = (undefined4 ******)UnityEngine.Rect::get_y(&uStack_a8,0);
  uVar3 = UnityEngine.Rect::get_height(&uStack_a8,0);
  iVar4 = *piStack_10c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_10c;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001ff266;
  uVar30 = CONCAT44(ppppppuVar9,ppppppuVar9);
  unaff_d13 = CONCAT44(uVar3,uVar3);
  if (*(undefined4 ********)(iVar4 + 0xc) <= pppppppuVar24) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(iVar4 + (int)pppppppuVar24 * 4 + 0x10);
  piStack_114 = (int *)func_0x00e919f4(*puStack_120);
  System.Collections.Generic.List<Cookie>::_ctor(piStack_114,*puStack_124);
  uVar29 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  ppppppuVar9 = (undefined4 ******)0xffffffff;
  iVar4 = iVar4 * 0x18 + -0x18;
  uVar28 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar29 = FloatVectorAdd(uVar30,uVar29,2);
  uVar30 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
  unaff_d11 = FloatVectorAdd(uVar29,uVar30,2);
  while( true ) {
    iVar4 = *piStack_10c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piStack_10c;
    }
    unaff_r11 = pppppppuStack_110;
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
    unaff_r6 = pppppppuVar24;
    if (iVar4 == 0) goto LAB_001ff266;
    if (*(undefined4 ********)(iVar4 + 0xc) <= pppppppuVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppuVar9 = (undefined4 ******)((int)ppppppuVar9 + 1);
    if (*(int *)(iVar4 + (int)pppppppuVar24 * 4 + 0x10) <= (int)ppppppuVar9) break;
    iVar4 = func_0x00e919f4(*puStack_118);
    UIImage::_ctor(iVar4,0);
    if (iVar4 == 0) goto LAB_001ff266;
    iStack_150 = 0;
    UIImage::AddObject(iVar4,unaff_r11,0,0xf);
    unaff_r11 = (undefined4 *******)UnityEngine.Rect::get_x(&uStack_a8,0);
    uVar3 = UnityEngine.Rect::get_height(&uStack_a8,0);
    uVar30 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar30,2);
    unaff_r6 = (undefined4 *******)UnityEngine.Rect::get_width(&uStack_a8,0);
    iStack_150 = UnityEngine.Rect::get_height(&uStack_a8,0);
    uStack_f8 = auVar26._0_8_;
    uStack_f0 = auVar26._8_8_;
    pppppuStack_14c = (undefined4 *****)0x0;
    UnityEngine.Rect::_ctor(&uStack_f8,unaff_r11,(int)unaff_d13,unaff_r6);
    iStack_150 = uStack_f0._4_4_;
    pppppuStack_14c = (undefined4 *****)0x0;
    UIImage::set_Rect(iVar4,(undefined4)uStack_f8,uStack_f8._4_4_,(undefined4)uStack_f0);
    if (piStack_114 == (int *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&ppppppuStack_98,0x16);
    (*(code *)*puStack_94)(ppppppuStack_98,iVar4);
    unaff_d11 = FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if (ppppppuStack_11c[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&ppppppuStack_98,0x16);
  (*(code *)*puStack_94)(ppppppuStack_98,piStack_114);
  pppppppuVar24 = (undefined4 *******)((int)pppppppuVar24 + 1);
  pppppppuVar17 = unaff_r11;
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar4 = (*(code *)*puStack_94)(ppppppuStack_98);
  if (iVar4 <= (int)ppppppuVar9) {
    pppppuVar10 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pppppuVar10,0);
    pppppppuVar17 = pppppppuStack_110;
    ppppppuVar12[0xc] = pppppuVar10;
    if (pppppuVar10 != (undefined4 *****)0x0) {
      UISliderProps::Create(pppppuVar10,pppppppuStack_110,0);
      SetProps(ppppppuVar12,*(undefined1 *)(ppppppuVar12 + 0xd));
      pppppuVar10 = ppppppuVar12[2];
      ppppuVar11 = extraout_r2_03;
      if (pppppuVar10 != (undefined4 *****)0x0) {
        ppppuVar11 = pppppuVar10[9];
      }
      unaff_r6 = pppppppuVar17;
      if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
        pppppuVar10 = ppppppuVar12[0xc];
        func_0x00e97d5c(&ppppppuStack_98,6);
        (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
        pppppuVar10 = (undefined4 *****)func_0x00e919f4(*puStack_118);
        UIImage::_ctor(pppppuVar10,0);
        ppppppuVar12[0xb] = pppppuVar10;
        if (pppppuVar10 != (undefined4 *****)0x0) {
          iStack_150 = 0;
          UIImage::AddObject(pppppuVar10,pppppppuVar17,0,0x10);
          if (ppppppuVar12[10] != (undefined4 *****)0x0) {
            pppppuVar10 = ppppppuVar12[0xb];
            uVar16 = *(undefined1 *)(ppppppuVar12 + 0xd);
            func_0x00e97d5c(&ppppppuStack_98,0x1f);
            iVar4 = (*(code *)*puStack_94)(ppppppuStack_98,uVar16);
            if (iVar4 != 0) {
              func_0x00e97d5c(&ppppppuStack_98,0x1f);
              iVar4 = (*(code *)*puStack_94)(ppppppuStack_98,0);
              if ((iVar4 != 0) &&
                 (UIImage::get_Rect(&uStack_108,iVar4,0), pppppuVar10 != (undefined4 *****)0x0)) {
                iStack_150 = iStack_fc;
                pppppuStack_14c = (undefined4 *****)0x0;
                UIImage::set_Rect(pppppuVar10,uStack_108,uStack_104,uStack_100);
                pppppuVar10 = ppppppuVar12[2];
                ppppuVar11 = extraout_r2_04;
                if (pppppuVar10 != (undefined4 *****)0x0) {
                  ppppuVar11 = pppppuVar10[9];
                }
                if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0) {
                  pppppuVar10 = ppppppuVar12[0xb];
                  func_0x00e97d5c(&ppppppuStack_98,6);
                  (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                  pppppuVar21 = ppppppuVar12[2];
                  pppppuVar10 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                  UIPanelX::_ctor(pppppuVar10,0);
                  pppppuVar10[0xf] = pppppuVar21;
                  ppppppuVar12[6] = pppppuVar10;
                  if ((pppppuVar10 != (undefined4 *****)0x0) &&
                     (NavigationMenuUI::Create(pppppuVar10),
                     ppppppuVar12[6] != (undefined4 *****)0x0)) {
                    func_0x00e97d5c(&ppppppuStack_98,0xe);
                    (*(code *)*puStack_94)(ppppppuStack_98);
                    pppppuVar10 = ppppppuVar12[2];
                    ppppuVar11 = extraout_r2_05;
                    if (pppppuVar10 != (undefined4 *****)0x0) {
                      ppppuVar11 = pppppuVar10[10];
                    }
                    if (pppppuVar10 != (undefined4 *****)0x0 && ppppuVar11 != (undefined4 ****)0x0)
                    {
                      pppppuVar10 = ppppppuVar12[6];
                      func_0x00e97d5c(&ppppppuStack_98,6);
                      (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                      pppppuVar21 = ppppppuVar12[2];
                      pppppuVar10 = (undefined4 *****)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                      UIPanelX::_ctor(pppppuVar10,0);
                      pppppuVar10[0xf] = pppppuVar21;
                      ppppppuVar12[0xf] = pppppuVar10;
                      if ((pppppuVar10 != (undefined4 *****)0x0) &&
                         (MessageBoxUI::Create(pppppuVar10),
                         ppppppuVar12[0xf] != (undefined4 *****)0x0)) {
                        func_0x00e97d5c(&ppppppuStack_98,0xd);
                        (*(code *)*puStack_94)(ppppppuStack_98);
                        pppppuVar10 = ppppppuVar12[2];
                        ppppuVar11 = extraout_r2_06;
                        if (pppppuVar10 != (undefined4 *****)0x0) {
                          ppppuVar11 = pppppuVar10[10];
                        }
                        if (pppppuVar10 != (undefined4 *****)0x0 &&
                            ppppuVar11 != (undefined4 ****)0x0) {
                          pppppuVar10 = ppppppuVar12[0xf];
                          func_0x00e97d5c(&ppppppuStack_98,6);
                          (*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                          pppppuVar21 = ppppppuVar12[2];
                          pppppuVar10 = (undefined4 *****)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                          IAPUI::_ctor(pppppuVar10,pppppuVar21);
                          ppppppuVar12[0x10] = pppppuVar10;
                          pppppuVar21 = ppppppuVar12[2];
                          ppppuVar11 = extraout_r2_07;
                          if (pppppuVar21 != (undefined4 *****)0x0) {
                            ppppuVar11 = pppppuVar21[10];
                          }
                          if (pppppuVar21 != (undefined4 *****)0x0 &&
                              ppppuVar11 != (undefined4 ****)0x0) {
                            func_0x00e97d5c(&ppppppuStack_98,6);
                            piVar5 = (int *)(*(code *)*puStack_94)(ppppppuStack_98,pppppuVar10);
                            return piVar5;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_001ff266;
  }
  if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  iVar4 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar6 = (*(code *)*puStack_94)(ppppppuStack_98,ppppppuVar9);
    if (iVar6 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar6 = (*(code *)*puStack_94)(ppppppuStack_98);
    if (iVar6 <= iVar4) break;
    pppppuVar21 = ppppppuVar12[2];
    pppppuVar10 = extraout_r2_02;
    if (pppppuVar21 != (undefined4 *****)0x0) {
      pppppuVar10 = ppppppuVar12[10];
    }
    if (pppppuVar21 == (undefined4 *****)0x0 || pppppuVar10 == (undefined4 *****)0x0)
    goto LAB_001ff266;
    ppppuVar11 = pppppuVar21[9];
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar6 = (*(code *)*puStack_94)(ppppppuStack_98,ppppppuVar9);
    if (iVar6 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (undefined4 *******)(*(code *)*puStack_94)(ppppppuStack_98,iVar4);
    if (ppppuVar11 == (undefined4 ****)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,ppppuVar11);
    (*(code *)*puStack_94)(ppppppuStack_98,unaff_r6);
    iVar4 = iVar4 + 1;
    if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  }
  ppppppuVar9 = (undefined4 ******)((int)ppppppuVar9 + 1);
  if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  unaff_r6 = &ppppppuStack_224;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar24 = &ppppppuStack_284;
  if (*(int *)(iStack_208 + 0xc) <= (int)uStack_1f4) goto LAB_0020015c;
  pppppppuVar18 = *(undefined4 ********)(iStack_21c + 0x30);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_1ec = (undefined4 *******)func_0x00e919f4(*pppppppuVar17);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)
                UISliderProps.UIPropsBoxIcon::_ctor(pppppppuStack_1ec,pppppppuVar18,0);
  if (*(uint *)(iStack_208 + 0xc) <= uStack_1f4) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    ppppppuVar9 = (undefined4 ******)func_0x00e89944();
  }
  uStack_200 = *(undefined4 *)(iStack_204 + uStack_1f4 * 4);
  if (*(int *)(iStack_21c + 0xc) == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = UserState::GetItem(*(int *)(iStack_21c + 0xc),0);
  ppppppuVar9 = extraout_s0_10;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iStack_1fc = (*(code *)*puStack_220)(ppppppuStack_224,uStack_200);
  ppppppuVar12 = (undefined4 ******)0x0;
  if (pppppppuStack_1ec != (undefined4 *******)0x0) {
    ppppppuVar12 = pppppppuStack_1ec[0x10];
  }
  ppppppuVar9 = extraout_s0_11;
  if (pppppppuStack_1ec == (undefined4 *******)0x0 || ppppppuVar12 == (undefined4 ******)0x0)
  goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0x0;
  ppppppuVar9 = (undefined4 ******)UIImage::AddObject(ppppppuVar12,iStack_218,0,7);
  pppppppuVar18 = (undefined4 *******)pppppppuStack_1ec[0x10];
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&ppppppuStack_284,pppppppuVar18,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_278;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)
                UIImage::set_Rect(pppppppuVar18,ppppppuStack_284,uStack_280,uStack_27c);
  if (pppppppuStack_1ec[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0x0;
  ppppppuVar9 = (undefined4 ******)UIImage::AddObject(pppppppuStack_1ec[0x12],iStack_218,0,0xc);
  ppppppuVar12 = pppppppuStack_1ec[0x12];
  pppppppuVar18 = (undefined4 *******)0x0;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_294,ppppppuVar12,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_288;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UIImage::set_Rect(ppppppuVar12,uStack_294,uStack_290,uStack_28c);
  pppppppuVar18 = (undefined4 *******)pppppppuStack_1ec[0x13];
  if (iStack_1fc == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_1fc,0);
  ppppppuVar9 = extraout_s0_12;
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0x0;
  ppppppuVar9 = (undefined4 ******)UIImage::AddObject(pppppppuVar18,uStack_214,1,iVar4 + -0x51);
  pppppppuVar18 = (undefined4 *******)pppppppuStack_1ec[0x13];
  if (pppppppuStack_1ec[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)UIImage::get_Rect(&uStack_2a4,pppppppuStack_1ec[0x12],0);
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_298;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UIImage::set_Rect(pppppppuVar18,uStack_2a4,uStack_2a0,uStack_29c)
  ;
  if (pppppppuStack_1ec[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0xb;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1ec[0x11],0,iStack_218,0);
  if (pppppppuStack_1ec[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0xa;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1ec[0x11],1,iStack_218,0);
  ppppppuVar12 = pppppppuStack_1ec[0x11];
  pppppppuVar18 = (undefined4 *******)0x0;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIButtonBase::GetObjectRect(&uStack_2b4,ppppppuVar12,0,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_2a8;
  uStack_3cc = 0;
  UINumericButton::set_Rect(ppppppuVar12,uStack_2b4,uStack_2b0,uStack_2ac);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_Mithril(iStack_1fc,0);
  pppppppuVar18 = (undefined4 *******)pppppppuStack_1ec[0x11];
  if (iVar4 == 0) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uStack_2b8 = Item::get_Price(iStack_1fc,0);
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    pppppppuVar24 = (undefined4 *******)func_0x00e91990(*puStack_36c,&uStack_2b8);
    if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
      pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = puStack_394;
  }
  else {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    uStack_2bc = Item::get_Mithril(iStack_1fc,0);
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    pppppppuVar24 = (undefined4 *******)func_0x00e91990(*puStack_36c,&uStack_2bc);
    if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
      pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = puStack_378;
  }
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  uVar3 = System.String::Concat(0,*puVar13,pppppppuVar24,0);
  ppppppuVar9 = extraout_s0_13;
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0xc0a00000;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)
                UINumericButton::SetNumeric(pppppppuVar18,ppppppuStack_210,1,uVar3);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1ec[0x11];
  iVar4 = *piStack_35c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    ppppppuVar9 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *piStack_35c;
  }
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  iVar4 = *(int *)(iVar4 + 0x50);
  unaff_r6 = *(undefined4 ********)(iVar4 + 0x120);
  pppppppuVar24 = *(undefined4 ********)(iVar4 + 0xf8);
  pppppppuStack_3c4 = *(undefined4 ********)(iVar4 + 0xfc);
  uStack_3c0 = *(undefined4 *)(iVar4 + 0x100);
  uStack_3cc = *(undefined4 *)(iVar4 + 0xf4);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  uStack_3bc = 0;
  pppppppuStack_3d0 = unaff_r6;
  pppppppuStack_3c8 = pppppppuVar24;
  UINumericButton::SetTextColor
            (pppppppuVar17,*(undefined4 *)(iVar4 + 0x114),*(undefined4 *)(iVar4 + 0x118),
             *(undefined4 *)(iVar4 + 0x11c));
  ppppppuVar12 = pppppppuStack_1ec[0x14];
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_1fc,0);
  pppppppuVar18 = (undefined4 *******)0x0;
  ppppppuVar9 = extraout_s0_14;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0x0;
  ppppppuVar9 = (undefined4 ******)UIImage::AddObject(ppppppuVar12,iStack_218,1,iVar4 + -0x51);
  pppppppuVar18 = (undefined4 *******)pppppppuStack_1ec[0x14];
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_2cc,pppppppuVar18,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_2c0;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UIImage::set_Rect(pppppppuVar18,uStack_2cc,uStack_2c8,uStack_2c4)
  ;
  if (pppppppuStack_1ec[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&ppppppuStack_2dc,pppppppuStack_1ec[0x14],0);
  ppppppuStack_254 = ppppppuStack_2dc;
  uStack_250 = uStack_2d8;
  pppppppuStack_24c = pppppppuStack_2d4;
  pppppppuStack_248 = pppppppuStack_2d0;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_width(&ppppppuStack_254,0);
  uVar30 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  ppppppuVar9 = (undefined4 ******)uVar30;
  pppppppuStack_1ec[0x16] = ppppppuVar9;
  pppppppuVar18 = &ppppppuStack_2dc;
  if (pppppppuStack_1ec[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_2ec,pppppppuStack_1ec[0x14],0);
  uStack_264 = uStack_2ec;
  uStack_260 = uStack_2e8;
  pppppppuStack_25c = pppppppuStack_2e4;
  pppppppuStack_258 = pppppppuStack_2e0;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_height(&uStack_264,0);
  uVar30 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  pppppppuStack_1ec[0x17] = (undefined4 ******)uVar30;
  iVar6 = *(int *)(iStack_21c + 0x38);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID((undefined4 ******)uVar30,iStack_1fc,0);
  pppppppuVar18 = (undefined4 *******)0x0;
  ppppppuVar9 = extraout_s0_15;
  if (iVar6 == 0) goto LAB_0020027c;
  pppppppuVar24 = (undefined4 *******)(iVar4 + -0x51);
  if (*(undefined4 ********)(iVar6 + 0xc) <= pppppppuVar24) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    ppppppuVar9 = (undefined4 ******)func_0x00e89944();
  }
  iVar4 = iStack_218;
  pppppppuVar18 = *(undefined4 ********)(iVar6 + (int)pppppppuVar24 * 4 + 0x10);
  if (pppppppuStack_1ec[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1ec[0x15],0,0);
  pppppppuVar24 = (undefined4 *******)0x0;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuVar24 = (undefined4 *******)pppppppuStack_1ec[0x15];
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0xd;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)UnitUI::GetModulePositionRect(&uStack_2fc,iStack_218,0,0);
  if (pppppppuVar24 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_2f0;
  uStack_3cc = 0;
  ppppppuVar9 = (undefined4 ******)
                FrUIText::set_Rect(pppppppuVar24,uStack_2fc,uStack_2f8,uStack_2f4);
  if (*(int *)(iStack_1fc + 8) == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = ItemEffect::GetEffect(*(int *)(iStack_1fc + 8),0);
  ppppppuVar9 = extraout_s0_16;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_30c,iVar4,*puStack_370);
  uStack_234 = uStack_30c;
  uStack_230 = uStack_308;
  pppppppuStack_22c = pppppppuStack_304;
  pppppppuStack_228 = pppppppuStack_300;
  while( true ) {
    pppppppuStack_1e0 = (undefined4 *******)0x16;
    pppppppuStack_1f8 = pppppppuVar18;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_234,*puStack_364);
    pppppppuVar18 = pppppppuStack_1f8;
    unaff_r10 = ppppppuStack_37c;
    if (iVar4 != 1) break;
    pppppppuStack_1e0 = (undefined4 *******)0x17;
    ppppppuStack_354 =
         (undefined4 ******)
         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                   (&uStack_234,*puStack_368);
    iVar4 = *piStack_358;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_1e0 = (undefined4 *******)0x1;
      func_0x00e97f1c();
      iVar4 = *piStack_358;
    }
    uVar3 = **(undefined4 **)(iVar4 + 0x50);
    iVar4 = iStack_1fc;
    if (ppppppuStack_354 == (undefined4 ******)0x0) {
      pppppppuStack_1e8 = pppppppuStack_1f8;
      pppppppuStack_1e0 = (undefined4 *******)0x2;
      iVar4 = func_0x00e899f0();
      uVar3 = extraout_r2_08;
    }
    iVar4 = *(int *)(iVar4 + 8);
    uStack_360 = uVar3;
    if (iVar4 == 0) {
      pppppppuStack_1e8 = pppppppuStack_1f8;
      pppppppuStack_1e0 = (undefined4 *******)0x3;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_1e0 = (undefined4 *******)0x4;
    iVar4 = ItemEffect::HasSign(iVar4,*(undefined4 *)((int)ppppppuStack_354 + 8),0);
    if ((iVar4 == 1) && (0.0 < *(float *)((int)ppppppuStack_354 + 0xc))) {
      if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
        pppppppuStack_1e0 = (undefined4 *******)0x5;
        func_0x00e97f1c();
      }
      pppppppuStack_1e0 = (undefined4 *******)0x6;
      uStack_360 = System.String::Concat(0,uStack_360,*puStack_3a0,0);
    }
    iVar4 = *(int *)(iStack_1fc + 8);
    if (iVar4 == 0) {
      pppppppuStack_1e8 = pppppppuStack_1f8;
      pppppppuStack_1e0 = (undefined4 *******)0x7;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_1e0 = (undefined4 *******)0x8;
    iVar4 = ItemEffect::IsPercetage(iVar4,*(undefined4 *)((int)ppppppuStack_354 + 8),0);
    auVar26._0_4_ = *(undefined4 *)((int)ppppppuStack_354 + 0xc);
    if (iVar4 == 1) {
      uVar30 = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,_UNK_0020013c),2,0x20);
      uStack_310 = (undefined4)uVar30;
      pppppppuStack_1e0 = (undefined4 *******)0x9;
      pppppppuVar17 = (undefined4 *******)func_0x00e91990(uStack_310,*puStack_398,&uStack_310);
      if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
        pppppppuStack_1e0 = (undefined4 *******)0xa;
        pppppppuStack_390 = pppppppuVar17;
        func_0x00e97f1c();
        pppppppuVar17 = pppppppuStack_390;
      }
      pppppppuStack_1e0 = (undefined4 *******)0xb;
      pppppppuStack_3d0 = (undefined4 *******)0x0;
      uStack_360 = System.String::Concat(0,uStack_360,pppppppuVar17,*puStack_39c);
    }
    else {
      if (((*(byte *)(*piStack_374 + 0xad) & 1) != 0) && (*(int *)(*piStack_374 + 0x60) == 0)) {
        pppppppuStack_1e0 = (undefined4 *******)0xc;
        func_0x00e97f1c();
      }
      pppppppuStack_1e0 = (undefined4 *******)0xd;
      pppppppuVar17 = (undefined4 *******)System.Convert::ToString(0,auVar26._0_4_,0);
      if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
        pppppppuStack_1e0 = (undefined4 *******)0xe;
        pppppppuStack_390 = pppppppuVar17;
        func_0x00e97f1c();
        pppppppuVar17 = pppppppuStack_390;
      }
      pppppppuStack_1e0 = (undefined4 *******)0xf;
      uStack_360 = System.String::Concat(0,uStack_360,pppppppuVar17,0);
    }
    iVar4 = *piStack_35c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_1e0 = (undefined4 *******)0x10;
      func_0x00e97f1c();
      iVar4 = *piStack_35c;
    }
    pppppppuVar17 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a4);
    if (pppppppuVar17 == (undefined4 *******)0x0) {
      pppppppuStack_1e8 = pppppppuStack_1f8;
      pppppppuStack_1e0 = (undefined4 *******)0x11;
      func_0x00e899f0();
      pppppppuVar17 = extraout_r1;
    }
    ppppppuStack_354 = *(undefined4 *******)((int)ppppppuStack_354 + 8);
    if (pppppppuVar17[3] <= ppppppuStack_354) {
      pppppppuStack_1e0 = (undefined4 *******)0x12;
      pppppppuStack_390 = pppppppuVar17;
      func_0x00e89b48();
      pppppppuStack_1e0 = (undefined4 *******)0x13;
      func_0x00e89944();
      pppppppuVar17 = pppppppuStack_390;
    }
    if (pppppppuStack_1f8 == (undefined4 *******)0x0) {
      pppppppuStack_1e8 = (undefined4 *******)0x0;
      pppppppuStack_1e0 = (undefined4 *******)0x14;
      func_0x00e899f0();
      pppppppuVar17 = extraout_r1_00;
    }
    pppppppuStack_1e0 = (undefined4 *******)0x15;
    pppppppuVar18 =
         (undefined4 *******)
         System.String::Replace
                   (pppppppuStack_1f8,pppppppuVar17[(int)(ppppppuStack_354 + 1)],uStack_360,0);
  }
  pppppppuVar17 = &ppppppuStack_224;
  unaff_r6 = (undefined4 *******)0x3eb;
  pppppppuVar24 = (undefined4 *******)0xffffffff;
  uStack_320 = uStack_234;
  uStack_31c = uStack_230;
  pppppppuStack_318 = pppppppuStack_22c;
  pppppppuStack_314 = pppppppuStack_228;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  iVar4 = func_0x00e91990(*puStack_380);
  ppppppuVar9 = extraout_s0_17;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuStack_354 = (undefined4 ******)0x0;
  func_0x00e97d9c(pppppppuVar17,0,*puStack_384);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  (*(code *)*puStack_220)(ppppppuStack_224);
  iVar4 = *piStack_35c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
    iVar4 = *piStack_35c;
  }
  pppppppuVar17 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a8);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  unaff_r6 = (undefined4 *******)Item::get_Duration(iStack_1fc,0);
  if (((*(byte *)(*piStack_374 + 0xad) & 1) != 0) && (*(int *)(*piStack_374 + 0x60) == 0)) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  uVar3 = System.Convert::ToString(0,unaff_r6,0);
  ppppppuVar9 = extraout_s0_18;
  if (pppppppuVar18 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuVar18 = (undefined4 *******)System.String::Replace(pppppppuVar18,pppppppuVar17,uVar3,0);
  ppppppuVar9 = extraout_s0_19;
  if (pppppppuStack_1ec[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuStack_37c = unaff_r10;
  ppppppuVar9 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1ec[0x15],0,0);
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar24 = (undefined4 *******)pppppppuStack_1ec[0x15];
  if (pppppppuVar24 == (undefined4 *******)0x0) goto LAB_0020027c;
  unaff_r6 = &ppppppuStack_330;
  iVar4 = *(int *)(*piStack_35c + 0x50);
  uStack_360 = *(undefined4 *)(iVar4 + 0x154);
  pppppppuStack_390 = *(undefined4 ********)(iVar4 + 0x158);
  uVar3 = *(undefined4 *)(iVar4 + 0x15c);
  pppppppuVar17 = *(undefined4 ********)(iVar4 + 0x160);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  FrUIText::get_Rect(unaff_r6,pppppppuVar24,0);
  ppppppuStack_274 = ppppppuStack_330;
  uStack_270 = uStack_32c;
  pppppppuStack_26c = pppppppuStack_328;
  pppppppuStack_268 = pppppppuStack_324;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c4 = (undefined4 *******)UnityEngine.Rect::get_width(&ppppppuStack_274,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_390;
  unaff_r11 = (undefined4 *******)0x0;
  uStack_3c0 = 0;
  uStack_3cc = uVar3;
  pppppppuStack_3c8 = pppppppuVar17;
  ppppppuVar9 = (undefined4 ******)
                FrUIText::Set(pppppppuVar24,*puStack_388,pppppppuVar18,uStack_360);
  if (pppppppuStack_1ec[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIControl::set_Id(pppppppuStack_1ec[0x11],uStack_200,0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)UIControl::set_Id(pppppppuStack_1ec,uStack_200,0);
  pppppppuVar19 = pppppppuStack_1ec;
  pppppppuVar17 = pppppppuStack_38c;
  unaff_r6 = &ppppppuStack_224;
  unaff_r10 = (undefined4 ******)0xffffffff;
  if (pppppppuStack_1ec[0x10] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_340,pppppppuStack_1ec[0x10],0);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_334;
  uStack_3cc = 0;
  UISliderProps.UIPropsBoxIcon::set_Rect(pppppppuVar19,uStack_340,uStack_33c,uStack_338);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,pppppppuVar19);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)(*(code *)*puStack_220)(ppppppuStack_224);
  pppppppuVar25 = pppppppuStack_1ec;
  pppppppuVar18 = pppppppuVar19;
  pppppppuVar24 = pppppppuVar19;
  if (*(int *)(iStack_21c + 0x30) == 0) goto LAB_0020027c;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  ppppppuVar9 = (undefined4 ******)(*(code *)*puStack_220)(ppppppuStack_224,pppppppuVar25);
  uStack_1f4 = uStack_1f4 + 1;
  ppppppuStack_1f0 = ppppppuStack_354;
  goto LAB_001ff860;
LAB_0020015c:
  pppppppuVar18 = pppppppuVar25;
  if (iStack_218 == 0) goto LAB_0020027c;
  pppppppuVar25 = (undefined4 *******)0xffffffff;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0x2;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = (undefined4 *******)0x2;
  uStack_3cc = 0;
  UnitUI::GetModulePositionRect(&pppppppuStack_350,iStack_218,0,0);
  pppppppuStack_244 = pppppppuStack_350;
  uStack_240 = uStack_34c;
  pppppppuStack_23c = pppppppuStack_348;
  pppppppuStack_238 = pppppppuStack_344;
  pppppppuVar19 = &pppppppuStack_350;
  pppppppuVar24 = unaff_r6;
  pppppppuVar18 = pppppppuVar17;
  if (*(int *)(iStack_21c + 0x30) == 0) goto LAB_002002a2;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_344;
  uStack_3cc = 0;
  UISliderProps::SetClipRect
            (*(int *)(iStack_21c + 0x30),pppppppuStack_350,uStack_34c,pppppppuStack_348);
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuVar17 = (undefined4 *******)UnityEngine.Rect::get_height(&pppppppuStack_244,0);
  puVar2 = PTR_DAT_0127cb44;
  unaff_r10 = *(undefined4 *******)(iStack_21c + 0x30);
  iVar4 = *(int *)PTR_DAT_0127cb44;
  ppppppuVar9 = extraout_s0_20;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    ppppppuVar9 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  unaff_r6 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x20);
  pppppppuVar18 = &pppppppuStack_350;
  pppppppuVar24 = pppppppuVar25;
  if (unaff_r6 == (undefined4 *******)0x0) goto LAB_0020027c;
  if (unaff_r6[3] <= pppppppuStack_20c) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    ppppppuVar9 = (undefined4 ******)func_0x00e89944();
  }
  pppppppuVar25 = pppppppuStack_238;
  pppppppuVar19 = pppppppuStack_23c;
  pppppppuVar24 = (undefined4 *******)0xffffffff;
  if (unaff_r10 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuVar18 = (undefined4 *******)0xffffffff;
  pppppppuVar24 = (undefined4 *******)0x0;
  pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3d0 = pppppppuStack_244;
  uStack_3cc = uStack_240;
  pppppppuStack_3c8 = pppppppuStack_23c;
  pppppppuStack_3c4 = pppppppuStack_238;
  uStack_3c0 = 0;
  uVar30 = FixedToFP(CONCAT44((int)unaff_r6[(int)(pppppppuStack_20c + 1)] + -1,
                              (int)unaff_r6[(int)(pppppppuStack_20c + 1)] + -1),0,0,0,0x20);
  uVar30 = FloatVectorMult(CONCAT44(0x40400000,(float)pppppppuVar17 / 3.0),uVar30,2,0x20);
  UISliderProps::SetScroller(unaff_r10,0,(int)uVar30,(float)pppppppuVar17 / 3.0);
  if (*(int *)(iStack_21c + 0x30) != 0) {
    pppppppuStack_1e0 = (undefined4 *******)0xffffffff;
    UISliderProps::SetSelection(*(int *)(iStack_21c + 0x30),0,0);
    piVar5 = (int *)__Unwind_SjLj_Unregister(auStack_1e4);
    return piVar5;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Init (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa540

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropsStoreUI::Init(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  int *piVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined4 *******extraout_r1;
  undefined4 *******extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 ****extraout_r2;
  undefined4 ****extraout_r2_00;
  undefined4 ****extraout_r2_01;
  undefined4 *****extraout_r2_02;
  undefined4 ****extraout_r2_03;
  undefined4 ****extraout_r2_04;
  undefined4 ****extraout_r2_05;
  undefined4 ****extraout_r2_06;
  undefined4 ****extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r3;
  undefined4 *******pppppppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 *******pppppppuVar18;
  int iVar19;
  undefined4 *****pppppuVar20;
  undefined4 uVar21;
  undefined4 ****ppppuVar22;
  undefined4 *******pppppppuVar23;
  undefined4 *******pppppppuVar24;
  uint uVar25;
  undefined4 *******unaff_r6;
  undefined4 ******unaff_r10;
  undefined4 *******unaff_r11;
  undefined4 ******extraout_s0;
  undefined4 ******extraout_s0_00;
  undefined4 ******extraout_s0_01;
  undefined4 ******extraout_s0_02;
  undefined4 ******extraout_s0_03;
  undefined4 ******extraout_s0_04;
  undefined4 ******extraout_s0_05;
  undefined4 ******extraout_s0_06;
  undefined4 ******extraout_s0_07;
  undefined4 ******extraout_s0_08;
  undefined4 ******extraout_s0_09;
  undefined4 ******extraout_s0_10;
  undefined4 ******extraout_s0_11;
  undefined4 ******extraout_s0_12;
  undefined4 ******extraout_s0_13;
  undefined4 ******extraout_s0_14;
  undefined4 ******extraout_s0_15;
  undefined4 ******extraout_s0_16;
  undefined4 ******extraout_s0_17;
  undefined4 ******extraout_s0_18;
  undefined4 ******extraout_s0_19;
  undefined4 ******extraout_s0_20;
  undefined4 extraout_s1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 *puStack_454;
  undefined8 uStack_450;
  undefined4 *******pppppppuStack_448;
  undefined4 ******ppppppuStack_444;
  undefined4 *******pppppppuStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 *******pppppppuStack_434;
  int ******ppppppiStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 *puStack_424;
  undefined4 ******ppppppuStack_420;
  undefined4 *******pppppppuStack_41c;
  int *****pppppiStack_418;
  undefined4 uStack_414;
  undefined4 ******ppppppuStack_410;
  undefined4 ******ppppppuStack_40c;
  undefined4 *******pppppppuStack_408;
  undefined4 *******pppppppuStack_404;
  undefined4 ******ppppppuStack_400;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined4 ******ppppppuStack_3f4;
  undefined4 ******ppppppuStack_3f0;
  undefined4 ******ppppppuStack_3ec;
  undefined4 ******ppppppuStack_3e8;
  int iStack_3e4;
  undefined4 *******pppppppuStack_3e0;
  undefined4 ******ppppppuStack_3dc;
  undefined4 *******pppppppuStack_3d8;
  undefined4 *******pppppppuStack_3d4;
  undefined4 *******pppppppuStack_3d0;
  undefined4 *******pppppppuStack_3cc;
  int ****ppppiStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *******pppppppuStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *******pppppppuStack_3b8;
  undefined4 *******pppppppuStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_390;
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined4 *******pppppppuStack_380;
  undefined4 *******pppppppuStack_37c;
  undefined4 *puStack_378;
  undefined4 *puStack_374;
  undefined4 *puStack_370;
  undefined4 ******ppppppuStack_36c;
  undefined4 *puStack_368;
  int *piStack_364;
  undefined4 *puStack_360;
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  int *piStack_34c;
  int *piStack_348;
  undefined4 ******ppppppuStack_344;
  undefined4 *******pppppppuStack_340;
  undefined4 uStack_33c;
  undefined4 *******pppppppuStack_338;
  undefined4 *******pppppppuStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 *******pppppppuStack_324;
  undefined4 ******ppppppuStack_320;
  undefined4 uStack_31c;
  undefined4 *******pppppppuStack_318;
  undefined4 *******pppppppuStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *******pppppppuStack_308;
  undefined4 *******pppppppuStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *******pppppppuStack_2f4;
  undefined4 *******pppppppuStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *******pppppppuStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *******pppppppuStack_2d4;
  undefined4 *******pppppppuStack_2d0;
  undefined4 ******ppppppuStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *******pppppppuStack_2c4;
  undefined4 *******pppppppuStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *******pppppppuStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 *******pppppppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined4 ******ppppppuStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *******pppppppuStack_268;
  undefined4 ******ppppppuStack_264;
  undefined4 uStack_260;
  undefined4 *******pppppppuStack_25c;
  undefined4 *******pppppppuStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 *******pppppppuStack_24c;
  undefined4 *******pppppppuStack_248;
  undefined4 ******ppppppuStack_244;
  undefined4 uStack_240;
  undefined4 *******pppppppuStack_23c;
  undefined4 *******pppppppuStack_238;
  undefined4 *******pppppppuStack_234;
  undefined4 uStack_230;
  undefined4 *******pppppppuStack_22c;
  undefined4 *******pppppppuStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 *******pppppppuStack_21c;
  undefined4 *******pppppppuStack_218;
  undefined4 ******ppppppuStack_214;
  undefined4 *puStack_210;
  int iStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 ******ppppppuStack_200;
  undefined4 *******pppppppuStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 *******pppppppuStack_1e8;
  uint uStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 *******pppppppuStack_1dc;
  undefined4 *******pppppppuStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 *******pppppppuStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int ****ppppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  int ***pppiStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 *****pppppuStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 ******ppppppuStack_10c;
  undefined4 *puStack_108;
  int *piStack_104;
  undefined4 *******pppppppuStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 ******ppppppuStack_88;
  undefined4 *puStack_84;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iVar19 = 0x141e520;
  if (cRam0141e520 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e520 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar4 = GameApp::GetUserState(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    iVar5 = *(int *)(param_1 + 8);
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar3 != 0) {
      UIManager::SetEnable(iVar3,1,0);
      iVar5 = *(int *)(param_1 + 8);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 != 0 && iVar3 != 0) {
        UIManager::SetUIHandler(iVar3,param_1,0);
        iVar5 = *(int *)(param_1 + 8);
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar5 + 0x28);
        }
        if (iVar5 != 0 && iVar3 != 0) {
          UIManager::SetUIHandler(iVar3,param_1,0);
          iVar3 = Res2DManager::GetInstance(0,0);
          if ((iVar3 != 0) && (iVar19 = Res2DManager::GetGameText(iVar3,0), iVar19 != 0)) {
            if ((int)*(uint *)(iVar19 + 0xc) < 4) {
              return *(uint *)(iVar19 + 0xc);
            }
            iVar3 = Res2DManager::GetInstance(0,0);
            if (*(uint *)(iVar19 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (undefined4 *******)0x0;
            if (iVar3 != 0) {
              uVar6 = Res2DManager::SplitString(iVar3,*(undefined4 *)(iVar19 + 0x1c),0);
              *(uint *)(param_1 + 0x38) = uVar6;
              return uVar6;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iStack_18 = 0x1fe62f;
  iVar7 = *(int *)(iVar5 + 8);
  iVar3 = 0;
  if (iVar7 != 0) {
    iVar3 = *(int *)(iVar7 + 0x24);
  }
  iStack_24 = param_1;
  iStack_20 = iVar19;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0 && iVar3 != 0) {
    UIManager::RemoveAll(iVar3,0);
    iVar3 = *(int *)(iVar5 + 8);
    iVar19 = 0;
    if (iVar3 != 0) {
      iVar19 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar19 != 0) {
      uVar6 = UIManager::RemoveAll(iVar19,0);
      *(undefined4 *)(iVar5 + 0x38) = 0;
      return uVar6;
    }
  }
  ppppppuVar8 = (undefined4 ******)func_0x00e899f0();
  uStack_28 = 0x1fe665;
  iVar19 = 0x141e524;
  ppiStack_2c = &piStack_1c;
  if (cRam0141e524 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar4;
    uVar4 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar4;
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar4;
    uVar4 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar4;
    cRam0141e524 = '\x01';
  }
  auVar26 = (undefined1  [16])0x0;
  uStack_98 = 0;
  uStack_90 = 0;
  pppppuVar9 = ppppppuVar8[2];
  ppppuVar10 = (undefined4 ****)0x0;
  if (pppppuVar9 != (undefined4 *****)0x0) {
    ppppuVar10 = pppppuVar9[9];
  }
  if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
    UIManager::RemoveAll(ppppuVar10,0);
    pppppuVar9 = ppppppuVar8[2];
    ppppuVar10 = (undefined4 ****)0x0;
    if (pppppuVar9 != (undefined4 *****)0x0) {
      ppppuVar10 = pppppuVar9[10];
    }
    if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
      UIManager::RemoveAll(ppppuVar10,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar19 = *(int *)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && iVar19 != 0) {
        if (*(uint *)(iVar19 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = *(undefined4 ********)(iVar19 + 0x44);
        puStack_108 = (undefined4 *)PTR_DAT_0127d3a0;
        pppppppuStack_100 = unaff_r11;
        pppppuVar9 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pppppuVar9,0);
        ppppppuVar8[7] = pppppuVar9;
        puVar2 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pppppuVar9 != (undefined4 *****)0x0) {
          iStack_140 = 0;
          UIImage::AddObject(pppppuVar9,unaff_r11,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
          pppppuVar9 = ppppppuVar8[7];
          if (pppppuVar9 != (undefined4 *****)0x0) {
            UIImage::GetObjectRect(&uStack_a8,pppppuVar9,0);
            iStack_140 = iStack_9c;
            pppppuStack_13c = (undefined4 *****)0x0;
            UIImage::set_Rect(pppppuVar9,uStack_a8,uStack_a4,uStack_a0);
            pppppuVar20 = ppppppuVar8[2];
            pppppuVar9 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor(pppppuVar9,0);
            pppppuVar9[0xf] = pppppuVar20;
            ppppppuVar8[5] = pppppuVar9;
            if (pppppuVar9 != (undefined4 *****)0x0) {
              NavigationBarUI::Create(pppppuVar9);
              if ((ppppppuVar8[5] != (undefined4 *****)0x0) &&
                 (NavigationBarUI::SetTitle(ppppppuVar8[5],*(undefined4 *)PTR_DAT_0127f160),
                 ppppppuVar8[5] != (undefined4 *****)0x0)) {
                func_0x00e97d5c(&ppppppuStack_88,0xe);
                (*(code *)*puStack_84)(ppppppuStack_88);
                pppppuVar9 = ppppppuVar8[2];
                ppppuVar10 = extraout_r2;
                if (pppppuVar9 != (undefined4 *****)0x0) {
                  ppppuVar10 = pppppuVar9[9];
                }
                if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
                  pppppuVar9 = ppppppuVar8[7];
                  func_0x00e97d5c(&ppppppuStack_88,6);
                  (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                  pppppuVar9 = ppppppuVar8[2];
                  ppppuVar10 = extraout_r2_00;
                  if (pppppuVar9 != (undefined4 *****)0x0) {
                    ppppuVar10 = pppppuVar9[9];
                  }
                  if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
                    pppppuVar9 = ppppppuVar8[5];
                    func_0x00e97d5c(&ppppppuStack_88,6);
                    (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                    piStack_fc = (int *)PTR_DAT_0127cb44;
                    iVar19 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar19 = *piStack_fc;
                    }
                    uVar4 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x10);
                    uVar21 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar21);
                    pppppuVar9 = (undefined4 *****)func_0x00e860a0(uVar21,uVar4);
                    ppppppuVar8[8] = pppppuVar9;
                    if (pppppuVar9 != (undefined4 *****)0x0) {
                      iVar19 = 4;
                      ppppppuStack_10c = (undefined4 ******)PTR_DAT_0127d3c8;
                      piStack_104 = (int *)PTR_DAT_0127ccd8;
                      puStack_110 = (undefined4 *)PTR_DAT_0127f07c;
                      do {
                        unaff_r6 = (undefined4 *******)(iVar19 + -4);
                        if ((int)pppppuVar9[3] <= (int)unaff_r6) {
                          pppppuVar9 = (undefined4 *****)func_0x00e919f4(*puStack_108);
                          UIImage::_ctor(pppppuVar9,0);
                          ppppppuVar8[9] = pppppuVar9;
                          if (pppppuVar9 != (undefined4 *****)0x0) {
                            iStack_140 = 0;
                            UIImage::AddObject(pppppuVar9,unaff_r11,0,6);
                            pppppuVar9 = ppppppuVar8[8];
                            if (pppppuVar9 != (undefined4 *****)0x0) {
                              pppppuVar20 = ppppppuVar8[9];
                              bVar1 = *(byte *)(ppppppuVar8 + 0xd);
                              if (pppppuVar9[3] <= (undefined4 ****)(uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((pppppuVar9[(int)((undefined4 ****)(uint)bVar1 + 1)] !=
                                   (undefined4 ****)0x0) &&
                                 (UITextButton::get_Rect
                                            (&uStack_c8,
                                             pppppuVar9[(int)((undefined4 ****)(uint)bVar1 + 1)],0),
                                 pppppuVar20 != (undefined4 *****)0x0)) {
                                iStack_140 = iStack_bc;
                                pppppuStack_13c = (undefined4 *****)0x0;
                                UIImage::set_Rect(pppppuVar20,uStack_c8,uStack_c4,uStack_c0);
                                pppppuVar9 = ppppppuVar8[2];
                                ppppuVar10 = extraout_r2_01;
                                if (pppppuVar9 != (undefined4 *****)0x0) {
                                  ppppuVar10 = pppppuVar9[9];
                                }
                                if (pppppuVar9 != (undefined4 *****)0x0 &&
                                    ppppuVar10 != (undefined4 ****)0x0) {
                                  pppppuVar9 = ppppppuVar8[9];
                                  func_0x00e97d5c(&ppppppuStack_88,6);
                                  (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                                  if (ppppppuVar8[10] != (undefined4 *****)0x0) {
                                    func_0x00e97d5c(&ppppppuStack_88,0x17);
                                    (*(code *)*puStack_84)(ppppppuStack_88);
                                    pppppuVar9 = (undefined4 *****)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pppppuVar9,*(undefined4 *)PTR_DAT_0127ee08);
                                    ppppppuVar8[10] = pppppuVar9;
                                    unaff_d10 = 0x3f0000003f000000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pppppppuVar23 = (undefined4 *******)0x0;
                                    puStack_110 = (undefined4 *)PTR_DAT_0127d324;
                                    puStack_114 = (undefined4 *)PTR_DAT_0127d2e4;
                                    pppppppuVar16 = unaff_r11;
                                    ppppppuStack_10c = ppppppuVar8;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        ppppuVar10 = (undefined4 ****)func_0x00e919f4(*ppppppuStack_10c);
                        UITextButton::_ctor(ppppuVar10,0);
                        if (pppppuVar9[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((ppppuVar10 != (undefined4 ****)0x0) &&
                           (iVar3 = func_0x00e87760((*pppppuVar9)[6],*ppppuVar10), iVar3 == 0))
                        goto LAB_001ff26e;
                        pppppuVar9[iVar19] = ppppuVar10;
                        pppppuVar9 = ppppppuVar8[8];
                        if (pppppuVar9 == (undefined4 *****)0x0) break;
                        if (pppppuVar9[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar9[iVar19] == (undefined4 ****)0x0) break;
                        pppppuStack_13c = (undefined4 *****)0x0;
                        iStack_140 = iVar19 + -1;
                        UIButtonBase::AddObject(pppppuVar9[iVar19],0,unaff_r11,0);
                        pppppuVar9 = ppppppuVar8[8];
                        if (pppppuVar9 == (undefined4 *****)0x0) break;
                        if (pppppuVar9[3] <= (undefined4 ****)(iVar19 - 4U)) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar9[iVar19] == (undefined4 ****)0x0) break;
                        pppppuStack_13c = (undefined4 *****)0x0;
                        iStack_140 = iVar19 + -1;
                        UIButtonBase::AddObject(pppppuVar9[iVar19],1,unaff_r11,0);
                        pppppppuVar16 = (undefined4 *******)ppppppuVar8[8];
                        if (pppppppuVar16 == (undefined4 *******)0x0) break;
                        unaff_r11 = (undefined4 *******)(iVar19 + -4);
                        unaff_r6 = pppppppuVar16;
                        if (pppppppuVar16[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = (undefined4 *******)ppppppuVar8[8];
                          if (unaff_r6 == (undefined4 *******)0x0) break;
                        }
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r6[iVar19] == (undefined4 ******)0x0) break;
                        UIButtonBase::GetObjectRect(&uStack_b8,unaff_r6[iVar19],0,0);
                        if (pppppppuVar16[iVar19] == (undefined4 ******)0x0) break;
                        iStack_140 = iStack_ac;
                        pppppuStack_13c = (undefined4 *****)0x0;
                        UITextButton::set_Rect(pppppppuVar16[iVar19],uStack_b8,uStack_b4,uStack_b0);
                        pppppuVar9 = ppppppuVar8[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar9 == (undefined4 *****)0x0) break;
                        if (pppppuVar9[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar3 = *piStack_104;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *piStack_104;
                        }
                        iVar3 = *(int *)(iVar3 + 0x50);
                        unaff_r6 = *(undefined4 ********)(iVar3 + 0x34);
                        if (unaff_r6 == (undefined4 *******)0x0) break;
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar3 = *(int *)(*piStack_104 + 0x50);
                        }
                        if (pppppuVar9[iVar19] == (undefined4 ****)0x0) break;
                        iStack_140 = *(int *)(iVar3 + 0xf8);
                        pppppuVar20 = *(undefined4 ******)(iVar3 + 0xfc);
                        uStack_138 = *(undefined4 *)(iVar3 + 0x100);
                        uStack_134 = 0;
                        pppppuStack_13c = pppppuVar20;
                        UITextButton::SetText
                                  (pppppuVar9[iVar19],*puStack_110,unaff_r6[iVar19],
                                   *(undefined4 *)(iVar3 + 0xf4));
                        pppppuVar9 = ppppppuVar8[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar9 == (undefined4 *****)0x0) break;
                        if (pppppuVar9[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar9[iVar19] == (undefined4 ****)0x0) break;
                        iVar3 = *(int *)(*piStack_104 + 0x50);
                        pppppuStack_13c = *(undefined4 ******)(iVar3 + 0xf4);
                        uStack_138 = *(undefined4 *)(iVar3 + 0xf8);
                        uStack_134 = *(undefined4 *)(iVar3 + 0xfc);
                        iStack_140 = *(int *)(iVar3 + 0x100);
                        unaff_r6 = (undefined4 *******)0x0;
                        uStack_12c = 0;
                        iStack_130 = iStack_140;
                        UITextButton::SetTextColor();
                        pppppuVar9 = ppppppuVar8[2];
                        if (pppppuVar9 != (undefined4 *****)0x0) {
                          pppppuVar20 = ppppppuVar8[8];
                        }
                        if (pppppuVar9 == (undefined4 *****)0x0 ||
                            pppppuVar20 == (undefined4 *****)0x0) break;
                        ppppuVar10 = pppppuVar9[9];
                        if (pppppuVar20[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pppppppuStack_100;
                        if (ppppuVar10 == (undefined4 ****)0x0) break;
                        ppppuVar22 = pppppuVar20[iVar19];
                        func_0x00e97d5c(&ppppppuStack_88,6,ppppuVar10);
                        (*(code *)*puStack_84)(ppppppuStack_88,ppppuVar22);
                        pppppuVar9 = ppppppuVar8[8];
                        iVar19 = iVar19 + 1;
                      } while (pppppuVar9 != (undefined4 *****)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                    unaff_r10 = ppppppuVar8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pppppppuVar16 = (undefined4 *******)((ulonglong)uVar30 >> 0x20);
  iStack_20c = (int)uVar30;
  uStack_144 = 0x1ff27b;
  uStack_1a0 = auVar26._0_8_;
  uStack_198 = auVar26._8_8_;
  puStack_1ac = (undefined1 *)&pppppppuStack_3c0;
  iStack_1b8 = _DAT_00200154 + 0x1ff2c0;
  pppppppuVar23 = (undefined4 *******)(uint)bRam0141e528;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (_DAT_00200158 | 1) + 0x1ff2d0;
  ppppiStack_1b4 = &pppiStack_148;
  uStack_190 = unaff_d10;
  uStack_188 = unaff_d11;
  uStack_180 = unaff_d12;
  uStack_178 = unaff_d13;
  uStack_170 = unaff_d14;
  pppiStack_148 = &ppiStack_2c;
  ppppppuVar8 = (undefined4 ******)__Unwind_SjLj_Register(auStack_1d4);
  if (pppppppuVar23 == (undefined4 *******)0x0) {
    pppppppuVar23 = (undefined4 *******)0xffffffff;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar4;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar4;
    ppppppuVar8 = extraout_s0;
  }
  uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppuStack_25c = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppuStack_258 = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_224 = 0;
  pppppppuStack_234 = (undefined4 *******)0x0;
  ppppppuStack_244 = (undefined4 ******)0x0;
  uStack_254 = 0;
  ppppppuStack_264 = (undefined4 ******)0x0;
  *(char *)(iStack_20c + 0x34) = (char)((ulonglong)uVar30 >> 0x20);
  pppppppuVar17 = (undefined4 *******)0x141e528;
  uStack_250 = uStack_260;
  pppppppuStack_24c = pppppppuStack_25c;
  pppppppuStack_248 = pppppppuStack_258;
  uStack_240 = uStack_260;
  pppppppuStack_23c = pppppppuStack_25c;
  pppppppuStack_238 = pppppppuStack_258;
  uStack_230 = uStack_260;
  pppppppuStack_22c = pppppppuStack_25c;
  pppppppuStack_228 = pppppppuStack_258;
  uStack_220 = uStack_260;
  pppppppuStack_21c = pppppppuStack_25c;
  pppppppuStack_218 = pppppppuStack_258;
  if (*(int *)(iStack_20c + 0x30) == 0) {
LAB_0020027c:
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e899f0(ppppppuVar8);
    pppppppuVar24 = pppppppuVar23;
  }
  else {
    pppppppuVar17 = (undefined4 *******)0xffffffff;
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    UISliderProps::Clear(*(int *)(iStack_20c + 0x30),0);
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    iVar19 = Res2DManager::GetInstance(0,0);
    pppppppuVar24 = pppppppuVar23;
    if (iVar19 != 0) {
      iVar19 = *(int *)(iVar19 + 0x1c);
      pppppppuVar17 = (undefined4 *******)0x0;
      ppppppuVar8 = extraout_s0_00;
      if (iVar19 != 0) {
        if (*(uint *)(iVar19 + 0xc) < 0xe) {
          pppppppuVar23 = (undefined4 *******)0xffffffff;
          pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
          func_0x00e89b48();
          pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
          func_0x00e89944();
        }
        iStack_208 = *(int *)(iVar19 + 0x44);
        pppppppuVar17 = (undefined4 *******)0xffffffff;
        pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
        iVar19 = Res2DManager::GetInstance(0,0);
        pppppppuVar24 = pppppppuVar23;
        if (iVar19 == 0) goto LAB_00200286;
        iVar19 = *(int *)(iVar19 + 0x1c);
        pppppppuVar17 = (undefined4 *******)0x0;
        ppppppuVar8 = extraout_s0_01;
        if (iVar19 != 0) {
          if (*(uint *)(iVar19 + 0xc) < 0x15) {
            pppppppuVar23 = (undefined4 *******)0xffffffff;
            pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
            func_0x00e89b48();
            pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
            func_0x00e89944();
          }
          uStack_204 = *(undefined4 *)(iVar19 + 0x60);
          pppppppuVar17 = (undefined4 *******)0xffffffff;
          pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
          iVar19 = Res2DManager::GetInstance(0,0);
          pppppppuVar24 = pppppppuVar23;
          if (iVar19 == 0) goto LAB_00200286;
          pppppppuVar17 = *(undefined4 ********)(iVar19 + 0x1c);
          ppppppuVar8 = extraout_s0_02;
          if (pppppppuVar17 != (undefined4 *******)0x0) {
            if (pppppppuVar17[3] < (undefined4 ******)0x12) {
              pppppppuVar23 = (undefined4 *******)0xffffffff;
              pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
              func_0x00e89b48();
              pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
              ppppppuVar8 = (undefined4 ******)func_0x00e89944();
            }
            ppppppuStack_200 = pppppppuVar17[0x15];
            if (*(int *)(iStack_20c + 0x28) != 0) {
              unaff_r11 = (undefined4 *******)0x0;
              unaff_r6 = (undefined4 *******)0xffffffff;
              unaff_r10 = &ppppppuStack_214;
              pppppppuStack_1fc = pppppppuVar16;
              while( true ) {
                pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                iVar19 = (*(code *)*puStack_210)(ppppppuStack_214);
                pppppppuVar24 = (undefined4 *******)PTR_DAT_0127cb44;
                ppppppuVar8 = extraout_s0_03;
                if (iVar19 <= (int)unaff_r11) break;
                if (*(int *)(iStack_20c + 0x28) == 0) goto LAB_0020027c;
                pppppppuVar17 = (undefined4 *******)0x0;
                while( true ) {
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  iVar19 = (*(code *)*puStack_210)(ppppppuStack_214,unaff_r11);
                  ppppppuVar8 = extraout_s0_04;
                  if (iVar19 == 0) goto LAB_0020027c;
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  iVar19 = (*(code *)*puStack_210)(ppppppuStack_214);
                  ppppppuVar8 = extraout_s0_05;
                  if (iVar19 <= (int)pppppppuVar17) break;
                  if (*(int *)(iStack_20c + 0x28) == 0) goto LAB_0020027c;
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  iVar19 = (*(code *)*puStack_210)(ppppppuStack_214,unaff_r11);
                  ppppppuVar8 = extraout_s0_06;
                  if (iVar19 == 0) goto LAB_0020027c;
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  iVar19 = (*(code *)*puStack_210)(ppppppuStack_214,pppppppuVar17);
                  pppppppuVar24 = pppppppuStack_1fc;
                  ppppppuVar8 = extraout_s0_07;
                  if (iVar19 == 0) goto LAB_0020027c;
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  ppppppuVar8 = (undefined4 ******)UIControl::set_Visible(iVar19,0,0);
                  pppppppuVar23 = pppppppuVar24;
                  if (pppppppuVar24 == unaff_r11) {
                    if (*(int *)(iStack_20c + 0x28) == 0) goto LAB_0020027c;
                    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                    iVar19 = (*(code *)*puStack_210)(ppppppuStack_214,pppppppuStack_1fc);
                    ppppppuVar8 = extraout_s0_08;
                    if (iVar19 == 0) goto LAB_0020027c;
                    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                    iVar19 = (*(code *)*puStack_210)(ppppppuStack_214,pppppppuVar17);
                    ppppppuVar8 = extraout_s0_09;
                    if (iVar19 == 0) goto LAB_0020027c;
                    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                    ppppppuVar8 = (undefined4 ******)UIControl::set_Visible(iVar19,1,0);
                  }
                  pppppppuVar17 = (undefined4 *******)((int)pppppppuVar17 + 1);
                  if (*(int *)(iStack_20c + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (undefined4 *******)((int)unaff_r11 + 1);
                if (*(int *)(iStack_20c + 0x28) == 0) goto LAB_0020027c;
              }
              if (pppppppuVar16 == (undefined4 *******)0x2) {
                iVar19 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  ppppppuVar8 = (undefined4 ******)func_0x00e97f1c();
                  iVar19 = (int)*pppppppuVar24;
                }
                piVar11 = (int *)(*(int *)(iVar19 + 0x50) + 0x2c);
              }
              else if (pppppppuVar16 == (undefined4 *******)0x1) {
                iVar19 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  ppppppuVar8 = (undefined4 ******)func_0x00e97f1c();
                  iVar19 = (int)*pppppppuVar24;
                }
                piVar11 = (int *)(*(int *)(iVar19 + 0x50) + 0x28);
              }
              else {
                if (pppppppuVar16 != (undefined4 *******)0x0) goto LAB_0020027c;
                iVar19 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
                  ppppppuVar8 = (undefined4 ******)func_0x00e97f1c();
                  iVar19 = (int)*pppppppuVar24;
                }
                piVar11 = (int *)(*(int *)(iVar19 + 0x50) + 0x24);
              }
              iStack_1f8 = *piVar11;
              pppppppuVar17 = pppppppuVar24;
              if (iStack_1f8 != 0) {
                iStack_1f4 = iStack_1f8 + 0x10;
                pppppppuStack_37c = (undefined4 *******)PTR_DAT_0127efac;
                puStack_35c = (undefined4 *)PTR_DAT_0127c318;
                piStack_348 = (int *)PTR_DAT_0127c380;
                puStack_384 = (undefined4 *)PTR_DAT_0127f0a8;
                piStack_34c = (int *)PTR_DAT_0127ccd8;
                puStack_360 = (undefined4 *)PTR_DAT_0127edec;
                puStack_354 = (undefined4 *)PTR_DAT_0127ed24;
                puStack_358 = (undefined4 *)PTR_DAT_0127ed44;
                puStack_390 = (undefined4 *)PTR_DAT_0127f09c;
                puStack_388 = (undefined4 *)PTR_DAT_0127c378;
                puStack_38c = (undefined4 *)PTR_DAT_0127f0cc;
                piStack_364 = (int *)PTR_DAT_0127ca98;
                puStack_370 = (undefined4 *)PTR_DAT_0127ed64;
                puStack_374 = (undefined4 *)PTR_DAT_0127c314;
                puStack_378 = (undefined4 *)PTR_DAT_0127f07c;
                ppppppuStack_36c = (undefined4 ******)0x0;
                puStack_368 = (undefined4 *)PTR_DAT_0127f0f0;
                uStack_1e4 = 0;
                ppppppuStack_1e0 = (undefined4 ******)0x0;
                pppppppuVar16 = (undefined4 *******)PTR_DAT_0127efac;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  pppppppuStack_1d0 = pppppppuVar17;
  func_0x00e899f0();
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  __Unwind_SjLj_Resume();
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pppppppuVar18 = pppppppuVar17;
  pppppppuVar23 = unaff_r6;
  pppppppuVar17 = pppppppuVar16;
LAB_002002a2:
  pppppppuStack_1d0 = pppppppuVar24;
  func_0x00e899f0();
LAB_002002a8:
  pppppppuStack_1d0 = pppppppuVar17;
  iStack_3e4 = func_0x00e899f0();
  uStack_3c4 = 0x2002b1;
  ppppppuVar8 = (undefined4 ******)0x141e52c;
  pppppppuStack_3e0 = pppppppuVar17;
  ppppppuStack_3dc = unaff_r10;
  pppppppuStack_3d8 = unaff_r11;
  pppppppuStack_3d4 = pppppppuVar18;
  pppppppuStack_3d0 = pppppppuVar24;
  pppppppuStack_3cc = pppppppuVar23;
  ppppiStack_3c8 = &pppiStack_148;
  if (cRam0141e52c == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e52c = '\x01';
  }
  iVar19 = iStack_3e4;
  if (*(char *)(iStack_3e4 + 0x10) != '\x02') {
    if (*(char *)(iStack_3e4 + 0x10) == '\0') {
      Create(iStack_3e4);
      *(undefined1 *)(iVar19 + 0x10) = 2;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_3f8 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_3f8 != 0) {
    unaff_r11 = (undefined4 *******)(iStack_3f8 + 0x2c);
    pppppppuVar17 = (undefined4 *******)0x0;
    do {
      if ((int)*(undefined4 ********)(iStack_3f8 + 0xc) <= (int)pppppppuVar17) {
        return 0;
      }
      if (*(undefined4 ********)(iStack_3f8 + 0xc) <= pppppppuVar17) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_3e4 + 8) == 0) break;
      ppppppuStack_3e8 = unaff_r11[-7];
      ppppppuStack_3ec = unaff_r11[-6];
      ppppppuStack_3f0 = unaff_r11[-5];
      unaff_r10 = unaff_r11[-4];
      pppppppuVar23 = (undefined4 *******)unaff_r11[-1];
      pppppppuVar24 = (undefined4 *******)unaff_r11[-2];
      ppppppuVar8 = unaff_r11[-3];
      ppppppuStack_3f4 = *unaff_r11;
      iVar19 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iStack_3e4 + 8) + 0x24),0,0);
      if (iVar19 == 1) {
        iVar3 = *(int *)(iStack_3e4 + 8);
        iVar19 = 0;
        if (iVar3 != 0) {
          iVar19 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 == 0 || iVar19 == 0) break;
        ppppppuStack_400 = ppppppuStack_3f4;
        uStack_3fc = 0;
        ppppppuStack_410 = unaff_r10;
        ppppppuStack_40c = ppppppuVar8;
        pppppppuStack_408 = pppppppuVar24;
        pppppppuStack_404 = pppppppuVar23;
        UIManager::HandleInput(iVar19,ppppppuStack_3e8,ppppppuStack_3ec,ppppppuStack_3f0);
      }
      unaff_r11 = unaff_r11 + 8;
      pppppppuVar17 = (undefined4 *******)((int)pppppppuVar17 + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_414 = 0x2003bf;
  ppppppuStack_420 = ppppppuVar8;
  pppppppuStack_41c = pppppppuVar24;
  pppppiStack_418 = &ppppiStack_3c8;
  if (cRam0141e530 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar19;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar19 = GameApp::GetInstance(0,0);
  if (((iVar19 != 0) && (iVar19 = GameApp::GetUserState(iVar19,0), iVar19 != 0)) &&
     (iVar19 = UserState::GetItem(iVar19,0), iVar19 != 0)) {
    func_0x00e97d5c(&uStack_428,0x1f);
    uVar6 = (*(code *)*puStack_424)(uStack_428,extraout_r1_01);
    return uVar6;
  }
  uVar30 = func_0x00e899f0();
  uVar6 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar19 = (int)uVar30;
  uStack_42c = 0x20044b;
  uStack_438 = 0x141e530;
  uStack_450 = auVar26._0_8_;
  pppppppuStack_448 = pppppppuVar17;
  ppppppuStack_444 = unaff_r10;
  pppppppuStack_440 = unaff_r11;
  uStack_43c = extraout_r1_01;
  pppppppuStack_434 = pppppppuVar23;
  ppppppiStack_430 = &pppppiStack_418;
  if (cRam0141e534 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141e534 = '\x01';
  }
  piVar11 = (int *)PTR_DAT_0127e7f0;
  if (uVar6 == *(uint *)(iVar19 + 0x14)) {
    iVar3 = *(int *)(iVar19 + 8);
    if (iVar3 != 0) {
code_r0x00200542:
      uVar4 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  uVar14 = *(uint *)(iVar19 + 0x18);
  if (uVar6 == uVar14) {
    switch(extraout_r2_09) {
    case 0:
      iVar19 = *(int *)(iVar19 + 8);
      uVar6 = 0;
      if (iVar19 != 0) {
        uVar6 = *(uint *)(iVar19 + 0x24);
      }
      if (iVar19 != 0 && uVar6 != 0) {
        uVar15 = 0;
        goto code_r0x00100ea4;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar19 = *(int *)(iVar19 + 8);
      uVar6 = 0;
      if (iVar19 != 0) {
        uVar6 = *(uint *)(iVar19 + 0x24);
      }
      if (iVar19 != 0 && uVar6 != 0) {
        uVar15 = 1;
code_r0x00100ea4:
        *(undefined1 *)(uVar6 + 0x2c) = uVar15;
        return uVar6;
      }
      break;
    case 2:
      iVar3 = *(int *)(iVar19 + 8);
      if (iVar3 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar3 = *(int *)(iVar19 + 8);
      if (iVar3 != 0) {
        uVar4 = 3;
code_r0x0020054c:
        uVar14 = UIStateManager::FrGoToPhase(iVar3,uVar4,0,0,1,0);
LAB_00200bda:
        return uVar14;
      }
      break;
    case 4:
      iVar3 = *(int *)(iVar19 + 8);
      if (iVar3 == 0) break;
      uVar4 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar3 = *(int *)(iVar19 + 8);
      if (iVar3 != 0) {
        uVar4 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    uVar14 = *(uint *)(iVar19 + 0x30);
    if (uVar6 == uVar14) {
      auVar27._8_8_ = auVar26._8_8_;
      auVar27._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == 0) {
        uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
        iVar3 = GetItem(uVar14,(int)uVar30);
        if (iVar3 != 0) {
          iVar5 = Item::get_Mithril(iVar3,0);
          iVar7 = *(int *)(iVar19 + 0xc);
          if (iVar7 != 0) {
            if (iVar5 == 0) {
              iVar5 = UserState::GetCash(iVar7,0);
              iVar7 = Item::get_Price(iVar3,0);
              if (iVar5 < iVar7) {
                uVar6 = *(uint *)(iVar19 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = UIConstant::GetMessage(0,0xc,0);
                piVar11 = (int *)PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piVar11;
                }
                if (uVar6 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar6,uVar4,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar3 + 0x50) + 1));
                  if (*(int *)(iVar19 + 0x3c) == 0) {
                    uVar30 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar7 = *(int *)(iVar19 + 0xc);
                iVar5 = Item::get_ItemID(iVar3,0);
                if (iVar7 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar7,iVar5 + 1,0);
                  iVar7 = *(int *)(iVar19 + 0xc);
                  uVar4 = Item::get_ItemID(iVar3,0);
                  if (iVar7 != 0) {
                    iVar7 = UserState::GetPropsNumFromBag(iVar7,uVar4,0);
                    if (iVar7 + iVar5 < 99) {
LAB_00200b6c:
                      iVar5 = *(int *)(iVar19 + 0xc);
                      uVar4 = Item::get_Price(iVar3,0);
                      if (iVar5 != 0) {
                        UserState::Buy(iVar5,uVar4,0);
                        iVar7 = *(int *)(iVar19 + 0xc);
                        iVar5 = Item::get_ItemID(iVar3,0);
                        if (iVar7 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar3 != 0) {
                        uVar4 = System.String::Replace
                                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(iVar19 + 0x3c);
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar4,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x15));
                          if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar5 = UserState::GetMithril(iVar7,0);
              iVar7 = Item::get_Mithril(iVar3,0);
              if (iVar5 < iVar7) {
                iVar3 = *(int *)(iVar19 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar4 = UIConstant::GetMessage(0,0xb,0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar5 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar2;
                }
                if ((iVar3 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar3,uVar4,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar5 + 0x50) + 2)),
                   *(int *)(iVar19 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_458,0xe);
                  (*(code *)*puStack_454)(uStack_458);
LAB_00200b9e:
                  iVar19 = AudioManager::GetInstance(0,0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar19 != 0) {
                    uVar6 = AudioManager::PlaySound
                                      (iVar19,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
                    return uVar6;
                  }
                }
              }
              else {
                iVar7 = *(int *)(iVar19 + 0xc);
                iVar5 = Item::get_ItemID(iVar3,0);
                if (iVar7 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar7,iVar5 + 1,0);
                  iVar7 = *(int *)(iVar19 + 0xc);
                  uVar4 = Item::get_ItemID(iVar3,0);
                  if (iVar7 != 0) {
                    iVar7 = UserState::GetPropsNumFromBag(iVar7,uVar4,0);
                    if (iVar7 + iVar5 < 99) {
                      iVar5 = *(int *)(iVar19 + 0xc);
                      uVar4 = Item::get_Mithril(iVar3,0);
                      if (iVar5 != 0) {
                        UserState::BuyWithMithril(iVar5,uVar4,0);
                        iVar7 = *(int *)(iVar19 + 0xc);
                        iVar5 = Item::get_ItemID(iVar3,0);
                        if (iVar7 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar7,iVar5 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar3 != 0) {
                        uVar4 = System.String::Replace
                                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(iVar19 + 0x3c);
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar4,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x15));
                          if (*(int *)(iVar19 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2_09 != 1) {
          return uVar14;
        }
        if (*(int *)(iVar19 + 0x28) != 0) {
          iVar3 = *(int *)(iVar19 + 0x2c);
          uVar15 = *(undefined1 *)(iVar19 + 0x34);
          func_0x00e97d5c(&uStack_458,0x1f);
          iVar19 = (*(code *)*puStack_454)(uStack_458,uVar15);
          if (iVar19 != 0) {
            uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
            func_0x00e97d5c(&uStack_458,0x1f);
            iVar19 = (*(code *)*puStack_454)(uStack_458,(int)uVar30);
            if ((iVar19 != 0) && (UIImage::get_Rect(&uStack_468,iVar19,0), iVar3 != 0)) {
              uVar6 = UIImage::set_Rect(iVar3,uStack_468,uStack_464,uStack_460,uStack_45c,0);
              return uVar6;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    uVar14 = *(uint *)(iVar19 + 0x3c);
    if (uVar6 != uVar14) {
      iVar3 = *(int *)(iVar19 + 0x20);
      if (iVar3 != 0) {
        iVar5 = 4;
        do {
          uVar14 = *(uint *)(iVar3 + 0xc);
          uVar25 = iVar5 - 4;
          if ((int)uVar14 <= (int)uVar25) {
            return uVar14;
          }
          if (uVar14 <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(uint *)(iVar3 + iVar5 * 4) == uVar6) {
            iVar3 = *(int *)(iVar19 + 0x20);
            if (iVar3 != 0) {
              iVar7 = *(int *)(iVar19 + 0x24);
              if (*(uint *)(iVar3 + 0xc) <= uVar25) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar3 + iVar5 * 4);
              if (((iVar3 != 0) && (UITextButton::get_Rect(&uStack_478,iVar3,0), iVar7 != 0)) &&
                 (UIImage::set_Rect(iVar7,uStack_478,uStack_474,uStack_470,uStack_46c,0),
                 *(int *)(iVar19 + 0x28) != 0)) {
                iVar5 = *(int *)(iVar19 + 0x2c);
                func_0x00e97d5c(&uStack_458,0x1f);
                iVar3 = (*(code *)*puStack_454)(uStack_458,uVar25);
                if (iVar3 != 0) {
                  func_0x00e97d5c(&uStack_458,0x1f);
                  iVar3 = (*(code *)*puStack_454)(uStack_458,0);
                  if ((iVar3 != 0) && (UIImage::get_Rect(&uStack_488,iVar3,0), iVar5 != 0)) {
                    UIImage::set_Rect(iVar5,uStack_488,uStack_484,uStack_480,uStack_47c,0);
                    uVar6 = SetProps(iVar19,uVar25 & 0xff);
                    return uVar6;
                  }
                }
              }
            }
            break;
          }
          iVar3 = *(int *)(iVar19 + 0x20);
          iVar5 = iVar5 + 1;
        } while (iVar3 != 0);
      }
      goto LAB_00200be6;
    }
    if (uVar14 == 0) goto LAB_00200be6;
    uVar6 = (uint)*(byte *)(uVar14 + 0x4c);
    uVar14 = *(uint *)PTR_DAT_0127e7f0;
    if (((*(byte *)(uVar14 + 0xad) & 1) != 0) && (*(int *)(uVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar14 = *piVar11;
    }
    iVar3 = *(int *)(uVar14 + 0x50);
    if (uVar6 == *(byte *)(iVar3 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == 9) {
        if (*(int *)(iVar19 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != 10) {
          return uVar14;
        }
        if (*(int *)(iVar19 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_458,0xd);
          (*(code *)*puStack_454)(uStack_458);
          if (*(int *)(iVar19 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar19 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar19 + 0x40),2), *(int *)(iVar19 + 0x40) != 0)) {
              uVar4 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(uVar14 + 0xad) & 1) != 0) && (*(int *)(uVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar14 = *piVar11;
      iVar3 = *(int *)(uVar14 + 0x50);
    }
    uVar30 = CONCAT44(iVar3,uVar14);
    if (uVar6 == *(byte *)(iVar3 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar3 = (int)((ulonglong)uVar30 >> 0x20);
    if (((*(byte *)((int)uVar30 + 0xad) & 1) != 0) && (*(int *)((int)uVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar11 + 0x50);
    }
    if (uVar6 != *(byte *)(iVar3 + 0x15) || extraout_r2_09 != 9) {
      return (uint)*(byte *)(iVar3 + 0x15);
    }
    if (*(int *)(iVar19 + 0x3c) != 0) {
LAB_002008ec:
      uVar4 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_458,uVar4);
      uVar6 = (*(code *)*puStack_454)(uStack_458);
      return uVar6;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar30 = func_0x00e899f0();
  iVar19 = (int)uVar30;
  uVar6 = System.Object::_ctor(iVar19,0);
  *(int *)(iVar19 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)(iVar19 + 0xc) = 0;
  return uVar6;
LAB_001fed6a:
  iVar19 = *piStack_fc;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *piStack_fc;
  }
  ppppppuVar12 = ppppppuStack_10c;
  unaff_r11 = pppppppuVar16;
  unaff_r6 = pppppppuVar23;
  if (*(int *)(*(int *)(iVar19 + 0x50) + 0x10) <= (int)pppppppuVar23) {
    pppppppuStack_100 = pppppppuVar16;
    if (ppppppuStack_10c[10] != (undefined4 *****)0x0) {
      ppppppuVar8 = (undefined4 ******)0x0;
      unaff_r11 = &ppppppuStack_88;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_001ff266;
  iStack_140 = 0xf;
  pppppuStack_13c = (undefined4 *****)0x0;
  UnitUI::GetModulePositionRect(auStack_d8,pppppppuVar16,0,0);
  uStack_98 = auStack_d8._0_8_;
  uStack_90 = auStack_d8._8_8_;
  ppppppuVar8 = (undefined4 ******)UnityEngine.Rect::get_y(&uStack_98,0);
  uVar4 = UnityEngine.Rect::get_height(&uStack_98,0);
  iVar19 = *piStack_fc;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *piStack_fc;
  }
  iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x20);
  if (iVar19 == 0) goto LAB_001ff266;
  uVar30 = CONCAT44(ppppppuVar8,ppppppuVar8);
  unaff_d13 = CONCAT44(uVar4,uVar4);
  if (*(undefined4 ********)(iVar19 + 0xc) <= pppppppuVar23) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar19 = *(int *)(iVar19 + (int)pppppppuVar23 * 4 + 0x10);
  piStack_104 = (int *)func_0x00e919f4(*puStack_110);
  System.Collections.Generic.List<Cookie>::_ctor(piStack_104,*puStack_114);
  uVar29 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  ppppppuVar8 = (undefined4 ******)0xffffffff;
  iVar19 = iVar19 * 0x18 + -0x18;
  uVar28 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
  uVar29 = FloatVectorAdd(uVar30,uVar29,2);
  uVar30 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
  unaff_d11 = FloatVectorAdd(uVar29,uVar30,2);
  while( true ) {
    iVar19 = *piStack_fc;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *piStack_fc;
    }
    unaff_r11 = pppppppuStack_100;
    iVar19 = *(int *)(*(int *)(iVar19 + 0x50) + 0x20);
    unaff_r6 = pppppppuVar23;
    if (iVar19 == 0) goto LAB_001ff266;
    if (*(undefined4 ********)(iVar19 + 0xc) <= pppppppuVar23) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppuVar8 = (undefined4 ******)((int)ppppppuVar8 + 1);
    if (*(int *)(iVar19 + (int)pppppppuVar23 * 4 + 0x10) <= (int)ppppppuVar8) break;
    iVar19 = func_0x00e919f4(*puStack_108);
    UIImage::_ctor(iVar19,0);
    if (iVar19 == 0) goto LAB_001ff266;
    iStack_140 = 0;
    UIImage::AddObject(iVar19,unaff_r11,0,0xf);
    unaff_r11 = (undefined4 *******)UnityEngine.Rect::get_x(&uStack_98,0);
    uVar4 = UnityEngine.Rect::get_height(&uStack_98,0);
    uVar30 = FloatVectorMult(CONCAT44(uVar4,uVar4),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar30,2);
    unaff_r6 = (undefined4 *******)UnityEngine.Rect::get_width(&uStack_98,0);
    iStack_140 = UnityEngine.Rect::get_height(&uStack_98,0);
    uStack_e8 = auVar26._0_8_;
    uStack_e0 = auVar26._8_8_;
    pppppuStack_13c = (undefined4 *****)0x0;
    UnityEngine.Rect::_ctor(&uStack_e8,unaff_r11,(int)unaff_d13,unaff_r6);
    iStack_140 = uStack_e0._4_4_;
    pppppuStack_13c = (undefined4 *****)0x0;
    UIImage::set_Rect(iVar19,(undefined4)uStack_e8,uStack_e8._4_4_,(undefined4)uStack_e0);
    if (piStack_104 == (int *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&ppppppuStack_88,0x16);
    (*(code *)*puStack_84)(ppppppuStack_88,iVar19);
    unaff_d11 = FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if (ppppppuStack_10c[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&ppppppuStack_88,0x16);
  (*(code *)*puStack_84)(ppppppuStack_88,piStack_104);
  pppppppuVar23 = (undefined4 *******)((int)pppppppuVar23 + 1);
  pppppppuVar16 = unaff_r11;
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar19 = (*(code *)*puStack_84)(ppppppuStack_88);
  if (iVar19 <= (int)ppppppuVar8) {
    pppppuVar9 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pppppuVar9,0);
    pppppppuVar16 = pppppppuStack_100;
    ppppppuVar12[0xc] = pppppuVar9;
    if (pppppuVar9 != (undefined4 *****)0x0) {
      UISliderProps::Create(pppppuVar9,pppppppuStack_100,0);
      SetProps(ppppppuVar12,*(undefined1 *)(ppppppuVar12 + 0xd));
      pppppuVar9 = ppppppuVar12[2];
      ppppuVar10 = extraout_r2_03;
      if (pppppuVar9 != (undefined4 *****)0x0) {
        ppppuVar10 = pppppuVar9[9];
      }
      unaff_r6 = pppppppuVar16;
      if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
        pppppuVar9 = ppppppuVar12[0xc];
        func_0x00e97d5c(&ppppppuStack_88,6);
        (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
        pppppuVar9 = (undefined4 *****)func_0x00e919f4(*puStack_108);
        UIImage::_ctor(pppppuVar9,0);
        ppppppuVar12[0xb] = pppppuVar9;
        if (pppppuVar9 != (undefined4 *****)0x0) {
          iStack_140 = 0;
          UIImage::AddObject(pppppuVar9,pppppppuVar16,0,0x10);
          if (ppppppuVar12[10] != (undefined4 *****)0x0) {
            pppppuVar9 = ppppppuVar12[0xb];
            uVar15 = *(undefined1 *)(ppppppuVar12 + 0xd);
            func_0x00e97d5c(&ppppppuStack_88,0x1f);
            iVar19 = (*(code *)*puStack_84)(ppppppuStack_88,uVar15);
            if (iVar19 != 0) {
              func_0x00e97d5c(&ppppppuStack_88,0x1f);
              iVar19 = (*(code *)*puStack_84)(ppppppuStack_88,0);
              if ((iVar19 != 0) &&
                 (UIImage::get_Rect(&uStack_f8,iVar19,0), pppppuVar9 != (undefined4 *****)0x0)) {
                iStack_140 = iStack_ec;
                pppppuStack_13c = (undefined4 *****)0x0;
                UIImage::set_Rect(pppppuVar9,uStack_f8,uStack_f4,uStack_f0);
                pppppuVar9 = ppppppuVar12[2];
                ppppuVar10 = extraout_r2_04;
                if (pppppuVar9 != (undefined4 *****)0x0) {
                  ppppuVar10 = pppppuVar9[9];
                }
                if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
                  pppppuVar9 = ppppppuVar12[0xb];
                  func_0x00e97d5c(&ppppppuStack_88,6);
                  (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                  pppppuVar20 = ppppppuVar12[2];
                  pppppuVar9 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                  UIPanelX::_ctor(pppppuVar9,0);
                  pppppuVar9[0xf] = pppppuVar20;
                  ppppppuVar12[6] = pppppuVar9;
                  if ((pppppuVar9 != (undefined4 *****)0x0) &&
                     (NavigationMenuUI::Create(pppppuVar9), ppppppuVar12[6] != (undefined4 *****)0x0
                     )) {
                    func_0x00e97d5c(&ppppppuStack_88,0xe);
                    (*(code *)*puStack_84)(ppppppuStack_88);
                    pppppuVar9 = ppppppuVar12[2];
                    ppppuVar10 = extraout_r2_05;
                    if (pppppuVar9 != (undefined4 *****)0x0) {
                      ppppuVar10 = pppppuVar9[10];
                    }
                    if (pppppuVar9 != (undefined4 *****)0x0 && ppppuVar10 != (undefined4 ****)0x0) {
                      pppppuVar9 = ppppppuVar12[6];
                      func_0x00e97d5c(&ppppppuStack_88,6);
                      (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                      pppppuVar20 = ppppppuVar12[2];
                      pppppuVar9 = (undefined4 *****)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                      UIPanelX::_ctor(pppppuVar9,0);
                      pppppuVar9[0xf] = pppppuVar20;
                      ppppppuVar12[0xf] = pppppuVar9;
                      if ((pppppuVar9 != (undefined4 *****)0x0) &&
                         (MessageBoxUI::Create(pppppuVar9),
                         ppppppuVar12[0xf] != (undefined4 *****)0x0)) {
                        func_0x00e97d5c(&ppppppuStack_88,0xd);
                        (*(code *)*puStack_84)(ppppppuStack_88);
                        pppppuVar9 = ppppppuVar12[2];
                        ppppuVar10 = extraout_r2_06;
                        if (pppppuVar9 != (undefined4 *****)0x0) {
                          ppppuVar10 = pppppuVar9[10];
                        }
                        if (pppppuVar9 != (undefined4 *****)0x0 &&
                            ppppuVar10 != (undefined4 ****)0x0) {
                          pppppuVar9 = ppppppuVar12[0xf];
                          func_0x00e97d5c(&ppppppuStack_88,6);
                          (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                          pppppuVar20 = ppppppuVar12[2];
                          pppppuVar9 = (undefined4 *****)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                          IAPUI::_ctor(pppppuVar9,pppppuVar20);
                          ppppppuVar12[0x10] = pppppuVar9;
                          pppppuVar20 = ppppppuVar12[2];
                          ppppuVar10 = extraout_r2_07;
                          if (pppppuVar20 != (undefined4 *****)0x0) {
                            ppppuVar10 = pppppuVar20[10];
                          }
                          if (pppppuVar20 != (undefined4 *****)0x0 &&
                              ppppuVar10 != (undefined4 ****)0x0) {
                            func_0x00e97d5c(&ppppppuStack_88,6);
                            uVar6 = (*(code *)*puStack_84)(ppppppuStack_88,pppppuVar9);
                            return uVar6;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_001ff266;
  }
  if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  iVar19 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar3 = (*(code *)*puStack_84)(ppppppuStack_88,ppppppuVar8);
    if (iVar3 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar3 = (*(code *)*puStack_84)(ppppppuStack_88);
    if (iVar3 <= iVar19) break;
    pppppuVar20 = ppppppuVar12[2];
    pppppuVar9 = extraout_r2_02;
    if (pppppuVar20 != (undefined4 *****)0x0) {
      pppppuVar9 = ppppppuVar12[10];
    }
    if (pppppuVar20 == (undefined4 *****)0x0 || pppppuVar9 == (undefined4 *****)0x0)
    goto LAB_001ff266;
    ppppuVar10 = pppppuVar20[9];
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar3 = (*(code *)*puStack_84)(ppppppuStack_88,ppppppuVar8);
    if (iVar3 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (undefined4 *******)(*(code *)*puStack_84)(ppppppuStack_88,iVar19);
    if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,ppppuVar10);
    (*(code *)*puStack_84)(ppppppuStack_88,unaff_r6);
    iVar19 = iVar19 + 1;
    if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  }
  ppppppuVar8 = (undefined4 ******)((int)ppppppuVar8 + 1);
  if (ppppppuVar12[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  unaff_r6 = &ppppppuStack_214;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar23 = &ppppppuStack_274;
  if (*(int *)(iStack_1f8 + 0xc) <= (int)uStack_1e4) goto LAB_0020015c;
  pppppppuVar17 = *(undefined4 ********)(iStack_20c + 0x30);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_1dc = (undefined4 *******)func_0x00e919f4(*pppppppuVar16);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)
                UISliderProps.UIPropsBoxIcon::_ctor(pppppppuStack_1dc,pppppppuVar17,0);
  if (*(uint *)(iStack_1f8 + 0xc) <= uStack_1e4) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    ppppppuVar8 = (undefined4 ******)func_0x00e89944();
  }
  uStack_1f0 = *(undefined4 *)(iStack_1f4 + uStack_1e4 * 4);
  if (*(int *)(iStack_20c + 0xc) == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = UserState::GetItem(*(int *)(iStack_20c + 0xc),0);
  ppppppuVar8 = extraout_s0_10;
  if (iVar19 == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iStack_1ec = (*(code *)*puStack_210)(ppppppuStack_214,uStack_1f0);
  ppppppuVar12 = (undefined4 ******)0x0;
  if (pppppppuStack_1dc != (undefined4 *******)0x0) {
    ppppppuVar12 = pppppppuStack_1dc[0x10];
  }
  ppppppuVar8 = extraout_s0_11;
  if (pppppppuStack_1dc == (undefined4 *******)0x0 || ppppppuVar12 == (undefined4 ******)0x0)
  goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0x0;
  ppppppuVar8 = (undefined4 ******)UIImage::AddObject(ppppppuVar12,iStack_208,0,7);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1dc[0x10];
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&ppppppuStack_274,pppppppuVar17,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_268;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)
                UIImage::set_Rect(pppppppuVar17,ppppppuStack_274,uStack_270,uStack_26c);
  if (pppppppuStack_1dc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0x0;
  ppppppuVar8 = (undefined4 ******)UIImage::AddObject(pppppppuStack_1dc[0x12],iStack_208,0,0xc);
  ppppppuVar12 = pppppppuStack_1dc[0x12];
  pppppppuVar17 = (undefined4 *******)0x0;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_284,ppppppuVar12,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_278;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UIImage::set_Rect(ppppppuVar12,uStack_284,uStack_280,uStack_27c);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1dc[0x13];
  if (iStack_1ec == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = Item::get_ItemID(iStack_1ec,0);
  ppppppuVar8 = extraout_s0_12;
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0x0;
  ppppppuVar8 = (undefined4 ******)UIImage::AddObject(pppppppuVar17,uStack_204,1,iVar19 + -0x51);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1dc[0x13];
  if (pppppppuStack_1dc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)UIImage::get_Rect(&uStack_294,pppppppuStack_1dc[0x12],0);
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_288;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UIImage::set_Rect(pppppppuVar17,uStack_294,uStack_290,uStack_28c)
  ;
  if (pppppppuStack_1dc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0xb;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1dc[0x11],0,iStack_208,0);
  if (pppppppuStack_1dc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0xa;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1dc[0x11],1,iStack_208,0);
  ppppppuVar12 = pppppppuStack_1dc[0x11];
  pppppppuVar17 = (undefined4 *******)0x0;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIButtonBase::GetObjectRect(&uStack_2a4,ppppppuVar12,0,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_298;
  uStack_3bc = 0;
  UINumericButton::set_Rect(ppppppuVar12,uStack_2a4,uStack_2a0,uStack_29c);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = Item::get_Mithril(iStack_1ec,0);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1dc[0x11];
  if (iVar19 == 0) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uStack_2a8 = Item::get_Price(iStack_1ec,0);
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    pppppppuVar23 = (undefined4 *******)func_0x00e91990(*puStack_35c,&uStack_2a8);
    if (((*(byte *)(*piStack_348 + 0xad) & 1) != 0) && (*(int *)(*piStack_348 + 0x60) == 0)) {
      pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = puStack_384;
  }
  else {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    uStack_2ac = Item::get_Mithril(iStack_1ec,0);
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    pppppppuVar23 = (undefined4 *******)func_0x00e91990(*puStack_35c,&uStack_2ac);
    if (((*(byte *)(*piStack_348 + 0xad) & 1) != 0) && (*(int *)(*piStack_348 + 0x60) == 0)) {
      pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar13 = puStack_368;
  }
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  uVar4 = System.String::Concat(0,*puVar13,pppppppuVar23,0);
  ppppppuVar8 = extraout_s0_13;
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0xc0a00000;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)
                UINumericButton::SetNumeric(pppppppuVar17,ppppppuStack_200,1,uVar4);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1dc[0x11];
  iVar19 = *piStack_34c;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    ppppppuVar8 = (undefined4 ******)func_0x00e97f1c();
    iVar19 = *piStack_34c;
  }
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  iVar19 = *(int *)(iVar19 + 0x50);
  unaff_r6 = *(undefined4 ********)(iVar19 + 0x120);
  pppppppuVar23 = *(undefined4 ********)(iVar19 + 0xf8);
  pppppppuStack_3b4 = *(undefined4 ********)(iVar19 + 0xfc);
  uStack_3b0 = *(undefined4 *)(iVar19 + 0x100);
  uStack_3bc = *(undefined4 *)(iVar19 + 0xf4);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  uStack_3ac = 0;
  pppppppuStack_3c0 = unaff_r6;
  pppppppuStack_3b8 = pppppppuVar23;
  UINumericButton::SetTextColor
            (pppppppuVar16,*(undefined4 *)(iVar19 + 0x114),*(undefined4 *)(iVar19 + 0x118),
             *(undefined4 *)(iVar19 + 0x11c));
  ppppppuVar12 = pppppppuStack_1dc[0x14];
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = Item::get_ItemID(iStack_1ec,0);
  pppppppuVar17 = (undefined4 *******)0x0;
  ppppppuVar8 = extraout_s0_14;
  if (ppppppuVar12 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0x0;
  ppppppuVar8 = (undefined4 ******)UIImage::AddObject(ppppppuVar12,iStack_208,1,iVar19 + -0x51);
  pppppppuVar17 = (undefined4 *******)pppppppuStack_1dc[0x14];
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_2bc,pppppppuVar17,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_2b0;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UIImage::set_Rect(pppppppuVar17,uStack_2bc,uStack_2b8,uStack_2b4)
  ;
  if (pppppppuStack_1dc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&ppppppuStack_2cc,pppppppuStack_1dc[0x14],0);
  ppppppuStack_244 = ppppppuStack_2cc;
  uStack_240 = uStack_2c8;
  pppppppuStack_23c = pppppppuStack_2c4;
  pppppppuStack_238 = pppppppuStack_2c0;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  uVar4 = UnityEngine.Rect::get_width(&ppppppuStack_244,0);
  uVar30 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
  ppppppuVar8 = (undefined4 ******)uVar30;
  pppppppuStack_1dc[0x16] = ppppppuVar8;
  pppppppuVar17 = &ppppppuStack_2cc;
  if (pppppppuStack_1dc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_2dc,pppppppuStack_1dc[0x14],0);
  uStack_254 = uStack_2dc;
  uStack_250 = uStack_2d8;
  pppppppuStack_24c = pppppppuStack_2d4;
  pppppppuStack_248 = pppppppuStack_2d0;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  uVar4 = UnityEngine.Rect::get_height(&uStack_254,0);
  uVar30 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
  pppppppuStack_1dc[0x17] = (undefined4 ******)uVar30;
  iVar3 = *(int *)(iStack_20c + 0x38);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = Item::get_ItemID((undefined4 ******)uVar30,iStack_1ec,0);
  pppppppuVar17 = (undefined4 *******)0x0;
  ppppppuVar8 = extraout_s0_15;
  if (iVar3 == 0) goto LAB_0020027c;
  pppppppuVar23 = (undefined4 *******)(iVar19 + -0x51);
  if (*(undefined4 ********)(iVar3 + 0xc) <= pppppppuVar23) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    ppppppuVar8 = (undefined4 ******)func_0x00e89944();
  }
  iVar19 = iStack_208;
  pppppppuVar17 = *(undefined4 ********)(iVar3 + (int)pppppppuVar23 * 4 + 0x10);
  if (pppppppuStack_1dc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1dc[0x15],0,0);
  pppppppuVar23 = (undefined4 *******)0x0;
  if (iVar19 == 0) goto LAB_0020027c;
  pppppppuVar23 = (undefined4 *******)pppppppuStack_1dc[0x15];
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0xd;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)UnitUI::GetModulePositionRect(&uStack_2ec,iStack_208,0,0);
  if (pppppppuVar23 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_2e0;
  uStack_3bc = 0;
  ppppppuVar8 = (undefined4 ******)
                FrUIText::set_Rect(pppppppuVar23,uStack_2ec,uStack_2e8,uStack_2e4);
  if (*(int *)(iStack_1ec + 8) == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = ItemEffect::GetEffect(*(int *)(iStack_1ec + 8),0);
  ppppppuVar8 = extraout_s0_16;
  if (iVar19 == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2fc,iVar19,*puStack_360);
  uStack_224 = uStack_2fc;
  uStack_220 = uStack_2f8;
  pppppppuStack_21c = pppppppuStack_2f4;
  pppppppuStack_218 = pppppppuStack_2f0;
  while( true ) {
    pppppppuStack_1d0 = (undefined4 *******)0x16;
    pppppppuStack_1e8 = pppppppuVar17;
    iVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_224,*puStack_354);
    pppppppuVar17 = pppppppuStack_1e8;
    unaff_r10 = ppppppuStack_36c;
    if (iVar19 != 1) break;
    pppppppuStack_1d0 = (undefined4 *******)0x17;
    ppppppuStack_344 =
         (undefined4 ******)
         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                   (&uStack_224,*puStack_358);
    iVar19 = *piStack_348;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      pppppppuStack_1d0 = (undefined4 *******)0x1;
      func_0x00e97f1c();
      iVar19 = *piStack_348;
    }
    uVar4 = **(undefined4 **)(iVar19 + 0x50);
    iVar19 = iStack_1ec;
    if (ppppppuStack_344 == (undefined4 ******)0x0) {
      pppppppuStack_1d8 = pppppppuStack_1e8;
      pppppppuStack_1d0 = (undefined4 *******)0x2;
      iVar19 = func_0x00e899f0();
      uVar4 = extraout_r2_08;
    }
    iVar19 = *(int *)(iVar19 + 8);
    uStack_350 = uVar4;
    if (iVar19 == 0) {
      pppppppuStack_1d8 = pppppppuStack_1e8;
      pppppppuStack_1d0 = (undefined4 *******)0x3;
      iVar19 = func_0x00e899f0();
    }
    pppppppuStack_1d0 = (undefined4 *******)0x4;
    iVar19 = ItemEffect::HasSign(iVar19,*(undefined4 *)((int)ppppppuStack_344 + 8),0);
    if ((iVar19 == 1) && (0.0 < *(float *)((int)ppppppuStack_344 + 0xc))) {
      if (((*(byte *)(*piStack_348 + 0xad) & 1) != 0) && (*(int *)(*piStack_348 + 0x60) == 0)) {
        pppppppuStack_1d0 = (undefined4 *******)0x5;
        func_0x00e97f1c();
      }
      pppppppuStack_1d0 = (undefined4 *******)0x6;
      uStack_350 = System.String::Concat(0,uStack_350,*puStack_390,0);
    }
    iVar19 = *(int *)(iStack_1ec + 8);
    if (iVar19 == 0) {
      pppppppuStack_1d8 = pppppppuStack_1e8;
      pppppppuStack_1d0 = (undefined4 *******)0x7;
      iVar19 = func_0x00e899f0();
    }
    pppppppuStack_1d0 = (undefined4 *******)0x8;
    iVar19 = ItemEffect::IsPercetage(iVar19,*(undefined4 *)((int)ppppppuStack_344 + 8),0);
    auVar26._0_4_ = *(undefined4 *)((int)ppppppuStack_344 + 0xc);
    if (iVar19 == 1) {
      uVar30 = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,_UNK_0020013c),2,0x20);
      uStack_300 = (undefined4)uVar30;
      pppppppuStack_1d0 = (undefined4 *******)0x9;
      pppppppuVar16 = (undefined4 *******)func_0x00e91990(uStack_300,*puStack_388,&uStack_300);
      if (((*(byte *)(*piStack_348 + 0xad) & 1) != 0) && (*(int *)(*piStack_348 + 0x60) == 0)) {
        pppppppuStack_1d0 = (undefined4 *******)0xa;
        pppppppuStack_380 = pppppppuVar16;
        func_0x00e97f1c();
        pppppppuVar16 = pppppppuStack_380;
      }
      pppppppuStack_1d0 = (undefined4 *******)0xb;
      pppppppuStack_3c0 = (undefined4 *******)0x0;
      uStack_350 = System.String::Concat(0,uStack_350,pppppppuVar16,*puStack_38c);
    }
    else {
      if (((*(byte *)(*piStack_364 + 0xad) & 1) != 0) && (*(int *)(*piStack_364 + 0x60) == 0)) {
        pppppppuStack_1d0 = (undefined4 *******)0xc;
        func_0x00e97f1c();
      }
      pppppppuStack_1d0 = (undefined4 *******)0xd;
      pppppppuVar16 = (undefined4 *******)System.Convert::ToString(0,auVar26._0_4_,0);
      if (((*(byte *)(*piStack_348 + 0xad) & 1) != 0) && (*(int *)(*piStack_348 + 0x60) == 0)) {
        pppppppuStack_1d0 = (undefined4 *******)0xe;
        pppppppuStack_380 = pppppppuVar16;
        func_0x00e97f1c();
        pppppppuVar16 = pppppppuStack_380;
      }
      pppppppuStack_1d0 = (undefined4 *******)0xf;
      uStack_350 = System.String::Concat(0,uStack_350,pppppppuVar16,0);
    }
    iVar19 = *piStack_34c;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      pppppppuStack_1d0 = (undefined4 *******)0x10;
      func_0x00e97f1c();
      iVar19 = *piStack_34c;
    }
    pppppppuVar16 = *(undefined4 ********)(*(int *)(iVar19 + 0x50) + 0x2a4);
    if (pppppppuVar16 == (undefined4 *******)0x0) {
      pppppppuStack_1d8 = pppppppuStack_1e8;
      pppppppuStack_1d0 = (undefined4 *******)0x11;
      func_0x00e899f0();
      pppppppuVar16 = extraout_r1;
    }
    ppppppuStack_344 = *(undefined4 *******)((int)ppppppuStack_344 + 8);
    if (pppppppuVar16[3] <= ppppppuStack_344) {
      pppppppuStack_1d0 = (undefined4 *******)0x12;
      pppppppuStack_380 = pppppppuVar16;
      func_0x00e89b48();
      pppppppuStack_1d0 = (undefined4 *******)0x13;
      func_0x00e89944();
      pppppppuVar16 = pppppppuStack_380;
    }
    if (pppppppuStack_1e8 == (undefined4 *******)0x0) {
      pppppppuStack_1d8 = (undefined4 *******)0x0;
      pppppppuStack_1d0 = (undefined4 *******)0x14;
      func_0x00e899f0();
      pppppppuVar16 = extraout_r1_00;
    }
    pppppppuStack_1d0 = (undefined4 *******)0x15;
    pppppppuVar17 =
         (undefined4 *******)
         System.String::Replace
                   (pppppppuStack_1e8,pppppppuVar16[(int)(ppppppuStack_344 + 1)],uStack_350,0);
  }
  pppppppuVar16 = &ppppppuStack_214;
  unaff_r6 = (undefined4 *******)0x3eb;
  pppppppuVar23 = (undefined4 *******)0xffffffff;
  uStack_310 = uStack_224;
  uStack_30c = uStack_220;
  pppppppuStack_308 = pppppppuStack_21c;
  pppppppuStack_304 = pppppppuStack_218;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  iVar19 = func_0x00e91990(*puStack_370);
  ppppppuVar8 = extraout_s0_17;
  if (iVar19 == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuStack_344 = (undefined4 ******)0x0;
  func_0x00e97d9c(pppppppuVar16,0,*puStack_374);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  (*(code *)*puStack_210)(ppppppuStack_214);
  iVar19 = *piStack_34c;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
    iVar19 = *piStack_34c;
  }
  pppppppuVar16 = *(undefined4 ********)(*(int *)(iVar19 + 0x50) + 0x2a8);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  unaff_r6 = (undefined4 *******)Item::get_Duration(iStack_1ec,0);
  if (((*(byte *)(*piStack_364 + 0xad) & 1) != 0) && (*(int *)(*piStack_364 + 0x60) == 0)) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  uVar4 = System.Convert::ToString(0,unaff_r6,0);
  ppppppuVar8 = extraout_s0_18;
  if (pppppppuVar17 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuVar17 = (undefined4 *******)System.String::Replace(pppppppuVar17,pppppppuVar16,uVar4,0);
  ppppppuVar8 = extraout_s0_19;
  if (pppppppuStack_1dc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuStack_36c = unaff_r10;
  ppppppuVar8 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1dc[0x15],0,0);
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar23 = (undefined4 *******)pppppppuStack_1dc[0x15];
  if (pppppppuVar23 == (undefined4 *******)0x0) goto LAB_0020027c;
  unaff_r6 = &ppppppuStack_320;
  iVar19 = *(int *)(*piStack_34c + 0x50);
  uStack_350 = *(undefined4 *)(iVar19 + 0x154);
  pppppppuStack_380 = *(undefined4 ********)(iVar19 + 0x158);
  uVar4 = *(undefined4 *)(iVar19 + 0x15c);
  pppppppuVar16 = *(undefined4 ********)(iVar19 + 0x160);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  FrUIText::get_Rect(unaff_r6,pppppppuVar23,0);
  ppppppuStack_264 = ppppppuStack_320;
  uStack_260 = uStack_31c;
  pppppppuStack_25c = pppppppuStack_318;
  pppppppuStack_258 = pppppppuStack_314;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b4 = (undefined4 *******)UnityEngine.Rect::get_width(&ppppppuStack_264,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_380;
  unaff_r11 = (undefined4 *******)0x0;
  uStack_3b0 = 0;
  uStack_3bc = uVar4;
  pppppppuStack_3b8 = pppppppuVar16;
  ppppppuVar8 = (undefined4 ******)
                FrUIText::Set(pppppppuVar23,*puStack_378,pppppppuVar17,uStack_350);
  if (pppppppuStack_1dc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIControl::set_Id(pppppppuStack_1dc[0x11],uStack_1f0,0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)UIControl::set_Id(pppppppuStack_1dc,uStack_1f0,0);
  pppppppuVar18 = pppppppuStack_1dc;
  pppppppuVar16 = pppppppuStack_37c;
  unaff_r6 = &ppppppuStack_214;
  unaff_r10 = (undefined4 ******)0xffffffff;
  if (pppppppuStack_1dc[0x10] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_330,pppppppuStack_1dc[0x10],0);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_324;
  uStack_3bc = 0;
  UISliderProps.UIPropsBoxIcon::set_Rect(pppppppuVar18,uStack_330,uStack_32c,uStack_328);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,pppppppuVar18);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)(*(code *)*puStack_210)(ppppppuStack_214);
  pppppppuVar24 = pppppppuStack_1dc;
  pppppppuVar17 = pppppppuVar18;
  pppppppuVar23 = pppppppuVar18;
  if (*(int *)(iStack_20c + 0x30) == 0) goto LAB_0020027c;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  ppppppuVar8 = (undefined4 ******)(*(code *)*puStack_210)(ppppppuStack_214,pppppppuVar24);
  uStack_1e4 = uStack_1e4 + 1;
  ppppppuStack_1e0 = ppppppuStack_344;
  goto LAB_001ff860;
LAB_0020015c:
  pppppppuVar17 = pppppppuVar24;
  if (iStack_208 == 0) goto LAB_0020027c;
  pppppppuVar24 = (undefined4 *******)0xffffffff;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0x2;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = (undefined4 *******)0x2;
  uStack_3bc = 0;
  UnitUI::GetModulePositionRect(&pppppppuStack_340,iStack_208,0,0);
  pppppppuStack_234 = pppppppuStack_340;
  uStack_230 = uStack_33c;
  pppppppuStack_22c = pppppppuStack_338;
  pppppppuStack_228 = pppppppuStack_334;
  pppppppuVar18 = &pppppppuStack_340;
  pppppppuVar23 = unaff_r6;
  pppppppuVar17 = pppppppuVar16;
  if (*(int *)(iStack_20c + 0x30) == 0) goto LAB_002002a2;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_334;
  uStack_3bc = 0;
  UISliderProps::SetClipRect
            (*(int *)(iStack_20c + 0x30),pppppppuStack_340,uStack_33c,pppppppuStack_338);
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuVar16 = (undefined4 *******)UnityEngine.Rect::get_height(&pppppppuStack_234,0);
  puVar2 = PTR_DAT_0127cb44;
  unaff_r10 = *(undefined4 *******)(iStack_20c + 0x30);
  iVar19 = *(int *)PTR_DAT_0127cb44;
  ppppppuVar8 = extraout_s0_20;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    ppppppuVar8 = (undefined4 ******)func_0x00e97f1c();
    iVar19 = *(int *)puVar2;
  }
  unaff_r6 = *(undefined4 ********)(*(int *)(iVar19 + 0x50) + 0x20);
  pppppppuVar17 = &pppppppuStack_340;
  pppppppuVar23 = pppppppuVar24;
  if (unaff_r6 == (undefined4 *******)0x0) goto LAB_0020027c;
  if (unaff_r6[3] <= pppppppuStack_1fc) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    ppppppuVar8 = (undefined4 ******)func_0x00e89944();
  }
  pppppppuVar24 = pppppppuStack_228;
  pppppppuVar18 = pppppppuStack_22c;
  pppppppuVar23 = (undefined4 *******)0xffffffff;
  if (unaff_r10 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuVar17 = (undefined4 *******)0xffffffff;
  pppppppuVar23 = (undefined4 *******)0x0;
  pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3c0 = pppppppuStack_234;
  uStack_3bc = uStack_230;
  pppppppuStack_3b8 = pppppppuStack_22c;
  pppppppuStack_3b4 = pppppppuStack_228;
  uStack_3b0 = 0;
  uVar30 = FixedToFP(CONCAT44((int)unaff_r6[(int)(pppppppuStack_1fc + 1)] + -1,
                              (int)unaff_r6[(int)(pppppppuStack_1fc + 1)] + -1),0,0,0,0x20);
  uVar30 = FloatVectorMult(CONCAT44(0x40400000,(float)pppppppuVar16 / 3.0),uVar30,2,0x20);
  UISliderProps::SetScroller(unaff_r10,0,(int)uVar30,(float)pppppppuVar16 / 3.0);
  if (*(int *)(iStack_20c + 0x30) != 0) {
    pppppppuStack_1d0 = (undefined4 *******)0xffffffff;
    UISliderProps::SetSelection(*(int *)(iStack_20c + 0x30),0,0);
    uVar6 = __Unwind_SjLj_Unregister(auStack_1d4);
    return uVar6;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Close (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa630

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropsStoreUI::Close(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 ******ppppppuVar6;
  undefined4 uVar7;
  undefined4 *****pppppuVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  undefined4 ******ppppppuVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined4 *******extraout_r1;
  undefined4 *******extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 ****extraout_r2;
  undefined4 ****extraout_r2_00;
  undefined4 ****extraout_r2_01;
  undefined4 *****extraout_r2_02;
  undefined4 ****extraout_r2_03;
  undefined4 ****extraout_r2_04;
  undefined4 ****extraout_r2_05;
  undefined4 ****extraout_r2_06;
  undefined4 ****extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r3;
  undefined4 *******pppppppuVar15;
  undefined4 *******pppppppuVar16;
  undefined4 *******pppppppuVar17;
  int iVar18;
  undefined4 *****pppppuVar19;
  undefined4 uVar20;
  undefined4 ****ppppuVar21;
  undefined4 *******pppppppuVar22;
  undefined4 *******pppppppuVar23;
  uint uVar24;
  undefined4 *******unaff_r6;
  undefined4 ******unaff_r10;
  int iVar25;
  undefined4 *******unaff_r11;
  undefined4 ******extraout_s0;
  undefined4 ******extraout_s0_00;
  undefined4 ******extraout_s0_01;
  undefined4 ******extraout_s0_02;
  undefined4 ******extraout_s0_03;
  undefined4 ******extraout_s0_04;
  undefined4 ******extraout_s0_05;
  undefined4 ******extraout_s0_06;
  undefined4 ******extraout_s0_07;
  undefined4 ******extraout_s0_08;
  undefined4 ******extraout_s0_09;
  undefined4 ******extraout_s0_10;
  undefined4 ******extraout_s0_11;
  undefined4 ******extraout_s0_12;
  undefined4 ******extraout_s0_13;
  undefined4 ******extraout_s0_14;
  undefined4 ******extraout_s0_15;
  undefined4 ******extraout_s0_16;
  undefined4 ******extraout_s0_17;
  undefined4 ******extraout_s0_18;
  undefined4 ******extraout_s0_19;
  undefined4 ******extraout_s0_20;
  undefined4 extraout_s1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined8 uStack_440;
  undefined4 *******pppppppuStack_438;
  undefined4 ******ppppppuStack_434;
  undefined4 *******pppppppuStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 *******pppppppuStack_424;
  int *****pppppiStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 ******ppppppuStack_410;
  undefined4 *******pppppppuStack_40c;
  int ****ppppiStack_408;
  undefined4 uStack_404;
  undefined4 ******ppppppuStack_400;
  undefined4 ******ppppppuStack_3fc;
  undefined4 *******pppppppuStack_3f8;
  undefined4 *******pppppppuStack_3f4;
  undefined4 ******ppppppuStack_3f0;
  undefined4 uStack_3ec;
  int iStack_3e8;
  undefined4 ******ppppppuStack_3e4;
  undefined4 ******ppppppuStack_3e0;
  undefined4 ******ppppppuStack_3dc;
  undefined4 ******ppppppuStack_3d8;
  int iStack_3d4;
  undefined4 *******pppppppuStack_3d0;
  undefined4 ******ppppppuStack_3cc;
  undefined4 *******pppppppuStack_3c8;
  undefined4 *******pppppppuStack_3c4;
  undefined4 *******pppppppuStack_3c0;
  undefined4 *******pppppppuStack_3bc;
  int ***pppiStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *******pppppppuStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *******pppppppuStack_3a8;
  undefined4 *******pppppppuStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  undefined4 *puStack_378;
  undefined4 *puStack_374;
  undefined4 *******pppppppuStack_370;
  undefined4 *******pppppppuStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  undefined4 *puStack_360;
  undefined4 ******ppppppuStack_35c;
  undefined4 *puStack_358;
  int *piStack_354;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  int *piStack_33c;
  int *piStack_338;
  undefined4 ******ppppppuStack_334;
  undefined4 *******pppppppuStack_330;
  undefined4 uStack_32c;
  undefined4 *******pppppppuStack_328;
  undefined4 *******pppppppuStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *******pppppppuStack_314;
  undefined4 ******ppppppuStack_310;
  undefined4 uStack_30c;
  undefined4 *******pppppppuStack_308;
  undefined4 *******pppppppuStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 *******pppppppuStack_2f8;
  undefined4 *******pppppppuStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *******pppppppuStack_2e4;
  undefined4 *******pppppppuStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *******pppppppuStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *******pppppppuStack_2c4;
  undefined4 *******pppppppuStack_2c0;
  undefined4 ******ppppppuStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *******pppppppuStack_2b4;
  undefined4 *******pppppppuStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *******pppppppuStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *******pppppppuStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *******pppppppuStack_268;
  undefined4 ******ppppppuStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *******pppppppuStack_258;
  undefined4 ******ppppppuStack_254;
  undefined4 uStack_250;
  undefined4 *******pppppppuStack_24c;
  undefined4 *******pppppppuStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 *******pppppppuStack_23c;
  undefined4 *******pppppppuStack_238;
  undefined4 ******ppppppuStack_234;
  undefined4 uStack_230;
  undefined4 *******pppppppuStack_22c;
  undefined4 *******pppppppuStack_228;
  undefined4 *******pppppppuStack_224;
  undefined4 uStack_220;
  undefined4 *******pppppppuStack_21c;
  undefined4 *******pppppppuStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *******pppppppuStack_20c;
  undefined4 *******pppppppuStack_208;
  undefined4 ******ppppppuStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 ******ppppppuStack_1f0;
  undefined4 *******pppppppuStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 *******pppppppuStack_1d8;
  uint uStack_1d4;
  undefined4 ******ppppppuStack_1d0;
  undefined4 *******pppppppuStack_1cc;
  undefined4 *******pppppppuStack_1c8;
  undefined1 auStack_1c4 [4];
  undefined4 *******pppppppuStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int ***pppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  int **ppiStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 *****pppppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 ******ppppppuStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  undefined4 *******pppppppuStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 ******ppppppuStack_78;
  undefined4 *puStack_74;
  int *piStack_18;
  int iStack_14;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x24);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    UIManager::RemoveAll(iVar4,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      uVar5 = UIManager::RemoveAll(iVar4,0);
      *(undefined4 *)(param_1 + 0x38) = 0;
      return uVar5;
    }
  }
  ppppppuVar6 = (undefined4 ******)func_0x00e899f0();
  iStack_14 = 0x1fe665;
  iVar4 = 0x141e524;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e524 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar7;
    cRam0141e524 = '\x01';
  }
  auVar26 = (undefined1  [16])0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  pppppuVar8 = ppppppuVar6[2];
  ppppuVar9 = (undefined4 ****)0x0;
  if (pppppuVar8 != (undefined4 *****)0x0) {
    ppppuVar9 = pppppuVar8[9];
  }
  if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
    UIManager::RemoveAll(ppppuVar9,0);
    pppppuVar8 = ppppppuVar6[2];
    ppppuVar9 = (undefined4 ****)0x0;
    if (pppppuVar8 != (undefined4 *****)0x0) {
      ppppuVar9 = pppppuVar8[10];
    }
    if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
      UIManager::RemoveAll(ppppuVar9,0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = *(undefined4 ********)(iVar4 + 0x44);
        puStack_f8 = (undefined4 *)PTR_DAT_0127d3a0;
        pppppppuStack_f0 = unaff_r11;
        pppppuVar8 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pppppuVar8,0);
        ppppppuVar6[7] = pppppuVar8;
        puVar2 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pppppuVar8 != (undefined4 *****)0x0) {
          iStack_130 = 0;
          UIImage::AddObject(pppppuVar8,unaff_r11,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
          pppppuVar8 = ppppppuVar6[7];
          if (pppppuVar8 != (undefined4 *****)0x0) {
            UIImage::GetObjectRect(&uStack_98,pppppuVar8,0);
            iStack_130 = iStack_8c;
            pppppuStack_12c = (undefined4 *****)0x0;
            UIImage::set_Rect(pppppuVar8,uStack_98,uStack_94,uStack_90);
            pppppuVar19 = ppppppuVar6[2];
            pppppuVar8 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor(pppppuVar8,0);
            pppppuVar8[0xf] = pppppuVar19;
            ppppppuVar6[5] = pppppuVar8;
            if (pppppuVar8 != (undefined4 *****)0x0) {
              NavigationBarUI::Create(pppppuVar8);
              if ((ppppppuVar6[5] != (undefined4 *****)0x0) &&
                 (NavigationBarUI::SetTitle(ppppppuVar6[5],*(undefined4 *)PTR_DAT_0127f160),
                 ppppppuVar6[5] != (undefined4 *****)0x0)) {
                func_0x00e97d5c(&ppppppuStack_78,0xe);
                (*(code *)*puStack_74)(ppppppuStack_78);
                pppppuVar8 = ppppppuVar6[2];
                ppppuVar9 = extraout_r2;
                if (pppppuVar8 != (undefined4 *****)0x0) {
                  ppppuVar9 = pppppuVar8[9];
                }
                if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
                  pppppuVar8 = ppppppuVar6[7];
                  func_0x00e97d5c(&ppppppuStack_78,6);
                  (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                  pppppuVar8 = ppppppuVar6[2];
                  ppppuVar9 = extraout_r2_00;
                  if (pppppuVar8 != (undefined4 *****)0x0) {
                    ppppuVar9 = pppppuVar8[9];
                  }
                  if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
                    pppppuVar8 = ppppppuVar6[5];
                    func_0x00e97d5c(&ppppppuStack_78,6);
                    (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                    piStack_ec = (int *)PTR_DAT_0127cb44;
                    iVar4 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *piStack_ec;
                    }
                    uVar7 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x10);
                    uVar20 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar20);
                    pppppuVar8 = (undefined4 *****)func_0x00e860a0(uVar20,uVar7);
                    ppppppuVar6[8] = pppppuVar8;
                    if (pppppuVar8 != (undefined4 *****)0x0) {
                      iVar4 = 4;
                      ppppppuStack_fc = (undefined4 ******)PTR_DAT_0127d3c8;
                      piStack_f4 = (int *)PTR_DAT_0127ccd8;
                      puStack_100 = (undefined4 *)PTR_DAT_0127f07c;
                      do {
                        unaff_r6 = (undefined4 *******)(iVar4 + -4);
                        if ((int)pppppuVar8[3] <= (int)unaff_r6) {
                          pppppuVar8 = (undefined4 *****)func_0x00e919f4(*puStack_f8);
                          UIImage::_ctor(pppppuVar8,0);
                          ppppppuVar6[9] = pppppuVar8;
                          if (pppppuVar8 != (undefined4 *****)0x0) {
                            iStack_130 = 0;
                            UIImage::AddObject(pppppuVar8,unaff_r11,0,6);
                            pppppuVar8 = ppppppuVar6[8];
                            if (pppppuVar8 != (undefined4 *****)0x0) {
                              pppppuVar19 = ppppppuVar6[9];
                              bVar1 = *(byte *)(ppppppuVar6 + 0xd);
                              if (pppppuVar8[3] <= (undefined4 ****)(uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((pppppuVar8[(int)((undefined4 ****)(uint)bVar1 + 1)] !=
                                   (undefined4 ****)0x0) &&
                                 (UITextButton::get_Rect
                                            (&uStack_b8,
                                             pppppuVar8[(int)((undefined4 ****)(uint)bVar1 + 1)],0),
                                 pppppuVar19 != (undefined4 *****)0x0)) {
                                iStack_130 = iStack_ac;
                                pppppuStack_12c = (undefined4 *****)0x0;
                                UIImage::set_Rect(pppppuVar19,uStack_b8,uStack_b4,uStack_b0);
                                pppppuVar8 = ppppppuVar6[2];
                                ppppuVar9 = extraout_r2_01;
                                if (pppppuVar8 != (undefined4 *****)0x0) {
                                  ppppuVar9 = pppppuVar8[9];
                                }
                                if (pppppuVar8 != (undefined4 *****)0x0 &&
                                    ppppuVar9 != (undefined4 ****)0x0) {
                                  pppppuVar8 = ppppppuVar6[9];
                                  func_0x00e97d5c(&ppppppuStack_78,6);
                                  (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                                  if (ppppppuVar6[10] != (undefined4 *****)0x0) {
                                    func_0x00e97d5c(&ppppppuStack_78,0x17);
                                    (*(code *)*puStack_74)(ppppppuStack_78);
                                    pppppuVar8 = (undefined4 *****)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pppppuVar8,*(undefined4 *)PTR_DAT_0127ee08);
                                    ppppppuVar6[10] = pppppuVar8;
                                    unaff_d10 = 0x3f0000003f000000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pppppppuVar22 = (undefined4 *******)0x0;
                                    puStack_100 = (undefined4 *)PTR_DAT_0127d324;
                                    puStack_104 = (undefined4 *)PTR_DAT_0127d2e4;
                                    pppppppuVar15 = unaff_r11;
                                    ppppppuStack_fc = ppppppuVar6;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        ppppuVar9 = (undefined4 ****)func_0x00e919f4(*ppppppuStack_fc);
                        UITextButton::_ctor(ppppuVar9,0);
                        if (pppppuVar8[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((ppppuVar9 != (undefined4 ****)0x0) &&
                           (iVar3 = func_0x00e87760((*pppppuVar8)[6],*ppppuVar9), iVar3 == 0))
                        goto LAB_001ff26e;
                        pppppuVar8[iVar4] = ppppuVar9;
                        pppppuVar8 = ppppppuVar6[8];
                        if (pppppuVar8 == (undefined4 *****)0x0) break;
                        if (pppppuVar8[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar8[iVar4] == (undefined4 ****)0x0) break;
                        pppppuStack_12c = (undefined4 *****)0x0;
                        iStack_130 = iVar4 + -1;
                        UIButtonBase::AddObject(pppppuVar8[iVar4],0,unaff_r11,0);
                        pppppuVar8 = ppppppuVar6[8];
                        if (pppppuVar8 == (undefined4 *****)0x0) break;
                        if (pppppuVar8[3] <= (undefined4 ****)(iVar4 - 4U)) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar8[iVar4] == (undefined4 ****)0x0) break;
                        pppppuStack_12c = (undefined4 *****)0x0;
                        iStack_130 = iVar4 + -1;
                        UIButtonBase::AddObject(pppppuVar8[iVar4],1,unaff_r11,0);
                        pppppppuVar15 = (undefined4 *******)ppppppuVar6[8];
                        if (pppppppuVar15 == (undefined4 *******)0x0) break;
                        unaff_r11 = (undefined4 *******)(iVar4 + -4);
                        unaff_r6 = pppppppuVar15;
                        if (pppppppuVar15[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = (undefined4 *******)ppppppuVar6[8];
                          if (unaff_r6 == (undefined4 *******)0x0) break;
                        }
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r6[iVar4] == (undefined4 ******)0x0) break;
                        UIButtonBase::GetObjectRect(&uStack_a8,unaff_r6[iVar4],0,0);
                        if (pppppppuVar15[iVar4] == (undefined4 ******)0x0) break;
                        iStack_130 = iStack_9c;
                        pppppuStack_12c = (undefined4 *****)0x0;
                        UITextButton::set_Rect(pppppppuVar15[iVar4],uStack_a8,uStack_a4,uStack_a0);
                        pppppuVar8 = ppppppuVar6[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar8 == (undefined4 *****)0x0) break;
                        if (pppppuVar8[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar3 = *piStack_f4;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *piStack_f4;
                        }
                        iVar3 = *(int *)(iVar3 + 0x50);
                        unaff_r6 = *(undefined4 ********)(iVar3 + 0x34);
                        if (unaff_r6 == (undefined4 *******)0x0) break;
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar3 = *(int *)(*piStack_f4 + 0x50);
                        }
                        if (pppppuVar8[iVar4] == (undefined4 ****)0x0) break;
                        iStack_130 = *(int *)(iVar3 + 0xf8);
                        pppppuVar19 = *(undefined4 ******)(iVar3 + 0xfc);
                        uStack_128 = *(undefined4 *)(iVar3 + 0x100);
                        uStack_124 = 0;
                        pppppuStack_12c = pppppuVar19;
                        UITextButton::SetText
                                  (pppppuVar8[iVar4],*puStack_100,unaff_r6[iVar4],
                                   *(undefined4 *)(iVar3 + 0xf4));
                        pppppuVar8 = ppppppuVar6[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar8 == (undefined4 *****)0x0) break;
                        if (pppppuVar8[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar8[iVar4] == (undefined4 ****)0x0) break;
                        iVar3 = *(int *)(*piStack_f4 + 0x50);
                        pppppuStack_12c = *(undefined4 ******)(iVar3 + 0xf4);
                        uStack_128 = *(undefined4 *)(iVar3 + 0xf8);
                        uStack_124 = *(undefined4 *)(iVar3 + 0xfc);
                        iStack_130 = *(int *)(iVar3 + 0x100);
                        unaff_r6 = (undefined4 *******)0x0;
                        uStack_11c = 0;
                        iStack_120 = iStack_130;
                        UITextButton::SetTextColor();
                        pppppuVar8 = ppppppuVar6[2];
                        if (pppppuVar8 != (undefined4 *****)0x0) {
                          pppppuVar19 = ppppppuVar6[8];
                        }
                        if (pppppuVar8 == (undefined4 *****)0x0 ||
                            pppppuVar19 == (undefined4 *****)0x0) break;
                        ppppuVar9 = pppppuVar8[9];
                        if (pppppuVar19[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pppppppuStack_f0;
                        if (ppppuVar9 == (undefined4 ****)0x0) break;
                        ppppuVar21 = pppppuVar19[iVar4];
                        func_0x00e97d5c(&ppppppuStack_78,6,ppppuVar9);
                        (*(code *)*puStack_74)(ppppppuStack_78,ppppuVar21);
                        pppppuVar8 = ppppppuVar6[8];
                        iVar4 = iVar4 + 1;
                      } while (pppppuVar8 != (undefined4 *****)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                    unaff_r10 = ppppppuVar6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pppppppuVar15 = (undefined4 *******)((ulonglong)uVar30 >> 0x20);
  iStack_1fc = (int)uVar30;
  uStack_134 = 0x1ff27b;
  uStack_190 = auVar26._0_8_;
  uStack_188 = auVar26._8_8_;
  puStack_19c = (undefined1 *)&pppppppuStack_3b0;
  iStack_1a8 = _DAT_00200154 + 0x1ff2c0;
  pppppppuVar22 = (undefined4 *******)(uint)bRam0141e528;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  iStack_1a0 = (_DAT_00200158 | 1) + 0x1ff2d0;
  pppiStack_1a4 = &ppiStack_138;
  uStack_180 = unaff_d10;
  uStack_178 = unaff_d11;
  uStack_170 = unaff_d12;
  uStack_168 = unaff_d13;
  uStack_160 = unaff_d14;
  ppiStack_138 = &piStack_18;
  ppppppuVar6 = (undefined4 ******)__Unwind_SjLj_Register(auStack_1c4);
  if (pppppppuVar22 == (undefined4 *******)0x0) {
    pppppppuVar22 = (undefined4 *******)0xffffffff;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar7;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar7;
    ppppppuVar6 = extraout_s0;
  }
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppuStack_24c = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppuStack_248 = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_214 = 0;
  pppppppuStack_224 = (undefined4 *******)0x0;
  ppppppuStack_234 = (undefined4 ******)0x0;
  uStack_244 = 0;
  ppppppuStack_254 = (undefined4 ******)0x0;
  *(char *)(iStack_1fc + 0x34) = (char)((ulonglong)uVar30 >> 0x20);
  pppppppuVar16 = (undefined4 *******)0x141e528;
  uStack_240 = uStack_250;
  pppppppuStack_23c = pppppppuStack_24c;
  pppppppuStack_238 = pppppppuStack_248;
  uStack_230 = uStack_250;
  pppppppuStack_22c = pppppppuStack_24c;
  pppppppuStack_228 = pppppppuStack_248;
  uStack_220 = uStack_250;
  pppppppuStack_21c = pppppppuStack_24c;
  pppppppuStack_218 = pppppppuStack_248;
  uStack_210 = uStack_250;
  pppppppuStack_20c = pppppppuStack_24c;
  pppppppuStack_208 = pppppppuStack_248;
  if (*(int *)(iStack_1fc + 0x30) == 0) {
LAB_0020027c:
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e899f0(ppppppuVar6);
    pppppppuVar23 = pppppppuVar22;
  }
  else {
    pppppppuVar16 = (undefined4 *******)0xffffffff;
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    UISliderProps::Clear(*(int *)(iStack_1fc + 0x30),0);
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    iVar4 = Res2DManager::GetInstance(0,0);
    pppppppuVar23 = pppppppuVar22;
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x1c);
      pppppppuVar16 = (undefined4 *******)0x0;
      ppppppuVar6 = extraout_s0_00;
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          pppppppuVar22 = (undefined4 *******)0xffffffff;
          pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
          func_0x00e89b48();
          pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
          func_0x00e89944();
        }
        iStack_1f8 = *(int *)(iVar4 + 0x44);
        pppppppuVar16 = (undefined4 *******)0xffffffff;
        pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
        iVar4 = Res2DManager::GetInstance(0,0);
        pppppppuVar23 = pppppppuVar22;
        if (iVar4 == 0) goto LAB_00200286;
        iVar4 = *(int *)(iVar4 + 0x1c);
        pppppppuVar16 = (undefined4 *******)0x0;
        ppppppuVar6 = extraout_s0_01;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x15) {
            pppppppuVar22 = (undefined4 *******)0xffffffff;
            pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
            func_0x00e89b48();
            pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
            func_0x00e89944();
          }
          uStack_1f4 = *(undefined4 *)(iVar4 + 0x60);
          pppppppuVar16 = (undefined4 *******)0xffffffff;
          pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
          iVar4 = Res2DManager::GetInstance(0,0);
          pppppppuVar23 = pppppppuVar22;
          if (iVar4 == 0) goto LAB_00200286;
          pppppppuVar16 = *(undefined4 ********)(iVar4 + 0x1c);
          ppppppuVar6 = extraout_s0_02;
          if (pppppppuVar16 != (undefined4 *******)0x0) {
            if (pppppppuVar16[3] < (undefined4 ******)0x12) {
              pppppppuVar22 = (undefined4 *******)0xffffffff;
              pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
              func_0x00e89b48();
              pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
              ppppppuVar6 = (undefined4 ******)func_0x00e89944();
            }
            ppppppuStack_1f0 = pppppppuVar16[0x15];
            if (*(int *)(iStack_1fc + 0x28) != 0) {
              unaff_r11 = (undefined4 *******)0x0;
              unaff_r6 = (undefined4 *******)0xffffffff;
              unaff_r10 = &ppppppuStack_204;
              pppppppuStack_1ec = pppppppuVar15;
              while( true ) {
                pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                iVar4 = (*(code *)*puStack_200)(ppppppuStack_204);
                pppppppuVar23 = (undefined4 *******)PTR_DAT_0127cb44;
                ppppppuVar6 = extraout_s0_03;
                if (iVar4 <= (int)unaff_r11) break;
                if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0020027c;
                pppppppuVar16 = (undefined4 *******)0x0;
                while( true ) {
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_200)(ppppppuStack_204,unaff_r11);
                  ppppppuVar6 = extraout_s0_04;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_200)(ppppppuStack_204);
                  ppppppuVar6 = extraout_s0_05;
                  if (iVar4 <= (int)pppppppuVar16) break;
                  if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0020027c;
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_200)(ppppppuStack_204,unaff_r11);
                  ppppppuVar6 = extraout_s0_06;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_200)(ppppppuStack_204,pppppppuVar16);
                  pppppppuVar23 = pppppppuStack_1ec;
                  ppppppuVar6 = extraout_s0_07;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  ppppppuVar6 = (undefined4 ******)UIControl::set_Visible(iVar4,0,0);
                  pppppppuVar22 = pppppppuVar23;
                  if (pppppppuVar23 == unaff_r11) {
                    if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0020027c;
                    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_200)(ppppppuStack_204,pppppppuStack_1ec);
                    ppppppuVar6 = extraout_s0_08;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_200)(ppppppuStack_204,pppppppuVar16);
                    ppppppuVar6 = extraout_s0_09;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                    ppppppuVar6 = (undefined4 ******)UIControl::set_Visible(iVar4,1,0);
                  }
                  pppppppuVar16 = (undefined4 *******)((int)pppppppuVar16 + 1);
                  if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (undefined4 *******)((int)unaff_r11 + 1);
                if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0020027c;
              }
              if (pppppppuVar15 == (undefined4 *******)0x2) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  ppppppuVar6 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar23;
                }
                piVar10 = (int *)(*(int *)(iVar4 + 0x50) + 0x2c);
              }
              else if (pppppppuVar15 == (undefined4 *******)0x1) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  ppppppuVar6 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar23;
                }
                piVar10 = (int *)(*(int *)(iVar4 + 0x50) + 0x28);
              }
              else {
                if (pppppppuVar15 != (undefined4 *******)0x0) goto LAB_0020027c;
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
                  ppppppuVar6 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar23;
                }
                piVar10 = (int *)(*(int *)(iVar4 + 0x50) + 0x24);
              }
              iStack_1e8 = *piVar10;
              pppppppuVar16 = pppppppuVar23;
              if (iStack_1e8 != 0) {
                iStack_1e4 = iStack_1e8 + 0x10;
                pppppppuStack_36c = (undefined4 *******)PTR_DAT_0127efac;
                puStack_34c = (undefined4 *)PTR_DAT_0127c318;
                piStack_338 = (int *)PTR_DAT_0127c380;
                puStack_374 = (undefined4 *)PTR_DAT_0127f0a8;
                piStack_33c = (int *)PTR_DAT_0127ccd8;
                puStack_350 = (undefined4 *)PTR_DAT_0127edec;
                puStack_344 = (undefined4 *)PTR_DAT_0127ed24;
                puStack_348 = (undefined4 *)PTR_DAT_0127ed44;
                puStack_380 = (undefined4 *)PTR_DAT_0127f09c;
                puStack_378 = (undefined4 *)PTR_DAT_0127c378;
                puStack_37c = (undefined4 *)PTR_DAT_0127f0cc;
                piStack_354 = (int *)PTR_DAT_0127ca98;
                puStack_360 = (undefined4 *)PTR_DAT_0127ed64;
                puStack_364 = (undefined4 *)PTR_DAT_0127c314;
                puStack_368 = (undefined4 *)PTR_DAT_0127f07c;
                ppppppuStack_35c = (undefined4 ******)0x0;
                puStack_358 = (undefined4 *)PTR_DAT_0127f0f0;
                uStack_1d4 = 0;
                ppppppuStack_1d0 = (undefined4 ******)0x0;
                pppppppuVar15 = (undefined4 *******)PTR_DAT_0127efac;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  pppppppuStack_1c0 = pppppppuVar16;
  func_0x00e899f0();
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  __Unwind_SjLj_Resume();
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pppppppuVar17 = pppppppuVar16;
  pppppppuVar22 = unaff_r6;
  pppppppuVar16 = pppppppuVar15;
LAB_002002a2:
  pppppppuStack_1c0 = pppppppuVar23;
  func_0x00e899f0();
LAB_002002a8:
  pppppppuStack_1c0 = pppppppuVar16;
  iStack_3d4 = func_0x00e899f0();
  uStack_3b4 = 0x2002b1;
  ppppppuVar6 = (undefined4 ******)0x141e52c;
  pppppppuStack_3d0 = pppppppuVar16;
  ppppppuStack_3cc = unaff_r10;
  pppppppuStack_3c8 = unaff_r11;
  pppppppuStack_3c4 = pppppppuVar17;
  pppppppuStack_3c0 = pppppppuVar23;
  pppppppuStack_3bc = pppppppuVar22;
  pppiStack_3b8 = &ppiStack_138;
  if (cRam0141e52c == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e52c = '\x01';
  }
  iVar4 = iStack_3d4;
  if (*(char *)(iStack_3d4 + 0x10) != '\x02') {
    if (*(char *)(iStack_3d4 + 0x10) == '\0') {
      Create(iStack_3d4);
      *(undefined1 *)(iVar4 + 0x10) = 2;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_3e8 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_3e8 != 0) {
    unaff_r11 = (undefined4 *******)(iStack_3e8 + 0x2c);
    pppppppuVar16 = (undefined4 *******)0x0;
    do {
      if ((int)*(undefined4 ********)(iStack_3e8 + 0xc) <= (int)pppppppuVar16) {
        return 0;
      }
      if (*(undefined4 ********)(iStack_3e8 + 0xc) <= pppppppuVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_3d4 + 8) == 0) break;
      ppppppuStack_3d8 = unaff_r11[-7];
      ppppppuStack_3dc = unaff_r11[-6];
      ppppppuStack_3e0 = unaff_r11[-5];
      unaff_r10 = unaff_r11[-4];
      pppppppuVar22 = (undefined4 *******)unaff_r11[-1];
      pppppppuVar23 = (undefined4 *******)unaff_r11[-2];
      ppppppuVar6 = unaff_r11[-3];
      ppppppuStack_3e4 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_3d4 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar3 = *(int *)(iStack_3d4 + 8);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x24);
        }
        if (iVar3 == 0 || iVar4 == 0) break;
        ppppppuStack_3f0 = ppppppuStack_3e4;
        uStack_3ec = 0;
        ppppppuStack_400 = unaff_r10;
        ppppppuStack_3fc = ppppppuVar6;
        pppppppuStack_3f8 = pppppppuVar23;
        pppppppuStack_3f4 = pppppppuVar22;
        UIManager::HandleInput(iVar4,ppppppuStack_3d8,ppppppuStack_3dc,ppppppuStack_3e0);
      }
      unaff_r11 = unaff_r11 + 8;
      pppppppuVar16 = (undefined4 *******)((int)pppppppuVar16 + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_404 = 0x2003bf;
  ppppppuStack_410 = ppppppuVar6;
  pppppppuStack_40c = pppppppuVar23;
  ppppiStack_408 = &pppiStack_3b8;
  if (cRam0141e530 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
     (iVar4 = UserState::GetItem(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_418,0x1f);
    uVar5 = (*(code *)*puStack_414)(uStack_418,extraout_r1_01);
    return uVar5;
  }
  uVar30 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar4 = (int)uVar30;
  uStack_41c = 0x20044b;
  uStack_428 = 0x141e530;
  uStack_440 = auVar26._0_8_;
  pppppppuStack_438 = pppppppuVar16;
  ppppppuStack_434 = unaff_r10;
  pppppppuStack_430 = unaff_r11;
  uStack_42c = extraout_r1_01;
  pppppppuStack_424 = pppppppuVar22;
  pppppiStack_420 = &ppppiStack_408;
  if (cRam0141e534 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e534 = '\x01';
  }
  piVar10 = (int *)PTR_DAT_0127e7f0;
  if (uVar5 == *(uint *)(iVar4 + 0x14)) {
    iVar3 = *(int *)(iVar4 + 8);
    if (iVar3 != 0) {
code_r0x00200542:
      uVar7 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  uVar13 = *(uint *)(iVar4 + 0x18);
  if (uVar5 == uVar13) {
    switch(extraout_r2_09) {
    case 0:
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = *(uint *)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && uVar5 != 0) {
        uVar14 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = *(uint *)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && uVar5 != 0) {
        uVar14 = 1;
UIManager_SetEnable:
        *(undefined1 *)(uVar5 + 0x2c) = uVar14;
        return uVar5;
      }
      break;
    case 2:
      iVar3 = *(int *)(iVar4 + 8);
      if (iVar3 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar3 = *(int *)(iVar4 + 8);
      if (iVar3 != 0) {
        uVar7 = 3;
code_r0x0020054c:
        uVar13 = UIStateManager::FrGoToPhase(iVar3,uVar7,0,0,1,0);
LAB_00200bda:
        return uVar13;
      }
      break;
    case 4:
      iVar3 = *(int *)(iVar4 + 8);
      if (iVar3 == 0) break;
      uVar7 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar3 = *(int *)(iVar4 + 8);
      if (iVar3 != 0) {
        uVar7 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    uVar13 = *(uint *)(iVar4 + 0x30);
    if (uVar5 == uVar13) {
      auVar27._8_8_ = auVar26._8_8_;
      auVar27._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == 0) {
        uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
        iVar3 = GetItem(uVar13,(int)uVar30);
        if (iVar3 != 0) {
          iVar18 = Item::get_Mithril(iVar3,0);
          iVar25 = *(int *)(iVar4 + 0xc);
          if (iVar25 != 0) {
            if (iVar18 == 0) {
              iVar18 = UserState::GetCash(iVar25,0);
              iVar25 = Item::get_Price(iVar3,0);
              if (iVar18 < iVar25) {
                uVar5 = *(uint *)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = UIConstant::GetMessage(0,0xc,0);
                piVar10 = (int *)PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piVar10;
                }
                if (uVar5 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar5,uVar7,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar3 + 0x50) + 1));
                  if (*(int *)(iVar4 + 0x3c) == 0) {
                    uVar30 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar25 = *(int *)(iVar4 + 0xc);
                iVar18 = Item::get_ItemID(iVar3,0);
                if (iVar25 != 0) {
                  iVar18 = UserState::GetNumFromStorage(iVar25,iVar18 + 1,0);
                  iVar25 = *(int *)(iVar4 + 0xc);
                  uVar7 = Item::get_ItemID(iVar3,0);
                  if (iVar25 != 0) {
                    iVar25 = UserState::GetPropsNumFromBag(iVar25,uVar7,0);
                    if (iVar25 + iVar18 < 99) {
LAB_00200b6c:
                      iVar18 = *(int *)(iVar4 + 0xc);
                      uVar7 = Item::get_Price(iVar3,0);
                      if (iVar18 != 0) {
                        UserState::Buy(iVar18,uVar7,0);
                        iVar25 = *(int *)(iVar4 + 0xc);
                        iVar18 = Item::get_ItemID(iVar3,0);
                        if (iVar25 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar3 != 0) {
                        uVar7 = System.String::Replace
                                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar18 = *(int *)(iVar4 + 0x3c);
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (iVar18 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar18,uVar7,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar18 = UserState::GetMithril(iVar25,0);
              iVar25 = Item::get_Mithril(iVar3,0);
              if (iVar18 < iVar25) {
                iVar3 = *(int *)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = UIConstant::GetMessage(0,0xb,0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar18 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar2;
                }
                if ((iVar3 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar3,uVar7,*(undefined1 *)(*(int *)(iVar18 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar18 + 0x50) + 2)),
                   *(int *)(iVar4 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_448,0xe);
                  (*(code *)*puStack_444)(uStack_448);
LAB_00200b9e:
                  iVar4 = AudioManager::GetInstance(0,0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar4 != 0) {
                    uVar5 = AudioManager::PlaySound
                                      (iVar4,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
                    return uVar5;
                  }
                }
              }
              else {
                iVar25 = *(int *)(iVar4 + 0xc);
                iVar18 = Item::get_ItemID(iVar3,0);
                if (iVar25 != 0) {
                  iVar18 = UserState::GetNumFromStorage(iVar25,iVar18 + 1,0);
                  iVar25 = *(int *)(iVar4 + 0xc);
                  uVar7 = Item::get_ItemID(iVar3,0);
                  if (iVar25 != 0) {
                    iVar25 = UserState::GetPropsNumFromBag(iVar25,uVar7,0);
                    if (iVar25 + iVar18 < 99) {
                      iVar18 = *(int *)(iVar4 + 0xc);
                      uVar7 = Item::get_Mithril(iVar3,0);
                      if (iVar18 != 0) {
                        UserState::BuyWithMithril(iVar18,uVar7,0);
                        iVar25 = *(int *)(iVar4 + 0xc);
                        iVar18 = Item::get_ItemID(iVar3,0);
                        if (iVar25 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar25,iVar18 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar3 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar3 != 0) {
                        uVar7 = System.String::Replace
                                          (iVar3,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar18 = *(int *)(iVar4 + 0x3c);
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (iVar18 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar18,uVar7,*(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2_09 != 1) {
          return uVar13;
        }
        if (*(int *)(iVar4 + 0x28) != 0) {
          iVar3 = *(int *)(iVar4 + 0x2c);
          uVar14 = *(undefined1 *)(iVar4 + 0x34);
          func_0x00e97d5c(&uStack_448,0x1f);
          iVar4 = (*(code *)*puStack_444)(uStack_448,uVar14);
          if (iVar4 != 0) {
            uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
            func_0x00e97d5c(&uStack_448,0x1f);
            iVar4 = (*(code *)*puStack_444)(uStack_448,(int)uVar30);
            if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_458,iVar4,0), iVar3 != 0)) {
              uVar5 = UIImage::set_Rect(iVar3,uStack_458,uStack_454,uStack_450,uStack_44c,0);
              return uVar5;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    uVar13 = *(uint *)(iVar4 + 0x3c);
    if (uVar5 != uVar13) {
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 != 0) {
        iVar18 = 4;
        do {
          uVar13 = *(uint *)(iVar3 + 0xc);
          uVar24 = iVar18 - 4;
          if ((int)uVar13 <= (int)uVar24) {
            return uVar13;
          }
          if (uVar13 <= uVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(uint *)(iVar3 + iVar18 * 4) == uVar5) {
            iVar3 = *(int *)(iVar4 + 0x20);
            if (iVar3 != 0) {
              iVar25 = *(int *)(iVar4 + 0x24);
              if (*(uint *)(iVar3 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar3 + iVar18 * 4);
              if (((iVar3 != 0) && (UITextButton::get_Rect(&uStack_468,iVar3,0), iVar25 != 0)) &&
                 (UIImage::set_Rect(iVar25,uStack_468,uStack_464,uStack_460,uStack_45c,0),
                 *(int *)(iVar4 + 0x28) != 0)) {
                iVar18 = *(int *)(iVar4 + 0x2c);
                func_0x00e97d5c(&uStack_448,0x1f);
                iVar3 = (*(code *)*puStack_444)(uStack_448,uVar24);
                if (iVar3 != 0) {
                  func_0x00e97d5c(&uStack_448,0x1f);
                  iVar3 = (*(code *)*puStack_444)(uStack_448,0);
                  if ((iVar3 != 0) && (UIImage::get_Rect(&uStack_478,iVar3,0), iVar18 != 0)) {
                    UIImage::set_Rect(iVar18,uStack_478,uStack_474,uStack_470,uStack_46c,0);
                    uVar5 = SetProps(iVar4,uVar24 & 0xff);
                    return uVar5;
                  }
                }
              }
            }
            break;
          }
          iVar3 = *(int *)(iVar4 + 0x20);
          iVar18 = iVar18 + 1;
        } while (iVar3 != 0);
      }
      goto LAB_00200be6;
    }
    if (uVar13 == 0) goto LAB_00200be6;
    uVar5 = (uint)*(byte *)(uVar13 + 0x4c);
    uVar13 = *(uint *)PTR_DAT_0127e7f0;
    if (((*(byte *)(uVar13 + 0xad) & 1) != 0) && (*(int *)(uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar13 = *piVar10;
    }
    iVar3 = *(int *)(uVar13 + 0x50);
    if (uVar5 == *(byte *)(iVar3 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == 9) {
        if (*(int *)(iVar4 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != 10) {
          return uVar13;
        }
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_448,0xd);
          (*(code *)*puStack_444)(uStack_448);
          if (*(int *)(iVar4 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar4 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar4 + 0x40),2), *(int *)(iVar4 + 0x40) != 0)) {
              uVar7 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(uVar13 + 0xad) & 1) != 0) && (*(int *)(uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar13 = *piVar10;
      iVar3 = *(int *)(uVar13 + 0x50);
    }
    uVar30 = CONCAT44(iVar3,uVar13);
    if (uVar5 == *(byte *)(iVar3 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar3 = (int)((ulonglong)uVar30 >> 0x20);
    if (((*(byte *)((int)uVar30 + 0xad) & 1) != 0) && (*(int *)((int)uVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar10 + 0x50);
    }
    if (uVar5 != *(byte *)(iVar3 + 0x15) || extraout_r2_09 != 9) {
      return (uint)*(byte *)(iVar3 + 0x15);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
LAB_002008ec:
      uVar7 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_448,uVar7);
      uVar5 = (*(code *)*puStack_444)(uStack_448);
      return uVar5;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar30 = func_0x00e899f0();
  iVar4 = (int)uVar30;
  uVar5 = System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return uVar5;
LAB_001fed6a:
  iVar4 = *piStack_ec;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_ec;
  }
  ppppppuVar11 = ppppppuStack_fc;
  unaff_r11 = pppppppuVar15;
  unaff_r6 = pppppppuVar22;
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x10) <= (int)pppppppuVar22) {
    pppppppuStack_f0 = pppppppuVar15;
    if (ppppppuStack_fc[10] != (undefined4 *****)0x0) {
      ppppppuVar6 = (undefined4 ******)0x0;
      unaff_r11 = &ppppppuStack_78;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_001ff266;
  iStack_130 = 0xf;
  pppppuStack_12c = (undefined4 *****)0x0;
  UnitUI::GetModulePositionRect(auStack_c8,pppppppuVar15,0,0);
  uStack_88 = auStack_c8._0_8_;
  uStack_80 = auStack_c8._8_8_;
  ppppppuVar6 = (undefined4 ******)UnityEngine.Rect::get_y(&uStack_88,0);
  uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
  iVar4 = *piStack_ec;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_ec;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
  if (iVar4 == 0) goto LAB_001ff266;
  uVar30 = CONCAT44(ppppppuVar6,ppppppuVar6);
  unaff_d13 = CONCAT44(uVar7,uVar7);
  if (*(undefined4 ********)(iVar4 + 0xc) <= pppppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(iVar4 + (int)pppppppuVar22 * 4 + 0x10);
  piStack_f4 = (int *)func_0x00e919f4(*puStack_100);
  System.Collections.Generic.List<Cookie>::_ctor(piStack_f4,*puStack_104);
  uVar29 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  ppppppuVar6 = (undefined4 ******)0xffffffff;
  iVar4 = iVar4 * 0x18 + -0x18;
  uVar28 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uVar29 = FloatVectorAdd(uVar30,uVar29,2);
  uVar30 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
  unaff_d11 = FloatVectorAdd(uVar29,uVar30,2);
  while( true ) {
    iVar4 = *piStack_ec;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piStack_ec;
    }
    unaff_r11 = pppppppuStack_f0;
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
    unaff_r6 = pppppppuVar22;
    if (iVar4 == 0) goto LAB_001ff266;
    if (*(undefined4 ********)(iVar4 + 0xc) <= pppppppuVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppuVar6 = (undefined4 ******)((int)ppppppuVar6 + 1);
    if (*(int *)(iVar4 + (int)pppppppuVar22 * 4 + 0x10) <= (int)ppppppuVar6) break;
    iVar4 = func_0x00e919f4(*puStack_f8);
    UIImage::_ctor(iVar4,0);
    if (iVar4 == 0) goto LAB_001ff266;
    iStack_130 = 0;
    UIImage::AddObject(iVar4,unaff_r11,0,0xf);
    unaff_r11 = (undefined4 *******)UnityEngine.Rect::get_x(&uStack_88,0);
    uVar7 = UnityEngine.Rect::get_height(&uStack_88,0);
    uVar30 = FloatVectorMult(CONCAT44(uVar7,uVar7),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar30,2);
    unaff_r6 = (undefined4 *******)UnityEngine.Rect::get_width(&uStack_88,0);
    iStack_130 = UnityEngine.Rect::get_height(&uStack_88,0);
    uStack_d8 = auVar26._0_8_;
    uStack_d0 = auVar26._8_8_;
    pppppuStack_12c = (undefined4 *****)0x0;
    UnityEngine.Rect::_ctor(&uStack_d8,unaff_r11,(int)unaff_d13,unaff_r6);
    iStack_130 = uStack_d0._4_4_;
    pppppuStack_12c = (undefined4 *****)0x0;
    UIImage::set_Rect(iVar4,(undefined4)uStack_d8,uStack_d8._4_4_,(undefined4)uStack_d0);
    if (piStack_f4 == (int *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&ppppppuStack_78,0x16);
    (*(code *)*puStack_74)(ppppppuStack_78,iVar4);
    unaff_d11 = FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if (ppppppuStack_fc[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&ppppppuStack_78,0x16);
  (*(code *)*puStack_74)(ppppppuStack_78,piStack_f4);
  pppppppuVar22 = (undefined4 *******)((int)pppppppuVar22 + 1);
  pppppppuVar15 = unaff_r11;
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar4 = (*(code *)*puStack_74)(ppppppuStack_78);
  if (iVar4 <= (int)ppppppuVar6) {
    pppppuVar8 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pppppuVar8,0);
    pppppppuVar15 = pppppppuStack_f0;
    ppppppuVar11[0xc] = pppppuVar8;
    if (pppppuVar8 != (undefined4 *****)0x0) {
      UISliderProps::Create(pppppuVar8,pppppppuStack_f0,0);
      SetProps(ppppppuVar11,*(undefined1 *)(ppppppuVar11 + 0xd));
      pppppuVar8 = ppppppuVar11[2];
      ppppuVar9 = extraout_r2_03;
      if (pppppuVar8 != (undefined4 *****)0x0) {
        ppppuVar9 = pppppuVar8[9];
      }
      unaff_r6 = pppppppuVar15;
      if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
        pppppuVar8 = ppppppuVar11[0xc];
        func_0x00e97d5c(&ppppppuStack_78,6);
        (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
        pppppuVar8 = (undefined4 *****)func_0x00e919f4(*puStack_f8);
        UIImage::_ctor(pppppuVar8,0);
        ppppppuVar11[0xb] = pppppuVar8;
        if (pppppuVar8 != (undefined4 *****)0x0) {
          iStack_130 = 0;
          UIImage::AddObject(pppppuVar8,pppppppuVar15,0,0x10);
          if (ppppppuVar11[10] != (undefined4 *****)0x0) {
            pppppuVar8 = ppppppuVar11[0xb];
            uVar14 = *(undefined1 *)(ppppppuVar11 + 0xd);
            func_0x00e97d5c(&ppppppuStack_78,0x1f);
            iVar4 = (*(code *)*puStack_74)(ppppppuStack_78,uVar14);
            if (iVar4 != 0) {
              func_0x00e97d5c(&ppppppuStack_78,0x1f);
              iVar4 = (*(code *)*puStack_74)(ppppppuStack_78,0);
              if ((iVar4 != 0) &&
                 (UIImage::get_Rect(&uStack_e8,iVar4,0), pppppuVar8 != (undefined4 *****)0x0)) {
                iStack_130 = iStack_dc;
                pppppuStack_12c = (undefined4 *****)0x0;
                UIImage::set_Rect(pppppuVar8,uStack_e8,uStack_e4,uStack_e0);
                pppppuVar8 = ppppppuVar11[2];
                ppppuVar9 = extraout_r2_04;
                if (pppppuVar8 != (undefined4 *****)0x0) {
                  ppppuVar9 = pppppuVar8[9];
                }
                if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
                  pppppuVar8 = ppppppuVar11[0xb];
                  func_0x00e97d5c(&ppppppuStack_78,6);
                  (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                  pppppuVar19 = ppppppuVar11[2];
                  pppppuVar8 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                  UIPanelX::_ctor(pppppuVar8,0);
                  pppppuVar8[0xf] = pppppuVar19;
                  ppppppuVar11[6] = pppppuVar8;
                  if ((pppppuVar8 != (undefined4 *****)0x0) &&
                     (NavigationMenuUI::Create(pppppuVar8), ppppppuVar11[6] != (undefined4 *****)0x0
                     )) {
                    func_0x00e97d5c(&ppppppuStack_78,0xe);
                    (*(code *)*puStack_74)(ppppppuStack_78);
                    pppppuVar8 = ppppppuVar11[2];
                    ppppuVar9 = extraout_r2_05;
                    if (pppppuVar8 != (undefined4 *****)0x0) {
                      ppppuVar9 = pppppuVar8[10];
                    }
                    if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0) {
                      pppppuVar8 = ppppppuVar11[6];
                      func_0x00e97d5c(&ppppppuStack_78,6);
                      (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                      pppppuVar19 = ppppppuVar11[2];
                      pppppuVar8 = (undefined4 *****)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                      UIPanelX::_ctor(pppppuVar8,0);
                      pppppuVar8[0xf] = pppppuVar19;
                      ppppppuVar11[0xf] = pppppuVar8;
                      if ((pppppuVar8 != (undefined4 *****)0x0) &&
                         (MessageBoxUI::Create(pppppuVar8),
                         ppppppuVar11[0xf] != (undefined4 *****)0x0)) {
                        func_0x00e97d5c(&ppppppuStack_78,0xd);
                        (*(code *)*puStack_74)(ppppppuStack_78);
                        pppppuVar8 = ppppppuVar11[2];
                        ppppuVar9 = extraout_r2_06;
                        if (pppppuVar8 != (undefined4 *****)0x0) {
                          ppppuVar9 = pppppuVar8[10];
                        }
                        if (pppppuVar8 != (undefined4 *****)0x0 && ppppuVar9 != (undefined4 ****)0x0
                           ) {
                          pppppuVar8 = ppppppuVar11[0xf];
                          func_0x00e97d5c(&ppppppuStack_78,6);
                          (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                          pppppuVar19 = ppppppuVar11[2];
                          pppppuVar8 = (undefined4 *****)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                          IAPUI::_ctor(pppppuVar8,pppppuVar19);
                          ppppppuVar11[0x10] = pppppuVar8;
                          pppppuVar19 = ppppppuVar11[2];
                          ppppuVar9 = extraout_r2_07;
                          if (pppppuVar19 != (undefined4 *****)0x0) {
                            ppppuVar9 = pppppuVar19[10];
                          }
                          if (pppppuVar19 != (undefined4 *****)0x0 &&
                              ppppuVar9 != (undefined4 ****)0x0) {
                            func_0x00e97d5c(&ppppppuStack_78,6);
                            uVar5 = (*(code *)*puStack_74)(ppppppuStack_78,pppppuVar8);
                            return uVar5;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_001ff266;
  }
  if (ppppppuVar11[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  iVar4 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar3 = (*(code *)*puStack_74)(ppppppuStack_78,ppppppuVar6);
    if (iVar3 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar3 = (*(code *)*puStack_74)(ppppppuStack_78);
    if (iVar3 <= iVar4) break;
    pppppuVar19 = ppppppuVar11[2];
    pppppuVar8 = extraout_r2_02;
    if (pppppuVar19 != (undefined4 *****)0x0) {
      pppppuVar8 = ppppppuVar11[10];
    }
    if (pppppuVar19 == (undefined4 *****)0x0 || pppppuVar8 == (undefined4 *****)0x0)
    goto LAB_001ff266;
    ppppuVar9 = pppppuVar19[9];
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar3 = (*(code *)*puStack_74)(ppppppuStack_78,ppppppuVar6);
    if (iVar3 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (undefined4 *******)(*(code *)*puStack_74)(ppppppuStack_78,iVar4);
    if (ppppuVar9 == (undefined4 ****)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,ppppuVar9);
    (*(code *)*puStack_74)(ppppppuStack_78,unaff_r6);
    iVar4 = iVar4 + 1;
    if (ppppppuVar11[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  }
  ppppppuVar6 = (undefined4 ******)((int)ppppppuVar6 + 1);
  if (ppppppuVar11[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  unaff_r6 = &ppppppuStack_204;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar22 = &ppppppuStack_264;
  if (*(int *)(iStack_1e8 + 0xc) <= (int)uStack_1d4) goto LAB_0020015c;
  pppppppuVar16 = *(undefined4 ********)(iStack_1fc + 0x30);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_1cc = (undefined4 *******)func_0x00e919f4(*pppppppuVar15);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)
                UISliderProps.UIPropsBoxIcon::_ctor(pppppppuStack_1cc,pppppppuVar16,0);
  if (*(uint *)(iStack_1e8 + 0xc) <= uStack_1d4) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    ppppppuVar6 = (undefined4 ******)func_0x00e89944();
  }
  uStack_1e0 = *(undefined4 *)(iStack_1e4 + uStack_1d4 * 4);
  if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = UserState::GetItem(*(int *)(iStack_1fc + 0xc),0);
  ppppppuVar6 = extraout_s0_10;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iStack_1dc = (*(code *)*puStack_200)(ppppppuStack_204,uStack_1e0);
  ppppppuVar11 = (undefined4 ******)0x0;
  if (pppppppuStack_1cc != (undefined4 *******)0x0) {
    ppppppuVar11 = pppppppuStack_1cc[0x10];
  }
  ppppppuVar6 = extraout_s0_11;
  if (pppppppuStack_1cc == (undefined4 *******)0x0 || ppppppuVar11 == (undefined4 ******)0x0)
  goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0x0;
  ppppppuVar6 = (undefined4 ******)UIImage::AddObject(ppppppuVar11,iStack_1f8,0,7);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1cc[0x10];
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&ppppppuStack_264,pppppppuVar16,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_258;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)
                UIImage::set_Rect(pppppppuVar16,ppppppuStack_264,uStack_260,uStack_25c);
  if (pppppppuStack_1cc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0x0;
  ppppppuVar6 = (undefined4 ******)UIImage::AddObject(pppppppuStack_1cc[0x12],iStack_1f8,0,0xc);
  ppppppuVar11 = pppppppuStack_1cc[0x12];
  pppppppuVar16 = (undefined4 *******)0x0;
  if (ppppppuVar11 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_274,ppppppuVar11,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_268;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UIImage::set_Rect(ppppppuVar11,uStack_274,uStack_270,uStack_26c);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1cc[0x13];
  if (iStack_1dc == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_1dc,0);
  ppppppuVar6 = extraout_s0_12;
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0x0;
  ppppppuVar6 = (undefined4 ******)UIImage::AddObject(pppppppuVar16,uStack_1f4,1,iVar4 + -0x51);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1cc[0x13];
  if (pppppppuStack_1cc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)UIImage::get_Rect(&uStack_284,pppppppuStack_1cc[0x12],0);
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_278;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UIImage::set_Rect(pppppppuVar16,uStack_284,uStack_280,uStack_27c)
  ;
  if (pppppppuStack_1cc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0xb;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1cc[0x11],0,iStack_1f8,0);
  if (pppppppuStack_1cc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0xa;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1cc[0x11],1,iStack_1f8,0);
  ppppppuVar11 = pppppppuStack_1cc[0x11];
  pppppppuVar16 = (undefined4 *******)0x0;
  if (ppppppuVar11 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIButtonBase::GetObjectRect(&uStack_294,ppppppuVar11,0,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_288;
  uStack_3ac = 0;
  UINumericButton::set_Rect(ppppppuVar11,uStack_294,uStack_290,uStack_28c);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_Mithril(iStack_1dc,0);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1cc[0x11];
  if (iVar4 == 0) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uStack_298 = Item::get_Price(iStack_1dc,0);
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    pppppppuVar22 = (undefined4 *******)func_0x00e91990(*puStack_34c,&uStack_298);
    if (((*(byte *)(*piStack_338 + 0xad) & 1) != 0) && (*(int *)(*piStack_338 + 0x60) == 0)) {
      pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar12 = puStack_374;
  }
  else {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    uStack_29c = Item::get_Mithril(iStack_1dc,0);
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    pppppppuVar22 = (undefined4 *******)func_0x00e91990(*puStack_34c,&uStack_29c);
    if (((*(byte *)(*piStack_338 + 0xad) & 1) != 0) && (*(int *)(*piStack_338 + 0x60) == 0)) {
      pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar12 = puStack_358;
  }
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  uVar7 = System.String::Concat(0,*puVar12,pppppppuVar22,0);
  ppppppuVar6 = extraout_s0_13;
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0xc0a00000;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)
                UINumericButton::SetNumeric(pppppppuVar16,ppppppuStack_1f0,1,uVar7);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1cc[0x11];
  iVar4 = *piStack_33c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    ppppppuVar6 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *piStack_33c;
  }
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  iVar4 = *(int *)(iVar4 + 0x50);
  unaff_r6 = *(undefined4 ********)(iVar4 + 0x120);
  pppppppuVar22 = *(undefined4 ********)(iVar4 + 0xf8);
  pppppppuStack_3a4 = *(undefined4 ********)(iVar4 + 0xfc);
  uStack_3a0 = *(undefined4 *)(iVar4 + 0x100);
  uStack_3ac = *(undefined4 *)(iVar4 + 0xf4);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  uStack_39c = 0;
  pppppppuStack_3b0 = unaff_r6;
  pppppppuStack_3a8 = pppppppuVar22;
  UINumericButton::SetTextColor
            (pppppppuVar15,*(undefined4 *)(iVar4 + 0x114),*(undefined4 *)(iVar4 + 0x118),
             *(undefined4 *)(iVar4 + 0x11c));
  ppppppuVar11 = pppppppuStack_1cc[0x14];
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_1dc,0);
  pppppppuVar16 = (undefined4 *******)0x0;
  ppppppuVar6 = extraout_s0_14;
  if (ppppppuVar11 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0x0;
  ppppppuVar6 = (undefined4 ******)UIImage::AddObject(ppppppuVar11,iStack_1f8,1,iVar4 + -0x51);
  pppppppuVar16 = (undefined4 *******)pppppppuStack_1cc[0x14];
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_2ac,pppppppuVar16,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_2a0;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UIImage::set_Rect(pppppppuVar16,uStack_2ac,uStack_2a8,uStack_2a4)
  ;
  if (pppppppuStack_1cc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&ppppppuStack_2bc,pppppppuStack_1cc[0x14],0);
  ppppppuStack_234 = ppppppuStack_2bc;
  uStack_230 = uStack_2b8;
  pppppppuStack_22c = pppppppuStack_2b4;
  pppppppuStack_228 = pppppppuStack_2b0;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  uVar7 = UnityEngine.Rect::get_width(&ppppppuStack_234,0);
  uVar30 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
  ppppppuVar6 = (undefined4 ******)uVar30;
  pppppppuStack_1cc[0x16] = ppppppuVar6;
  pppppppuVar16 = &ppppppuStack_2bc;
  if (pppppppuStack_1cc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_2cc,pppppppuStack_1cc[0x14],0);
  uStack_244 = uStack_2cc;
  uStack_240 = uStack_2c8;
  pppppppuStack_23c = pppppppuStack_2c4;
  pppppppuStack_238 = pppppppuStack_2c0;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  uVar7 = UnityEngine.Rect::get_height(&uStack_244,0);
  uVar30 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
  pppppppuStack_1cc[0x17] = (undefined4 ******)uVar30;
  iVar3 = *(int *)(iStack_1fc + 0x38);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID((undefined4 ******)uVar30,iStack_1dc,0);
  pppppppuVar16 = (undefined4 *******)0x0;
  ppppppuVar6 = extraout_s0_15;
  if (iVar3 == 0) goto LAB_0020027c;
  pppppppuVar22 = (undefined4 *******)(iVar4 + -0x51);
  if (*(undefined4 ********)(iVar3 + 0xc) <= pppppppuVar22) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    ppppppuVar6 = (undefined4 ******)func_0x00e89944();
  }
  iVar4 = iStack_1f8;
  pppppppuVar16 = *(undefined4 ********)(iVar3 + (int)pppppppuVar22 * 4 + 0x10);
  if (pppppppuStack_1cc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1cc[0x15],0,0);
  pppppppuVar22 = (undefined4 *******)0x0;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuVar22 = (undefined4 *******)pppppppuStack_1cc[0x15];
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0xd;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)UnitUI::GetModulePositionRect(&uStack_2dc,iStack_1f8,0,0);
  if (pppppppuVar22 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_2d0;
  uStack_3ac = 0;
  ppppppuVar6 = (undefined4 ******)
                FrUIText::set_Rect(pppppppuVar22,uStack_2dc,uStack_2d8,uStack_2d4);
  if (*(int *)(iStack_1dc + 8) == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = ItemEffect::GetEffect(*(int *)(iStack_1dc + 8),0);
  ppppppuVar6 = extraout_s0_16;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2ec,iVar4,*puStack_350);
  uStack_214 = uStack_2ec;
  uStack_210 = uStack_2e8;
  pppppppuStack_20c = pppppppuStack_2e4;
  pppppppuStack_208 = pppppppuStack_2e0;
  while( true ) {
    pppppppuStack_1c0 = (undefined4 *******)0x16;
    pppppppuStack_1d8 = pppppppuVar16;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_214,*puStack_344);
    pppppppuVar16 = pppppppuStack_1d8;
    unaff_r10 = ppppppuStack_35c;
    if (iVar4 != 1) break;
    pppppppuStack_1c0 = (undefined4 *******)0x17;
    ppppppuStack_334 =
         (undefined4 ******)
         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                   (&uStack_214,*puStack_348);
    iVar4 = *piStack_338;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_1c0 = (undefined4 *******)0x1;
      func_0x00e97f1c();
      iVar4 = *piStack_338;
    }
    uVar7 = **(undefined4 **)(iVar4 + 0x50);
    iVar4 = iStack_1dc;
    if (ppppppuStack_334 == (undefined4 ******)0x0) {
      pppppppuStack_1c8 = pppppppuStack_1d8;
      pppppppuStack_1c0 = (undefined4 *******)0x2;
      iVar4 = func_0x00e899f0();
      uVar7 = extraout_r2_08;
    }
    iVar4 = *(int *)(iVar4 + 8);
    uStack_340 = uVar7;
    if (iVar4 == 0) {
      pppppppuStack_1c8 = pppppppuStack_1d8;
      pppppppuStack_1c0 = (undefined4 *******)0x3;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_1c0 = (undefined4 *******)0x4;
    iVar4 = ItemEffect::HasSign(iVar4,*(undefined4 *)((int)ppppppuStack_334 + 8),0);
    if ((iVar4 == 1) && (0.0 < *(float *)((int)ppppppuStack_334 + 0xc))) {
      if (((*(byte *)(*piStack_338 + 0xad) & 1) != 0) && (*(int *)(*piStack_338 + 0x60) == 0)) {
        pppppppuStack_1c0 = (undefined4 *******)0x5;
        func_0x00e97f1c();
      }
      pppppppuStack_1c0 = (undefined4 *******)0x6;
      uStack_340 = System.String::Concat(0,uStack_340,*puStack_380,0);
    }
    iVar4 = *(int *)(iStack_1dc + 8);
    if (iVar4 == 0) {
      pppppppuStack_1c8 = pppppppuStack_1d8;
      pppppppuStack_1c0 = (undefined4 *******)0x7;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_1c0 = (undefined4 *******)0x8;
    iVar4 = ItemEffect::IsPercetage(iVar4,*(undefined4 *)((int)ppppppuStack_334 + 8),0);
    auVar26._0_4_ = *(undefined4 *)((int)ppppppuStack_334 + 0xc);
    if (iVar4 == 1) {
      uVar30 = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,_UNK_0020013c),2,0x20);
      uStack_2f0 = (undefined4)uVar30;
      pppppppuStack_1c0 = (undefined4 *******)0x9;
      pppppppuVar15 = (undefined4 *******)func_0x00e91990(uStack_2f0,*puStack_378,&uStack_2f0);
      if (((*(byte *)(*piStack_338 + 0xad) & 1) != 0) && (*(int *)(*piStack_338 + 0x60) == 0)) {
        pppppppuStack_1c0 = (undefined4 *******)0xa;
        pppppppuStack_370 = pppppppuVar15;
        func_0x00e97f1c();
        pppppppuVar15 = pppppppuStack_370;
      }
      pppppppuStack_1c0 = (undefined4 *******)0xb;
      pppppppuStack_3b0 = (undefined4 *******)0x0;
      uStack_340 = System.String::Concat(0,uStack_340,pppppppuVar15,*puStack_37c);
    }
    else {
      if (((*(byte *)(*piStack_354 + 0xad) & 1) != 0) && (*(int *)(*piStack_354 + 0x60) == 0)) {
        pppppppuStack_1c0 = (undefined4 *******)0xc;
        func_0x00e97f1c();
      }
      pppppppuStack_1c0 = (undefined4 *******)0xd;
      pppppppuVar15 = (undefined4 *******)System.Convert::ToString(0,auVar26._0_4_,0);
      if (((*(byte *)(*piStack_338 + 0xad) & 1) != 0) && (*(int *)(*piStack_338 + 0x60) == 0)) {
        pppppppuStack_1c0 = (undefined4 *******)0xe;
        pppppppuStack_370 = pppppppuVar15;
        func_0x00e97f1c();
        pppppppuVar15 = pppppppuStack_370;
      }
      pppppppuStack_1c0 = (undefined4 *******)0xf;
      uStack_340 = System.String::Concat(0,uStack_340,pppppppuVar15,0);
    }
    iVar4 = *piStack_33c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_1c0 = (undefined4 *******)0x10;
      func_0x00e97f1c();
      iVar4 = *piStack_33c;
    }
    pppppppuVar15 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a4);
    if (pppppppuVar15 == (undefined4 *******)0x0) {
      pppppppuStack_1c8 = pppppppuStack_1d8;
      pppppppuStack_1c0 = (undefined4 *******)0x11;
      func_0x00e899f0();
      pppppppuVar15 = extraout_r1;
    }
    ppppppuStack_334 = *(undefined4 *******)((int)ppppppuStack_334 + 8);
    if (pppppppuVar15[3] <= ppppppuStack_334) {
      pppppppuStack_1c0 = (undefined4 *******)0x12;
      pppppppuStack_370 = pppppppuVar15;
      func_0x00e89b48();
      pppppppuStack_1c0 = (undefined4 *******)0x13;
      func_0x00e89944();
      pppppppuVar15 = pppppppuStack_370;
    }
    if (pppppppuStack_1d8 == (undefined4 *******)0x0) {
      pppppppuStack_1c8 = (undefined4 *******)0x0;
      pppppppuStack_1c0 = (undefined4 *******)0x14;
      func_0x00e899f0();
      pppppppuVar15 = extraout_r1_00;
    }
    pppppppuStack_1c0 = (undefined4 *******)0x15;
    pppppppuVar16 =
         (undefined4 *******)
         System.String::Replace
                   (pppppppuStack_1d8,pppppppuVar15[(int)(ppppppuStack_334 + 1)],uStack_340,0);
  }
  pppppppuVar15 = &ppppppuStack_204;
  unaff_r6 = (undefined4 *******)0x3eb;
  pppppppuVar22 = (undefined4 *******)0xffffffff;
  uStack_300 = uStack_214;
  uStack_2fc = uStack_210;
  pppppppuStack_2f8 = pppppppuStack_20c;
  pppppppuStack_2f4 = pppppppuStack_208;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  iVar4 = func_0x00e91990(*puStack_360);
  ppppppuVar6 = extraout_s0_17;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuStack_334 = (undefined4 ******)0x0;
  func_0x00e97d9c(pppppppuVar15,0,*puStack_364);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  (*(code *)*puStack_200)(ppppppuStack_204);
  iVar4 = *piStack_33c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
    iVar4 = *piStack_33c;
  }
  pppppppuVar15 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a8);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  unaff_r6 = (undefined4 *******)Item::get_Duration(iStack_1dc,0);
  if (((*(byte *)(*piStack_354 + 0xad) & 1) != 0) && (*(int *)(*piStack_354 + 0x60) == 0)) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  uVar7 = System.Convert::ToString(0,unaff_r6,0);
  ppppppuVar6 = extraout_s0_18;
  if (pppppppuVar16 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuVar16 = (undefined4 *******)System.String::Replace(pppppppuVar16,pppppppuVar15,uVar7,0);
  ppppppuVar6 = extraout_s0_19;
  if (pppppppuStack_1cc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuStack_35c = unaff_r10;
  ppppppuVar6 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1cc[0x15],0,0);
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar22 = (undefined4 *******)pppppppuStack_1cc[0x15];
  if (pppppppuVar22 == (undefined4 *******)0x0) goto LAB_0020027c;
  unaff_r6 = &ppppppuStack_310;
  iVar4 = *(int *)(*piStack_33c + 0x50);
  uStack_340 = *(undefined4 *)(iVar4 + 0x154);
  pppppppuStack_370 = *(undefined4 ********)(iVar4 + 0x158);
  uVar7 = *(undefined4 *)(iVar4 + 0x15c);
  pppppppuVar15 = *(undefined4 ********)(iVar4 + 0x160);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  FrUIText::get_Rect(unaff_r6,pppppppuVar22,0);
  ppppppuStack_254 = ppppppuStack_310;
  uStack_250 = uStack_30c;
  pppppppuStack_24c = pppppppuStack_308;
  pppppppuStack_248 = pppppppuStack_304;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a4 = (undefined4 *******)UnityEngine.Rect::get_width(&ppppppuStack_254,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_370;
  unaff_r11 = (undefined4 *******)0x0;
  uStack_3a0 = 0;
  uStack_3ac = uVar7;
  pppppppuStack_3a8 = pppppppuVar15;
  ppppppuVar6 = (undefined4 ******)
                FrUIText::Set(pppppppuVar22,*puStack_368,pppppppuVar16,uStack_340);
  if (pppppppuStack_1cc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIControl::set_Id(pppppppuStack_1cc[0x11],uStack_1e0,0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)UIControl::set_Id(pppppppuStack_1cc,uStack_1e0,0);
  pppppppuVar17 = pppppppuStack_1cc;
  pppppppuVar15 = pppppppuStack_36c;
  unaff_r6 = &ppppppuStack_204;
  unaff_r10 = (undefined4 ******)0xffffffff;
  if (pppppppuStack_1cc[0x10] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_320,pppppppuStack_1cc[0x10],0);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_314;
  uStack_3ac = 0;
  UISliderProps.UIPropsBoxIcon::set_Rect(pppppppuVar17,uStack_320,uStack_31c,uStack_318);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,pppppppuVar17);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)(*(code *)*puStack_200)(ppppppuStack_204);
  pppppppuVar23 = pppppppuStack_1cc;
  pppppppuVar16 = pppppppuVar17;
  pppppppuVar22 = pppppppuVar17;
  if (*(int *)(iStack_1fc + 0x30) == 0) goto LAB_0020027c;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  ppppppuVar6 = (undefined4 ******)(*(code *)*puStack_200)(ppppppuStack_204,pppppppuVar23);
  uStack_1d4 = uStack_1d4 + 1;
  ppppppuStack_1d0 = ppppppuStack_334;
  goto LAB_001ff860;
LAB_0020015c:
  pppppppuVar16 = pppppppuVar23;
  if (iStack_1f8 == 0) goto LAB_0020027c;
  pppppppuVar23 = (undefined4 *******)0xffffffff;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0x2;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = (undefined4 *******)0x2;
  uStack_3ac = 0;
  UnitUI::GetModulePositionRect(&pppppppuStack_330,iStack_1f8,0,0);
  pppppppuStack_224 = pppppppuStack_330;
  uStack_220 = uStack_32c;
  pppppppuStack_21c = pppppppuStack_328;
  pppppppuStack_218 = pppppppuStack_324;
  pppppppuVar17 = &pppppppuStack_330;
  pppppppuVar22 = unaff_r6;
  pppppppuVar16 = pppppppuVar15;
  if (*(int *)(iStack_1fc + 0x30) == 0) goto LAB_002002a2;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_324;
  uStack_3ac = 0;
  UISliderProps::SetClipRect
            (*(int *)(iStack_1fc + 0x30),pppppppuStack_330,uStack_32c,pppppppuStack_328);
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuVar15 = (undefined4 *******)UnityEngine.Rect::get_height(&pppppppuStack_224,0);
  puVar2 = PTR_DAT_0127cb44;
  unaff_r10 = *(undefined4 *******)(iStack_1fc + 0x30);
  iVar4 = *(int *)PTR_DAT_0127cb44;
  ppppppuVar6 = extraout_s0_20;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    ppppppuVar6 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  unaff_r6 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x20);
  pppppppuVar16 = &pppppppuStack_330;
  pppppppuVar22 = pppppppuVar23;
  if (unaff_r6 == (undefined4 *******)0x0) goto LAB_0020027c;
  if (unaff_r6[3] <= pppppppuStack_1ec) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    ppppppuVar6 = (undefined4 ******)func_0x00e89944();
  }
  pppppppuVar23 = pppppppuStack_218;
  pppppppuVar17 = pppppppuStack_21c;
  pppppppuVar22 = (undefined4 *******)0xffffffff;
  if (unaff_r10 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuVar16 = (undefined4 *******)0xffffffff;
  pppppppuVar22 = (undefined4 *******)0x0;
  pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3b0 = pppppppuStack_224;
  uStack_3ac = uStack_220;
  pppppppuStack_3a8 = pppppppuStack_21c;
  pppppppuStack_3a4 = pppppppuStack_218;
  uStack_3a0 = 0;
  uVar30 = FixedToFP(CONCAT44((int)unaff_r6[(int)(pppppppuStack_1ec + 1)] + -1,
                              (int)unaff_r6[(int)(pppppppuStack_1ec + 1)] + -1),0,0,0,0x20);
  uVar30 = FloatVectorMult(CONCAT44(0x40400000,(float)pppppppuVar15 / 3.0),uVar30,2,0x20);
  UISliderProps::SetScroller(unaff_r10,0,(int)uVar30,(float)pppppppuVar15 / 3.0);
  if (*(int *)(iStack_1fc + 0x30) != 0) {
    pppppppuStack_1c0 = (undefined4 *******)0xffffffff;
    UISliderProps::SetSelection(*(int *)(iStack_1fc + 0x30),0,0);
    uVar5 = __Unwind_SjLj_Unregister(auStack_1c4);
    return uVar5;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Create (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa664

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropsStoreUI::Create(undefined4 ******param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *****pppppuVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  int *piVar7;
  undefined4 ******ppppppuVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined4 *******extraout_r1;
  undefined4 *******extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 ****extraout_r2;
  undefined4 ****extraout_r2_00;
  undefined4 ****extraout_r2_01;
  undefined4 *****extraout_r2_02;
  undefined4 ****extraout_r2_03;
  undefined4 ****extraout_r2_04;
  undefined4 ****extraout_r2_05;
  undefined4 ****extraout_r2_06;
  undefined4 ****extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r3;
  int iVar13;
  undefined4 *******pppppppuVar14;
  undefined4 *******pppppppuVar15;
  undefined4 *******pppppppuVar16;
  int iVar17;
  undefined4 *****pppppuVar18;
  undefined4 uVar19;
  undefined4 ****ppppuVar20;
  undefined4 *******pppppppuVar21;
  undefined4 *******pppppppuVar22;
  uint uVar23;
  undefined4 *******unaff_r6;
  undefined4 ******unaff_r10;
  int iVar24;
  undefined4 *******unaff_r11;
  undefined4 ******ppppppuVar25;
  undefined4 ******extraout_s0;
  undefined4 ******extraout_s0_00;
  undefined4 ******extraout_s0_01;
  undefined4 ******extraout_s0_02;
  undefined4 ******extraout_s0_03;
  undefined4 ******extraout_s0_04;
  undefined4 ******extraout_s0_05;
  undefined4 ******extraout_s0_06;
  undefined4 ******extraout_s0_07;
  undefined4 ******extraout_s0_08;
  undefined4 ******extraout_s0_09;
  undefined4 ******extraout_s0_10;
  undefined4 ******extraout_s0_11;
  undefined4 ******extraout_s0_12;
  undefined4 ******extraout_s0_13;
  undefined4 ******extraout_s0_14;
  undefined4 ******extraout_s0_15;
  undefined4 ******extraout_s0_16;
  undefined4 ******extraout_s0_17;
  undefined4 ******extraout_s0_18;
  undefined4 ******extraout_s0_19;
  undefined4 ******extraout_s0_20;
  undefined4 extraout_s1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 *puStack_434;
  undefined8 uStack_430;
  undefined4 *******pppppppuStack_428;
  undefined4 ******ppppppuStack_424;
  undefined4 *******pppppppuStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *******pppppppuStack_414;
  undefined1 ****ppppuStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 ******ppppppuStack_400;
  undefined4 *******pppppppuStack_3fc;
  undefined1 ***pppuStack_3f8;
  undefined4 uStack_3f4;
  undefined4 ******ppppppuStack_3f0;
  undefined4 ******ppppppuStack_3ec;
  undefined4 *******pppppppuStack_3e8;
  undefined4 *******pppppppuStack_3e4;
  undefined4 ******ppppppuStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  undefined4 ******ppppppuStack_3d4;
  undefined4 ******ppppppuStack_3d0;
  undefined4 ******ppppppuStack_3cc;
  undefined4 ******ppppppuStack_3c8;
  int iStack_3c4;
  undefined4 *******pppppppuStack_3c0;
  undefined4 ******ppppppuStack_3bc;
  undefined4 *******pppppppuStack_3b8;
  undefined4 *******pppppppuStack_3b4;
  undefined4 *******pppppppuStack_3b0;
  undefined4 *******pppppppuStack_3ac;
  undefined1 **ppuStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *******pppppppuStack_3a0;
  undefined4 uStack_39c;
  undefined4 *******pppppppuStack_398;
  undefined4 *******pppppppuStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 *puStack_370;
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  undefined4 *******pppppppuStack_360;
  undefined4 *******pppppppuStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 ******ppppppuStack_34c;
  undefined4 *puStack_348;
  int *piStack_344;
  undefined4 *puStack_340;
  undefined4 *puStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  int *piStack_32c;
  int *piStack_328;
  undefined4 ******ppppppuStack_324;
  undefined4 *******pppppppuStack_320;
  undefined4 uStack_31c;
  undefined4 *******pppppppuStack_318;
  undefined4 *******pppppppuStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 *******pppppppuStack_304;
  undefined4 ******ppppppuStack_300;
  undefined4 uStack_2fc;
  undefined4 *******pppppppuStack_2f8;
  undefined4 *******pppppppuStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *******pppppppuStack_2e8;
  undefined4 *******pppppppuStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *******pppppppuStack_2d4;
  undefined4 *******pppppppuStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *******pppppppuStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *******pppppppuStack_2b4;
  undefined4 *******pppppppuStack_2b0;
  undefined4 ******ppppppuStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *******pppppppuStack_2a4;
  undefined4 *******pppppppuStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 *******pppppppuStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *******pppppppuStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *******pppppppuStack_258;
  undefined4 ******ppppppuStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 *******pppppppuStack_248;
  undefined4 ******ppppppuStack_244;
  undefined4 uStack_240;
  undefined4 *******pppppppuStack_23c;
  undefined4 *******pppppppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *******pppppppuStack_22c;
  undefined4 *******pppppppuStack_228;
  undefined4 ******ppppppuStack_224;
  undefined4 uStack_220;
  undefined4 *******pppppppuStack_21c;
  undefined4 *******pppppppuStack_218;
  undefined4 *******pppppppuStack_214;
  undefined4 uStack_210;
  undefined4 *******pppppppuStack_20c;
  undefined4 *******pppppppuStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *******pppppppuStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  undefined4 ******ppppppuStack_1f4;
  undefined4 *puStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 *******pppppppuStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 *******pppppppuStack_1c8;
  uint uStack_1c4;
  undefined4 ******ppppppuStack_1c0;
  undefined4 *******pppppppuStack_1bc;
  undefined4 *******pppppppuStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 *******pppppppuStack_1b0;
  undefined *puStack_19c;
  int iStack_198;
  undefined1 **ppuStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 *****pppppuStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 ******ppppppuStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 *******pppppppuStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 ******ppppppuStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  iVar13 = 0x141e524;
  if (cRam0141e524 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar3;
    uVar3 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar3;
    uVar3 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    cRam0141e524 = '\x01';
  }
  auVar26 = (undefined1  [16])0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  pppppuVar4 = param_1[2];
  ppppuVar5 = (undefined4 ****)0x0;
  if (pppppuVar4 != (undefined4 *****)0x0) {
    ppppuVar5 = pppppuVar4[9];
  }
  if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
    UIManager::RemoveAll(ppppuVar5,0);
    pppppuVar4 = param_1[2];
    ppppuVar5 = (undefined4 ****)0x0;
    if (pppppuVar4 != (undefined4 *****)0x0) {
      ppppuVar5 = pppppuVar4[10];
    }
    if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
      UIManager::RemoveAll(ppppuVar5,0);
      iVar6 = Res2DManager::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar13 = *(int *)(iVar6 + 0x1c);
      }
      if (iVar6 != 0 && iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = *(undefined4 ********)(iVar13 + 0x44);
        puStack_e8 = (undefined4 *)PTR_DAT_0127d3a0;
        pppppppuStack_e0 = unaff_r11;
        pppppuVar4 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pppppuVar4,0);
        param_1[7] = pppppuVar4;
        puVar2 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pppppuVar4 != (undefined4 *****)0x0) {
          iStack_120 = 0;
          UIImage::AddObject(pppppuVar4,unaff_r11,0,**(undefined4 **)(*(int *)puVar2 + 0x50));
          pppppuVar4 = param_1[7];
          if (pppppuVar4 != (undefined4 *****)0x0) {
            UIImage::GetObjectRect(&uStack_88,pppppuVar4,0);
            iStack_120 = iStack_7c;
            pppppuStack_11c = (undefined4 *****)0x0;
            UIImage::set_Rect(pppppuVar4,uStack_88,uStack_84,uStack_80);
            pppppuVar18 = param_1[2];
            pppppuVar4 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor(pppppuVar4,0);
            pppppuVar4[0xf] = pppppuVar18;
            param_1[5] = pppppuVar4;
            if (pppppuVar4 != (undefined4 *****)0x0) {
              NavigationBarUI::Create(pppppuVar4);
              if ((param_1[5] != (undefined4 *****)0x0) &&
                 (NavigationBarUI::SetTitle(param_1[5],*(undefined4 *)PTR_DAT_0127f160),
                 param_1[5] != (undefined4 *****)0x0)) {
                func_0x00e97d5c(&ppppppuStack_68,0xe);
                (*(code *)*puStack_64)(ppppppuStack_68);
                pppppuVar4 = param_1[2];
                ppppuVar5 = extraout_r2;
                if (pppppuVar4 != (undefined4 *****)0x0) {
                  ppppuVar5 = pppppuVar4[9];
                }
                if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
                  pppppuVar4 = param_1[7];
                  func_0x00e97d5c(&ppppppuStack_68,6);
                  (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                  pppppuVar4 = param_1[2];
                  ppppuVar5 = extraout_r2_00;
                  if (pppppuVar4 != (undefined4 *****)0x0) {
                    ppppuVar5 = pppppuVar4[9];
                  }
                  if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
                    pppppuVar4 = param_1[5];
                    func_0x00e97d5c(&ppppppuStack_68,6);
                    (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                    piStack_dc = (int *)PTR_DAT_0127cb44;
                    iVar13 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *piStack_dc;
                    }
                    uVar3 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x10);
                    uVar19 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar19);
                    pppppuVar4 = (undefined4 *****)func_0x00e860a0(uVar19,uVar3);
                    param_1[8] = pppppuVar4;
                    if (pppppuVar4 != (undefined4 *****)0x0) {
                      iVar13 = 4;
                      ppppppuStack_ec = (undefined4 ******)PTR_DAT_0127d3c8;
                      piStack_e4 = (int *)PTR_DAT_0127ccd8;
                      puStack_f0 = (undefined4 *)PTR_DAT_0127f07c;
                      do {
                        unaff_r6 = (undefined4 *******)(iVar13 + -4);
                        if ((int)pppppuVar4[3] <= (int)unaff_r6) {
                          pppppuVar4 = (undefined4 *****)func_0x00e919f4(*puStack_e8);
                          UIImage::_ctor(pppppuVar4,0);
                          param_1[9] = pppppuVar4;
                          if (pppppuVar4 != (undefined4 *****)0x0) {
                            iStack_120 = 0;
                            UIImage::AddObject(pppppuVar4,unaff_r11,0,6);
                            pppppuVar4 = param_1[8];
                            if (pppppuVar4 != (undefined4 *****)0x0) {
                              pppppuVar18 = param_1[9];
                              bVar1 = *(byte *)(param_1 + 0xd);
                              if (pppppuVar4[3] <= (undefined4 ****)(uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((pppppuVar4[(int)((undefined4 ****)(uint)bVar1 + 1)] !=
                                   (undefined4 ****)0x0) &&
                                 (UITextButton::get_Rect
                                            (&uStack_a8,
                                             pppppuVar4[(int)((undefined4 ****)(uint)bVar1 + 1)],0),
                                 pppppuVar18 != (undefined4 *****)0x0)) {
                                iStack_120 = iStack_9c;
                                pppppuStack_11c = (undefined4 *****)0x0;
                                UIImage::set_Rect(pppppuVar18,uStack_a8,uStack_a4,uStack_a0);
                                pppppuVar4 = param_1[2];
                                ppppuVar5 = extraout_r2_01;
                                if (pppppuVar4 != (undefined4 *****)0x0) {
                                  ppppuVar5 = pppppuVar4[9];
                                }
                                if (pppppuVar4 != (undefined4 *****)0x0 &&
                                    ppppuVar5 != (undefined4 ****)0x0) {
                                  pppppuVar4 = param_1[9];
                                  func_0x00e97d5c(&ppppppuStack_68,6);
                                  (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                                  if (param_1[10] != (undefined4 *****)0x0) {
                                    func_0x00e97d5c(&ppppppuStack_68,0x17);
                                    (*(code *)*puStack_64)(ppppppuStack_68);
                                    pppppuVar4 = (undefined4 *****)
                                                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pppppuVar4,*(undefined4 *)PTR_DAT_0127ee08);
                                    param_1[10] = pppppuVar4;
                                    unaff_d10 = 0x3f0000003f000000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pppppppuVar21 = (undefined4 *******)0x0;
                                    puStack_f0 = (undefined4 *)PTR_DAT_0127d324;
                                    puStack_f4 = (undefined4 *)PTR_DAT_0127d2e4;
                                    pppppppuVar14 = unaff_r11;
                                    ppppppuStack_ec = param_1;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        ppppuVar5 = (undefined4 ****)func_0x00e919f4(*ppppppuStack_ec);
                        UITextButton::_ctor(ppppuVar5,0);
                        if (pppppuVar4[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((ppppuVar5 != (undefined4 ****)0x0) &&
                           (iVar6 = func_0x00e87760((*pppppuVar4)[6],*ppppuVar5), iVar6 == 0))
                        goto LAB_001ff26e;
                        pppppuVar4[iVar13] = ppppuVar5;
                        pppppuVar4 = param_1[8];
                        if (pppppuVar4 == (undefined4 *****)0x0) break;
                        if (pppppuVar4[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar4[iVar13] == (undefined4 ****)0x0) break;
                        pppppuStack_11c = (undefined4 *****)0x0;
                        iStack_120 = iVar13 + -1;
                        UIButtonBase::AddObject(pppppuVar4[iVar13],0,unaff_r11,0);
                        pppppuVar4 = param_1[8];
                        if (pppppuVar4 == (undefined4 *****)0x0) break;
                        if (pppppuVar4[3] <= (undefined4 ****)(iVar13 - 4U)) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar4[iVar13] == (undefined4 ****)0x0) break;
                        pppppuStack_11c = (undefined4 *****)0x0;
                        iStack_120 = iVar13 + -1;
                        UIButtonBase::AddObject(pppppuVar4[iVar13],1,unaff_r11,0);
                        pppppppuVar14 = (undefined4 *******)param_1[8];
                        if (pppppppuVar14 == (undefined4 *******)0x0) break;
                        unaff_r11 = (undefined4 *******)(iVar13 + -4);
                        unaff_r6 = pppppppuVar14;
                        if (pppppppuVar14[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = (undefined4 *******)param_1[8];
                          if (unaff_r6 == (undefined4 *******)0x0) break;
                        }
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r6[iVar13] == (undefined4 ******)0x0) break;
                        UIButtonBase::GetObjectRect(&uStack_98,unaff_r6[iVar13],0,0);
                        if (pppppppuVar14[iVar13] == (undefined4 ******)0x0) break;
                        iStack_120 = iStack_8c;
                        pppppuStack_11c = (undefined4 *****)0x0;
                        UITextButton::set_Rect(pppppppuVar14[iVar13],uStack_98,uStack_94,uStack_90);
                        pppppuVar4 = param_1[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar4 == (undefined4 *****)0x0) break;
                        if (pppppuVar4[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar6 = *piStack_e4;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *piStack_e4;
                        }
                        iVar6 = *(int *)(iVar6 + 0x50);
                        unaff_r6 = *(undefined4 ********)(iVar6 + 0x34);
                        if (unaff_r6 == (undefined4 *******)0x0) break;
                        if (unaff_r6[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = *(int *)(*piStack_e4 + 0x50);
                        }
                        if (pppppuVar4[iVar13] == (undefined4 ****)0x0) break;
                        iStack_120 = *(int *)(iVar6 + 0xf8);
                        pppppuVar18 = *(undefined4 ******)(iVar6 + 0xfc);
                        uStack_118 = *(undefined4 *)(iVar6 + 0x100);
                        uStack_114 = 0;
                        pppppuStack_11c = pppppuVar18;
                        UITextButton::SetText
                                  (pppppuVar4[iVar13],*puStack_f0,unaff_r6[iVar13],
                                   *(undefined4 *)(iVar6 + 0xf4));
                        pppppuVar4 = param_1[8];
                        unaff_r6 = (undefined4 *******)0x0;
                        if (pppppuVar4 == (undefined4 *****)0x0) break;
                        if (pppppuVar4[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (pppppuVar4[iVar13] == (undefined4 ****)0x0) break;
                        iVar6 = *(int *)(*piStack_e4 + 0x50);
                        pppppuStack_11c = *(undefined4 ******)(iVar6 + 0xf4);
                        uStack_118 = *(undefined4 *)(iVar6 + 0xf8);
                        uStack_114 = *(undefined4 *)(iVar6 + 0xfc);
                        iStack_120 = *(int *)(iVar6 + 0x100);
                        unaff_r6 = (undefined4 *******)0x0;
                        uStack_10c = 0;
                        iStack_110 = iStack_120;
                        UITextButton::SetTextColor();
                        pppppuVar4 = param_1[2];
                        if (pppppuVar4 != (undefined4 *****)0x0) {
                          pppppuVar18 = param_1[8];
                        }
                        if (pppppuVar4 == (undefined4 *****)0x0 ||
                            pppppuVar18 == (undefined4 *****)0x0) break;
                        ppppuVar5 = pppppuVar4[9];
                        if (pppppuVar18[3] <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pppppppuStack_e0;
                        if (ppppuVar5 == (undefined4 ****)0x0) break;
                        ppppuVar20 = pppppuVar18[iVar13];
                        func_0x00e97d5c(&ppppppuStack_68,6,ppppuVar5);
                        (*(code *)*puStack_64)(ppppppuStack_68,ppppuVar20);
                        pppppuVar4 = param_1[8];
                        iVar13 = iVar13 + 1;
                      } while (pppppuVar4 != (undefined4 *****)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                    unaff_r10 = param_1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pppppppuVar14 = (undefined4 *******)((ulonglong)uVar30 >> 0x20);
  iStack_1ec = (int)uVar30;
  uStack_124 = 0x1ff27b;
  uStack_180 = auVar26._0_8_;
  uStack_178 = auVar26._8_8_;
  puStack_18c = (undefined1 *)&pppppppuStack_3a0;
  iStack_198 = _DAT_00200154 + 0x1ff2c0;
  pppppppuVar21 = (undefined4 *******)(uint)bRam0141e528;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  iStack_190 = (_DAT_00200158 | 1) + 0x1ff2d0;
  ppuStack_194 = &puStack_128;
  uStack_170 = unaff_d10;
  uStack_168 = unaff_d11;
  uStack_160 = unaff_d12;
  uStack_158 = unaff_d13;
  uStack_150 = unaff_d14;
  puStack_128 = auStack_60 + 0x58;
  ppppppuVar25 = (undefined4 ******)__Unwind_SjLj_Register(auStack_1b4);
  if (pppppppuVar21 == (undefined4 *******)0x0) {
    pppppppuVar21 = (undefined4 *******)0xffffffff;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar3;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    ppppppuVar25 = extraout_s0;
  }
  uStack_240 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppuStack_23c = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppuStack_238 = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_204 = 0;
  pppppppuStack_214 = (undefined4 *******)0x0;
  ppppppuStack_224 = (undefined4 ******)0x0;
  uStack_234 = 0;
  ppppppuStack_244 = (undefined4 ******)0x0;
  *(char *)(iStack_1ec + 0x34) = (char)((ulonglong)uVar30 >> 0x20);
  pppppppuVar15 = (undefined4 *******)0x141e528;
  uStack_230 = uStack_240;
  pppppppuStack_22c = pppppppuStack_23c;
  pppppppuStack_228 = pppppppuStack_238;
  uStack_220 = uStack_240;
  pppppppuStack_21c = pppppppuStack_23c;
  pppppppuStack_218 = pppppppuStack_238;
  uStack_210 = uStack_240;
  pppppppuStack_20c = pppppppuStack_23c;
  pppppppuStack_208 = pppppppuStack_238;
  uStack_200 = uStack_240;
  pppppppuStack_1fc = pppppppuStack_23c;
  pppppppuStack_1f8 = pppppppuStack_238;
  if (*(int *)(iStack_1ec + 0x30) == 0) {
LAB_0020027c:
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e899f0(ppppppuVar25);
    pppppppuVar22 = pppppppuVar21;
  }
  else {
    pppppppuVar15 = (undefined4 *******)0xffffffff;
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    UISliderProps::Clear(*(int *)(iStack_1ec + 0x30),0);
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    iVar13 = Res2DManager::GetInstance(0,0);
    pppppppuVar22 = pppppppuVar21;
    if (iVar13 != 0) {
      iVar13 = *(int *)(iVar13 + 0x1c);
      pppppppuVar15 = (undefined4 *******)0x0;
      ppppppuVar25 = extraout_s0_00;
      if (iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) < 0xe) {
          pppppppuVar21 = (undefined4 *******)0xffffffff;
          pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
          func_0x00e89b48();
          pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
          func_0x00e89944();
        }
        iStack_1e8 = *(int *)(iVar13 + 0x44);
        pppppppuVar15 = (undefined4 *******)0xffffffff;
        pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
        iVar13 = Res2DManager::GetInstance(0,0);
        pppppppuVar22 = pppppppuVar21;
        if (iVar13 == 0) goto LAB_00200286;
        iVar13 = *(int *)(iVar13 + 0x1c);
        pppppppuVar15 = (undefined4 *******)0x0;
        ppppppuVar25 = extraout_s0_01;
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) < 0x15) {
            pppppppuVar21 = (undefined4 *******)0xffffffff;
            pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
            func_0x00e89b48();
            pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
            func_0x00e89944();
          }
          uStack_1e4 = *(undefined4 *)(iVar13 + 0x60);
          pppppppuVar15 = (undefined4 *******)0xffffffff;
          pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
          iVar13 = Res2DManager::GetInstance(0,0);
          pppppppuVar22 = pppppppuVar21;
          if (iVar13 == 0) goto LAB_00200286;
          pppppppuVar15 = *(undefined4 ********)(iVar13 + 0x1c);
          ppppppuVar25 = extraout_s0_02;
          if (pppppppuVar15 != (undefined4 *******)0x0) {
            if (pppppppuVar15[3] < (undefined4 ******)0x12) {
              pppppppuVar21 = (undefined4 *******)0xffffffff;
              pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
              func_0x00e89b48();
              pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
              ppppppuVar25 = (undefined4 ******)func_0x00e89944();
            }
            ppppppuStack_1e0 = pppppppuVar15[0x15];
            if (*(int *)(iStack_1ec + 0x28) != 0) {
              unaff_r11 = (undefined4 *******)0x0;
              unaff_r6 = (undefined4 *******)0xffffffff;
              unaff_r10 = &ppppppuStack_1f4;
              pppppppuStack_1dc = pppppppuVar14;
              while( true ) {
                pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4);
                pppppppuVar22 = (undefined4 *******)PTR_DAT_0127cb44;
                ppppppuVar25 = extraout_s0_03;
                if (iVar13 <= (int)unaff_r11) break;
                if (*(int *)(iStack_1ec + 0x28) == 0) goto LAB_0020027c;
                pppppppuVar15 = (undefined4 *******)0x0;
                while( true ) {
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4,unaff_r11);
                  ppppppuVar25 = extraout_s0_04;
                  if (iVar13 == 0) goto LAB_0020027c;
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4);
                  ppppppuVar25 = extraout_s0_05;
                  if (iVar13 <= (int)pppppppuVar15) break;
                  if (*(int *)(iStack_1ec + 0x28) == 0) goto LAB_0020027c;
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4,unaff_r11);
                  ppppppuVar25 = extraout_s0_06;
                  if (iVar13 == 0) goto LAB_0020027c;
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4,pppppppuVar15);
                  pppppppuVar22 = pppppppuStack_1dc;
                  ppppppuVar25 = extraout_s0_07;
                  if (iVar13 == 0) goto LAB_0020027c;
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  ppppppuVar25 = (undefined4 ******)UIControl::set_Visible(iVar13,0,0);
                  pppppppuVar21 = pppppppuVar22;
                  if (pppppppuVar22 == unaff_r11) {
                    if (*(int *)(iStack_1ec + 0x28) == 0) goto LAB_0020027c;
                    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                    iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4,pppppppuStack_1dc);
                    ppppppuVar25 = extraout_s0_08;
                    if (iVar13 == 0) goto LAB_0020027c;
                    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                    iVar13 = (*(code *)*puStack_1f0)(ppppppuStack_1f4,pppppppuVar15);
                    ppppppuVar25 = extraout_s0_09;
                    if (iVar13 == 0) goto LAB_0020027c;
                    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                    ppppppuVar25 = (undefined4 ******)UIControl::set_Visible(iVar13,1,0);
                  }
                  pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
                  if (*(int *)(iStack_1ec + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (undefined4 *******)((int)unaff_r11 + 1);
                if (*(int *)(iStack_1ec + 0x28) == 0) goto LAB_0020027c;
              }
              if (pppppppuVar14 == (undefined4 *******)0x2) {
                iVar13 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  ppppppuVar25 = (undefined4 ******)func_0x00e97f1c();
                  iVar13 = (int)*pppppppuVar22;
                }
                piVar7 = (int *)(*(int *)(iVar13 + 0x50) + 0x2c);
              }
              else if (pppppppuVar14 == (undefined4 *******)0x1) {
                iVar13 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  ppppppuVar25 = (undefined4 ******)func_0x00e97f1c();
                  iVar13 = (int)*pppppppuVar22;
                }
                piVar7 = (int *)(*(int *)(iVar13 + 0x50) + 0x28);
              }
              else {
                if (pppppppuVar14 != (undefined4 *******)0x0) goto LAB_0020027c;
                iVar13 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
                  ppppppuVar25 = (undefined4 ******)func_0x00e97f1c();
                  iVar13 = (int)*pppppppuVar22;
                }
                piVar7 = (int *)(*(int *)(iVar13 + 0x50) + 0x24);
              }
              iStack_1d8 = *piVar7;
              pppppppuVar15 = pppppppuVar22;
              if (iStack_1d8 != 0) {
                iStack_1d4 = iStack_1d8 + 0x10;
                pppppppuStack_35c = (undefined4 *******)PTR_DAT_0127efac;
                puStack_33c = (undefined4 *)PTR_DAT_0127c318;
                piStack_328 = (int *)PTR_DAT_0127c380;
                puStack_364 = (undefined4 *)PTR_DAT_0127f0a8;
                piStack_32c = (int *)PTR_DAT_0127ccd8;
                puStack_340 = (undefined4 *)PTR_DAT_0127edec;
                puStack_334 = (undefined4 *)PTR_DAT_0127ed24;
                puStack_338 = (undefined4 *)PTR_DAT_0127ed44;
                puStack_370 = (undefined4 *)PTR_DAT_0127f09c;
                puStack_368 = (undefined4 *)PTR_DAT_0127c378;
                puStack_36c = (undefined4 *)PTR_DAT_0127f0cc;
                piStack_344 = (int *)PTR_DAT_0127ca98;
                puStack_350 = (undefined4 *)PTR_DAT_0127ed64;
                puStack_354 = (undefined4 *)PTR_DAT_0127c314;
                puStack_358 = (undefined4 *)PTR_DAT_0127f07c;
                ppppppuStack_34c = (undefined4 ******)0x0;
                puStack_348 = (undefined4 *)PTR_DAT_0127f0f0;
                uStack_1c4 = 0;
                ppppppuStack_1c0 = (undefined4 ******)0x0;
                pppppppuVar14 = (undefined4 *******)PTR_DAT_0127efac;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  pppppppuStack_1b0 = pppppppuVar15;
  func_0x00e899f0();
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  __Unwind_SjLj_Resume();
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pppppppuVar16 = pppppppuVar15;
  pppppppuVar21 = unaff_r6;
  pppppppuVar15 = pppppppuVar14;
LAB_002002a2:
  pppppppuStack_1b0 = pppppppuVar22;
  func_0x00e899f0();
LAB_002002a8:
  pppppppuStack_1b0 = pppppppuVar15;
  iStack_3c4 = func_0x00e899f0();
  uStack_3a4 = 0x2002b1;
  ppppppuVar25 = (undefined4 ******)0x141e52c;
  pppppppuStack_3c0 = pppppppuVar15;
  ppppppuStack_3bc = unaff_r10;
  pppppppuStack_3b8 = unaff_r11;
  pppppppuStack_3b4 = pppppppuVar16;
  pppppppuStack_3b0 = pppppppuVar22;
  pppppppuStack_3ac = pppppppuVar21;
  ppuStack_3a8 = &puStack_128;
  if (cRam0141e52c == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141e52c = '\x01';
  }
  iVar13 = iStack_3c4;
  if (*(char *)(iStack_3c4 + 0x10) != '\x02') {
    if (*(char *)(iStack_3c4 + 0x10) == '\0') {
      Create(iStack_3c4);
      *(undefined1 *)(iVar13 + 0x10) = 2;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_3d8 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_3d8 != 0) {
    unaff_r11 = (undefined4 *******)(iStack_3d8 + 0x2c);
    pppppppuVar15 = (undefined4 *******)0x0;
    do {
      if ((int)*(undefined4 ********)(iStack_3d8 + 0xc) <= (int)pppppppuVar15) {
        return 0;
      }
      if (*(undefined4 ********)(iStack_3d8 + 0xc) <= pppppppuVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_3c4 + 8) == 0) break;
      ppppppuStack_3c8 = unaff_r11[-7];
      ppppppuStack_3cc = unaff_r11[-6];
      ppppppuStack_3d0 = unaff_r11[-5];
      unaff_r10 = unaff_r11[-4];
      pppppppuVar21 = (undefined4 *******)unaff_r11[-1];
      pppppppuVar22 = (undefined4 *******)unaff_r11[-2];
      ppppppuVar25 = unaff_r11[-3];
      ppppppuStack_3d4 = *unaff_r11;
      iVar13 = UnityEngine.Object::op_Inequality
                         (0,*(undefined4 *)(*(int *)(iStack_3c4 + 8) + 0x24),0,0);
      if (iVar13 == 1) {
        iVar6 = *(int *)(iStack_3c4 + 8);
        iVar13 = 0;
        if (iVar6 != 0) {
          iVar13 = *(int *)(iVar6 + 0x24);
        }
        if (iVar6 == 0 || iVar13 == 0) break;
        ppppppuStack_3e0 = ppppppuStack_3d4;
        uStack_3dc = 0;
        ppppppuStack_3f0 = unaff_r10;
        ppppppuStack_3ec = ppppppuVar25;
        pppppppuStack_3e8 = pppppppuVar22;
        pppppppuStack_3e4 = pppppppuVar21;
        UIManager::HandleInput(iVar13,ppppppuStack_3c8,ppppppuStack_3cc,ppppppuStack_3d0);
      }
      unaff_r11 = unaff_r11 + 8;
      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_3f4 = 0x2003bf;
  ppppppuStack_400 = ppppppuVar25;
  pppppppuStack_3fc = pppppppuVar22;
  pppuStack_3f8 = &ppuStack_3a8;
  if (cRam0141e530 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if (((iVar13 != 0) && (iVar13 = GameApp::GetUserState(iVar13,0), iVar13 != 0)) &&
     (iVar13 = UserState::GetItem(iVar13,0), iVar13 != 0)) {
    func_0x00e97d5c(&uStack_408,0x1f);
    uVar10 = (*(code *)*puStack_404)(uStack_408,extraout_r1_01);
    return uVar10;
  }
  uVar30 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar13 = (int)uVar30;
  uStack_40c = 0x20044b;
  uStack_418 = 0x141e530;
  uStack_430 = auVar26._0_8_;
  pppppppuStack_428 = pppppppuVar15;
  ppppppuStack_424 = unaff_r10;
  pppppppuStack_420 = unaff_r11;
  uStack_41c = extraout_r1_01;
  pppppppuStack_414 = pppppppuVar21;
  ppppuStack_410 = &pppuStack_3f8;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
  }
  piVar7 = (int *)PTR_DAT_0127e7f0;
  if (uVar10 == *(uint *)(iVar13 + 0x14)) {
    iVar6 = *(int *)(iVar13 + 8);
    if (iVar6 != 0) {
code_r0x00200542:
      uVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  uVar11 = *(uint *)(iVar13 + 0x18);
  if (uVar10 == uVar11) {
    switch(extraout_r2_09) {
    case 0:
      iVar13 = *(int *)(iVar13 + 8);
      uVar10 = 0;
      if (iVar13 != 0) {
        uVar10 = *(uint *)(iVar13 + 0x24);
      }
      if (iVar13 != 0 && uVar10 != 0) {
        uVar12 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar13 = *(int *)(iVar13 + 8);
      uVar10 = 0;
      if (iVar13 != 0) {
        uVar10 = *(uint *)(iVar13 + 0x24);
      }
      if (iVar13 != 0 && uVar10 != 0) {
        uVar12 = 1;
UIManager_SetEnable:
        *(undefined1 *)(uVar10 + 0x2c) = uVar12;
        return uVar10;
      }
      break;
    case 2:
      iVar6 = *(int *)(iVar13 + 8);
      if (iVar6 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar6 = *(int *)(iVar13 + 8);
      if (iVar6 != 0) {
        uVar3 = 3;
code_r0x0020054c:
        uVar11 = UIStateManager::FrGoToPhase(iVar6,uVar3,0,0,1,0);
LAB_00200bda:
        return uVar11;
      }
      break;
    case 4:
      iVar6 = *(int *)(iVar13 + 8);
      if (iVar6 == 0) break;
      uVar3 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar6 = *(int *)(iVar13 + 8);
      if (iVar6 != 0) {
        uVar3 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    uVar11 = *(uint *)(iVar13 + 0x30);
    if (uVar10 == uVar11) {
      auVar27._8_8_ = auVar26._8_8_;
      auVar27._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == 0) {
        uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
        iVar6 = GetItem(uVar11,(int)uVar30);
        if (iVar6 != 0) {
          iVar17 = Item::get_Mithril(iVar6,0);
          iVar24 = *(int *)(iVar13 + 0xc);
          if (iVar24 != 0) {
            if (iVar17 == 0) {
              iVar17 = UserState::GetCash(iVar24,0);
              iVar24 = Item::get_Price(iVar6,0);
              if (iVar17 < iVar24) {
                uVar10 = *(uint *)(iVar13 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xc,0);
                piVar7 = (int *)PTR_DAT_0127e7f0;
                iVar6 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *piVar7;
                }
                if (uVar10 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar10,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar6 + 0x50) + 1));
                  if (*(int *)(iVar13 + 0x3c) == 0) {
                    uVar30 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar24 = *(int *)(iVar13 + 0xc);
                iVar17 = Item::get_ItemID(iVar6,0);
                if (iVar24 != 0) {
                  iVar17 = UserState::GetNumFromStorage(iVar24,iVar17 + 1,0);
                  iVar24 = *(int *)(iVar13 + 0xc);
                  uVar3 = Item::get_ItemID(iVar6,0);
                  if (iVar24 != 0) {
                    iVar24 = UserState::GetPropsNumFromBag(iVar24,uVar3,0);
                    if (iVar24 + iVar17 < 99) {
LAB_00200b6c:
                      iVar17 = *(int *)(iVar13 + 0xc);
                      uVar3 = Item::get_Price(iVar6,0);
                      if (iVar17 != 0) {
                        UserState::Buy(iVar17,uVar3,0);
                        iVar24 = *(int *)(iVar13 + 0xc);
                        iVar17 = Item::get_ItemID(iVar6,0);
                        if (iVar24 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar6 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar17 = *(int *)(iVar13 + 0x3c);
                        iVar6 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        if (iVar17 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar17,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x15));
                          if (*(int *)(iVar13 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar17 = UserState::GetMithril(iVar24,0);
              iVar24 = Item::get_Mithril(iVar6,0);
              if (iVar17 < iVar24) {
                iVar6 = *(int *)(iVar13 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xb,0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar17 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar2;
                }
                if ((iVar6 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar6,uVar3,*(undefined1 *)(*(int *)(iVar17 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar17 + 0x50) + 2)),
                   *(int *)(iVar13 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_438,0xe);
                  (*(code *)*puStack_434)(uStack_438);
LAB_00200b9e:
                  iVar13 = AudioManager::GetInstance(0,0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar13 != 0) {
                    uVar10 = AudioManager::PlaySound
                                       (iVar13,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
                    return uVar10;
                  }
                }
              }
              else {
                iVar24 = *(int *)(iVar13 + 0xc);
                iVar17 = Item::get_ItemID(iVar6,0);
                if (iVar24 != 0) {
                  iVar17 = UserState::GetNumFromStorage(iVar24,iVar17 + 1,0);
                  iVar24 = *(int *)(iVar13 + 0xc);
                  uVar3 = Item::get_ItemID(iVar6,0);
                  if (iVar24 != 0) {
                    iVar24 = UserState::GetPropsNumFromBag(iVar24,uVar3,0);
                    if (iVar24 + iVar17 < 99) {
                      iVar17 = *(int *)(iVar13 + 0xc);
                      uVar3 = Item::get_Mithril(iVar6,0);
                      if (iVar17 != 0) {
                        UserState::BuyWithMithril(iVar17,uVar3,0);
                        iVar24 = *(int *)(iVar13 + 0xc);
                        iVar17 = Item::get_ItemID(iVar6,0);
                        if (iVar24 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar24,iVar17 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar6 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar6,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar17 = *(int *)(iVar13 + 0x3c);
                        iVar6 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        if (iVar17 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar17,uVar3,*(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar6 + 0x50) + 0x15));
                          if (*(int *)(iVar13 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2_09 != 1) {
          return uVar11;
        }
        if (*(int *)(iVar13 + 0x28) != 0) {
          iVar6 = *(int *)(iVar13 + 0x2c);
          uVar12 = *(undefined1 *)(iVar13 + 0x34);
          func_0x00e97d5c(&uStack_438,0x1f);
          iVar13 = (*(code *)*puStack_434)(uStack_438,uVar12);
          if (iVar13 != 0) {
            uVar30 = FPToFixed(auVar27._0_8_,0,0,3,0x20);
            func_0x00e97d5c(&uStack_438,0x1f);
            iVar13 = (*(code *)*puStack_434)(uStack_438,(int)uVar30);
            if ((iVar13 != 0) && (UIImage::get_Rect(&uStack_448,iVar13,0), iVar6 != 0)) {
              uVar10 = UIImage::set_Rect(iVar6,uStack_448,uStack_444,uStack_440,uStack_43c,0);
              return uVar10;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    uVar11 = *(uint *)(iVar13 + 0x3c);
    if (uVar10 != uVar11) {
      iVar6 = *(int *)(iVar13 + 0x20);
      if (iVar6 != 0) {
        iVar17 = 4;
        do {
          uVar11 = *(uint *)(iVar6 + 0xc);
          uVar23 = iVar17 - 4;
          if ((int)uVar11 <= (int)uVar23) {
            return uVar11;
          }
          if (uVar11 <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(uint *)(iVar6 + iVar17 * 4) == uVar10) {
            iVar6 = *(int *)(iVar13 + 0x20);
            if (iVar6 != 0) {
              iVar24 = *(int *)(iVar13 + 0x24);
              if (*(uint *)(iVar6 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar6 = *(int *)(iVar6 + iVar17 * 4);
              if (((iVar6 != 0) && (UITextButton::get_Rect(&uStack_458,iVar6,0), iVar24 != 0)) &&
                 (UIImage::set_Rect(iVar24,uStack_458,uStack_454,uStack_450,uStack_44c,0),
                 *(int *)(iVar13 + 0x28) != 0)) {
                iVar17 = *(int *)(iVar13 + 0x2c);
                func_0x00e97d5c(&uStack_438,0x1f);
                iVar6 = (*(code *)*puStack_434)(uStack_438,uVar23);
                if (iVar6 != 0) {
                  func_0x00e97d5c(&uStack_438,0x1f);
                  iVar6 = (*(code *)*puStack_434)(uStack_438,0);
                  if ((iVar6 != 0) && (UIImage::get_Rect(&uStack_468,iVar6,0), iVar17 != 0)) {
                    UIImage::set_Rect(iVar17,uStack_468,uStack_464,uStack_460,uStack_45c,0);
                    uVar10 = SetProps(iVar13,uVar23 & 0xff);
                    return uVar10;
                  }
                }
              }
            }
            break;
          }
          iVar6 = *(int *)(iVar13 + 0x20);
          iVar17 = iVar17 + 1;
        } while (iVar6 != 0);
      }
      goto LAB_00200be6;
    }
    if (uVar11 == 0) goto LAB_00200be6;
    uVar10 = (uint)*(byte *)(uVar11 + 0x4c);
    uVar11 = *(uint *)PTR_DAT_0127e7f0;
    if (((*(byte *)(uVar11 + 0xad) & 1) != 0) && (*(int *)(uVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar11 = *piVar7;
    }
    iVar6 = *(int *)(uVar11 + 0x50);
    if (uVar10 == *(byte *)(iVar6 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == 9) {
        if (*(int *)(iVar13 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != 10) {
          return uVar11;
        }
        if (*(int *)(iVar13 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_438,0xd);
          (*(code *)*puStack_434)(uStack_438);
          if (*(int *)(iVar13 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar13 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar13 + 0x40),2), *(int *)(iVar13 + 0x40) != 0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(uVar11 + 0xad) & 1) != 0) && (*(int *)(uVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar11 = *piVar7;
      iVar6 = *(int *)(uVar11 + 0x50);
    }
    uVar30 = CONCAT44(iVar6,uVar11);
    if (uVar10 == *(byte *)(iVar6 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar6 = (int)((ulonglong)uVar30 >> 0x20);
    if (((*(byte *)((int)uVar30 + 0xad) & 1) != 0) && (*(int *)((int)uVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)(*piVar7 + 0x50);
    }
    if (uVar10 != *(byte *)(iVar6 + 0x15) || extraout_r2_09 != 9) {
      return (uint)*(byte *)(iVar6 + 0x15);
    }
    if (*(int *)(iVar13 + 0x3c) != 0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_438,uVar3);
      uVar10 = (*(code *)*puStack_434)(uStack_438);
      return uVar10;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar30 = func_0x00e899f0();
  iVar13 = (int)uVar30;
  uVar10 = System.Object::_ctor(iVar13,0);
  *(int *)(iVar13 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)(iVar13 + 0xc) = 0;
  return uVar10;
LAB_001fed6a:
  iVar13 = *piStack_dc;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *piStack_dc;
  }
  ppppppuVar25 = ppppppuStack_ec;
  unaff_r11 = pppppppuVar14;
  unaff_r6 = pppppppuVar21;
  if (*(int *)(*(int *)(iVar13 + 0x50) + 0x10) <= (int)pppppppuVar21) {
    pppppppuStack_e0 = pppppppuVar14;
    if (ppppppuStack_ec[10] != (undefined4 *****)0x0) {
      param_1 = (undefined4 ******)0x0;
      unaff_r11 = &ppppppuStack_68;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_001ff266;
  iStack_120 = 0xf;
  pppppuStack_11c = (undefined4 *****)0x0;
  UnitUI::GetModulePositionRect(auStack_b8,pppppppuVar14,0,0);
  uStack_78 = auStack_b8._0_8_;
  uStack_70 = auStack_b8._8_8_;
  param_1 = (undefined4 ******)UnityEngine.Rect::get_y(&uStack_78,0);
  uVar3 = UnityEngine.Rect::get_height(&uStack_78,0);
  iVar13 = *piStack_dc;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar13 = *piStack_dc;
  }
  iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 0x20);
  if (iVar13 == 0) goto LAB_001ff266;
  uVar30 = CONCAT44(param_1,param_1);
  unaff_d13 = CONCAT44(uVar3,uVar3);
  if (*(undefined4 ********)(iVar13 + 0xc) <= pppppppuVar21) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar13 = *(int *)(iVar13 + (int)pppppppuVar21 * 4 + 0x10);
  piStack_e4 = (int *)func_0x00e919f4(*puStack_f0);
  System.Collections.Generic.List<Cookie>::_ctor(piStack_e4,*puStack_f4);
  uVar29 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  param_1 = (undefined4 ******)0xffffffff;
  iVar13 = iVar13 * 0x18 + -0x18;
  uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uVar29 = FloatVectorAdd(uVar30,uVar29,2);
  uVar30 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
  unaff_d11 = FloatVectorAdd(uVar29,uVar30,2);
  while( true ) {
    iVar13 = *piStack_dc;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *piStack_dc;
    }
    unaff_r11 = pppppppuStack_e0;
    iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 0x20);
    unaff_r6 = pppppppuVar21;
    if (iVar13 == 0) goto LAB_001ff266;
    if (*(undefined4 ********)(iVar13 + 0xc) <= pppppppuVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_1 = (undefined4 ******)((int)param_1 + 1);
    if (*(int *)(iVar13 + (int)pppppppuVar21 * 4 + 0x10) <= (int)param_1) break;
    iVar13 = func_0x00e919f4(*puStack_e8);
    UIImage::_ctor(iVar13,0);
    if (iVar13 == 0) goto LAB_001ff266;
    iStack_120 = 0;
    UIImage::AddObject(iVar13,unaff_r11,0,0xf);
    unaff_r11 = (undefined4 *******)UnityEngine.Rect::get_x(&uStack_78,0);
    uVar3 = UnityEngine.Rect::get_height(&uStack_78,0);
    uVar30 = FloatVectorMult(CONCAT44(uVar3,uVar3),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar30,2);
    unaff_r6 = (undefined4 *******)UnityEngine.Rect::get_width(&uStack_78,0);
    iStack_120 = UnityEngine.Rect::get_height(&uStack_78,0);
    uStack_c8 = auVar26._0_8_;
    uStack_c0 = auVar26._8_8_;
    pppppuStack_11c = (undefined4 *****)0x0;
    UnityEngine.Rect::_ctor(&uStack_c8,unaff_r11,(int)unaff_d13,unaff_r6);
    iStack_120 = uStack_c0._4_4_;
    pppppuStack_11c = (undefined4 *****)0x0;
    UIImage::set_Rect(iVar13,(undefined4)uStack_c8,uStack_c8._4_4_,(undefined4)uStack_c0);
    if (piStack_e4 == (int *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&ppppppuStack_68,0x16);
    (*(code *)*puStack_64)(ppppppuStack_68,iVar13);
    unaff_d11 = FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if (ppppppuStack_ec[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&ppppppuStack_68,0x16);
  (*(code *)*puStack_64)(ppppppuStack_68,piStack_e4);
  pppppppuVar21 = (undefined4 *******)((int)pppppppuVar21 + 1);
  pppppppuVar14 = unaff_r11;
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar13 = (*(code *)*puStack_64)(ppppppuStack_68);
  if (iVar13 <= (int)param_1) {
    pppppuVar4 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pppppuVar4,0);
    pppppppuVar14 = pppppppuStack_e0;
    ppppppuVar25[0xc] = pppppuVar4;
    if (pppppuVar4 != (undefined4 *****)0x0) {
      UISliderProps::Create(pppppuVar4,pppppppuStack_e0,0);
      SetProps(ppppppuVar25,*(undefined1 *)(ppppppuVar25 + 0xd));
      pppppuVar4 = ppppppuVar25[2];
      ppppuVar5 = extraout_r2_03;
      if (pppppuVar4 != (undefined4 *****)0x0) {
        ppppuVar5 = pppppuVar4[9];
      }
      unaff_r6 = pppppppuVar14;
      if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
        pppppuVar4 = ppppppuVar25[0xc];
        func_0x00e97d5c(&ppppppuStack_68,6);
        (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
        pppppuVar4 = (undefined4 *****)func_0x00e919f4(*puStack_e8);
        UIImage::_ctor(pppppuVar4,0);
        ppppppuVar25[0xb] = pppppuVar4;
        if (pppppuVar4 != (undefined4 *****)0x0) {
          iStack_120 = 0;
          UIImage::AddObject(pppppuVar4,pppppppuVar14,0,0x10);
          if (ppppppuVar25[10] != (undefined4 *****)0x0) {
            pppppuVar4 = ppppppuVar25[0xb];
            uVar12 = *(undefined1 *)(ppppppuVar25 + 0xd);
            func_0x00e97d5c(&ppppppuStack_68,0x1f);
            iVar13 = (*(code *)*puStack_64)(ppppppuStack_68,uVar12);
            if (iVar13 != 0) {
              func_0x00e97d5c(&ppppppuStack_68,0x1f);
              iVar13 = (*(code *)*puStack_64)(ppppppuStack_68,0);
              if ((iVar13 != 0) &&
                 (UIImage::get_Rect(&uStack_d8,iVar13,0), pppppuVar4 != (undefined4 *****)0x0)) {
                iStack_120 = iStack_cc;
                pppppuStack_11c = (undefined4 *****)0x0;
                UIImage::set_Rect(pppppuVar4,uStack_d8,uStack_d4,uStack_d0);
                pppppuVar4 = ppppppuVar25[2];
                ppppuVar5 = extraout_r2_04;
                if (pppppuVar4 != (undefined4 *****)0x0) {
                  ppppuVar5 = pppppuVar4[9];
                }
                if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
                  pppppuVar4 = ppppppuVar25[0xb];
                  func_0x00e97d5c(&ppppppuStack_68,6);
                  (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                  pppppuVar18 = ppppppuVar25[2];
                  pppppuVar4 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                  UIPanelX::_ctor(pppppuVar4,0);
                  pppppuVar4[0xf] = pppppuVar18;
                  ppppppuVar25[6] = pppppuVar4;
                  if ((pppppuVar4 != (undefined4 *****)0x0) &&
                     (NavigationMenuUI::Create(pppppuVar4), ppppppuVar25[6] != (undefined4 *****)0x0
                     )) {
                    func_0x00e97d5c(&ppppppuStack_68,0xe);
                    (*(code *)*puStack_64)(ppppppuStack_68);
                    pppppuVar4 = ppppppuVar25[2];
                    ppppuVar5 = extraout_r2_05;
                    if (pppppuVar4 != (undefined4 *****)0x0) {
                      ppppuVar5 = pppppuVar4[10];
                    }
                    if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0) {
                      pppppuVar4 = ppppppuVar25[6];
                      func_0x00e97d5c(&ppppppuStack_68,6);
                      (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                      pppppuVar18 = ppppppuVar25[2];
                      pppppuVar4 = (undefined4 *****)
                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                      UIPanelX::_ctor(pppppuVar4,0);
                      pppppuVar4[0xf] = pppppuVar18;
                      ppppppuVar25[0xf] = pppppuVar4;
                      if ((pppppuVar4 != (undefined4 *****)0x0) &&
                         (MessageBoxUI::Create(pppppuVar4),
                         ppppppuVar25[0xf] != (undefined4 *****)0x0)) {
                        func_0x00e97d5c(&ppppppuStack_68,0xd);
                        (*(code *)*puStack_64)(ppppppuStack_68);
                        pppppuVar4 = ppppppuVar25[2];
                        ppppuVar5 = extraout_r2_06;
                        if (pppppuVar4 != (undefined4 *****)0x0) {
                          ppppuVar5 = pppppuVar4[10];
                        }
                        if (pppppuVar4 != (undefined4 *****)0x0 && ppppuVar5 != (undefined4 ****)0x0
                           ) {
                          pppppuVar4 = ppppppuVar25[0xf];
                          func_0x00e97d5c(&ppppppuStack_68,6);
                          (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                          pppppuVar18 = ppppppuVar25[2];
                          pppppuVar4 = (undefined4 *****)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                          IAPUI::_ctor(pppppuVar4,pppppuVar18);
                          ppppppuVar25[0x10] = pppppuVar4;
                          pppppuVar18 = ppppppuVar25[2];
                          ppppuVar5 = extraout_r2_07;
                          if (pppppuVar18 != (undefined4 *****)0x0) {
                            ppppuVar5 = pppppuVar18[10];
                          }
                          if (pppppuVar18 != (undefined4 *****)0x0 &&
                              ppppuVar5 != (undefined4 ****)0x0) {
                            func_0x00e97d5c(&ppppppuStack_68,6);
                            uVar10 = (*(code *)*puStack_64)(ppppppuStack_68,pppppuVar4);
                            return uVar10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_001ff266;
  }
  if (ppppppuVar25[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  iVar13 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar6 = (*(code *)*puStack_64)(ppppppuStack_68,param_1);
    if (iVar6 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar6 = (*(code *)*puStack_64)(ppppppuStack_68);
    if (iVar6 <= iVar13) break;
    pppppuVar18 = ppppppuVar25[2];
    pppppuVar4 = extraout_r2_02;
    if (pppppuVar18 != (undefined4 *****)0x0) {
      pppppuVar4 = ppppppuVar25[10];
    }
    if (pppppuVar18 == (undefined4 *****)0x0 || pppppuVar4 == (undefined4 *****)0x0)
    goto LAB_001ff266;
    ppppuVar5 = pppppuVar18[9];
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar6 = (*(code *)*puStack_64)(ppppppuStack_68,param_1);
    if (iVar6 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (undefined4 *******)(*(code *)*puStack_64)(ppppppuStack_68,iVar13);
    if (ppppuVar5 == (undefined4 ****)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,ppppuVar5);
    (*(code *)*puStack_64)(ppppppuStack_68,unaff_r6);
    iVar13 = iVar13 + 1;
    if (ppppppuVar25[10] == (undefined4 *****)0x0) goto LAB_001ff26a;
  }
  param_1 = (undefined4 ******)((int)param_1 + 1);
  if (ppppppuVar25[10] == (undefined4 *****)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  unaff_r6 = &ppppppuStack_1f4;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar21 = &ppppppuStack_254;
  if (*(int *)(iStack_1d8 + 0xc) <= (int)uStack_1c4) goto LAB_0020015c;
  pppppppuVar15 = *(undefined4 ********)(iStack_1ec + 0x30);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_1bc = (undefined4 *******)func_0x00e919f4(*pppppppuVar14);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)
                 UISliderProps.UIPropsBoxIcon::_ctor(pppppppuStack_1bc,pppppppuVar15,0);
  if (*(uint *)(iStack_1d8 + 0xc) <= uStack_1c4) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    ppppppuVar25 = (undefined4 ******)func_0x00e89944();
  }
  uStack_1d0 = *(undefined4 *)(iStack_1d4 + uStack_1c4 * 4);
  if (*(int *)(iStack_1ec + 0xc) == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = UserState::GetItem(*(int *)(iStack_1ec + 0xc),0);
  ppppppuVar25 = extraout_s0_10;
  if (iVar13 == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iStack_1cc = (*(code *)*puStack_1f0)(ppppppuStack_1f4,uStack_1d0);
  ppppppuVar8 = (undefined4 ******)0x0;
  if (pppppppuStack_1bc != (undefined4 *******)0x0) {
    ppppppuVar8 = pppppppuStack_1bc[0x10];
  }
  ppppppuVar25 = extraout_s0_11;
  if (pppppppuStack_1bc == (undefined4 *******)0x0 || ppppppuVar8 == (undefined4 ******)0x0)
  goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0x0;
  ppppppuVar25 = (undefined4 ******)UIImage::AddObject(ppppppuVar8,iStack_1e8,0,7);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1bc[0x10];
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&ppppppuStack_254,pppppppuVar15,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_248;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar15,ppppppuStack_254,uStack_250,uStack_24c);
  if (pppppppuStack_1bc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0x0;
  ppppppuVar25 = (undefined4 ******)UIImage::AddObject(pppppppuStack_1bc[0x12],iStack_1e8,0,0xc);
  ppppppuVar8 = pppppppuStack_1bc[0x12];
  pppppppuVar15 = (undefined4 *******)0x0;
  if (ppppppuVar8 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_264,ppppppuVar8,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_258;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)UIImage::set_Rect(ppppppuVar8,uStack_264,uStack_260,uStack_25c);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1bc[0x13];
  if (iStack_1cc == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = Item::get_ItemID(iStack_1cc,0);
  ppppppuVar25 = extraout_s0_12;
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0x0;
  ppppppuVar25 = (undefined4 ******)UIImage::AddObject(pppppppuVar15,uStack_1e4,1,iVar13 + -0x51);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1bc[0x13];
  if (pppppppuStack_1bc[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)UIImage::get_Rect(&uStack_274,pppppppuStack_1bc[0x12],0);
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_268;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar15,uStack_274,uStack_270,uStack_26c);
  if (pppppppuStack_1bc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0xb;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1bc[0x11],0,iStack_1e8,0);
  if (pppppppuStack_1bc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0xa;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_1bc[0x11],1,iStack_1e8,0);
  ppppppuVar8 = pppppppuStack_1bc[0x11];
  pppppppuVar15 = (undefined4 *******)0x0;
  if (ppppppuVar8 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIButtonBase::GetObjectRect(&uStack_284,ppppppuVar8,0,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_278;
  uStack_39c = 0;
  UINumericButton::set_Rect(ppppppuVar8,uStack_284,uStack_280,uStack_27c);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = Item::get_Mithril(iStack_1cc,0);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1bc[0x11];
  if (iVar13 == 0) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uStack_288 = Item::get_Price(iStack_1cc,0);
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    pppppppuVar21 = (undefined4 *******)func_0x00e91990(*puStack_33c,&uStack_288);
    if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
      pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = puStack_364;
  }
  else {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    uStack_28c = Item::get_Mithril(iStack_1cc,0);
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    pppppppuVar21 = (undefined4 *******)func_0x00e91990(*puStack_33c,&uStack_28c);
    if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
      pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = puStack_348;
  }
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  uVar3 = System.String::Concat(0,*puVar9,pppppppuVar21,0);
  ppppppuVar25 = extraout_s0_13;
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0xc0a00000;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)
                 UINumericButton::SetNumeric(pppppppuVar15,ppppppuStack_1e0,1,uVar3);
  pppppppuVar14 = (undefined4 *******)pppppppuStack_1bc[0x11];
  iVar13 = *piStack_32c;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    ppppppuVar25 = (undefined4 ******)func_0x00e97f1c();
    iVar13 = *piStack_32c;
  }
  if (pppppppuVar14 == (undefined4 *******)0x0) goto LAB_0020027c;
  iVar13 = *(int *)(iVar13 + 0x50);
  unaff_r6 = *(undefined4 ********)(iVar13 + 0x120);
  pppppppuVar21 = *(undefined4 ********)(iVar13 + 0xf8);
  pppppppuStack_394 = *(undefined4 ********)(iVar13 + 0xfc);
  uStack_390 = *(undefined4 *)(iVar13 + 0x100);
  uStack_39c = *(undefined4 *)(iVar13 + 0xf4);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  uStack_38c = 0;
  pppppppuStack_3a0 = unaff_r6;
  pppppppuStack_398 = pppppppuVar21;
  UINumericButton::SetTextColor
            (pppppppuVar14,*(undefined4 *)(iVar13 + 0x114),*(undefined4 *)(iVar13 + 0x118),
             *(undefined4 *)(iVar13 + 0x11c));
  ppppppuVar8 = pppppppuStack_1bc[0x14];
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = Item::get_ItemID(iStack_1cc,0);
  pppppppuVar15 = (undefined4 *******)0x0;
  ppppppuVar25 = extraout_s0_14;
  if (ppppppuVar8 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0x0;
  ppppppuVar25 = (undefined4 ******)UIImage::AddObject(ppppppuVar8,iStack_1e8,1,iVar13 + -0x51);
  pppppppuVar15 = (undefined4 *******)pppppppuStack_1bc[0x14];
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_29c,pppppppuVar15,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_290;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar15,uStack_29c,uStack_298,uStack_294);
  if (pppppppuStack_1bc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&ppppppuStack_2ac,pppppppuStack_1bc[0x14],0);
  ppppppuStack_224 = ppppppuStack_2ac;
  uStack_220 = uStack_2a8;
  pppppppuStack_21c = pppppppuStack_2a4;
  pppppppuStack_218 = pppppppuStack_2a0;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_width(&ppppppuStack_224,0);
  uVar30 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  ppppppuVar25 = (undefined4 ******)uVar30;
  pppppppuStack_1bc[0x16] = ppppppuVar25;
  pppppppuVar15 = &ppppppuStack_2ac;
  if (pppppppuStack_1bc[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_2bc,pppppppuStack_1bc[0x14],0);
  uStack_234 = uStack_2bc;
  uStack_230 = uStack_2b8;
  pppppppuStack_22c = pppppppuStack_2b4;
  pppppppuStack_228 = pppppppuStack_2b0;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_height(&uStack_234,0);
  uVar30 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  pppppppuStack_1bc[0x17] = (undefined4 ******)uVar30;
  iVar6 = *(int *)(iStack_1ec + 0x38);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = Item::get_ItemID((undefined4 ******)uVar30,iStack_1cc,0);
  pppppppuVar15 = (undefined4 *******)0x0;
  ppppppuVar25 = extraout_s0_15;
  if (iVar6 == 0) goto LAB_0020027c;
  pppppppuVar21 = (undefined4 *******)(iVar13 + -0x51);
  if (*(undefined4 ********)(iVar6 + 0xc) <= pppppppuVar21) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    ppppppuVar25 = (undefined4 ******)func_0x00e89944();
  }
  iVar13 = iStack_1e8;
  pppppppuVar15 = *(undefined4 ********)(iVar6 + (int)pppppppuVar21 * 4 + 0x10);
  if (pppppppuStack_1bc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1bc[0x15],0,0);
  pppppppuVar21 = (undefined4 *******)0x0;
  if (iVar13 == 0) goto LAB_0020027c;
  pppppppuVar21 = (undefined4 *******)pppppppuStack_1bc[0x15];
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0xd;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)UnitUI::GetModulePositionRect(&uStack_2cc,iStack_1e8,0,0);
  if (pppppppuVar21 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_2c0;
  uStack_39c = 0;
  ppppppuVar25 = (undefined4 ******)
                 FrUIText::set_Rect(pppppppuVar21,uStack_2cc,uStack_2c8,uStack_2c4);
  if (*(int *)(iStack_1cc + 8) == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = ItemEffect::GetEffect(*(int *)(iStack_1cc + 8),0);
  ppppppuVar25 = extraout_s0_16;
  if (iVar13 == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2dc,iVar13,*puStack_340);
  uStack_204 = uStack_2dc;
  uStack_200 = uStack_2d8;
  pppppppuStack_1fc = pppppppuStack_2d4;
  pppppppuStack_1f8 = pppppppuStack_2d0;
  while( true ) {
    pppppppuStack_1b0 = (undefined4 *******)0x16;
    pppppppuStack_1c8 = pppppppuVar15;
    iVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_204,*puStack_334);
    pppppppuVar15 = pppppppuStack_1c8;
    unaff_r10 = ppppppuStack_34c;
    if (iVar13 != 1) break;
    pppppppuStack_1b0 = (undefined4 *******)0x17;
    ppppppuStack_324 =
         (undefined4 ******)
         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                   (&uStack_204,*puStack_338);
    iVar13 = *piStack_328;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      pppppppuStack_1b0 = (undefined4 *******)0x1;
      func_0x00e97f1c();
      iVar13 = *piStack_328;
    }
    uVar3 = **(undefined4 **)(iVar13 + 0x50);
    iVar13 = iStack_1cc;
    if (ppppppuStack_324 == (undefined4 ******)0x0) {
      pppppppuStack_1b8 = pppppppuStack_1c8;
      pppppppuStack_1b0 = (undefined4 *******)0x2;
      iVar13 = func_0x00e899f0();
      uVar3 = extraout_r2_08;
    }
    iVar13 = *(int *)(iVar13 + 8);
    uStack_330 = uVar3;
    if (iVar13 == 0) {
      pppppppuStack_1b8 = pppppppuStack_1c8;
      pppppppuStack_1b0 = (undefined4 *******)0x3;
      iVar13 = func_0x00e899f0();
    }
    pppppppuStack_1b0 = (undefined4 *******)0x4;
    iVar13 = ItemEffect::HasSign(iVar13,*(undefined4 *)((int)ppppppuStack_324 + 8),0);
    if ((iVar13 == 1) && (0.0 < *(float *)((int)ppppppuStack_324 + 0xc))) {
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        pppppppuStack_1b0 = (undefined4 *******)0x5;
        func_0x00e97f1c();
      }
      pppppppuStack_1b0 = (undefined4 *******)0x6;
      uStack_330 = System.String::Concat(0,uStack_330,*puStack_370,0);
    }
    iVar13 = *(int *)(iStack_1cc + 8);
    if (iVar13 == 0) {
      pppppppuStack_1b8 = pppppppuStack_1c8;
      pppppppuStack_1b0 = (undefined4 *******)0x7;
      iVar13 = func_0x00e899f0();
    }
    pppppppuStack_1b0 = (undefined4 *******)0x8;
    iVar13 = ItemEffect::IsPercetage(iVar13,*(undefined4 *)((int)ppppppuStack_324 + 8),0);
    auVar26._0_4_ = *(undefined4 *)((int)ppppppuStack_324 + 0xc);
    if (iVar13 == 1) {
      uVar30 = FloatVectorMult(auVar26._0_8_,CONCAT44(extraout_s1,_UNK_0020013c),2,0x20);
      uStack_2e0 = (undefined4)uVar30;
      pppppppuStack_1b0 = (undefined4 *******)0x9;
      pppppppuVar14 = (undefined4 *******)func_0x00e91990(uStack_2e0,*puStack_368,&uStack_2e0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        pppppppuStack_1b0 = (undefined4 *******)0xa;
        pppppppuStack_360 = pppppppuVar14;
        func_0x00e97f1c();
        pppppppuVar14 = pppppppuStack_360;
      }
      pppppppuStack_1b0 = (undefined4 *******)0xb;
      pppppppuStack_3a0 = (undefined4 *******)0x0;
      uStack_330 = System.String::Concat(0,uStack_330,pppppppuVar14,*puStack_36c);
    }
    else {
      if (((*(byte *)(*piStack_344 + 0xad) & 1) != 0) && (*(int *)(*piStack_344 + 0x60) == 0)) {
        pppppppuStack_1b0 = (undefined4 *******)0xc;
        func_0x00e97f1c();
      }
      pppppppuStack_1b0 = (undefined4 *******)0xd;
      pppppppuVar14 = (undefined4 *******)System.Convert::ToString(0,auVar26._0_4_,0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        pppppppuStack_1b0 = (undefined4 *******)0xe;
        pppppppuStack_360 = pppppppuVar14;
        func_0x00e97f1c();
        pppppppuVar14 = pppppppuStack_360;
      }
      pppppppuStack_1b0 = (undefined4 *******)0xf;
      uStack_330 = System.String::Concat(0,uStack_330,pppppppuVar14,0);
    }
    iVar13 = *piStack_32c;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      pppppppuStack_1b0 = (undefined4 *******)0x10;
      func_0x00e97f1c();
      iVar13 = *piStack_32c;
    }
    pppppppuVar14 = *(undefined4 ********)(*(int *)(iVar13 + 0x50) + 0x2a4);
    if (pppppppuVar14 == (undefined4 *******)0x0) {
      pppppppuStack_1b8 = pppppppuStack_1c8;
      pppppppuStack_1b0 = (undefined4 *******)0x11;
      func_0x00e899f0();
      pppppppuVar14 = extraout_r1;
    }
    ppppppuStack_324 = *(undefined4 *******)((int)ppppppuStack_324 + 8);
    if (pppppppuVar14[3] <= ppppppuStack_324) {
      pppppppuStack_1b0 = (undefined4 *******)0x12;
      pppppppuStack_360 = pppppppuVar14;
      func_0x00e89b48();
      pppppppuStack_1b0 = (undefined4 *******)0x13;
      func_0x00e89944();
      pppppppuVar14 = pppppppuStack_360;
    }
    if (pppppppuStack_1c8 == (undefined4 *******)0x0) {
      pppppppuStack_1b8 = (undefined4 *******)0x0;
      pppppppuStack_1b0 = (undefined4 *******)0x14;
      func_0x00e899f0();
      pppppppuVar14 = extraout_r1_00;
    }
    pppppppuStack_1b0 = (undefined4 *******)0x15;
    pppppppuVar15 =
         (undefined4 *******)
         System.String::Replace
                   (pppppppuStack_1c8,pppppppuVar14[(int)(ppppppuStack_324 + 1)],uStack_330,0);
  }
  pppppppuVar14 = &ppppppuStack_1f4;
  unaff_r6 = (undefined4 *******)0x3eb;
  pppppppuVar21 = (undefined4 *******)0xffffffff;
  uStack_2f0 = uStack_204;
  uStack_2ec = uStack_200;
  pppppppuStack_2e8 = pppppppuStack_1fc;
  pppppppuStack_2e4 = pppppppuStack_1f8;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  iVar13 = func_0x00e91990(*puStack_350);
  ppppppuVar25 = extraout_s0_17;
  if (iVar13 == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuStack_324 = (undefined4 ******)0x0;
  func_0x00e97d9c(pppppppuVar14,0,*puStack_354);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  (*(code *)*puStack_1f0)(ppppppuStack_1f4);
  iVar13 = *piStack_32c;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
    iVar13 = *piStack_32c;
  }
  pppppppuVar14 = *(undefined4 ********)(*(int *)(iVar13 + 0x50) + 0x2a8);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  unaff_r6 = (undefined4 *******)Item::get_Duration(iStack_1cc,0);
  if (((*(byte *)(*piStack_344 + 0xad) & 1) != 0) && (*(int *)(*piStack_344 + 0x60) == 0)) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  uVar3 = System.Convert::ToString(0,unaff_r6,0);
  ppppppuVar25 = extraout_s0_18;
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuVar15 = (undefined4 *******)System.String::Replace(pppppppuVar15,pppppppuVar14,uVar3,0);
  ppppppuVar25 = extraout_s0_19;
  if (pppppppuStack_1bc[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuStack_34c = unaff_r10;
  ppppppuVar25 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_1bc[0x15],0,0);
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar21 = (undefined4 *******)pppppppuStack_1bc[0x15];
  if (pppppppuVar21 == (undefined4 *******)0x0) goto LAB_0020027c;
  unaff_r6 = &ppppppuStack_300;
  iVar13 = *(int *)(*piStack_32c + 0x50);
  uStack_330 = *(undefined4 *)(iVar13 + 0x154);
  pppppppuStack_360 = *(undefined4 ********)(iVar13 + 0x158);
  uVar3 = *(undefined4 *)(iVar13 + 0x15c);
  pppppppuVar14 = *(undefined4 ********)(iVar13 + 0x160);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  FrUIText::get_Rect(unaff_r6,pppppppuVar21,0);
  ppppppuStack_244 = ppppppuStack_300;
  uStack_240 = uStack_2fc;
  pppppppuStack_23c = pppppppuStack_2f8;
  pppppppuStack_238 = pppppppuStack_2f4;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_394 = (undefined4 *******)UnityEngine.Rect::get_width(&ppppppuStack_244,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_360;
  unaff_r11 = (undefined4 *******)0x0;
  uStack_390 = 0;
  uStack_39c = uVar3;
  pppppppuStack_398 = pppppppuVar14;
  ppppppuVar25 = (undefined4 ******)
                 FrUIText::Set(pppppppuVar21,*puStack_358,pppppppuVar15,uStack_330);
  if (pppppppuStack_1bc[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIControl::set_Id(pppppppuStack_1bc[0x11],uStack_1d0,0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)UIControl::set_Id(pppppppuStack_1bc,uStack_1d0,0);
  pppppppuVar16 = pppppppuStack_1bc;
  pppppppuVar14 = pppppppuStack_35c;
  unaff_r6 = &ppppppuStack_1f4;
  unaff_r10 = (undefined4 ******)0xffffffff;
  if (pppppppuStack_1bc[0x10] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_310,pppppppuStack_1bc[0x10],0);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_304;
  uStack_39c = 0;
  UISliderProps.UIPropsBoxIcon::set_Rect(pppppppuVar16,uStack_310,uStack_30c,uStack_308);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,pppppppuVar16);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)(*(code *)*puStack_1f0)(ppppppuStack_1f4);
  pppppppuVar22 = pppppppuStack_1bc;
  pppppppuVar15 = pppppppuVar16;
  pppppppuVar21 = pppppppuVar16;
  if (*(int *)(iStack_1ec + 0x30) == 0) goto LAB_0020027c;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  ppppppuVar25 = (undefined4 ******)(*(code *)*puStack_1f0)(ppppppuStack_1f4,pppppppuVar22);
  uStack_1c4 = uStack_1c4 + 1;
  ppppppuStack_1c0 = ppppppuStack_324;
  goto LAB_001ff860;
LAB_0020015c:
  pppppppuVar15 = pppppppuVar22;
  if (iStack_1e8 == 0) goto LAB_0020027c;
  pppppppuVar22 = (undefined4 *******)0xffffffff;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0x2;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = (undefined4 *******)0x2;
  uStack_39c = 0;
  UnitUI::GetModulePositionRect(&pppppppuStack_320,iStack_1e8,0,0);
  pppppppuStack_214 = pppppppuStack_320;
  uStack_210 = uStack_31c;
  pppppppuStack_20c = pppppppuStack_318;
  pppppppuStack_208 = pppppppuStack_314;
  pppppppuVar16 = &pppppppuStack_320;
  pppppppuVar21 = unaff_r6;
  pppppppuVar15 = pppppppuVar14;
  if (*(int *)(iStack_1ec + 0x30) == 0) goto LAB_002002a2;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_314;
  uStack_39c = 0;
  UISliderProps::SetClipRect
            (*(int *)(iStack_1ec + 0x30),pppppppuStack_320,uStack_31c,pppppppuStack_318);
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuVar14 = (undefined4 *******)UnityEngine.Rect::get_height(&pppppppuStack_214,0);
  puVar2 = PTR_DAT_0127cb44;
  unaff_r10 = *(undefined4 *******)(iStack_1ec + 0x30);
  iVar13 = *(int *)PTR_DAT_0127cb44;
  ppppppuVar25 = extraout_s0_20;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    ppppppuVar25 = (undefined4 ******)func_0x00e97f1c();
    iVar13 = *(int *)puVar2;
  }
  unaff_r6 = *(undefined4 ********)(*(int *)(iVar13 + 0x50) + 0x20);
  pppppppuVar15 = &pppppppuStack_320;
  pppppppuVar21 = pppppppuVar22;
  if (unaff_r6 == (undefined4 *******)0x0) goto LAB_0020027c;
  if (unaff_r6[3] <= pppppppuStack_1dc) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    ppppppuVar25 = (undefined4 ******)func_0x00e89944();
  }
  pppppppuVar22 = pppppppuStack_208;
  pppppppuVar16 = pppppppuStack_20c;
  pppppppuVar21 = (undefined4 *******)0xffffffff;
  if (unaff_r10 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuVar15 = (undefined4 *******)0xffffffff;
  pppppppuVar21 = (undefined4 *******)0x0;
  pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
  pppppppuStack_3a0 = pppppppuStack_214;
  uStack_39c = uStack_210;
  pppppppuStack_398 = pppppppuStack_20c;
  pppppppuStack_394 = pppppppuStack_208;
  uStack_390 = 0;
  uVar30 = FixedToFP(CONCAT44((int)unaff_r6[(int)(pppppppuStack_1dc + 1)] + -1,
                              (int)unaff_r6[(int)(pppppppuStack_1dc + 1)] + -1),0,0,0,0x20);
  uVar30 = FloatVectorMult(CONCAT44(0x40400000,(float)pppppppuVar14 / 3.0),uVar30,2,0x20);
  UISliderProps::SetScroller(unaff_r10,0,(int)uVar30,(float)pppppppuVar14 / 3.0);
  if (*(int *)(iStack_1ec + 0x30) != 0) {
    pppppppuStack_1b0 = (undefined4 *******)0xffffffff;
    UISliderProps::SetSelection(*(int *)(iStack_1ec + 0x30),0,0);
    uVar10 = __Unwind_SjLj_Unregister(auStack_1b4);
    return uVar10;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__SetProps (PropsStoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x1fb27c

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PropsStoreUI::SetProps(int param_1,undefined4 *******param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 ******ppppppuVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 *******extraout_r1;
  undefined4 *******extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 *******pppppppuVar12;
  undefined4 *******pppppppuVar13;
  int iVar14;
  undefined4 *******pppppppuVar15;
  undefined4 *******pppppppuVar16;
  uint uVar17;
  undefined4 *******unaff_r6;
  undefined4 ******unaff_r10;
  int iVar18;
  undefined4 *******unaff_r11;
  undefined4 ******ppppppuVar19;
  undefined4 ******extraout_s0;
  undefined4 ******extraout_s0_00;
  undefined4 ******extraout_s0_01;
  undefined4 ******extraout_s0_02;
  undefined4 ******extraout_s0_03;
  undefined4 ******extraout_s0_04;
  undefined4 ******extraout_s0_05;
  undefined4 ******extraout_s0_06;
  undefined4 ******extraout_s0_07;
  undefined4 ******extraout_s0_08;
  undefined4 ******extraout_s0_09;
  undefined4 ******extraout_s0_10;
  undefined4 ******extraout_s0_11;
  undefined4 ******extraout_s0_12;
  undefined4 ******extraout_s0_13;
  undefined4 ******extraout_s0_14;
  undefined4 ******extraout_s0_15;
  undefined4 ******extraout_s0_16;
  undefined4 ******extraout_s0_17;
  undefined4 ******extraout_s0_18;
  undefined4 ******extraout_s0_19;
  undefined4 ******extraout_s0_20;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined4 *******pppppppuStack_308;
  undefined4 ******ppppppuStack_304;
  undefined4 *******pppppppuStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *******pppppppuStack_2f4;
  undefined1 ***pppuStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 ******ppppppuStack_2e0;
  undefined4 *******pppppppuStack_2dc;
  undefined1 **ppuStack_2d8;
  undefined4 uStack_2d4;
  undefined4 ******ppppppuStack_2d0;
  undefined4 ******ppppppuStack_2cc;
  undefined4 *******pppppppuStack_2c8;
  undefined4 *******pppppppuStack_2c4;
  undefined4 ******ppppppuStack_2c0;
  undefined4 uStack_2bc;
  int iStack_2b8;
  undefined4 ******ppppppuStack_2b4;
  undefined4 ******ppppppuStack_2b0;
  undefined4 ******ppppppuStack_2ac;
  undefined4 ******ppppppuStack_2a8;
  int iStack_2a4;
  undefined4 *******pppppppuStack_2a0;
  undefined4 ******ppppppuStack_29c;
  undefined4 *******pppppppuStack_298;
  undefined4 *******pppppppuStack_294;
  undefined4 *******pppppppuStack_290;
  undefined4 *******pppppppuStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  undefined4 *******pppppppuStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined4 *******pppppppuStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  undefined4 *******pppppppuStack_240;
  undefined4 *******pppppppuStack_23c;
  undefined4 *puStack_238;
  undefined4 *puStack_234;
  undefined4 *puStack_230;
  undefined4 ******ppppppuStack_22c;
  undefined4 *puStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  int *piStack_208;
  undefined4 ******ppppppuStack_204;
  undefined4 *******pppppppuStack_200;
  undefined4 uStack_1fc;
  undefined4 *******pppppppuStack_1f8;
  undefined4 *******pppppppuStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *******pppppppuStack_1e4;
  undefined4 ******ppppppuStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *******pppppppuStack_1d8;
  undefined4 *******pppppppuStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *******pppppppuStack_1c8;
  undefined4 *******pppppppuStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *******pppppppuStack_1b4;
  undefined4 *******pppppppuStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *******pppppppuStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *******pppppppuStack_194;
  undefined4 *******pppppppuStack_190;
  undefined4 ******ppppppuStack_18c;
  undefined4 uStack_188;
  undefined4 *******pppppppuStack_184;
  undefined4 *******pppppppuStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *******pppppppuStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *******pppppppuStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 *******pppppppuStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 *******pppppppuStack_138;
  undefined4 ******ppppppuStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *******pppppppuStack_128;
  undefined4 ******ppppppuStack_124;
  undefined4 uStack_120;
  undefined4 *******pppppppuStack_11c;
  undefined4 *******pppppppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *******pppppppuStack_10c;
  undefined4 *******pppppppuStack_108;
  undefined4 ******ppppppuStack_104;
  undefined4 uStack_100;
  undefined4 *******pppppppuStack_fc;
  undefined4 *******pppppppuStack_f8;
  undefined4 *******pppppppuStack_f4;
  undefined4 uStack_f0;
  undefined4 *******pppppppuStack_ec;
  undefined4 *******pppppppuStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *******pppppppuStack_dc;
  undefined4 *******pppppppuStack_d8;
  undefined4 ******ppppppuStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 ******ppppppuStack_c0;
  undefined4 *******pppppppuStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 *******pppppppuStack_a8;
  uint uStack_a4;
  undefined4 ******ppppppuStack_a0;
  undefined4 *******pppppppuStack_9c;
  undefined4 *******pppppppuStack_98;
  undefined1 auStack_94 [4];
  undefined4 *******pppppppuStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pppppppuStack_280;
  iStack_78 = _DAT_00200154 + 0x1ff2c0;
  pppppppuVar15 = (undefined4 *******)(uint)bRam0141e528;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00200158 | 1) + 0x1ff2d0;
  iStack_cc = param_1;
  puStack_74 = puVar1;
  ppppppuVar19 = (undefined4 ******)__Unwind_SjLj_Register(auStack_94);
  if (pppppppuVar15 == (undefined4 *******)0x0) {
    pppppppuVar15 = (undefined4 *******)0xffffffff;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined4 *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar3;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar3;
    ppppppuVar19 = extraout_s0;
  }
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppuStack_11c = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppppuStack_118 = *(undefined4 ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e4 = 0;
  pppppppuStack_f4 = (undefined4 *******)0x0;
  ppppppuStack_104 = (undefined4 ******)0x0;
  uStack_114 = 0;
  ppppppuStack_124 = (undefined4 ******)0x0;
  *(char *)(iStack_cc + 0x34) = (char)param_2;
  pppppppuVar12 = (undefined4 *******)0x141e528;
  uStack_110 = uStack_120;
  pppppppuStack_10c = pppppppuStack_11c;
  pppppppuStack_108 = pppppppuStack_118;
  uStack_100 = uStack_120;
  pppppppuStack_fc = pppppppuStack_11c;
  pppppppuStack_f8 = pppppppuStack_118;
  uStack_f0 = uStack_120;
  pppppppuStack_ec = pppppppuStack_11c;
  pppppppuStack_e8 = pppppppuStack_118;
  uStack_e0 = uStack_120;
  pppppppuStack_dc = pppppppuStack_11c;
  pppppppuStack_d8 = pppppppuStack_118;
  if (*(int *)(iStack_cc + 0x30) == 0) {
LAB_0020027c:
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e899f0(ppppppuVar19);
    pppppppuVar16 = pppppppuVar15;
  }
  else {
    pppppppuVar12 = (undefined4 *******)0xffffffff;
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    UISliderProps::Clear(*(int *)(iStack_cc + 0x30),0);
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    iVar4 = Res2DManager::GetInstance(0,0);
    pppppppuVar16 = pppppppuVar15;
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x1c);
      pppppppuVar12 = (undefined4 *******)0x0;
      ppppppuVar19 = extraout_s0_00;
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0xe) {
          pppppppuVar15 = (undefined4 *******)0xffffffff;
          pppppppuStack_90 = (undefined4 *******)0xffffffff;
          func_0x00e89b48();
          pppppppuStack_90 = (undefined4 *******)0xffffffff;
          func_0x00e89944();
        }
        iStack_c8 = *(int *)(iVar4 + 0x44);
        pppppppuVar12 = (undefined4 *******)0xffffffff;
        pppppppuStack_90 = (undefined4 *******)0xffffffff;
        iVar4 = Res2DManager::GetInstance(0,0);
        pppppppuVar16 = pppppppuVar15;
        if (iVar4 == 0) goto LAB_00200286;
        iVar4 = *(int *)(iVar4 + 0x1c);
        pppppppuVar12 = (undefined4 *******)0x0;
        ppppppuVar19 = extraout_s0_01;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 0x15) {
            pppppppuVar15 = (undefined4 *******)0xffffffff;
            pppppppuStack_90 = (undefined4 *******)0xffffffff;
            func_0x00e89b48();
            pppppppuStack_90 = (undefined4 *******)0xffffffff;
            func_0x00e89944();
          }
          uStack_c4 = *(undefined4 *)(iVar4 + 0x60);
          pppppppuVar12 = (undefined4 *******)0xffffffff;
          pppppppuStack_90 = (undefined4 *******)0xffffffff;
          iVar4 = Res2DManager::GetInstance(0,0);
          pppppppuVar16 = pppppppuVar15;
          if (iVar4 == 0) goto LAB_00200286;
          pppppppuVar12 = *(undefined4 ********)(iVar4 + 0x1c);
          ppppppuVar19 = extraout_s0_02;
          if (pppppppuVar12 != (undefined4 *******)0x0) {
            if (pppppppuVar12[3] < (undefined4 ******)0x12) {
              pppppppuVar15 = (undefined4 *******)0xffffffff;
              pppppppuStack_90 = (undefined4 *******)0xffffffff;
              func_0x00e89b48();
              pppppppuStack_90 = (undefined4 *******)0xffffffff;
              ppppppuVar19 = (undefined4 ******)func_0x00e89944();
            }
            ppppppuStack_c0 = pppppppuVar12[0x15];
            if (*(int *)(iStack_cc + 0x28) != 0) {
              unaff_r11 = (undefined4 *******)0x0;
              unaff_r6 = (undefined4 *******)0xffffffff;
              unaff_r10 = &ppppppuStack_d4;
              pppppppuStack_bc = param_2;
              while( true ) {
                pppppppuStack_90 = (undefined4 *******)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                pppppppuStack_90 = (undefined4 *******)0xffffffff;
                iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4);
                pppppppuVar16 = (undefined4 *******)PTR_DAT_0127cb44;
                ppppppuVar19 = extraout_s0_03;
                if (iVar4 <= (int)unaff_r11) break;
                if (*(int *)(iStack_cc + 0x28) == 0) goto LAB_0020027c;
                pppppppuVar12 = (undefined4 *******)0x0;
                while( true ) {
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4,unaff_r11);
                  ppppppuVar19 = extraout_s0_04;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4);
                  ppppppuVar19 = extraout_s0_05;
                  if (iVar4 <= (int)pppppppuVar12) break;
                  if (*(int *)(iStack_cc + 0x28) == 0) goto LAB_0020027c;
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4,unaff_r11);
                  ppppppuVar19 = extraout_s0_06;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4,pppppppuVar12);
                  pppppppuVar16 = pppppppuStack_bc;
                  ppppppuVar19 = extraout_s0_07;
                  if (iVar4 == 0) goto LAB_0020027c;
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  ppppppuVar19 = (undefined4 ******)UIControl::set_Visible(iVar4,0,0);
                  pppppppuVar15 = pppppppuVar16;
                  if (pppppppuVar16 == unaff_r11) {
                    if (*(int *)(iStack_cc + 0x28) == 0) goto LAB_0020027c;
                    pppppppuStack_90 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_90 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4,pppppppuStack_bc);
                    ppppppuVar19 = extraout_s0_08;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_90 = (undefined4 *******)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    pppppppuStack_90 = (undefined4 *******)0xffffffff;
                    iVar4 = (*(code *)*puStack_d0)(ppppppuStack_d4,pppppppuVar12);
                    ppppppuVar19 = extraout_s0_09;
                    if (iVar4 == 0) goto LAB_0020027c;
                    pppppppuStack_90 = (undefined4 *******)0xffffffff;
                    ppppppuVar19 = (undefined4 ******)UIControl::set_Visible(iVar4,1,0);
                  }
                  pppppppuVar12 = (undefined4 *******)((int)pppppppuVar12 + 1);
                  if (*(int *)(iStack_cc + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (undefined4 *******)((int)unaff_r11 + 1);
                if (*(int *)(iStack_cc + 0x28) == 0) goto LAB_0020027c;
              }
              if (param_2 == (undefined4 *******)0x2) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  ppppppuVar19 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar16;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x2c);
              }
              else if (param_2 == (undefined4 *******)0x1) {
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  ppppppuVar19 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar16;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x28);
              }
              else {
                if (param_2 != (undefined4 *******)0x0) goto LAB_0020027c;
                iVar4 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  pppppppuStack_90 = (undefined4 *******)0xffffffff;
                  ppppppuVar19 = (undefined4 ******)func_0x00e97f1c();
                  iVar4 = (int)*pppppppuVar16;
                }
                piVar5 = (int *)(*(int *)(iVar4 + 0x50) + 0x24);
              }
              iStack_b8 = *piVar5;
              pppppppuVar12 = pppppppuVar16;
              if (iStack_b8 != 0) {
                iStack_b4 = iStack_b8 + 0x10;
                pppppppuStack_23c = (undefined4 *******)PTR_DAT_0127efac;
                puStack_21c = (undefined4 *)PTR_DAT_0127c318;
                piStack_208 = (int *)PTR_DAT_0127c380;
                puStack_244 = (undefined4 *)PTR_DAT_0127f0a8;
                piStack_20c = (int *)PTR_DAT_0127ccd8;
                puStack_220 = (undefined4 *)PTR_DAT_0127edec;
                puStack_214 = (undefined4 *)PTR_DAT_0127ed24;
                puStack_218 = (undefined4 *)PTR_DAT_0127ed44;
                puStack_250 = (undefined4 *)PTR_DAT_0127f09c;
                puStack_248 = (undefined4 *)PTR_DAT_0127c378;
                puStack_24c = (undefined4 *)PTR_DAT_0127f0cc;
                piStack_224 = (int *)PTR_DAT_0127ca98;
                puStack_230 = (undefined4 *)PTR_DAT_0127ed64;
                puStack_234 = (undefined4 *)PTR_DAT_0127c314;
                puStack_238 = (undefined4 *)PTR_DAT_0127f07c;
                ppppppuStack_22c = (undefined4 ******)0x0;
                puStack_228 = (undefined4 *)PTR_DAT_0127f0f0;
                uStack_a4 = 0;
                ppppppuStack_a0 = (undefined4 ******)0x0;
                param_2 = (undefined4 *******)PTR_DAT_0127efac;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  pppppppuStack_90 = pppppppuVar12;
  func_0x00e899f0();
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  __Unwind_SjLj_Resume();
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pppppppuVar13 = pppppppuVar12;
  pppppppuVar15 = unaff_r6;
  pppppppuVar12 = param_2;
LAB_002002a2:
  pppppppuStack_90 = pppppppuVar16;
  func_0x00e899f0();
LAB_002002a8:
  pppppppuStack_90 = pppppppuVar12;
  iStack_2a4 = func_0x00e899f0();
  uStack_284 = 0x2002b1;
  ppppppuVar19 = (undefined4 ******)0x141e52c;
  pppppppuStack_2a0 = pppppppuVar12;
  ppppppuStack_29c = unaff_r10;
  pppppppuStack_298 = unaff_r11;
  pppppppuStack_294 = pppppppuVar13;
  pppppppuStack_290 = pppppppuVar16;
  pppppppuStack_28c = pppppppuVar15;
  puStack_288 = puVar1;
  if (cRam0141e52c == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141e52c = '\x01';
  }
  iVar4 = iStack_2a4;
  if (*(char *)(iStack_2a4 + 0x10) != '\x02') {
    if (*(char *)(iStack_2a4 + 0x10) == '\0') {
      Create(iStack_2a4);
      *(undefined1 *)(iVar4 + 0x10) = 2;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_2b8 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_2b8 != 0) {
    unaff_r11 = (undefined4 *******)(iStack_2b8 + 0x2c);
    pppppppuVar12 = (undefined4 *******)0x0;
    do {
      if ((int)*(undefined4 ********)(iStack_2b8 + 0xc) <= (int)pppppppuVar12) {
        return 0;
      }
      if (*(undefined4 ********)(iStack_2b8 + 0xc) <= pppppppuVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iStack_2a4 + 8) == 0) break;
      ppppppuStack_2a8 = unaff_r11[-7];
      ppppppuStack_2ac = unaff_r11[-6];
      ppppppuStack_2b0 = unaff_r11[-5];
      unaff_r10 = unaff_r11[-4];
      pppppppuVar15 = (undefined4 *******)unaff_r11[-1];
      pppppppuVar16 = (undefined4 *******)unaff_r11[-2];
      ppppppuVar19 = unaff_r11[-3];
      ppppppuStack_2b4 = *unaff_r11;
      iVar4 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(iStack_2a4 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar8 = *(int *)(iStack_2a4 + 8);
        iVar4 = 0;
        if (iVar8 != 0) {
          iVar4 = *(int *)(iVar8 + 0x24);
        }
        if (iVar8 == 0 || iVar4 == 0) break;
        ppppppuStack_2c0 = ppppppuStack_2b4;
        uStack_2bc = 0;
        ppppppuStack_2d0 = unaff_r10;
        ppppppuStack_2cc = ppppppuVar19;
        pppppppuStack_2c8 = pppppppuVar16;
        pppppppuStack_2c4 = pppppppuVar15;
        UIManager::HandleInput(iVar4,ppppppuStack_2a8,ppppppuStack_2ac,ppppppuStack_2b0);
      }
      unaff_r11 = unaff_r11 + 8;
      pppppppuVar12 = (undefined4 *******)((int)pppppppuVar12 + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_2d4 = 0x2003bf;
  ppppppuStack_2e0 = ppppppuVar19;
  pppppppuStack_2dc = pppppppuVar16;
  ppuStack_2d8 = &puStack_288;
  if (cRam0141e530 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
     (iVar4 = UserState::GetItem(iVar4,0), iVar4 != 0)) {
    func_0x00e97d5c(&uStack_2e8,0x1f);
    uVar9 = (*(code *)*puStack_2e4)(uStack_2e8,extraout_r1_01);
    return uVar9;
  }
  uVar20 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  uStack_2ec = 0x20044b;
  uStack_2f8 = 0x141e530;
  uStack_310 = unaff_d8;
  pppppppuStack_308 = pppppppuVar12;
  ppppppuStack_304 = unaff_r10;
  pppppppuStack_300 = unaff_r11;
  uStack_2fc = extraout_r1_01;
  pppppppuStack_2f4 = pppppppuVar15;
  pppuStack_2f0 = &ppuStack_2d8;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
  }
  piVar5 = (int *)PTR_DAT_0127e7f0;
  if (uVar9 == *(uint *)(iVar4 + 0x14)) {
    iVar8 = *(int *)(iVar4 + 8);
    if (iVar8 != 0) {
code_r0x00200542:
      uVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  uVar10 = *(uint *)(iVar4 + 0x18);
  if (uVar9 == uVar10) {
    switch(extraout_r2_00) {
    case 0:
      iVar4 = *(int *)(iVar4 + 8);
      uVar9 = 0;
      if (iVar4 != 0) {
        uVar9 = *(uint *)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && uVar9 != 0) {
        uVar11 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar4 = *(int *)(iVar4 + 8);
      uVar9 = 0;
      if (iVar4 != 0) {
        uVar9 = *(uint *)(iVar4 + 0x24);
      }
      if (iVar4 != 0 && uVar9 != 0) {
        uVar11 = 1;
UIManager_SetEnable:
        *(undefined1 *)(uVar9 + 0x2c) = uVar11;
        return uVar9;
      }
      break;
    case 2:
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 != 0) {
        uVar3 = 3;
code_r0x0020054c:
        uVar10 = UIStateManager::FrGoToPhase(iVar8,uVar3,0,0,1,0);
LAB_00200bda:
        return uVar10;
      }
      break;
    case 4:
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 == 0) break;
      uVar3 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 != 0) {
        uVar3 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    uVar10 = *(uint *)(iVar4 + 0x30);
    if (uVar9 == uVar10) {
      if (extraout_r2_00 == 0) {
        uVar20 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        iVar8 = GetItem(uVar10,(int)uVar20);
        if (iVar8 != 0) {
          iVar14 = Item::get_Mithril(iVar8,0);
          iVar18 = *(int *)(iVar4 + 0xc);
          if (iVar18 != 0) {
            if (iVar14 == 0) {
              iVar14 = UserState::GetCash(iVar18,0);
              iVar18 = Item::get_Price(iVar8,0);
              if (iVar14 < iVar18) {
                uVar9 = *(uint *)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xc,0);
                piVar5 = (int *)PTR_DAT_0127e7f0;
                iVar8 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *piVar5;
                }
                if (uVar9 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar9,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1));
                  if (*(int *)(iVar4 + 0x3c) == 0) {
                    uVar20 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar18 = *(int *)(iVar4 + 0xc);
                iVar14 = Item::get_ItemID(iVar8,0);
                if (iVar18 != 0) {
                  iVar14 = UserState::GetNumFromStorage(iVar18,iVar14 + 1,0);
                  iVar18 = *(int *)(iVar4 + 0xc);
                  uVar3 = Item::get_ItemID(iVar8,0);
                  if (iVar18 != 0) {
                    iVar18 = UserState::GetPropsNumFromBag(iVar18,uVar3,0);
                    if (iVar18 + iVar14 < 99) {
LAB_00200b6c:
                      iVar14 = *(int *)(iVar4 + 0xc);
                      uVar3 = Item::get_Price(iVar8,0);
                      if (iVar14 != 0) {
                        UserState::Buy(iVar14,uVar3,0);
                        iVar18 = *(int *)(iVar4 + 0xc);
                        iVar14 = Item::get_ItemID(iVar8,0);
                        if (iVar18 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar8 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar14 = *(int *)(iVar4 + 0x3c);
                        iVar8 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar2;
                        }
                        if (iVar14 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar14,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar14 = UserState::GetMithril(iVar18,0);
              iVar18 = Item::get_Mithril(iVar8,0);
              if (iVar14 < iVar18) {
                iVar8 = *(int *)(iVar4 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xb,0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar14 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar2;
                }
                if ((iVar8 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar8,uVar3,*(undefined1 *)(*(int *)(iVar14 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar14 + 0x50) + 2)),
                   *(int *)(iVar4 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_318,0xe);
                  (*(code *)*puStack_314)(uStack_318);
LAB_00200b9e:
                  iVar4 = AudioManager::GetInstance(0,0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar4 != 0) {
                    uVar9 = AudioManager::PlaySound
                                      (iVar4,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
                    return uVar9;
                  }
                }
              }
              else {
                iVar18 = *(int *)(iVar4 + 0xc);
                iVar14 = Item::get_ItemID(iVar8,0);
                if (iVar18 != 0) {
                  iVar14 = UserState::GetNumFromStorage(iVar18,iVar14 + 1,0);
                  iVar18 = *(int *)(iVar4 + 0xc);
                  uVar3 = Item::get_ItemID(iVar8,0);
                  if (iVar18 != 0) {
                    iVar18 = UserState::GetPropsNumFromBag(iVar18,uVar3,0);
                    if (iVar18 + iVar14 < 99) {
                      iVar14 = *(int *)(iVar4 + 0xc);
                      uVar3 = Item::get_Mithril(iVar8,0);
                      if (iVar14 != 0) {
                        UserState::BuyWithMithril(iVar14,uVar3,0);
                        iVar18 = *(int *)(iVar4 + 0xc);
                        iVar14 = Item::get_ItemID(iVar8,0);
                        if (iVar18 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar18,iVar14 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar8 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar2 = PTR_DAT_0127e7f0;
                        iVar14 = *(int *)(iVar4 + 0x3c);
                        iVar8 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar2;
                        }
                        if (iVar14 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar14,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15));
                          if (*(int *)(iVar4 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2_00 != 1) {
          return uVar10;
        }
        if (*(int *)(iVar4 + 0x28) != 0) {
          iVar8 = *(int *)(iVar4 + 0x2c);
          uVar11 = *(undefined1 *)(iVar4 + 0x34);
          func_0x00e97d5c(&uStack_318,0x1f);
          iVar4 = (*(code *)*puStack_314)(uStack_318,uVar11);
          if (iVar4 != 0) {
            uVar20 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&uStack_318,0x1f);
            iVar4 = (*(code *)*puStack_314)(uStack_318,(int)uVar20);
            if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_328,iVar4,0), iVar8 != 0)) {
              uVar9 = UIImage::set_Rect(iVar8,uStack_328,uStack_324,uStack_320,uStack_31c,0);
              return uVar9;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    uVar10 = *(uint *)(iVar4 + 0x3c);
    if (uVar9 != uVar10) {
      iVar8 = *(int *)(iVar4 + 0x20);
      if (iVar8 != 0) {
        iVar14 = 4;
        do {
          uVar10 = *(uint *)(iVar8 + 0xc);
          uVar17 = iVar14 - 4;
          if ((int)uVar10 <= (int)uVar17) {
            return uVar10;
          }
          if (uVar10 <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(uint *)(iVar8 + iVar14 * 4) == uVar9) {
            iVar8 = *(int *)(iVar4 + 0x20);
            if (iVar8 != 0) {
              iVar18 = *(int *)(iVar4 + 0x24);
              if (*(uint *)(iVar8 + 0xc) <= uVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar8 = *(int *)(iVar8 + iVar14 * 4);
              if (((iVar8 != 0) && (UITextButton::get_Rect(&uStack_338,iVar8,0), iVar18 != 0)) &&
                 (UIImage::set_Rect(iVar18,uStack_338,uStack_334,uStack_330,uStack_32c,0),
                 *(int *)(iVar4 + 0x28) != 0)) {
                iVar14 = *(int *)(iVar4 + 0x2c);
                func_0x00e97d5c(&uStack_318,0x1f);
                iVar8 = (*(code *)*puStack_314)(uStack_318,uVar17);
                if (iVar8 != 0) {
                  func_0x00e97d5c(&uStack_318,0x1f);
                  iVar8 = (*(code *)*puStack_314)(uStack_318,0);
                  if ((iVar8 != 0) && (UIImage::get_Rect(&uStack_348,iVar8,0), iVar14 != 0)) {
                    UIImage::set_Rect(iVar14,uStack_348,uStack_344,uStack_340,uStack_33c,0);
                    uVar9 = SetProps(iVar4,uVar17 & 0xff);
                    return uVar9;
                  }
                }
              }
            }
            break;
          }
          iVar8 = *(int *)(iVar4 + 0x20);
          iVar14 = iVar14 + 1;
        } while (iVar8 != 0);
      }
      goto LAB_00200be6;
    }
    if (uVar10 == 0) goto LAB_00200be6;
    uVar9 = (uint)*(byte *)(uVar10 + 0x4c);
    uVar10 = *(uint *)PTR_DAT_0127e7f0;
    if (((*(byte *)(uVar10 + 0xad) & 1) != 0) && (*(int *)(uVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar10 = *piVar5;
    }
    iVar8 = *(int *)(uVar10 + 0x50);
    if (uVar9 == *(byte *)(iVar8 + 2)) {
LAB_0020069a:
      if (extraout_r2_00 == 9) {
        if (*(int *)(iVar4 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_00 != 10) {
          return uVar10;
        }
        if (*(int *)(iVar4 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_318,0xd);
          (*(code *)*puStack_314)(uStack_318);
          if (*(int *)(iVar4 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar4 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar4 + 0x40),2), *(int *)(iVar4 + 0x40) != 0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(uVar10 + 0xad) & 1) != 0) && (*(int *)(uVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar10 = *piVar5;
      iVar8 = *(int *)(uVar10 + 0x50);
    }
    uVar20 = CONCAT44(iVar8,uVar10);
    if (uVar9 == *(byte *)(iVar8 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar8 = (int)((ulonglong)uVar20 >> 0x20);
    if (((*(byte *)((int)uVar20 + 0xad) & 1) != 0) && (*(int *)((int)uVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*piVar5 + 0x50);
    }
    if (uVar9 != *(byte *)(iVar8 + 0x15) || extraout_r2_00 != 9) {
      return (uint)*(byte *)(iVar8 + 0x15);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_318,uVar3);
      uVar9 = (*(code *)*puStack_314)(uStack_318);
      return uVar9;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar20 = func_0x00e899f0();
  iVar4 = (int)uVar20;
  uVar9 = System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar20 >> 0x20);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return uVar9;
LAB_001ff860:
  unaff_r6 = &ppppppuStack_d4;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar15 = &ppppppuStack_134;
  if (*(int *)(iStack_b8 + 0xc) <= (int)uStack_a4) goto LAB_0020015c;
  pppppppuVar12 = *(undefined4 ********)(iStack_cc + 0x30);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_9c = (undefined4 *******)func_0x00e919f4(*param_2);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)
                 UISliderProps.UIPropsBoxIcon::_ctor(pppppppuStack_9c,pppppppuVar12,0);
  if (*(uint *)(iStack_b8 + 0xc) <= uStack_a4) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    ppppppuVar19 = (undefined4 ******)func_0x00e89944();
  }
  uStack_b0 = *(undefined4 *)(iStack_b4 + uStack_a4 * 4);
  if (*(int *)(iStack_cc + 0xc) == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = UserState::GetItem(*(int *)(iStack_cc + 0xc),0);
  ppppppuVar19 = extraout_s0_10;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iStack_ac = (*(code *)*puStack_d0)(ppppppuStack_d4,uStack_b0);
  ppppppuVar6 = (undefined4 ******)0x0;
  if (pppppppuStack_9c != (undefined4 *******)0x0) {
    ppppppuVar6 = pppppppuStack_9c[0x10];
  }
  ppppppuVar19 = extraout_s0_11;
  if (pppppppuStack_9c == (undefined4 *******)0x0 || ppppppuVar6 == (undefined4 ******)0x0)
  goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0x0;
  ppppppuVar19 = (undefined4 ******)UIImage::AddObject(ppppppuVar6,iStack_c8,0,7);
  pppppppuVar12 = (undefined4 *******)pppppppuStack_9c[0x10];
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&ppppppuStack_134,pppppppuVar12,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_128;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar12,ppppppuStack_134,uStack_130,uStack_12c);
  if (pppppppuStack_9c[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0x0;
  ppppppuVar19 = (undefined4 ******)UIImage::AddObject(pppppppuStack_9c[0x12],iStack_c8,0,0xc);
  ppppppuVar6 = pppppppuStack_9c[0x12];
  pppppppuVar12 = (undefined4 *******)0x0;
  if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_144,ppppppuVar6,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_138;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)UIImage::set_Rect(ppppppuVar6,uStack_144,uStack_140,uStack_13c);
  pppppppuVar12 = (undefined4 *******)pppppppuStack_9c[0x13];
  if (iStack_ac == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_ac,0);
  ppppppuVar19 = extraout_s0_12;
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0x0;
  ppppppuVar19 = (undefined4 ******)UIImage::AddObject(pppppppuVar12,uStack_c4,1,iVar4 + -0x51);
  pppppppuVar12 = (undefined4 *******)pppppppuStack_9c[0x13];
  if (pppppppuStack_9c[0x12] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)UIImage::get_Rect(&uStack_154,pppppppuStack_9c[0x12],0);
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_148;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar12,uStack_154,uStack_150,uStack_14c);
  if (pppppppuStack_9c[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0xb;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_9c[0x11],0,iStack_c8,0);
  if (pppppppuStack_9c[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0xa;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)UIButtonBase::AddObject(pppppppuStack_9c[0x11],1,iStack_c8,0);
  ppppppuVar6 = pppppppuStack_9c[0x11];
  pppppppuVar12 = (undefined4 *******)0x0;
  if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIButtonBase::GetObjectRect(&uStack_164,ppppppuVar6,0,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_158;
  uStack_27c = 0;
  UINumericButton::set_Rect(ppppppuVar6,uStack_164,uStack_160,uStack_15c);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_Mithril(iStack_ac,0);
  pppppppuVar12 = (undefined4 *******)pppppppuStack_9c[0x11];
  if (iVar4 == 0) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uStack_168 = Item::get_Price(iStack_ac,0);
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    pppppppuVar15 = (undefined4 *******)func_0x00e91990(*puStack_21c,&uStack_168);
    if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
      pppppppuStack_90 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar7 = puStack_244;
  }
  else {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    uStack_16c = Item::get_Mithril(iStack_ac,0);
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    pppppppuVar15 = (undefined4 *******)func_0x00e91990(*puStack_21c,&uStack_16c);
    if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
      pppppppuStack_90 = (undefined4 *******)0xffffffff;
      func_0x00e97f1c();
    }
    puVar7 = puStack_228;
  }
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  uVar3 = System.String::Concat(0,*puVar7,pppppppuVar15,0);
  ppppppuVar19 = extraout_s0_13;
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0xc0a00000;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)
                 UINumericButton::SetNumeric(pppppppuVar12,ppppppuStack_c0,1,uVar3);
  param_2 = (undefined4 *******)pppppppuStack_9c[0x11];
  iVar4 = *piStack_20c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    ppppppuVar19 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *piStack_20c;
  }
  if (param_2 == (undefined4 *******)0x0) goto LAB_0020027c;
  iVar4 = *(int *)(iVar4 + 0x50);
  unaff_r6 = *(undefined4 ********)(iVar4 + 0x120);
  pppppppuVar15 = *(undefined4 ********)(iVar4 + 0xf8);
  pppppppuStack_274 = *(undefined4 ********)(iVar4 + 0xfc);
  uStack_270 = *(undefined4 *)(iVar4 + 0x100);
  uStack_27c = *(undefined4 *)(iVar4 + 0xf4);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  uStack_26c = 0;
  pppppppuStack_280 = unaff_r6;
  pppppppuStack_278 = pppppppuVar15;
  UINumericButton::SetTextColor
            (param_2,*(undefined4 *)(iVar4 + 0x114),*(undefined4 *)(iVar4 + 0x118),
             *(undefined4 *)(iVar4 + 0x11c));
  ppppppuVar6 = pppppppuStack_9c[0x14];
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID(iStack_ac,0);
  pppppppuVar12 = (undefined4 *******)0x0;
  ppppppuVar19 = extraout_s0_14;
  if (ppppppuVar6 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0x0;
  ppppppuVar19 = (undefined4 ******)UIImage::AddObject(ppppppuVar6,iStack_c8,1,iVar4 + -0x51);
  pppppppuVar12 = (undefined4 *******)pppppppuStack_9c[0x14];
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::GetObjectRect(&uStack_17c,pppppppuVar12,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_170;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)
                 UIImage::set_Rect(pppppppuVar12,uStack_17c,uStack_178,uStack_174);
  if (pppppppuStack_9c[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&ppppppuStack_18c,pppppppuStack_9c[0x14],0);
  ppppppuStack_104 = ppppppuStack_18c;
  uStack_100 = uStack_188;
  pppppppuStack_fc = pppppppuStack_184;
  pppppppuStack_f8 = pppppppuStack_180;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_width(&ppppppuStack_104,0);
  uVar20 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  ppppppuVar19 = (undefined4 ******)uVar20;
  pppppppuStack_9c[0x16] = ppppppuVar19;
  pppppppuVar12 = &ppppppuStack_18c;
  if (pppppppuStack_9c[0x14] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_19c,pppppppuStack_9c[0x14],0);
  uStack_114 = uStack_19c;
  uStack_110 = uStack_198;
  pppppppuStack_10c = pppppppuStack_194;
  pppppppuStack_108 = pppppppuStack_190;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  uVar3 = UnityEngine.Rect::get_height(&uStack_114,0);
  uVar20 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
  pppppppuStack_9c[0x17] = (undefined4 ******)uVar20;
  iVar8 = *(int *)(iStack_cc + 0x38);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = Item::get_ItemID((undefined4 ******)uVar20,iStack_ac,0);
  pppppppuVar12 = (undefined4 *******)0x0;
  ppppppuVar19 = extraout_s0_15;
  if (iVar8 == 0) goto LAB_0020027c;
  pppppppuVar15 = (undefined4 *******)(iVar4 + -0x51);
  if (*(undefined4 ********)(iVar8 + 0xc) <= pppppppuVar15) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    ppppppuVar19 = (undefined4 ******)func_0x00e89944();
  }
  iVar4 = iStack_c8;
  pppppppuVar12 = *(undefined4 ********)(iVar8 + (int)pppppppuVar15 * 4 + 0x10);
  if (pppppppuStack_9c[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_9c[0x15],0,0);
  pppppppuVar15 = (undefined4 *******)0x0;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuVar15 = (undefined4 *******)pppppppuStack_9c[0x15];
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0xd;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)UnitUI::GetModulePositionRect(&uStack_1ac,iStack_c8,0,0);
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_1a0;
  uStack_27c = 0;
  ppppppuVar19 = (undefined4 ******)
                 FrUIText::set_Rect(pppppppuVar15,uStack_1ac,uStack_1a8,uStack_1a4);
  if (*(int *)(iStack_ac + 8) == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = ItemEffect::GetEffect(*(int *)(iStack_ac + 8),0);
  ppppppuVar19 = extraout_s0_16;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1bc,iVar4,*puStack_220);
  uStack_e4 = uStack_1bc;
  uStack_e0 = uStack_1b8;
  pppppppuStack_dc = pppppppuStack_1b4;
  pppppppuStack_d8 = pppppppuStack_1b0;
  while( true ) {
    pppppppuStack_90 = (undefined4 *******)0x16;
    pppppppuStack_a8 = pppppppuVar12;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_e4,*puStack_214);
    pppppppuVar12 = pppppppuStack_a8;
    unaff_r10 = ppppppuStack_22c;
    if (iVar4 != 1) break;
    pppppppuStack_90 = (undefined4 *******)0x17;
    ppppppuStack_204 =
         (undefined4 ******)
         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                   (&uStack_e4,*puStack_218);
    iVar4 = *piStack_208;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_90 = (undefined4 *******)0x1;
      func_0x00e97f1c();
      iVar4 = *piStack_208;
    }
    uVar3 = **(undefined4 **)(iVar4 + 0x50);
    iVar4 = iStack_ac;
    if (ppppppuStack_204 == (undefined4 ******)0x0) {
      pppppppuStack_98 = pppppppuStack_a8;
      pppppppuStack_90 = (undefined4 *******)0x2;
      iVar4 = func_0x00e899f0();
      uVar3 = extraout_r2;
    }
    iVar4 = *(int *)(iVar4 + 8);
    uStack_210 = uVar3;
    if (iVar4 == 0) {
      pppppppuStack_98 = pppppppuStack_a8;
      pppppppuStack_90 = (undefined4 *******)0x3;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_90 = (undefined4 *******)0x4;
    iVar4 = ItemEffect::HasSign(iVar4,*(undefined4 *)((int)ppppppuStack_204 + 8),0);
    if ((iVar4 == 1) && (0.0 < *(float *)((int)ppppppuStack_204 + 0xc))) {
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pppppppuStack_90 = (undefined4 *******)0x5;
        func_0x00e97f1c();
      }
      pppppppuStack_90 = (undefined4 *******)0x6;
      uStack_210 = System.String::Concat(0,uStack_210,*puStack_250,0);
    }
    iVar4 = *(int *)(iStack_ac + 8);
    if (iVar4 == 0) {
      pppppppuStack_98 = pppppppuStack_a8;
      pppppppuStack_90 = (undefined4 *******)0x7;
      iVar4 = func_0x00e899f0();
    }
    pppppppuStack_90 = (undefined4 *******)0x8;
    iVar4 = ItemEffect::IsPercetage(iVar4,*(undefined4 *)((int)ppppppuStack_204 + 8),0);
    uVar3 = *(undefined4 *)((int)ppppppuStack_204 + 0xc);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
    if (iVar4 == 1) {
      uVar20 = FloatVectorMult(unaff_d8,CONCAT44(extraout_s1,_UNK_0020013c),2,0x20);
      uStack_1c0 = (undefined4)uVar20;
      pppppppuStack_90 = (undefined4 *******)0x9;
      pppppppuVar15 = (undefined4 *******)func_0x00e91990(uStack_1c0,*puStack_248,&uStack_1c0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pppppppuStack_90 = (undefined4 *******)0xa;
        pppppppuStack_240 = pppppppuVar15;
        func_0x00e97f1c();
        pppppppuVar15 = pppppppuStack_240;
      }
      pppppppuStack_90 = (undefined4 *******)0xb;
      pppppppuStack_280 = (undefined4 *******)0x0;
      uStack_210 = System.String::Concat(0,uStack_210,pppppppuVar15,*puStack_24c);
    }
    else {
      if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
        pppppppuStack_90 = (undefined4 *******)0xc;
        func_0x00e97f1c();
      }
      pppppppuStack_90 = (undefined4 *******)0xd;
      pppppppuVar15 = (undefined4 *******)System.Convert::ToString(0,uVar3,0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pppppppuStack_90 = (undefined4 *******)0xe;
        pppppppuStack_240 = pppppppuVar15;
        func_0x00e97f1c();
        pppppppuVar15 = pppppppuStack_240;
      }
      pppppppuStack_90 = (undefined4 *******)0xf;
      uStack_210 = System.String::Concat(0,uStack_210,pppppppuVar15,0);
    }
    iVar4 = *piStack_20c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      pppppppuStack_90 = (undefined4 *******)0x10;
      func_0x00e97f1c();
      iVar4 = *piStack_20c;
    }
    pppppppuVar15 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a4);
    if (pppppppuVar15 == (undefined4 *******)0x0) {
      pppppppuStack_98 = pppppppuStack_a8;
      pppppppuStack_90 = (undefined4 *******)0x11;
      func_0x00e899f0();
      pppppppuVar15 = extraout_r1;
    }
    ppppppuStack_204 = *(undefined4 *******)((int)ppppppuStack_204 + 8);
    if (pppppppuVar15[3] <= ppppppuStack_204) {
      pppppppuStack_90 = (undefined4 *******)0x12;
      pppppppuStack_240 = pppppppuVar15;
      func_0x00e89b48();
      pppppppuStack_90 = (undefined4 *******)0x13;
      func_0x00e89944();
      pppppppuVar15 = pppppppuStack_240;
    }
    if (pppppppuStack_a8 == (undefined4 *******)0x0) {
      pppppppuStack_98 = (undefined4 *******)0x0;
      pppppppuStack_90 = (undefined4 *******)0x14;
      func_0x00e899f0();
      pppppppuVar15 = extraout_r1_00;
    }
    pppppppuStack_90 = (undefined4 *******)0x15;
    pppppppuVar12 =
         (undefined4 *******)
         System.String::Replace
                   (pppppppuStack_a8,pppppppuVar15[(int)(ppppppuStack_204 + 1)],uStack_210,0);
  }
  param_2 = &ppppppuStack_d4;
  unaff_r6 = (undefined4 *******)0x3eb;
  pppppppuVar15 = (undefined4 *******)0xffffffff;
  uStack_1d0 = uStack_e4;
  uStack_1cc = uStack_e0;
  pppppppuStack_1c8 = pppppppuStack_dc;
  pppppppuStack_1c4 = pppppppuStack_d8;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  iVar4 = func_0x00e91990(*puStack_230);
  ppppppuVar19 = extraout_s0_17;
  if (iVar4 == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuStack_204 = (undefined4 ******)0x0;
  func_0x00e97d9c(param_2,0,*puStack_234);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  (*(code *)*puStack_d0)(ppppppuStack_d4);
  iVar4 = *piStack_20c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
    iVar4 = *piStack_20c;
  }
  param_2 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x2a8);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  unaff_r6 = (undefined4 *******)Item::get_Duration(iStack_ac,0);
  if (((*(byte *)(*piStack_224 + 0xad) & 1) != 0) && (*(int *)(*piStack_224 + 0x60) == 0)) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e97f1c();
  }
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  uVar3 = System.Convert::ToString(0,unaff_r6,0);
  ppppppuVar19 = extraout_s0_18;
  if (pppppppuVar12 == (undefined4 *******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuVar12 = (undefined4 *******)System.String::Replace(pppppppuVar12,param_2,uVar3,0);
  ppppppuVar19 = extraout_s0_19;
  if (pppppppuStack_9c[0x15] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuStack_22c = unaff_r10;
  ppppppuVar19 = (undefined4 ******)FrUIText::set_AlignStyle(pppppppuStack_9c[0x15],0,0);
  unaff_r10 = (undefined4 ******)0xffffffff;
  pppppppuVar15 = (undefined4 *******)pppppppuStack_9c[0x15];
  if (pppppppuVar15 == (undefined4 *******)0x0) goto LAB_0020027c;
  unaff_r6 = &ppppppuStack_1e0;
  iVar4 = *(int *)(*piStack_20c + 0x50);
  uStack_210 = *(undefined4 *)(iVar4 + 0x154);
  pppppppuStack_240 = *(undefined4 ********)(iVar4 + 0x158);
  uVar3 = *(undefined4 *)(iVar4 + 0x15c);
  param_2 = *(undefined4 ********)(iVar4 + 0x160);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  FrUIText::get_Rect(unaff_r6,pppppppuVar15,0);
  ppppppuStack_124 = ppppppuStack_1e0;
  uStack_120 = uStack_1dc;
  pppppppuStack_11c = pppppppuStack_1d8;
  pppppppuStack_118 = pppppppuStack_1d4;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_274 = (undefined4 *******)UnityEngine.Rect::get_width(&ppppppuStack_124,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_240;
  unaff_r11 = (undefined4 *******)0x0;
  uStack_270 = 0;
  uStack_27c = uVar3;
  pppppppuStack_278 = param_2;
  ppppppuVar19 = (undefined4 ******)
                 FrUIText::Set(pppppppuVar15,*puStack_238,pppppppuVar12,uStack_210);
  if (pppppppuStack_9c[0x11] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIControl::set_Id(pppppppuStack_9c[0x11],uStack_b0,0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)UIControl::set_Id(pppppppuStack_9c,uStack_b0,0);
  pppppppuVar13 = pppppppuStack_9c;
  param_2 = pppppppuStack_23c;
  unaff_r6 = &ppppppuStack_d4;
  unaff_r10 = (undefined4 ******)0xffffffff;
  if (pppppppuStack_9c[0x10] == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  UIImage::get_Rect(&uStack_1f0,pppppppuStack_9c[0x10],0);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_1e4;
  uStack_27c = 0;
  UISliderProps.UIPropsBoxIcon::set_Rect(pppppppuVar13,uStack_1f0,uStack_1ec,uStack_1e8);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,pppppppuVar13);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)(*(code *)*puStack_d0)(ppppppuStack_d4);
  pppppppuVar16 = pppppppuStack_9c;
  pppppppuVar12 = pppppppuVar13;
  pppppppuVar15 = pppppppuVar13;
  if (*(int *)(iStack_cc + 0x30) == 0) goto LAB_0020027c;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  ppppppuVar19 = (undefined4 ******)(*(code *)*puStack_d0)(ppppppuStack_d4,pppppppuVar16);
  uStack_a4 = uStack_a4 + 1;
  ppppppuStack_a0 = ppppppuStack_204;
  goto LAB_001ff860;
LAB_0020015c:
  pppppppuVar12 = pppppppuVar16;
  if (iStack_c8 == 0) goto LAB_0020027c;
  pppppppuVar16 = (undefined4 *******)0xffffffff;
  unaff_r11 = (undefined4 *******)0x0;
  unaff_r10 = (undefined4 ******)0x2;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = (undefined4 *******)0x2;
  uStack_27c = 0;
  UnitUI::GetModulePositionRect(&pppppppuStack_200,iStack_c8,0,0);
  pppppppuStack_f4 = pppppppuStack_200;
  uStack_f0 = uStack_1fc;
  pppppppuStack_ec = pppppppuStack_1f8;
  pppppppuStack_e8 = pppppppuStack_1f4;
  pppppppuVar13 = &pppppppuStack_200;
  pppppppuVar15 = unaff_r6;
  pppppppuVar12 = param_2;
  if (*(int *)(iStack_cc + 0x30) == 0) goto LAB_002002a2;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_1f4;
  uStack_27c = 0;
  UISliderProps::SetClipRect
            (*(int *)(iStack_cc + 0x30),pppppppuStack_200,uStack_1fc,pppppppuStack_1f8);
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  param_2 = (undefined4 *******)UnityEngine.Rect::get_height(&pppppppuStack_f4,0);
  puVar2 = PTR_DAT_0127cb44;
  unaff_r10 = *(undefined4 *******)(iStack_cc + 0x30);
  iVar4 = *(int *)PTR_DAT_0127cb44;
  ppppppuVar19 = extraout_s0_20;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    ppppppuVar19 = (undefined4 ******)func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  unaff_r6 = *(undefined4 ********)(*(int *)(iVar4 + 0x50) + 0x20);
  pppppppuVar12 = &pppppppuStack_200;
  pppppppuVar15 = pppppppuVar16;
  if (unaff_r6 == (undefined4 *******)0x0) goto LAB_0020027c;
  if (unaff_r6[3] <= pppppppuStack_bc) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    func_0x00e89b48();
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    ppppppuVar19 = (undefined4 ******)func_0x00e89944();
  }
  pppppppuVar16 = pppppppuStack_e8;
  pppppppuVar13 = pppppppuStack_ec;
  pppppppuVar15 = (undefined4 *******)0xffffffff;
  if (unaff_r10 == (undefined4 ******)0x0) goto LAB_0020027c;
  pppppppuVar12 = (undefined4 *******)0xffffffff;
  pppppppuVar15 = (undefined4 *******)0x0;
  pppppppuStack_90 = (undefined4 *******)0xffffffff;
  pppppppuStack_280 = pppppppuStack_f4;
  uStack_27c = uStack_f0;
  pppppppuStack_278 = pppppppuStack_ec;
  pppppppuStack_274 = pppppppuStack_e8;
  uStack_270 = 0;
  uVar20 = FixedToFP(CONCAT44((int)unaff_r6[(int)(pppppppuStack_bc + 1)] + -1,
                              (int)unaff_r6[(int)(pppppppuStack_bc + 1)] + -1),0,0,0,0x20);
  uVar20 = FloatVectorMult(CONCAT44(0x40400000,(float)param_2 / 3.0),uVar20,2,0x20);
  UISliderProps::SetScroller(unaff_r10,0,(int)uVar20,(float)param_2 / 3.0);
  if (*(int *)(iStack_cc + 0x30) != 0) {
    pppppppuStack_90 = (undefined4 *******)0xffffffff;
    UISliderProps::SetSelection(*(int *)(iStack_cc + 0x30),0,0);
    uVar9 = __Unwind_SjLj_Unregister(auStack_94);
    return uVar9;
  }
  goto LAB_002002a8;
}



// bool PropsStoreUI__Update (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fc2b0

uint PropsStoreUI::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r5;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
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
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar7 = 0x141e52c;
  uStack_24 = param_1;
  if (cRam0141e52c == '\0') {
    uVar2 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar2;
    cRam0141e52c = '\x01';
  }
  iVar3 = uStack_24;
  if (*(char *)(uStack_24 + 0x10) != '\x02') {
    if (*(char *)(uStack_24 + 0x10) == '\0') {
      Create(uStack_24);
      *(undefined1 *)(iVar3 + 0x10) = 2;
    }
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_38 = iPhoneInputMgr::MockTouches(0,0);
  if (iStack_38 != 0) {
    puVar14 = (undefined4 *)(iStack_38 + 0x2c);
    uVar11 = 0;
    do {
      if ((int)*(uint *)(iStack_38 + 0xc) <= (int)uVar11) {
        return 0;
      }
      if (*(uint *)(iStack_38 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uStack_24 + 8) == 0) break;
      uStack_28 = puVar14[-7];
      uStack_2c = puVar14[-6];
      uStack_30 = puVar14[-5];
      uVar12 = puVar14[-4];
      uVar2 = puVar14[-1];
      unaff_r5 = puVar14[-2];
      uVar7 = puVar14[-3];
      uStack_34 = *puVar14;
      iVar3 = UnityEngine.Object::op_Inequality
                        (0,*(undefined4 *)(*(int *)(uStack_24 + 8) + 0x24),0,0);
      if (iVar3 == 1) {
        iVar4 = *(int *)(uStack_24 + 8);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x24);
        }
        if (iVar4 == 0 || iVar3 == 0) break;
        uStack_40 = uStack_34;
        uStack_3c = 0;
        uStack_50 = uVar12;
        uStack_4c = uVar7;
        uStack_48 = unaff_r5;
        uStack_44 = uVar2;
        UIManager::HandleInput(iVar3,uStack_28,uStack_2c,uStack_30);
      }
      puVar14 = puVar14 + 8;
      uVar11 = uVar11 + 1;
    } while( true );
  }
  func_0x00e899f0();
  uStack_54 = 0x2003bf;
  uStack_60 = uVar7;
  uStack_5c = unaff_r5;
  iStack_58 = (int)register0x00000054 + -8;
  if (cRam0141e530 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
     (iVar3 = UserState::GetItem(iVar3,0), iVar3 != 0)) {
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar11 = (*(code *)*puStack_64)(uStack_68,extraout_r1);
    return uVar11;
  }
  uVar15 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if (cRam0141e534 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e534 = '\x01';
  }
  piVar10 = (int *)PTR_DAT_0127e7f0;
  if (uVar11 == *(uint *)(iVar3 + 0x14)) {
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar4 != 0) {
code_r0x00200542:
      uVar7 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  uVar5 = *(uint *)(iVar3 + 0x18);
  if (uVar11 == uVar5) {
    switch(extraout_r2) {
    case 0:
      iVar3 = *(int *)(iVar3 + 8);
      uVar11 = 0;
      if (iVar3 != 0) {
        uVar11 = *(uint *)(iVar3 + 0x24);
      }
      if (iVar3 != 0 && uVar11 != 0) {
        uVar6 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar3 = *(int *)(iVar3 + 8);
      uVar11 = 0;
      if (iVar3 != 0) {
        uVar11 = *(uint *)(iVar3 + 0x24);
      }
      if (iVar3 != 0 && uVar11 != 0) {
        uVar6 = 1;
UIManager_SetEnable:
        *(undefined1 *)(uVar11 + 0x2c) = uVar6;
        return uVar11;
      }
      break;
    case 2:
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        uVar7 = 3;
code_r0x0020054c:
        uVar5 = UIStateManager::FrGoToPhase(iVar4,uVar7,0,0,1,0);
LAB_00200bda:
        return uVar5;
      }
      break;
    case 4:
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 == 0) break;
      uVar7 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        uVar7 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0x30);
    if (uVar11 == uVar5) {
      if (extraout_r2 == 0) {
        uVar15 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        iVar4 = GetItem(uVar5,(int)uVar15);
        if (iVar4 != 0) {
          iVar8 = Item::get_Mithril(iVar4,0);
          iVar13 = *(int *)(iVar3 + 0xc);
          if (iVar13 != 0) {
            if (iVar8 == 0) {
              iVar8 = UserState::GetCash(iVar13,0);
              iVar13 = Item::get_Price(iVar4,0);
              if (iVar8 < iVar13) {
                uVar11 = *(uint *)(iVar3 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = UIConstant::GetMessage(0,0xc,0);
                piVar10 = (int *)PTR_DAT_0127e7f0;
                iVar4 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *piVar10;
                }
                if (uVar11 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar11,uVar7,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar4 + 0x50) + 1));
                  if (*(int *)(iVar3 + 0x3c) == 0) {
                    uVar15 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar13 = *(int *)(iVar3 + 0xc);
                iVar8 = Item::get_ItemID(iVar4,0);
                if (iVar13 != 0) {
                  iVar8 = UserState::GetNumFromStorage(iVar13,iVar8 + 1,0);
                  iVar13 = *(int *)(iVar3 + 0xc);
                  uVar7 = Item::get_ItemID(iVar4,0);
                  if (iVar13 != 0) {
                    iVar13 = UserState::GetPropsNumFromBag(iVar13,uVar7,0);
                    if (iVar13 + iVar8 < 99) {
LAB_00200b6c:
                      iVar8 = *(int *)(iVar3 + 0xc);
                      uVar7 = Item::get_Price(iVar4,0);
                      if (iVar8 != 0) {
                        UserState::Buy(iVar8,uVar7,0);
                        iVar13 = *(int *)(iVar3 + 0xc);
                        iVar8 = Item::get_ItemID(iVar4,0);
                        if (iVar13 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar4 != 0) {
                        uVar7 = System.String::Replace
                                          (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar8 = *(int *)(iVar3 + 0x3c);
                        iVar4 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                        }
                        if (iVar8 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar8,uVar7,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x15));
                          if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar8 = UserState::GetMithril(iVar13,0);
              iVar13 = Item::get_Mithril(iVar4,0);
              if (iVar8 < iVar13) {
                iVar4 = *(int *)(iVar3 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar7 = UIConstant::GetMessage(0,0xb,0);
                puVar1 = PTR_DAT_0127e7f0;
                iVar8 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                }
                if ((iVar4 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar4,uVar7,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar8 + 0x50) + 2)),
                   *(int *)(iVar3 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_98,0xe);
                  (*(code *)*puStack_94)(uStack_98);
LAB_00200b9e:
                  iVar3 = AudioManager::GetInstance(0,0);
                  puVar1 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar3 != 0) {
                    uVar11 = AudioManager::PlaySound
                                       (iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
                    return uVar11;
                  }
                }
              }
              else {
                iVar13 = *(int *)(iVar3 + 0xc);
                iVar8 = Item::get_ItemID(iVar4,0);
                if (iVar13 != 0) {
                  iVar8 = UserState::GetNumFromStorage(iVar13,iVar8 + 1,0);
                  iVar13 = *(int *)(iVar3 + 0xc);
                  uVar7 = Item::get_ItemID(iVar4,0);
                  if (iVar13 != 0) {
                    iVar13 = UserState::GetPropsNumFromBag(iVar13,uVar7,0);
                    if (iVar13 + iVar8 < 99) {
                      iVar8 = *(int *)(iVar3 + 0xc);
                      uVar7 = Item::get_Mithril(iVar4,0);
                      if (iVar8 != 0) {
                        UserState::BuyWithMithril(iVar8,uVar7,0);
                        iVar13 = *(int *)(iVar3 + 0xc);
                        iVar8 = Item::get_ItemID(iVar4,0);
                        if (iVar13 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar13,iVar8 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar4 != 0) {
                        uVar7 = System.String::Replace
                                          (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar8 = *(int *)(iVar3 + 0x3c);
                        iVar4 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                        }
                        if (iVar8 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar8,uVar7,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x15));
                          if (*(int *)(iVar3 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2 != 1) {
          return uVar5;
        }
        if (*(int *)(iVar3 + 0x28) != 0) {
          iVar4 = *(int *)(iVar3 + 0x2c);
          uVar6 = *(undefined1 *)(iVar3 + 0x34);
          func_0x00e97d5c(&uStack_98,0x1f);
          iVar3 = (*(code *)*puStack_94)(uStack_98,uVar6);
          if (iVar3 != 0) {
            uVar15 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&uStack_98,0x1f);
            iVar3 = (*(code *)*puStack_94)(uStack_98,(int)uVar15);
            if ((iVar3 != 0) && (UIImage::get_Rect(&uStack_a8,iVar3,0), iVar4 != 0)) {
              uVar11 = UIImage::set_Rect(iVar4,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
              return uVar11;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    uVar5 = *(uint *)(iVar3 + 0x3c);
    if (uVar11 != uVar5) {
      iVar4 = *(int *)(iVar3 + 0x20);
      if (iVar4 != 0) {
        iVar8 = 4;
        do {
          uVar5 = *(uint *)(iVar4 + 0xc);
          uVar9 = iVar8 - 4;
          if ((int)uVar5 <= (int)uVar9) {
            return uVar5;
          }
          if (uVar5 <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(uint *)(iVar4 + iVar8 * 4) == uVar11) {
            iVar4 = *(int *)(iVar3 + 0x20);
            if (iVar4 != 0) {
              iVar13 = *(int *)(iVar3 + 0x24);
              if (*(uint *)(iVar4 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar4 + iVar8 * 4);
              if (((iVar4 != 0) && (UITextButton::get_Rect(&uStack_b8,iVar4,0), iVar13 != 0)) &&
                 (UIImage::set_Rect(iVar13,uStack_b8,uStack_b4,uStack_b0,uStack_ac,0),
                 *(int *)(iVar3 + 0x28) != 0)) {
                iVar8 = *(int *)(iVar3 + 0x2c);
                func_0x00e97d5c(&uStack_98,0x1f);
                iVar4 = (*(code *)*puStack_94)(uStack_98,uVar9);
                if (iVar4 != 0) {
                  func_0x00e97d5c(&uStack_98,0x1f);
                  iVar4 = (*(code *)*puStack_94)(uStack_98,0);
                  if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_c8,iVar4,0), iVar8 != 0)) {
                    UIImage::set_Rect(iVar8,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0);
                    uVar11 = SetProps(iVar3,uVar9 & 0xff);
                    return uVar11;
                  }
                }
              }
            }
            break;
          }
          iVar4 = *(int *)(iVar3 + 0x20);
          iVar8 = iVar8 + 1;
        } while (iVar4 != 0);
      }
      goto LAB_00200be6;
    }
    if (uVar5 == 0) goto LAB_00200be6;
    uVar11 = (uint)*(byte *)(uVar5 + 0x4c);
    uVar5 = *(uint *)PTR_DAT_0127e7f0;
    if (((*(byte *)(uVar5 + 0xad) & 1) != 0) && (*(int *)(uVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar5 = *piVar10;
    }
    iVar4 = *(int *)(uVar5 + 0x50);
    if (uVar11 == *(byte *)(iVar4 + 2)) {
LAB_0020069a:
      if (extraout_r2 == 9) {
        if (*(int *)(iVar3 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2 != 10) {
          return uVar5;
        }
        if (*(int *)(iVar3 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_98,0xd);
          (*(code *)*puStack_94)(uStack_98);
          if (*(int *)(iVar3 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar3 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar3 + 0x40),2), *(int *)(iVar3 + 0x40) != 0)) {
              uVar7 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(uVar5 + 0xad) & 1) != 0) && (*(int *)(uVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar5 = *piVar10;
      iVar4 = *(int *)(uVar5 + 0x50);
    }
    uVar15 = CONCAT44(iVar4,uVar5);
    if (uVar11 == *(byte *)(iVar4 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar4 = (int)((ulonglong)uVar15 >> 0x20);
    if (((*(byte *)((int)uVar15 + 0xad) & 1) != 0) && (*(int *)((int)uVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*piVar10 + 0x50);
    }
    if (uVar11 != *(byte *)(iVar4 + 0x15) || extraout_r2 != 9) {
      return (uint)*(byte *)(iVar4 + 0x15);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
LAB_002008ec:
      uVar7 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_98,uVar7);
      uVar11 = (*(code *)*puStack_94)(uStack_98);
      return uVar11;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar15 = func_0x00e899f0();
  iVar3 = (int)uVar15;
  uVar11 = System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  *(undefined1 *)(iVar3 + 0xc) = 0;
  return uVar11;
}



// Item_o* PropsStoreUI__GetItem (PropsStoreUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1fc3c0

void PropsStoreUI::GetItem(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e530 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) &&
     (iVar2 = UserState::GetItem(iVar2,0), iVar2 != 0)) {
    func_0x00e97d5c(&uStack_18,0x1f);
    (*(code *)*puStack_14)(uStack_18,param_2);
    return;
  }
  uVar10 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
  }
  piVar9 = (int *)PTR_DAT_0127e7f0;
  if (iVar8 == *(int *)(iVar2 + 0x14)) {
    iVar8 = *(int *)(iVar2 + 8);
    if (iVar8 != 0) {
code_r0x00200542:
      uVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (iVar8 == *(int *)(iVar2 + 0x18)) {
    switch(extraout_r2) {
    case 0:
      iVar8 = *(int *)(iVar2 + 8);
      iVar2 = 0;
      if (iVar8 != 0) {
        iVar2 = *(int *)(iVar8 + 0x24);
      }
      if (iVar8 != 0 && iVar2 != 0) {
        uVar4 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar8 = *(int *)(iVar2 + 8);
      iVar2 = 0;
      if (iVar8 != 0) {
        iVar2 = *(int *)(iVar8 + 0x24);
      }
      if (iVar8 != 0 && iVar2 != 0) {
        uVar4 = 1;
UIManager_SetEnable:
        *(undefined1 *)(iVar2 + 0x2c) = uVar4;
        return;
      }
      break;
    case 2:
      iVar8 = *(int *)(iVar2 + 8);
      if (iVar8 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar8 = *(int *)(iVar2 + 8);
      if (iVar8 != 0) {
        uVar3 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(iVar8,uVar3,0,0,1,0);
LAB_00200bda:
        return;
      }
      break;
    case 4:
      iVar8 = *(int *)(iVar2 + 8);
      if (iVar8 == 0) break;
      uVar3 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar8 = *(int *)(iVar2 + 8);
      if (iVar8 != 0) {
        uVar3 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (iVar8 == *(int *)(iVar2 + 0x30)) {
      if (extraout_r2 == 0) {
        uVar10 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        iVar8 = GetItem(*(int *)(iVar2 + 0x30),(int)uVar10);
        if (iVar8 != 0) {
          iVar5 = Item::get_Mithril(iVar8,0);
          iVar6 = *(int *)(iVar2 + 0xc);
          if (iVar6 != 0) {
            if (iVar5 == 0) {
              iVar5 = UserState::GetCash(iVar6,0);
              iVar6 = Item::get_Price(iVar8,0);
              if (iVar5 < iVar6) {
                uVar7 = *(uint *)(iVar2 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xc,0);
                piVar9 = (int *)PTR_DAT_0127e7f0;
                iVar8 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *piVar9;
                }
                if (uVar7 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar7,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1));
                  if (*(int *)(iVar2 + 0x3c) == 0) {
                    uVar10 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar6 = *(int *)(iVar2 + 0xc);
                iVar5 = Item::get_ItemID(iVar8,0);
                if (iVar6 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar6,iVar5 + 1,0);
                  iVar6 = *(int *)(iVar2 + 0xc);
                  uVar3 = Item::get_ItemID(iVar8,0);
                  if (iVar6 != 0) {
                    iVar6 = UserState::GetPropsNumFromBag(iVar6,uVar3,0);
                    if (iVar6 + iVar5 < 99) {
LAB_00200b6c:
                      iVar5 = *(int *)(iVar2 + 0xc);
                      uVar3 = Item::get_Price(iVar8,0);
                      if (iVar5 != 0) {
                        UserState::Buy(iVar5,uVar3,0);
                        iVar6 = *(int *)(iVar2 + 0xc);
                        iVar5 = Item::get_ItemID(iVar8,0);
                        if (iVar6 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar8 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(iVar2 + 0x3c);
                        iVar8 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar1;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15));
                          if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar5 = UserState::GetMithril(iVar6,0);
              iVar6 = Item::get_Mithril(iVar8,0);
              if (iVar5 < iVar6) {
                iVar8 = *(int *)(iVar2 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar3 = UIConstant::GetMessage(0,0xb,0);
                puVar1 = PTR_DAT_0127e7f0;
                iVar5 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                if ((iVar8 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar8,uVar3,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar5 + 0x50) + 2)),
                   *(int *)(iVar2 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_48,0xe);
                  (*(code *)*puStack_44)(uStack_48);
LAB_00200b9e:
                  iVar2 = AudioManager::GetInstance(0,0);
                  puVar1 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar2 != 0) {
                    AudioManager::PlaySound(iVar2,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
                    return;
                  }
                }
              }
              else {
                iVar6 = *(int *)(iVar2 + 0xc);
                iVar5 = Item::get_ItemID(iVar8,0);
                if (iVar6 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar6,iVar5 + 1,0);
                  iVar6 = *(int *)(iVar2 + 0xc);
                  uVar3 = Item::get_ItemID(iVar8,0);
                  if (iVar6 != 0) {
                    iVar6 = UserState::GetPropsNumFromBag(iVar6,uVar3,0);
                    if (iVar6 + iVar5 < 99) {
                      iVar5 = *(int *)(iVar2 + 0xc);
                      uVar3 = Item::get_Mithril(iVar8,0);
                      if (iVar5 != 0) {
                        UserState::BuyWithMithril(iVar5,uVar3,0);
                        iVar6 = *(int *)(iVar2 + 0xc);
                        iVar5 = Item::get_ItemID(iVar8,0);
                        if (iVar6 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar6,iVar5 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar8 != 0) {
                        uVar3 = System.String::Replace
                                          (iVar8,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(iVar2 + 0x3c);
                        iVar8 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar1;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar3,*(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar8 + 0x50) + 0x15));
                          if (*(int *)(iVar2 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (extraout_r2 != 1) {
          return;
        }
        if (*(int *)(iVar2 + 0x28) != 0) {
          iVar8 = *(int *)(iVar2 + 0x2c);
          uVar4 = *(undefined1 *)(iVar2 + 0x34);
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar2 = (*(code *)*puStack_44)(uStack_48,uVar4);
          if (iVar2 != 0) {
            uVar10 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&uStack_48,0x1f);
            iVar2 = (*(code *)*puStack_44)(uStack_48,(int)uVar10);
            if ((iVar2 != 0) && (UIImage::get_Rect(&uStack_58,iVar2,0), iVar8 != 0)) {
              UIImage::set_Rect(iVar8,uStack_58,uStack_54,uStack_50,uStack_4c,0);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    iVar5 = *(int *)(iVar2 + 0x3c);
    if (iVar8 != iVar5) {
      iVar5 = *(int *)(iVar2 + 0x20);
      if (iVar5 != 0) {
        iVar6 = 4;
        do {
          uVar7 = iVar6 - 4;
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar7) {
            return;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar5 + iVar6 * 4) == iVar8) {
            iVar8 = *(int *)(iVar2 + 0x20);
            if (iVar8 != 0) {
              iVar5 = *(int *)(iVar2 + 0x24);
              if (*(uint *)(iVar8 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar8 = *(int *)(iVar8 + iVar6 * 4);
              if (((iVar8 != 0) && (UITextButton::get_Rect(&uStack_68,iVar8,0), iVar5 != 0)) &&
                 (UIImage::set_Rect(iVar5,uStack_68,uStack_64,uStack_60,uStack_5c,0),
                 *(int *)(iVar2 + 0x28) != 0)) {
                iVar5 = *(int *)(iVar2 + 0x2c);
                func_0x00e97d5c(&uStack_48,0x1f);
                iVar8 = (*(code *)*puStack_44)(uStack_48,uVar7);
                if (iVar8 != 0) {
                  func_0x00e97d5c(&uStack_48,0x1f);
                  iVar8 = (*(code *)*puStack_44)(uStack_48,0);
                  if ((iVar8 != 0) && (UIImage::get_Rect(&uStack_78,iVar8,0), iVar5 != 0)) {
                    UIImage::set_Rect(iVar5,uStack_78,uStack_74,uStack_70,uStack_6c,0);
                    SetProps(iVar2,uVar7 & 0xff);
                    return;
                  }
                }
              }
            }
            break;
          }
          iVar5 = *(int *)(iVar2 + 0x20);
          iVar6 = iVar6 + 1;
        } while (iVar5 != 0);
      }
      goto LAB_00200be6;
    }
    if (iVar5 == 0) goto LAB_00200be6;
    uVar7 = (uint)*(byte *)(iVar5 + 0x4c);
    iVar8 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piVar9;
    }
    iVar5 = *(int *)(iVar8 + 0x50);
    if (uVar7 == *(byte *)(iVar5 + 2)) {
LAB_0020069a:
      if (extraout_r2 == 9) {
        if (*(int *)(iVar2 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2 != 10) {
          return;
        }
        if (*(int *)(iVar2 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_48,0xd);
          (*(code *)*puStack_44)(uStack_48);
          if (*(int *)(iVar2 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(iVar2 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(iVar2 + 0x40),2), *(int *)(iVar2 + 0x40) != 0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *piVar9;
      iVar5 = *(int *)(iVar8 + 0x50);
    }
    uVar10 = CONCAT44(iVar5,iVar8);
    if (uVar7 == *(byte *)(iVar5 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar8 = (int)((ulonglong)uVar10 >> 0x20);
    if (((*(byte *)((int)uVar10 + 0xad) & 1) != 0) && (*(int *)((int)uVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*piVar9 + 0x50);
    }
    if (uVar7 != *(byte *)(iVar8 + 0x15) || extraout_r2 != 9) {
      return;
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_48,uVar3);
      (*(code *)*puStack_44)(uStack_48);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar10 = func_0x00e899f0();
  iVar2 = (int)uVar10;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar2 + 0xc) = 0;
  return;
}



// void PropsStoreUI__HandleEvent (PropsStoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fc44c

void PropsStoreUI::HandleEvent(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  undefined4 *puStack_2c;
  
  if (cRam0141e534 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e534 = '\x01';
  }
  piVar7 = (int *)PTR_DAT_0127e7f0;
  if (param_2 == *(int *)(param_1 + 0x14)) {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != 0) {
code_r0x00200542:
      uVar2 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (param_2 == *(int *)(param_1 + 0x18)) {
    switch(param_3) {
    case 0:
      iVar5 = *(int *)(param_1 + 8);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        uVar3 = 0;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      iVar5 = *(int *)(param_1 + 8);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x24);
      }
      if (iVar5 != 0 && iVar4 != 0) {
        uVar3 = 1;
UIManager_SetEnable:
        *(undefined1 *)(iVar4 + 0x2c) = uVar3;
        return;
      }
      break;
    case 2:
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar2 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(iVar4,uVar2,0,0,1,0);
LAB_00200bda:
        return;
      }
      break;
    case 4:
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) break;
      uVar2 = 8;
      goto code_r0x0020054c;
    case 5:
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar2 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x30)) {
      if (param_3 == 0) {
        uVar9 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
        iVar4 = GetItem(*(int *)(param_1 + 0x30),(int)uVar9);
        if (iVar4 != 0) {
          iVar5 = Item::get_Mithril(iVar4,0);
          iVar8 = *(int *)(param_1 + 0xc);
          if (iVar8 != 0) {
            if (iVar5 == 0) {
              iVar5 = UserState::GetCash(iVar8,0);
              iVar8 = Item::get_Price(iVar4,0);
              if (iVar5 < iVar8) {
                uVar6 = *(uint *)(param_1 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar2 = UIConstant::GetMessage(0,0xc,0);
                piVar7 = (int *)PTR_DAT_0127e7f0;
                iVar4 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *piVar7;
                }
                if (uVar6 != 0) {
                  MessageBoxUI::CreateQuery
                            (uVar6,uVar2,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2d),
                             *(undefined1 *)(*(int *)(iVar4 + 0x50) + 1));
                  if (*(int *)(param_1 + 0x3c) == 0) {
                    uVar9 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                iVar8 = *(int *)(param_1 + 0xc);
                iVar5 = Item::get_ItemID(iVar4,0);
                if (iVar8 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar8,iVar5 + 1,0);
                  iVar8 = *(int *)(param_1 + 0xc);
                  uVar2 = Item::get_ItemID(iVar4,0);
                  if (iVar8 != 0) {
                    iVar8 = UserState::GetPropsNumFromBag(iVar8,uVar2,0);
                    if (iVar8 + iVar5 < 99) {
LAB_00200b6c:
                      iVar5 = *(int *)(param_1 + 0xc);
                      uVar2 = Item::get_Price(iVar4,0);
                      if (iVar5 != 0) {
                        UserState::Buy(iVar5,uVar2,0);
                        iVar8 = *(int *)(param_1 + 0xc);
                        iVar5 = Item::get_ItemID(iVar4,0);
                        if (iVar8 != 0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar4 != 0) {
                        uVar2 = System.String::Replace
                                          (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(param_1 + 0x3c);
                        iVar4 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar2,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x15));
                          if (*(int *)(param_1 + 0x3c) == 0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar5 = UserState::GetMithril(iVar8,0);
              iVar8 = Item::get_Mithril(iVar4,0);
              if (iVar5 < iVar8) {
                iVar4 = *(int *)(param_1 + 0x3c);
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar2 = UIConstant::GetMessage(0,0xb,0);
                puVar1 = PTR_DAT_0127e7f0;
                iVar5 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                if ((iVar4 != 0) &&
                   (MessageBoxUI::CreateQuery
                              (iVar4,uVar2,*(undefined1 *)(*(int *)(iVar5 + 0x50) + 0x2d),
                               *(undefined1 *)(*(int *)(iVar5 + 0x50) + 2)),
                   *(int *)(param_1 + 0x3c) != 0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&uStack_30,0xe);
                  (*(code *)*puStack_2c)(uStack_30);
LAB_00200b9e:
                  iVar4 = AudioManager::GetInstance(0,0);
                  puVar1 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (iVar4 != 0) {
                    AudioManager::PlaySound(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
                    return;
                  }
                }
              }
              else {
                iVar8 = *(int *)(param_1 + 0xc);
                iVar5 = Item::get_ItemID(iVar4,0);
                if (iVar8 != 0) {
                  iVar5 = UserState::GetNumFromStorage(iVar8,iVar5 + 1,0);
                  iVar8 = *(int *)(param_1 + 0xc);
                  uVar2 = Item::get_ItemID(iVar4,0);
                  if (iVar8 != 0) {
                    iVar8 = UserState::GetPropsNumFromBag(iVar8,uVar2,0);
                    if (iVar8 + iVar5 < 99) {
                      iVar5 = *(int *)(param_1 + 0xc);
                      uVar2 = Item::get_Mithril(iVar4,0);
                      if (iVar5 != 0) {
                        UserState::BuyWithMithril(iVar5,uVar2,0);
                        iVar8 = *(int *)(param_1 + 0xc);
                        iVar5 = Item::get_ItemID(iVar4,0);
                        if (iVar8 == 0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(iVar8,iVar5 + 1,1,0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = UIConstant::GetMessage(0,0x1f,0);
                      if (iVar4 != 0) {
                        uVar2 = System.String::Replace
                                          (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,
                                           *(undefined4 *)PTR_DAT_0127c910,0);
                        puVar1 = PTR_DAT_0127e7f0;
                        iVar5 = *(int *)(param_1 + 0x3c);
                        iVar4 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                        }
                        if (iVar5 != 0) {
                          MessageBoxUI::CreateConfirm
                                    (iVar5,uVar2,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x15));
                          if (*(int *)(param_1 + 0x3c) == 0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (param_3 != 1) {
          return;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar5 = *(int *)(param_1 + 0x2c);
          uVar3 = *(undefined1 *)(param_1 + 0x34);
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar4 = (*(code *)*puStack_2c)(uStack_30,uVar3);
          if (iVar4 != 0) {
            uVar9 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar4 = (*(code *)*puStack_2c)(uStack_30,(int)uVar9);
            if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_40,iVar4,0), iVar5 != 0)) {
              UIImage::set_Rect(iVar5,uStack_40,uStack_3c,uStack_38,uStack_34,0);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    iVar4 = *(int *)(param_1 + 0x3c);
    if (param_2 != iVar4) {
      iVar4 = *(int *)(param_1 + 0x20);
      if (iVar4 != 0) {
        iVar5 = 4;
        do {
          uVar6 = iVar5 - 4;
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar6) {
            return;
          }
          if (*(uint *)(iVar4 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + iVar5 * 4) == param_2) {
            iVar4 = *(int *)(param_1 + 0x20);
            if (iVar4 != 0) {
              iVar8 = *(int *)(param_1 + 0x24);
              if (*(uint *)(iVar4 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar4 + iVar5 * 4);
              if (((iVar4 != 0) && (UITextButton::get_Rect(&uStack_50,iVar4,0), iVar8 != 0)) &&
                 (UIImage::set_Rect(iVar8,uStack_50,uStack_4c,uStack_48,uStack_44,0),
                 *(int *)(param_1 + 0x28) != 0)) {
                iVar5 = *(int *)(param_1 + 0x2c);
                func_0x00e97d5c(&uStack_30,0x1f);
                iVar4 = (*(code *)*puStack_2c)(uStack_30,uVar6);
                if (iVar4 != 0) {
                  func_0x00e97d5c(&uStack_30,0x1f);
                  iVar4 = (*(code *)*puStack_2c)(uStack_30,0);
                  if ((iVar4 != 0) && (UIImage::get_Rect(&uStack_60,iVar4,0), iVar5 != 0)) {
                    UIImage::set_Rect(iVar5,uStack_60,uStack_5c,uStack_58,uStack_54,0);
                    SetProps(param_1,uVar6 & 0xff);
                    return;
                  }
                }
              }
            }
            break;
          }
          iVar4 = *(int *)(param_1 + 0x20);
          iVar5 = iVar5 + 1;
        } while (iVar4 != 0);
      }
      goto LAB_00200be6;
    }
    if (iVar4 == 0) goto LAB_00200be6;
    uVar6 = (uint)*(byte *)(iVar4 + 0x4c);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar7;
    }
    iVar5 = *(int *)(iVar4 + 0x50);
    if (uVar6 == *(byte *)(iVar5 + 2)) {
LAB_0020069a:
      if (param_3 == 9) {
        if (*(int *)(param_1 + 0x3c) != 0) goto LAB_002008ec;
      }
      else {
        if (param_3 != 10) {
          return;
        }
        if (*(int *)(param_1 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_30,0xd);
          (*(code *)*puStack_2c)(uStack_30);
          if (*(int *)(param_1 + 0x40) != 0) {
            IAPUI::Create();
            if ((*(int *)(param_1 + 0x40) != 0) &&
               (IAPUI::SetSelection(*(int *)(param_1 + 0x40),2), *(int *)(param_1 + 0x40) != 0)) {
              uVar2 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar7;
      iVar5 = *(int *)(iVar4 + 0x50);
    }
    uVar9 = CONCAT44(iVar5,iVar4);
    if (uVar6 == *(byte *)(iVar5 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    if (((*(byte *)((int)uVar9 + 0xad) & 1) != 0) && (*(int *)((int)uVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*piVar7 + 0x50);
    }
    if (uVar6 != *(byte *)(iVar4 + 0x15) || param_3 != 9) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
LAB_002008ec:
      uVar2 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&uStack_30,uVar2);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  System.Object::_ctor(iVar4,0);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar9 >> 0x20);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return;
}



