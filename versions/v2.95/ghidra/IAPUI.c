// IAPUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAPUI___ctor (IAPUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d3c9c

void IAPUI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141e378 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39d);
    *(undefined4 *)PTR_DAT_0127ee2c = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    uVar1 = func_0x00e8e864(0x800001dd);
    *(undefined4 *)PTR_DAT_0127ee0c = uVar1;
    cRam0141e378 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,4);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee2c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee0c);
  *(undefined4 *)(param_1 + 100) = uVar1;
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void IAPUI__Create (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dce04

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * IAPUI::Create(int *param_1)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar14;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int iVar15;
  undefined4 *puVar16;
  code *pcVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar20;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s3;
  longlong lVar21;
  uint extraout_s3_00;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar26;
  undefined1 in_q8 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  undefined4 uStack_5fc;
  uint uStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  int iStack_5ec;
  int ******ppppppiStack_5e8;
  undefined4 uStack_5e4;
  uint uStack_5e0;
  undefined4 *puStack_5dc;
  uint uStack_5d8;
  undefined4 uStack_5d4;
  uint uStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  int iStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  int iStack_58c;
  undefined1 auStack_588 [4];
  uint uStack_584;
  undefined *puStack_570;
  int iStack_56c;
  int ******ppppppiStack_568;
  int iStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  uint uStack_548;
  undefined4 *puStack_544;
  uint uStack_540;
  undefined4 uStack_53c;
  uint uStack_538;
  undefined4 *puStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 ******ppppppuStack_4d8;
  undefined4 uStack_4d4;
  uint uStack_4d0;
  undefined4 *puStack_4cc;
  uint uStack_4c8;
  undefined4 uStack_4c4;
  uint uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 *puStack_4a4;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined4 uStack_460;
  int *piStack_45c;
  int *piStack_458;
  int iStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 *****pppppuStack_448;
  undefined4 uStack_444;
  undefined4 *puStack_440;
  undefined4 *puStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined1 auStack_404 [4];
  undefined4 uStack_400;
  undefined *puStack_3ec;
  int iStack_3e8;
  undefined1 *****pppppuStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined1 ****ppppuStack_378;
  undefined4 uStack_374;
  undefined1 auStack_370 [12];
  undefined4 *puStack_364;
  int *piStack_360;
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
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
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 *puStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  undefined1 ****ppppuStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 ***pppuStack_238;
  undefined4 uStack_234;
  undefined1 **ppuStack_230;
  undefined4 uStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  int *piStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141e384 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x39e);
    *(undefined4 *)PTR_DAT_0127edb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x39f);
    *(undefined4 *)PTR_DAT_0127ef70 = uVar8;
    uVar8 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar8;
    uVar8 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x426);
    *(undefined4 *)PTR_DAT_0127ea08 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4c4);
    *(undefined4 *)PTR_DAT_0127f0ec = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
    uVar8 = func_0x00e8f1d0(0x4b3);
    cRam0141e384 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar8;
  }
  auVar23 = (undefined1  [16])0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_20c = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  piVar18 = param_1;
  if (iVar9 == 0) {
LAB_001e21da:
    param_1 = unaff_r11;
    func_0x00e899f0();
  }
  else {
    iVar9 = GameApp::GetNetworkManagerIAP(iVar9,0);
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e21da;
    unaff_r10 = (int *)0x0;
    iVar10 = GameApp::IsConnectedToInternet(iVar10,0);
    if (iVar10 == 1 && iVar9 == 0) {
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        iVar9 = GameApp::CreateNetworkIAP(iVar9,*(undefined4 *)PTR_DAT_0127ea08,0x1f9f,0);
        uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb4);
        GetMithrilPriceRequest::_ctor(uVar8,0);
        if (iVar9 != 0) {
          NetworkManager::SendRequest(iVar9,uVar8,0);
          UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0ec,0);
          goto LAB_001e11a0;
        }
      }
      goto LAB_001e21da;
    }
LAB_001e11a0:
    *(undefined1 *)(param_1 + 0x20) = 0;
    unaff_r11 = (int *)PTR_DAT_0127e7d4;
    iVar10 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *unaff_r11;
    }
    *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x1c) = 0;
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar9 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 == 0 || iVar9 == 0) goto LAB_001e21da;
    if (*(uint *)(iVar9 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = *(int **)(iVar9 + 100);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar9 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 == 0 || iVar9 == 0) goto LAB_001e21da;
    if (*(uint *)(iVar9 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puStack_208 = *(undefined4 **)(iVar9 + 0x54);
    *(undefined1 *)(param_1 + 0x1b) = 0;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    UIBlock::_ctor(iVar9,0);
    param_1[0x10] = iVar9;
    piStack_1ec = (int *)PTR_DAT_0127ccd8;
    iVar10 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *piStack_1ec;
    }
    piStack_220 = *(int **)(*(int *)(iVar10 + 0x50) + 0xc);
    uStack_21c = 0;
    uStack_c8 = auVar23._0_8_;
    uStack_c0 = auVar23._8_8_;
    UnityEngine.Rect::_ctor(piStack_220,&uStack_c8,0,0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 8))
    ;
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_220 = uStack_c0._4_4_;
    uStack_21c = 0;
    UIControl::set_Rect(iVar9,(undefined4)uStack_c8,uStack_c8._4_4_,(undefined4)uStack_c0);
    iVar9 = param_1[0x10];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    puStack_1fc = (undefined4 *)PTR_DAT_0127d3a0;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar9,0);
    param_1[0x11] = iVar9;
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_220 = (int *)0x0;
    UIImage::AddObject(iVar9,unaff_r10,0,0);
    iVar9 = param_1[0x11];
    if (iVar9 == 0) goto LAB_001e21da;
    UIImage::GetObjectRect(&uStack_d8,iVar9,0);
    piStack_220 = piStack_cc;
    uStack_21c = 0;
    UIImage::set_Rect(iVar9,uStack_d8,uStack_d4,uStack_d0);
    iVar9 = param_1[0x11];
    uStack_dc = 0;
    uStack_e0 = 0;
    UnityEngine.Vector2::_ctor
              (&uStack_e0,*(undefined4 *)(*(int *)(*piStack_1ec + 0x50) + 8),
               *(undefined4 *)(*(int *)(*piStack_1ec + 0x50) + 0xc),0);
    if (iVar9 == 0) goto LAB_001e21da;
    UIImage::SetSize(iVar9,uStack_e0,uStack_dc,0);
    iVar9 = func_0x00e919f4(*puStack_1fc);
    UIImage::_ctor(iVar9,0);
    param_1[0x12] = iVar9;
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_220 = (int *)0x0;
    UIImage::AddObject(iVar9,unaff_r10,0,**(undefined4 **)(*unaff_r11 + 0x50));
    iVar9 = param_1[0x12];
    if (iVar9 == 0) goto LAB_001e21da;
    UIImage::GetObjectRect(&uStack_f0,iVar9,0);
    piStack_220 = piStack_e4;
    uStack_21c = 0;
    UIImage::set_Rect(iVar9,uStack_f0,uStack_ec,uStack_e8);
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d890;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(iVar9,0);
    param_1[0x13] = iVar9;
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_220 = *(int **)(*(int *)(*unaff_r11 + 0x50) + 0x10);
    uStack_21c = 0;
    UIButtonBase::AddObject(iVar9,0,unaff_r10,0);
    if (param_1[0x13] == 0) goto LAB_001e21da;
    piStack_204 = unaff_r11;
    piStack_220 = *(int **)(*(int *)(*unaff_r11 + 0x50) + 0x14);
    uStack_21c = 0;
    UIButtonBase::AddObject(param_1[0x13],1,unaff_r10,0);
    iVar9 = param_1[0x13];
    if (iVar9 == 0) goto LAB_001e21da;
    UIButtonBase::GetObjectRect(&uStack_100,iVar9,0,0);
    piStack_220 = piStack_f4;
    uStack_21c = 0;
    UIClickButton::set_Rect(iVar9,uStack_100,uStack_fc,uStack_f8);
    iVar9 = func_0x00e919f4(*puStack_1f8);
    UIClickButton::_ctor(iVar9,0);
    param_1[0x14] = iVar9;
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_220 = (int *)0x1a;
    uStack_21c = 0;
    UIButtonBase::AddObject(iVar9,0,unaff_r10,0);
    if (param_1[0x14] == 0) goto LAB_001e21da;
    piStack_220 = (int *)0x19;
    uStack_21c = 0;
    UIButtonBase::AddObject(param_1[0x14],1,unaff_r10,0);
    iVar9 = param_1[0x14];
    if (iVar9 == 0) goto LAB_001e21da;
    piStack_1f4 = unaff_r10;
    UIButtonBase::GetObjectRect(&uStack_110,iVar9,0,0);
    piStack_220 = piStack_104;
    uStack_21c = 0;
    UIClickButton::set_Rect(iVar9,uStack_110,uStack_10c,uStack_108);
    iVar9 = UIConstant::GetMessage(0,0x2c,0);
    if (iVar9 == 0) goto LAB_001e21da;
    unaff_r11 = (int *)System.String::Replace
                                 (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,
                                  *(undefined4 *)PTR_DAT_0127c910,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
    FrUIText::_ctor(iVar9,0);
    param_1[0x21] = iVar9;
    if (iVar9 == 0) goto LAB_001e21da;
    FrUIText::set_AlignStyle(iVar9,0,0);
    unaff_r10 = (int *)0x0;
    if (param_1[0x21] == 0) goto LAB_001e21da;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),_UNK_001e16d0);
    iVar9 = *(int *)(*piStack_1ec + 0x50);
    uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_06,*(undefined4 *)(iVar9 + 8)),unaff_d10,2);
    piStack_220 = *(int **)(iVar9 + 0x178);
    uStack_21c = *(undefined4 *)(iVar9 + 0x17c);
    uStack_218 = *(undefined4 *)(iVar9 + 0x180);
    uStack_210 = 0;
    uStack_214 = (undefined4)uVar20;
    FrUIText::Set(uStack_214,param_1[0x21],*(undefined4 *)PTR_DAT_0127f07c,unaff_r11,
                  *(undefined4 *)(iVar9 + 0x174));
    if (param_1[0x13] == 0) goto LAB_001e21da;
    piStack_1f0 = (int *)param_1[0x21];
    UIClickButton::get_Rect(auStack_120,param_1[0x13],0);
    uStack_88 = auStack_120._0_8_;
    uStack_80 = auStack_120._8_8_;
    unaff_r10 = (int *)UnityEngine.Rect::get_x(&uStack_88,0);
    in_q8 = auStack_120;
    if (param_1[0x13] == 0) goto LAB_001e21da;
    UIClickButton::get_Rect(auStack_130,param_1[0x13],0);
    uStack_98 = auStack_130._0_8_;
    uStack_90 = auStack_130._8_8_;
    uVar8 = UnityEngine.Rect::get_width(&uStack_98,0);
    in_q8 = auStack_130;
    if (param_1[0x13] == 0) goto LAB_001e21da;
    UIClickButton::get_Rect(auStack_140,param_1[0x13],0);
    uStack_a8 = auStack_140._0_8_;
    uStack_a0 = auStack_140._8_8_;
    uVar11 = UnityEngine.Rect::get_y(&uStack_a8,0);
    unaff_r11 = param_1;
    in_q8 = auStack_140;
    if (param_1[0x13] == 0) goto LAB_001e21da;
    unaff_d14 = CONCAT44(uVar8,uVar8);
    unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                         *(undefined4 *)(*(int *)(*piStack_1ec + 0x50) + 8));
    UIClickButton::get_Rect(&uStack_150,param_1[0x13],0);
    uVar20 = FloatVectorAdd(CONCAT44(unaff_r10,unaff_r10),unaff_d14,2);
    in_q8._8_8_ = auStack_140._8_8_;
    in_q8._0_8_ = 0x41a0000041a00000;
    unaff_d10 = FloatVectorAdd(unaff_d11,unaff_d10,2);
    uStack_b8 = uStack_150;
    uStack_b0 = uStack_148;
    unaff_d12 = FloatVectorAdd(uVar20,0x41a0000041a00000,2);
    unaff_r10 = (int *)UnityEngine.Rect::get_height(&uStack_b8,0);
    uStack_160 = auVar23._0_8_;
    uStack_158 = auVar23._8_8_;
    uStack_21c = 0;
    piStack_220 = unaff_r10;
    UnityEngine.Rect::_ctor(&uStack_160,(int)unaff_d12,uVar11,(int)unaff_d10);
    if (piStack_1f0 == (int *)0x0) goto LAB_001e21da;
    piStack_220 = uStack_158._4_4_;
    uStack_21c = 0;
    FrUIText::set_Rect(piStack_1f0,(undefined4)uStack_160,uStack_160._4_4_,(undefined4)uStack_158);
    IniIAPList(param_1);
    iVar9 = param_1[0x11];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    iVar9 = param_1[0x12];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    iVar9 = param_1[0x13];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    iVar9 = param_1[0x21];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    iVar9 = param_1[0x14];
    func_0x00e97d5c(&iStack_68,0xf,param_1);
    (*(code *)*puStack_64)(iStack_68,iVar9);
    piVar4 = piStack_1f4;
    piStack_1f0 = (int *)PTR_DAT_0127cb44;
    iVar9 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piStack_1f0;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x88);
    uVar11 = *(undefined4 *)PTR_DAT_0127ef70;
    func_0x00e87108(uVar11);
    piVar12 = (int *)func_0x00e860a0(uVar11,uVar8);
    param_1[0x15] = (int)piVar12;
    puVar13 = (undefined4 *)func_0x00e919f4(*puStack_1f8);
    UIClickButton::_ctor(puVar13,0);
    unaff_r10 = piVar4;
    if (piVar12 == (int *)0x0) goto LAB_001e21da;
    if (piVar12[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar13 == (undefined4 *)0x0) ||
       (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar13), iVar9 != 0)) {
      piVar3 = piStack_204;
      piVar12[4] = (int)puVar13;
      iVar9 = param_1[0x15];
      if (iVar9 != 0) {
        if (*(int *)(iVar9 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar9 + 0x10) != 0) {
          piStack_220 = *(int **)(*(int *)(*piVar3 + 0x50) + 4);
          uStack_21c = 0;
          UIButtonBase::AddObject(*(int *)(iVar9 + 0x10),0,piVar4,0);
          iVar9 = param_1[0x15];
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar9 + 0x10) != 0) {
              piStack_220 = *(int **)(*(int *)(*piVar3 + 0x50) + 4);
              uStack_21c = 0;
              UIButtonBase::AddObject(*(int *)(iVar9 + 0x10),1,piVar4,0);
              iVar9 = param_1[0x15];
              if (iVar9 != 0) {
                iVar10 = iVar9;
                if (*(int *)(iVar9 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar10 = param_1[0x15];
                  if (iVar10 == 0) goto LAB_001e21d2;
                }
                piVar18 = *(int **)(*(int *)(*piStack_1f0 + 0x50) + 0x94);
                if (*(int **)(iVar10 + 0xc) <= piVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar10 = *(int *)(iVar10 + (int)piVar18 * 4 + 0x10);
                if (iVar10 != 0) {
                  UIButtonBase::GetObjectRect(&uStack_170,iVar10,0,0);
                  if (*(int *)(iVar9 + 0x10) != 0) {
                    piStack_220 = piStack_164;
                    uStack_21c = 0;
                    UIClickButton::set_Rect(*(int *)(iVar9 + 0x10),uStack_170,uStack_16c,uStack_168)
                    ;
                    iVar9 = param_1[0x15];
                    if (iVar9 != 0) {
                      if (*(int *)(iVar9 + 0xc) == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar8 = *(undefined4 *)(iVar9 + 0x10);
                      func_0x00e97d5c(&iStack_68,0xf,param_1);
                      (*(code *)*puStack_64)(iStack_68,uVar8);
                      piVar12 = (int *)param_1[0x15];
                      puVar13 = (undefined4 *)func_0x00e919f4(*puStack_1f8);
                      UIClickButton::_ctor(puVar13,0);
                      if (piVar12 != (int *)0x0) {
                        if ((uint)piVar12[3] < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar13 != (undefined4 *)0x0) &&
                           (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar13),
                           iVar9 == 0)) goto LAB_001e21de;
                        piVar3 = piStack_204;
                        piVar12[5] = (int)puVar13;
                        iVar9 = param_1[0x15];
                        if (iVar9 != 0) {
                          if (*(uint *)(iVar9 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar9 + 0x14) != 0) {
                            piStack_220 = *(int **)(*(int *)(*piVar3 + 0x50) + 8);
                            uStack_21c = 0;
                            UIButtonBase::AddObject(*(int *)(iVar9 + 0x14),0,piVar4,0);
                            iVar9 = param_1[0x15];
                            if (iVar9 != 0) {
                              if (*(uint *)(iVar9 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (*(int *)(iVar9 + 0x14) != 0) {
                                piStack_220 = *(int **)(*(int *)(*piVar3 + 0x50) + 8);
                                uStack_21c = 0;
                                UIButtonBase::AddObject(*(int *)(iVar9 + 0x14),1,piVar4,0);
                                iVar9 = param_1[0x15];
                                if (iVar9 != 0) {
                                  iVar10 = iVar9;
                                  if (*(uint *)(iVar9 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    iVar10 = param_1[0x15];
                                    if (iVar10 == 0) goto LAB_001e21d2;
                                  }
                                  piVar18 = *(int **)(*(int *)(*piStack_1f0 + 0x50) + 0x98);
                                  if (*(int **)(iVar10 + 0xc) <= piVar18) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar10 = *(int *)(iVar10 + (int)piVar18 * 4 + 0x10);
                                  if (iVar10 != 0) {
                                    UIButtonBase::GetObjectRect(&uStack_180,iVar10,0,0);
                                    if (*(int *)(iVar9 + 0x14) != 0) {
                                      piStack_220 = piStack_174;
                                      uStack_21c = 0;
                                      UIClickButton::set_Rect
                                                (*(int *)(iVar9 + 0x14),uStack_180,uStack_17c,
                                                 uStack_178);
                                      iVar9 = param_1[0x15];
                                      if (iVar9 != 0) {
                                        if (*(uint *)(iVar9 + 0xc) < 2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        uVar8 = *(undefined4 *)(iVar9 + 0x14);
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,uVar8);
                                        iVar9 = func_0x00e919f4(*puStack_1fc);
                                        UIImage::_ctor(iVar9,0);
                                        param_1[0x16] = iVar9;
                                        if (iVar9 != 0) {
                                          piStack_220 = (int *)0x0;
                                          UIImage::AddObject(iVar9,piVar4,0,
                                                             *(undefined1 *)
                                                              (*(int *)(*piStack_204 + 0x50) + 0xc))
                                          ;
                                          iVar9 = param_1[0x15];
                                          if (iVar9 != 0) {
                                            iVar10 = param_1[0x16];
                                            piVar18 = (int *)(uint)*(byte *)(param_1 + 0x1b);
                                            if (*(int **)(iVar9 + 0xc) <= piVar18) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar9 = *(int *)(iVar9 + (int)piVar18 * 4 + 0x10);
                                            if ((iVar9 != 0) &&
                                               (UIClickButton::get_Rect(&uStack_190,iVar9,0),
                                               iVar10 != 0)) {
                                              piStack_220 = piStack_184;
                                              uStack_21c = 0;
                                              UIImage::set_Rect(iVar10,uStack_190,uStack_18c,
                                                                uStack_188);
                                              iVar9 = param_1[0x16];
                                              func_0x00e97d5c(&iStack_68,0xf,param_1);
                                              (*(code *)*puStack_64)(iStack_68,iVar9);
                                              puVar1 = PTR_DAT_0127d3ac;
                                              iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127d3ac);
                                              UINumeric::_ctor(iVar9,0);
                                              param_1[0x1c] = iVar9;
                                              if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_20c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar9 = GameApp::GetInstance(0,0);
                                              if (iVar9 != 0) {
                                                piStack_1ec = (int *)puVar1;
                                                iVar9 = GameApp::GetUserState(iVar9,0);
                                                if (iVar9 != 0) {
                                                  uVar8 = UserState::GetMithril(iVar9,0);
                                                  piVar18 = param_1;
                                                  if (param_1[0x1c] != 0) {
                                                    UINumeric::set_AlignStyle(param_1[0x1c],2,0);
                                                    if (param_1[0x1c] != 0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (param_1[0x1c],0xc1000000,0);
                                                      iVar9 = param_1[0x1c];
                                                      puStack_1f8 = (undefined4 *)PTR_DAT_0127c318;
                                                      uStack_194 = uVar8;
                                                      uVar8 = func_0x00e91990(*(undefined4 *)
                                                                               PTR_DAT_0127c318,
                                                                              &uStack_194);
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      piStack_204 = (int *)PTR_DAT_0127f0ac;
                                                      uVar8 = System.String::Format
                                                                        (0,*(undefined4 *)
                                                                            PTR_DAT_0127f0ac,uVar8,0
                                                                        );
                                                      uVar8 = System.String::Concat
                                                                        (0,*(undefined4 *)
                                                                            PTR_DAT_0127f0f0,uVar8,0
                                                                        );
                                                      piVar18 = (int *)0x0;
                                                      if (iVar9 != 0) {
                                                        piStack_220 = (int *)0x0;
                                                        UINumeric::SetNumeric
                                                                  (iVar9,puStack_208,1,uVar8);
                                                        if (piVar4 != (int *)0x0) {
                                                          iVar9 = param_1[0x1c];
                                                          piStack_220 = (int *)0xe;
                                                          uStack_21c = 0;
                                                          UnitUI::GetModulePositionRect
                                                                    (&uStack_1a4,piVar4,0,0);
                                                          piVar18 = param_1;
                                                          if (iVar9 != 0) {
                                                            piStack_220 = piStack_198;
                                                            uStack_21c = 0;
                                                            UINumeric::set_Rect(iVar9,uStack_1a4,
                                                                                uStack_1a0,
                                                                                uStack_19c);
                                                            iVar9 = param_1[0x1c];
                                                            func_0x00e97d5c(&iStack_68,0xf,param_1);
                                                            (*(code *)*puStack_64)(iStack_68,iVar9);
                                                            iVar9 = func_0x00e919f4(*piStack_1ec);
                                                            UINumeric::_ctor(iVar9,0);
                                                            param_1[0x1d] = iVar9;
                                                            iVar9 = GameApp::GetInstance(0,0);
                                                            if ((iVar9 != 0) &&
                                                               (iVar9 = GameApp::GetUserState
                                                                                  (iVar9,0),
                                                               iVar9 != 0)) {
                                                              uVar8 = UserState::GetCash(iVar9,0);
                                                              if (param_1[0x1d] != 0) {
                                                                UINumeric::set_AlignStyle
                                                                          (param_1[0x1d],0,0);
                                                                unaff_r11 = piVar4;
                                                                if (param_1[0x1d] != 0) {
                                                                  UINumeric::set_SpacingOffsetX
                                                                            (param_1[0x1d],
                                                                             0xc1000000,0);
                                                                  iVar9 = param_1[0x1d];
                                                                  uStack_1a8 = uVar8;
                                                                  uVar8 = func_0x00e91990(*
                                                  puStack_1f8,&uStack_1a8);
                                                  uVar8 = System.String::Format
                                                                    (0,*piStack_204,uVar8,0);
                                                  uVar8 = System.String::Concat
                                                                    (0,*(undefined4 *)
                                                                        PTR_DAT_0127f0a8,uVar8,0);
                                                  unaff_r10 = (int *)0x0;
                                                  if (iVar9 != 0) {
                                                    piStack_220 = (int *)0x0;
                                                    UINumeric::SetNumeric(iVar9,puStack_208,1,uVar8)
                                                    ;
                                                    iVar9 = param_1[0x1d];
                                                    piStack_220 = (int *)0xf;
                                                    uStack_21c = 0;
                                                    UnitUI::GetModulePositionRect
                                                              (&uStack_1b8,piVar4,0,0);
                                                    unaff_r10 = (int *)0xf;
                                                    if (iVar9 != 0) {
                                                      piStack_220 = piStack_1ac;
                                                      uStack_21c = 0;
                                                      UINumeric::set_Rect(iVar9,uStack_1b8,
                                                                          uStack_1b4,uStack_1b0);
                                                      iVar9 = param_1[0x1d];
                                                      func_0x00e97d5c(&iStack_68,0xf,param_1);
                                                      (*(code *)*puStack_64)(iStack_68,iVar9);
                                                      unaff_r10 = param_1;
                                                      unaff_r11 = (int *)0x0;
                                                      piStack_200 = param_1;
                                                      if (param_1[0x17] != 0) {
                                                        func_0x00e97d5c(&iStack_68,0x17);
                                                        (*(code *)*puStack_64)(iStack_68);
                                                        iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127ee28);
                                                        System.Collections.Generic.List<Cookie>::
                                                        _ctor(iVar9,*(undefined4 *)PTR_DAT_0127ee08)
                                                        ;
                                                        param_1[0x17] = iVar9;
                                                        unaff_d10 = 0x3f0000003f000000;
                                                        unaff_d12 = 0xbf000000bf000000;
                                                        unaff_d14 = 0x4200000042000000;
                                                        piStack_204 = (int *)PTR_DAT_0127d324;
                                                        puStack_208 = (undefined4 *)PTR_DAT_0127d2e4
                                                        ;
                                                        piStack_1ec = (int *)0x0;
                                                        unaff_r11 = piStack_1f4;
                                                        while( true ) {
                                                          iVar9 = *piStack_1f0;
                                                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar9 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar9 = *piStack_1f0;
                                                          }
                                                          if (*(int *)(*(int *)(iVar9 + 0x50) + 0x88
                                                                      ) <= (int)piStack_1ec) break;
                                                          piStack_220 = (int *)0x11;
                                                          uStack_21c = 0;
                                                          UnitUI::GetModulePositionRect
                                                                    (auStack_1c8,unaff_r11,0,0);
                                                          uStack_78 = auStack_1c8._0_8_;
                                                          uStack_70 = auStack_1c8._8_8_;
                                                          in_q8 = auStack_1c8;
                                                          piVar18 = (int *)UnityEngine.Rect::get_x
                                                                                     (&uStack_78,0);
                                                          uVar8 = UnityEngine.Rect::get_width
                                                                            (&uStack_78,0);
                                                          iVar9 = *piStack_1f0;
                                                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar9 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar9 = *piStack_1f0;
                                                          }
                                                          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) +
                                                                          0x9c);
                                                          unaff_r11 = (int *)0x0;
                                                          if (iVar9 == 0) goto LAB_001e21d2;
                                                          unaff_d13 = CONCAT44(uVar8,uVar8);
                                                          if (*(int **)(iVar9 + 0xc) <= piStack_1ec)
                                                          {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar9 = *(int *)(iVar9 + (int)piStack_1ec
                                                                                   * 4 + 0x10);
                                                          puStack_1f8 = (undefined4 *)
                                                                        func_0x00e919f4(*piStack_204
                                                                                       );
                                                          System.Collections.Generic.List<Cookie>::
                                                          _ctor(puStack_1f8,*puStack_208);
                                                          uVar27 = FloatVectorMult(unaff_d13,
                                                                                                                                                                      
                                                  0x3f0000003f000000,2,0x20);
                                                  iVar9 = iVar9 * 0x20 + -0x20;
                                                  iVar10 = -1;
                                                  uVar20 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                     0x20);
                                                  uVar27 = FloatVectorAdd(CONCAT44(piVar18,piVar18),
                                                                          uVar27,2);
                                                  in_q8._0_8_ = FloatVectorMult(uVar20,
                                                  0x3f0000003f000000,2,0x20);
                                                  unaff_d11 = FloatVectorSub(uVar27,in_q8._0_8_,2,
                                                                             0x20);
                                                  while( true ) {
                                                    unaff_r11 = (int *)0x0;
                                                    iVar9 = *piStack_1f0;
                                                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar9 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar9 = *piStack_1f0;
                                                    }
                                                    piVar18 = piStack_1f4;
                                                    iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x9c);
                                                    if (iVar9 == 0) goto LAB_001e21d2;
                                                    if (*(int **)(iVar9 + 0xc) <= piStack_1ec) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar10 = iVar10 + 1;
                                                    if (*(int *)(iVar9 + (int)piStack_1ec * 4 + 0x10
                                                                ) <= iVar10) break;
                                                    iVar9 = func_0x00e919f4(*puStack_1fc);
                                                    UIImage::_ctor(iVar9,0);
                                                    if (iVar9 == 0) goto LAB_001e21d2;
                                                    piStack_220 = (int *)0x0;
                                                    UIImage::AddObject(iVar9,piVar18,0,0x11);
                                                    uVar8 = UnityEngine.Rect::get_width
                                                                      (&uStack_78,0);
                                                    in_q8._0_8_ = FloatVectorMult(CONCAT44(uVar8,
                                                  uVar8),0xbf000000bf000000,2,0x20);
                                                  unaff_d13 = FloatVectorAdd(unaff_d11,in_q8._0_8_,2
                                                                            );
                                                  unaff_r10 = (int *)UnityEngine.Rect::get_y
                                                                               (&uStack_78,0);
                                                  uVar8 = UnityEngine.Rect::get_width(&uStack_78,0);
                                                  piStack_220 = (int *)UnityEngine.Rect::get_height
                                                                                 (&uStack_78,0);
                                                  piVar18 = (int *)0x0;
                                                  uStack_1d8 = auVar23._0_8_;
                                                  uStack_1d0 = auVar23._8_8_;
                                                  uStack_21c = 0;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_1d8,(int)unaff_d13,unaff_r10,
                                                             uVar8);
                                                  unaff_r11 = (int *)0x0;
                                                  piStack_220 = uStack_1d0._4_4_;
                                                  uStack_21c = 0;
                                                  UIImage::set_Rect(iVar9,(undefined4)uStack_1d8,
                                                                    uStack_1d8._4_4_,
                                                                    (undefined4)uStack_1d0);
                                                  if (puStack_1f8 == (undefined4 *)0x0)
                                                  goto LAB_001e21d2;
                                                  func_0x00e97d5c(&iStack_68,0x16);
                                                  (*(code *)*puStack_64)(iStack_68,iVar9);
                                                  unaff_d11 = FloatVectorAdd(unaff_d11,
                                                                             0x4200000042000000,2);
                                                  unaff_r10 = piStack_200;
                                                  }
                                                  if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
                                                  func_0x00e97d5c(&iStack_68,0x16);
                                                  (*(code *)*puStack_64)(iStack_68,puStack_1f8);
                                                  piStack_1ec = (int *)((int)piStack_1ec + 1);
                                                  unaff_r11 = piVar18;
                                                  }
                                                  piVar18 = unaff_r11;
                                                  if (unaff_r10[0x17] != 0) {
                                                    iVar9 = 0;
                                                    piVar18 = &iStack_68;
                                                    goto LAB_001e1ec6;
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
LAB_001e21d2:
      func_0x00e899f0();
LAB_001e21d6:
      func_0x00e899f0();
      goto LAB_001e21da;
    }
  }
LAB_001e21de:
  func_0x00e89c8c();
  iVar9 = func_0x001c50f0();
  uVar20 = in_q8._0_8_;
  uVar27 = CONCAT44(extraout_s1_07,extraout_s0);
  uStack_224 = 0x1e21e7;
  iVar9 = *(int *)(iVar9 + 0x68);
  uVar8 = extraout_r1_00;
  puStack_228 = auStack_60 + 0x58;
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
    uVar20 = in_q8._0_8_;
    uVar27 = CONCAT44(extraout_s1_08,extraout_s0_00);
    uVar8 = extraout_r1_01;
  }
  puVar13 = *(undefined4 **)(iVar9 + 0x40);
  if (puVar13 != (undefined4 *)0x0) {
    uVar20 = CONCAT44(uVar8,uVar8);
    uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),puVar13[0x1c]);
  }
  uVar20 = FixedToFP(uVar20,0,0,0,0x20);
  uVar20 = FloatVectorMult(uVar20,uVar27,2,0x20);
  if (puVar13 != (undefined4 *)0x0) {
    puVar13[0x16] = (int)uVar20;
    return puVar13;
  }
  iVar9 = func_0x00e899f0(0,uVar8,0);
  uStack_22c = 0x90e27;
  pppuStack_238 = &ppuStack_230;
  if (*(int *)(iVar9 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar9 + 0x40) + 0x41);
  }
  ppuStack_230 = &puStack_228;
  iStack_2cc = func_0x00e899f0(0);
  cVar2 = cRam0141c708;
  uStack_234 = 0x90e3d;
  uStack_290 = auVar23._0_8_;
  uStack_288 = auVar23._8_8_;
  puStack_29c = auStack_370;
  iStack_2a8 = iRam000912a8 + 0x90e78;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a0 = (uRam000912ac | 1) + 0x90e8c;
  ppppuStack_2a4 = &pppuStack_238;
  uStack_280 = unaff_d10;
  uStack_278 = unaff_d11;
  uStack_270 = unaff_d12;
  uStack_268 = unaff_d13;
  uStack_260 = unaff_d14;
  func_0x00e0bfbc(auStack_2c4);
  if (cVar2 == '\0') {
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar8;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar8;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar8;
    puStack_2c0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar8;
    cRam0141c708 = '\x01';
  }
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = &uStack_314;
  uStack_314 = 0;
  uStack_324 = 0;
  uStack_310 = uStack_320;
  uStack_30c = uStack_31c;
  uStack_308 = uStack_318;
  if (*(int *)(iStack_2cc + 0x3c) == 0) {
LAB_00091274:
    puStack_2c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_364 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_2c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_334,*(int *)(iStack_2cc + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_314 = uStack_334;
    uStack_310 = uStack_330;
    uStack_30c = uStack_32c;
    uStack_308 = uStack_328;
    puStack_358 = (undefined4 *)PTR_DAT_0127d150;
    puStack_35c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_2c0 = (undefined4 *)0x11;
      iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_314,*puStack_358);
      puVar16 = puStack_358;
      if (iVar9 != 1) break;
      puStack_2c0 = (undefined4 *)0x12;
      piVar4 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_314,*puStack_35c);
      if (piVar4 == (int *)0x0) {
        puStack_2c0 = (undefined4 *)0x1;
        piVar4 = (int *)func_0x00e899f0();
      }
      if (piVar4[0xf] == 0) {
        puStack_2c0 = (undefined4 *)0x2;
        piVar4 = (int *)func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x3;
      piStack_360 = piVar4;
      func_0x00e97d5c(&uStack_304,5);
      puStack_2c0 = (undefined4 *)0x4;
      (*(code *)*puStack_300)(uStack_304);
      if (piStack_360[0x10] == 0) {
        puStack_2c0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_2fc,5);
      puStack_2c0 = (undefined4 *)0x7;
      (*(code *)*puStack_2f8)(uStack_2fc);
      if (piStack_360[0x11] == 0) {
        puStack_2c0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_2f4,5);
      puStack_2c0 = (undefined4 *)0xa;
      (*(code *)*puStack_2f0)(uStack_2f4);
      if (piStack_360[0x12] == 0) {
        puStack_2c0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_2ec,5);
      puStack_2c0 = (undefined4 *)0xd;
      (*(code *)*puStack_2e8)(uStack_2ec);
      if (piStack_360[0x13] == 0) {
        puStack_2c0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_2c0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_2e4,5);
      puStack_2c0 = (undefined4 *)0x10;
      (*(code *)*puStack_2e0)(uStack_2e4);
    }
    unaff_r10 = (int *)0x0;
    puVar13 = (undefined4 *)0xffffffff;
    uStack_344 = uStack_314;
    uStack_340 = uStack_310;
    uStack_33c = uStack_30c;
    uStack_338 = uStack_308;
    puStack_2c0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar9 != 0) {
      puStack_2c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_2d4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_2c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2d0)(uStack_2d4);
      piVar18 = (int *)0x0;
      piStack_360 = (int *)0x0;
      uStack_2c8 = 0;
      if (*(int *)(iStack_2cc + 0x3c) == 0) goto LAB_00091274;
      puStack_2c0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_324,*(int *)(iStack_2cc + 0x3c),*puStack_364);
      puStack_358 = puVar16;
      while( true ) {
        puStack_2c0 = (undefined4 *)0x17;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_324,*puStack_358);
        piVar18 = piStack_360;
        if (iVar9 != 1) break;
        puStack_2c0 = (undefined4 *)0x18;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_324,*puStack_35c);
        if (iVar9 == 0) {
          puStack_2c0 = (undefined4 *)0x13;
          iVar9 = func_0x00e899f0();
        }
        if (*(int *)(iVar9 + 0x50) == 0) {
          puStack_2c0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_2c0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_2dc,5);
        puStack_2c0 = (undefined4 *)0x16;
        (*(code *)*puStack_2d8)(uStack_2dc);
      }
      puVar13 = (undefined4 *)0xffffffff;
      uStack_354 = uStack_324;
      uStack_350 = uStack_320;
      uStack_34c = uStack_31c;
      uStack_348 = uStack_318;
      puStack_2c0 = (undefined4 *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar9 != 0) {
        puStack_2c0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_2d4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_2c0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_2d0)(uStack_2d4);
        puStack_2c0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_2cc);
        puVar13 = (undefined4 *)func_0x00e0bfa4(auStack_2c4);
        return puVar13;
      }
    }
  }
  puStack_2c0 = puVar13;
  func_0x00e899f0();
  puStack_2c0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_2c0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_2c0 = (undefined4 *)0xffffffff;
  iStack_408 = func_0x00085808(piVar18);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_408;
  cVar2 = cRam0141c70c;
  uStack_374 = 0x912a7;
  uStack_3d0 = auVar23._0_8_;
  uStack_3c8 = auVar23._8_8_;
  puStack_3dc = (undefined1 *)&puStack_440;
  iStack_3e8 = iRam00091514 + 0x912ea;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  iStack_3e0 = (uRam00091518 | 1) + 0x912fc;
  pppppuStack_3e4 = &ppppuStack_378;
  uStack_3c0 = unaff_d10;
  uStack_3b8 = unaff_d11;
  uStack_3b0 = unaff_d12;
  uStack_3a8 = unaff_d13;
  uStack_3a0 = unaff_d14;
  ppppuStack_378 = &pppuStack_238;
  func_0x00e0bfbc(auStack_404);
  if (cVar2 == '\0') {
    uStack_400 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar8;
    uStack_400 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_400 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar8;
    uStack_400 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar8;
    uStack_400 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar8;
    cRam0141c70c = '\x01';
  }
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_428 = 0;
  uStack_400 = 0xffffffff;
  UIPanelX::Destory(iStack_408);
  if (*(int *)(iStack_408 + 0x3c) == 0) {
LAB_000914ca:
    puVar13 = (undefined4 *)func_0x00e0bfa4(auStack_404);
    return puVar13;
  }
  uStack_400 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_428,*(int *)(iStack_408 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_43c = (undefined4 *)PTR_DAT_0127d150;
  puStack_440 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_400 = 3;
    iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_428,*puStack_43c);
    if (iVar9 != 1) break;
    uStack_400 = 4;
    iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_428,*puStack_440);
    if (iVar9 != 0) {
      uStack_400 = 1;
      func_0x00e97d5c(&uStack_418,7);
      uStack_400 = 2;
      (*(code *)*puStack_414)(uStack_418);
    }
  }
  uStack_438 = uStack_428;
  uStack_434 = uStack_424;
  uStack_430 = uStack_420;
  uStack_42c = uStack_41c;
  uStack_400 = 0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar9 == 0) {
    uStack_400 = 0xffffffff;
    func_0x00e899f0();
    uStack_400 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_400 = 0xffffffff;
    func_0x00e97d9c(&uStack_410,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_400 = 0xffffffff;
    (*(code *)*puStack_40c)(uStack_410);
    if (*(int *)(iStack_408 + 0x3c) != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d5c(&uStack_410,0x17);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
      goto LAB_000914ca;
    }
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  iVar9 = func_0x00e0bfa0();
  iStack_454 = extraout_r3_00 << 4;
  uStack_444 = 0x91515;
  uStack_44c = 0xffffffff;
  uStack_450 = 1;
  uStack_460 = 0;
  uStack_4a0 = auVar23._0_8_;
  uStack_498 = auVar23._8_8_;
  uStack_490 = unaff_d10;
  uStack_488 = unaff_d11;
  uStack_480 = unaff_d12;
  uStack_478 = unaff_d13;
  uStack_470 = unaff_d14;
  piStack_45c = unaff_r10;
  piStack_458 = param_1;
  pppppuStack_448 = &ppppuStack_378;
  if (*(int *)(iVar9 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_4a8,6);
    (*(code *)*puStack_4a4)(uStack_4a8);
    iVar10 = *(int *)(iVar9 + 0x40);
    if (iVar10 != 0) {
      uStack_4d0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar10 + 0x58),*(undefined4 *)(iVar10 + 0x50),
                 *(undefined4 *)(iVar10 + 0x54));
      if (*(int *)(iVar9 + 0x40) != 0) {
        iVar10 = iVar9 + 0x44;
        uVar8 = UnityEngine.Rect::get_x(iVar10,0);
        uVar20 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 0x54)),0,0,0,0x20);
        auVar23._0_8_ = 0x41a0000041a00000;
        uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar20,2);
        uVar8 = UnityEngine.Rect::get_y(iVar10,0);
        unaff_d12 = CONCAT44(uVar8,uVar8);
        uVar8 = UnityEngine.Rect::get_height(iVar10,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar9 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_4a8,0x14);
          puStack_4bc = (undefined4 *)(*(code *)*puStack_4a4)(uStack_4a8);
          if (0 < (int)puStack_4bc) {
            auVar23._0_8_ = FloatVectorAdd(unaff_d10,auVar23._0_8_,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar15 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_4bc,puStack_4bc),0,0,0,0x20);
            do {
              if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_4a8,0x1f);
              uVar5 = (*(code *)*puStack_4a4)(uStack_4a8,iVar15);
              iVar6 = 0;
              if (uVar5 != 0) {
                iVar6 = *(int *)(iVar9 + 0x40);
              }
              if (uVar5 == 0 || iVar6 == 0) goto LAB_000917c6;
              auVar24._12_4_ = auVar23._12_4_;
              auVar24._0_8_ = auVar23._0_8_;
              auVar24._8_4_ = *(undefined4 *)(iVar6 + 0x70);
              uStack_4d0 = 0;
              uVar8 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                 *(undefined4 *)(iVar6 + 0x54));
              uVar20 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar9 + 0x54)),0,0,0,
                                    0x20);
              uVar20 = FloatVectorMult(uVar20,auVar24._8_8_,2,0x20);
              auVar23._0_8_ = auVar24._0_8_;
              uVar20 = FloatVectorAdd(auVar23._0_8_,uVar20,2);
              uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar8,uVar8),2,0x20);
              uVar27 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              auVar23._8_8_ = FloatVectorAdd(uVar20,uVar27,2);
              fVar7 = (float)UnityEngine.Rect::get_x(iVar10,0);
              uVar20 = FloatVectorAdd(unaff_d11,auVar23._8_8_,2);
              if (fVar7 <= (float)uVar20) {
                uVar11 = *(undefined4 *)(iVar9 + 0x54);
                uStack_4c0 = uVar5;
                uVar8 = UnityEngine.Rect::get_x(iVar10,0);
                if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000917c6;
                uVar20 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
                uVar27 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar9 + 0x40) + 0x70)),2,
                                         0x20);
                lVar21 = FloatVectorAdd(auVar23._8_8_,uVar20,2);
                uVar20 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar27,2);
                if ((float)uVar20 < (float)lVar21) {
                  uVar11 = *(undefined4 *)(iVar9 + 0x54);
                  uVar8 = UnityEngine.Rect::get_x(iVar10,0);
                  if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000917c6;
                  uVar20 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
                  uVar28 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar9 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar27 = auVar23._0_8_;
                  uVar26 = FloatVectorAdd(auVar23._8_8_,uVar20,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar28,2);
                  uVar8 = UnityEngine.Rect::get_x(iVar10,0);
                  lVar21 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar20 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar9 + 0x54));
                  uVar28 = FloatVectorSub(uVar26,unaff_d11,2,0x20);
                  uVar26 = FixedToFP(uVar20,0,0,0,0x20);
                  uVar26 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar26,2,0x20);
                  auVar23._8_8_ = FloatVectorAdd(uVar28,uVar26,2);
                  auVar23._0_8_ = uVar27;
                }
                uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
                uVar8 = (undefined4)((ulonglong)lVar21 >> 0x20);
                uVar5 = uStack_4c0;
              }
              else {
                uVar8 = UnityEngine.Rect::get_x(iVar10,0);
                if (*(int *)(iVar9 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar8,uVar8);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar9 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar8 = UnityEngine.Rect::get_x(iVar10,0);
                uVar27 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar20 = FloatVectorSub(CONCAT44(uVar8,uVar8),auVar23._8_8_,2,0x20);
                auVar23._8_8_ = FloatVectorSub(uVar27,uVar20,2,0x20);
                uVar8 = extraout_s3;
                uVar11 = extraout_s1_02;
              }
              uVar27 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(iVar9 + 0x58)),0,0,0,0x20);
              puStack_4cc = (undefined4 *)0x0;
              uVar20 = FixedToFP(CONCAT44(uVar11,*(undefined4 *)(iVar9 + 0x54)),0,0,0,0x20);
              uVar26 = FloatVectorMult(uVar27,0xbf000000bf000000,2,0x20);
              uStack_4d0 = (uint)uVar27;
              uVar27 = FloatVectorAdd(unaff_d10,uVar26,2);
              uStack_4b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_4ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_4b8 = 0;
              UnityEngine.Rect::_ctor(&uStack_4b8,auVar23._8_4_,(int)uVar27,(int)uVar20);
              uStack_4d0 = uStack_4ac;
              UISliderIAP.UIIAPIcon::set_Rect(uVar5,uStack_4b8,uStack_4b4,uStack_4b0);
              uStack_4d0 = *(uint *)(iVar9 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar5,*(undefined4 *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48),
                         *(undefined4 *)(iVar9 + 0x4c));
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)puStack_4bc);
          }
          return puStack_4bc;
        }
      }
    }
  }
LAB_000917c6:
  uVar20 = func_0x00e899f0();
  uStack_554 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_58c = (int)uVar20;
  uStack_4d4 = 0x917cb;
  uStack_530 = auVar23._0_8_;
  uStack_528 = auVar23._8_8_;
  puStack_560 = (undefined1 *)&uStack_5e0;
  puVar16 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c710;
  puVar13 = &uStack_554;
  uStack_538 = uStack_4c0;
  uStack_53c = uStack_4c4;
  uStack_540 = uStack_4c8;
  uStack_548 = uStack_4d0;
  puStack_544 = puStack_4cc;
  uVar5 = (uint)bRam0141c710;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  iStack_56c = iRam00091b40 + 0x91848;
  iStack_564 = (uRam00091b44 | 1) + 0x91850;
  ppppppiStack_568 = (int ******)&ppppppuStack_4d8;
  uStack_550 = extraout_r2;
  uStack_54c = extraout_r3_01;
  puStack_534 = puVar16;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  ppppppuStack_4d8 = &pppppuStack_448;
  func_0x00e0bfbc(auStack_588);
  if (uVar5 == 0) {
    puVar13 = (undefined4 *)0xffffffff;
    uStack_584 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar11;
    uStack_584 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_584 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar11;
    uStack_584 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar11;
    uStack_584 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar11;
    bRam0141c710 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (*(int *)(iStack_58c + 0x40) == 0) {
    uStack_584 = 0xffffffff;
    func_0x00e899f0();
    uVar19 = uStack_4c8;
LAB_00091b1a:
    uStack_584 = uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_584 = 0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    uVar19 = uStack_538;
    puVar13 = puStack_544;
    uVar5 = uStack_548;
    puVar16 = puStack_590;
    uStack_584 = 0xffffffff;
    uStack_5e0 = uStack_548;
    puStack_5dc = puStack_544;
    uStack_5d8 = uStack_540;
    uStack_5d4 = uStack_53c;
    uStack_5d0 = uStack_538;
    puStack_5cc = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,uStack_550,uStack_54c);
    if (*(int *)(iStack_58c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_584 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5ac,*(int *)(iStack_58c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_584 = 5;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*puStack_5c4);
        if (iVar9 != 1) goto LAB_00091a38;
        uStack_584 = 6;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5ac,*puStack_5c8);
        if (iVar9 == 0) {
          uStack_584 = 1;
          func_0x00e899f0();
          iVar9 = extraout_r2_00;
        }
        uStack_584 = 2;
        iStack_5c0 = iVar9;
        iVar9 = UIControl::get_Enable(iVar9,0);
      } while (iVar9 == 0);
      uStack_584 = 3;
      func_0x00e97d5c(&uStack_59c,8,iStack_5c0);
      uVar19 = uStack_548;
      uStack_584 = 4;
      uStack_5e0 = uStack_548;
      puStack_5dc = puStack_544;
      uStack_5d8 = uStack_540;
      uStack_5d4 = uStack_53c;
      uStack_5d0 = uStack_538;
      puStack_5cc = puStack_598;
      iVar9 = (*(code *)*puStack_598)(uStack_59c,uStack_554,uStack_550,uStack_54c);
    } while (iVar9 == 0);
    puVar13 = (undefined4 *)0x1;
    puVar16 = (undefined4 *)0x71;
    while( true ) {
      uVar8 = 0;
      uVar5 = 0xffffffff;
      uStack_5bc = uStack_5ac;
      uStack_5b8 = uStack_5a8;
      uStack_5b4 = uStack_5a4;
      uStack_5b0 = uStack_5a0;
      uStack_584 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar9 == 0) break;
      uStack_584 = 0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_584 = 0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar16 == (undefined4 *)0x61) || (puVar16 != (undefined4 *)0x71)) {
        uStack_584 = 0xffffffff;
        uStack_5e0 = uStack_548;
        puStack_5dc = puStack_544;
        uStack_5d8 = uStack_540;
        uStack_5d4 = uStack_53c;
        uStack_5d0 = uStack_538;
        puVar13 = (undefined4 *)UIPanelX::HandleInput(iStack_58c,uStack_554,uStack_550,uStack_54c);
      }
      func_0x00e0bfa4(auStack_588);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_534) {
        return puVar13;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar16 = (undefined4 *)0x61;
      puVar13 = (undefined4 *)0x0;
    }
  }
  uStack_584 = uVar5;
  func_0x00e899f0();
  uStack_584 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_584 = 0xffffffff;
  func_0x00085808(uVar8);
  iVar9 = *(int *)(extraout_r3_02 + 0x28);
  iStack_5f4 = extraout_r3_02 << 4;
  iStack_5ec = (int)puVar16 << 6;
  uStack_5e4 = 0x91b3f;
  uStack_604 = auVar23._0_8_;
  uStack_5fc = uVar8;
  uStack_5f8 = uVar19;
  puStack_5f0 = puVar13;
  ppppppiStack_5e8 = (int ******)&ppppppuStack_4d8;
  if (cRam0141c714 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c714 = '\x01';
  }
  auVar25._4_12_ = auVar23._4_12_;
  auVar25._0_4_ = uStack_5e0;
  if (extraout_r1 == *(undefined4 **)(iVar9 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar9 + 0x40);
    }
    if (*(int *)(iVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_60c,0x14);
      uVar8 = (*(code *)*puStack_608)(uStack_60c);
      iVar10 = *(int *)(iVar9 + 8);
      if (iVar10 != 0) {
        uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar11 = func_0x00e0bf50(extraout_r3_02,(int)uVar20);
        uVar8 = func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
        uVar14 = 1;
        pcVar17 = (code *)*puStack_608;
        uVar22 = auVar25._0_4_;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar10 = *(int *)(iVar9 + 8);
    uVar8 = UIControl::get_Id(extraout_r1,0);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
      uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      uVar14 = 0;
      pcVar17 = (code *)*puStack_608;
      uVar22 = auVar25._0_4_;
      uVar11 = (undefined4)uVar20;
      uVar8 = uVar11;
LAB_00091c44:
      puVar13 = (undefined4 *)(*pcVar17)(uVar8,uStack_60c,iVar9,uVar14,uVar11,uVar22,puStack_608);
      return puVar13;
    }
  }
  puVar13 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141c68c = '\x01';
  }
  uVar8 = func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(uVar8,0);
  puVar13[0xd] = uVar8;
  UIControl::_ctor(puVar13,0);
  UIControl::set_Visible(puVar13,0,0);
  *(undefined1 *)((int)puVar13 + 0x21) = 0;
  return puVar13;
LAB_001e1ec6:
  func_0x00e97d5c(piVar18,0x14);
  iVar10 = (*(code *)*puStack_64)(iStack_68);
  if (iVar10 <= iVar9) {
    piVar4 = (int *)unaff_r10[0x18];
    piStack_1f4 = unaff_r11;
    if (piVar4 != (int *)0x0) {
      piVar12 = (int *)0x4;
      piVar18 = &iStack_68;
      goto LAB_001e1f8e;
    }
    goto LAB_001e21d2;
  }
  if (unaff_r10[0x17] == 0) goto LAB_001e21d6;
  iVar10 = 0;
  while( true ) {
    func_0x00e97d5c(piVar18,0x1f);
    iVar15 = (*(code *)*puStack_64)(iStack_68,iVar9);
    if (iVar15 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar18,0x14);
    iVar15 = (*(code *)*puStack_64)(iStack_68);
    if (iVar15 <= iVar10) break;
    if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar18,0x1f);
    iVar15 = (*(code *)*puStack_64)(iStack_68,iVar9);
    if (iVar15 == 0) goto LAB_001e21d2;
    func_0x00e97d5c(piVar18,0x1f);
    uVar8 = (*(code *)*puStack_64)(iStack_68,iVar10);
    func_0x00e97d5c(piVar18,0xf,unaff_r10);
    (*(code *)*puStack_64)(iStack_68,uVar8);
    iVar10 = iVar10 + 1;
    if (unaff_r10[0x17] == 0) goto LAB_001e21d6;
  }
  iVar9 = iVar9 + 1;
  if (unaff_r10[0x17] == 0) goto LAB_001e21d2;
  goto LAB_001e1ec6;
  while( true ) {
    puVar13 = (undefined4 *)func_0x00e919f4(*puStack_1fc);
    UIImage::_ctor(puVar13,0);
    if ((int *)piVar4[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar13 != (undefined4 *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar13), iVar9 == 0))
    goto LAB_001e21de;
    piVar4[(int)piVar12] = (int)puVar13;
    iVar9 = unaff_r10[0x18];
    if (iVar9 == 0) break;
    if (*(int **)(iVar9 + 0xc) <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = *(int *)(iVar9 + (int)piVar12 * 4);
    piStack_1ec = piVar12;
    if (iVar9 == 0) break;
    piStack_220 = (int *)0x0;
    UIImage::AddObject(iVar9,piStack_1f4,0,0x12);
    iVar9 = unaff_r10[0x18];
    if (iVar9 == 0) break;
    if (*(int **)(iVar9 + 0xc) <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r10[0x17] == 0) break;
    iVar10 = unaff_r10[0x1b];
    func_0x00e97d5c(piVar18,0x1f);
    iVar10 = (*(code *)*puStack_64)(iStack_68,(char)iVar10);
    if (iVar10 == 0) break;
    func_0x00e97d5c(piVar18,0x1f);
    iVar10 = (*(code *)*puStack_64)(iStack_68,param_1);
    if (iVar10 == 0) break;
    UIImage::get_Rect(&uStack_1e8,iVar10,0);
    iVar9 = *(int *)(iVar9 + (int)piStack_1ec * 4);
    if (iVar9 == 0) break;
    piStack_220 = piStack_1dc;
    uStack_21c = 0;
    UIImage::set_Rect(iVar9,uStack_1e8,uStack_1e4,uStack_1e0);
    piVar3 = piStack_1ec;
    iVar9 = unaff_r10[0x18];
    if (iVar9 == 0) break;
    if (*(int **)(iVar9 + 0xc) <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar8 = *(undefined4 *)(iVar9 + (int)piVar3 * 4);
    func_0x00e97d5c(piVar18,0xf,unaff_r10);
    (*(code *)*puStack_64)(iStack_68,uVar8);
    piVar4 = (int *)unaff_r10[0x18];
    piVar12 = (int *)((int)piVar3 + 1);
    unaff_r11 = piVar3;
    if (piVar4 == (int *)0x0) break;
LAB_001e1f8e:
    param_1 = piVar12 + -1;
    unaff_r11 = param_1;
    if (piVar4[3] <= (int)param_1) {
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(iVar9,0);
      unaff_r10[0x1a] = iVar9;
      piVar18 = unaff_r10;
      if (iVar9 != 0) {
        UISliderIAP::Create(iVar9,piStack_1f4,0);
        SetUIIAP(unaff_r10,0);
        iVar9 = unaff_r10[0x1a];
        func_0x00e97d5c(&iStack_68,0xf,unaff_r10);
        (*(code *)*puStack_64)(iStack_68,iVar9);
        iVar10 = unaff_r10[0xf];
        iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee68);
        NetLoadingUI::_ctor(iVar9,iVar10);
        unaff_r10[0x1e] = iVar9;
        if ((iVar9 != 0) && (NetLoadingUI::Create(iVar9), unaff_r10[0x1e] != 0)) {
          func_0x00e97d5c(&iStack_68,0xd);
          (*(code *)*puStack_64)(iStack_68);
          iVar9 = unaff_r10[0x1e];
          func_0x00e97d5c(&iStack_68,0xf,unaff_r10);
          (*(code *)*puStack_64)(iStack_68,iVar9);
          iVar10 = unaff_r10[0xf];
          iVar9 = 0;
          if (iVar10 != 0) {
            iVar9 = *(int *)(iVar10 + 0x24);
          }
          if (iVar10 != 0 && iVar9 != 0) {
            UIManager::SetEnable(iVar9,0,0);
            UIPanelX::SetUIHandler(unaff_r10,unaff_r10,0);
            iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3c0);
            Shop::_ctor(iVar9,0);
            if (iVar9 != 0) {
              Shop::CreateIAPShopData(iVar9,0);
              puVar13 = (undefined4 *)Shop::GetIAPList(iVar9,0);
              unaff_r10[0x1f] = (int)puVar13;
              return puVar13;
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_001e21d2;
}



// void IAPUI__SetSelection (IAPUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1de1e8

/* WARNING: Removing unreachable block (ram,0x0009110e) */
/* WARNING: Removing unreachable block (ram,0x00091248) */

undefined4 * IAPUI::SetSelection(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar9;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int unaff_r6;
  uint uVar13;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 in_d0;
  undefined4 extraout_s1_06;
  undefined4 extraout_s3;
  longlong lVar14;
  uint extraout_s3_00;
  undefined8 unaff_d8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 in_q8 [16];
  undefined8 uVar18;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  int iStack_3d4;
  undefined4 *puStack_3d0;
  int iStack_3cc;
  int ******ppppppiStack_3c8;
  undefined4 uStack_3c4;
  uint uStack_3c0;
  undefined4 *puStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  int iStack_36c;
  undefined1 auStack_368 [4];
  uint uStack_364;
  undefined *puStack_350;
  int iStack_34c;
  int ******ppppppiStack_348;
  int iStack_344;
  undefined1 *puStack_340;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  undefined4 *puStack_324;
  uint uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  int *****pppppiStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  undefined4 *puStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int ****ppppiStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  undefined4 uStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int ****ppppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  undefined4 *puStack_144;
  int iStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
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
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int ***pppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  uVar16 = in_q8._0_8_;
  iVar8 = *(int *)(param_1 + 0x68);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
    uVar16 = in_q8._0_8_;
    in_d0 = CONCAT44(extraout_s1_06,extraout_s0);
    param_2 = extraout_r1_00;
  }
  puVar2 = *(undefined4 **)(iVar8 + 0x40);
  if (puVar2 != (undefined4 *)0x0) {
    uVar16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),puVar2[0x1c]);
  }
  uVar16 = FixedToFP(uVar16,0,0,0,0x20);
  uVar16 = FloatVectorMult(uVar16,in_d0,2,0x20);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x16] = (int)uVar16;
    return puVar2;
  }
  iVar8 = func_0x00e899f0(0,param_2,0);
  iStack_c = 0x90e27;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar8 + 0x40) != 0) {
    return (undefined4 *)(uint)*(byte *)(*(int *)(iVar8 + 0x40) + 0x41);
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  iStack_ac = func_0x00e899f0(0);
  cVar1 = cRam0141c708;
  uStack_14 = 0x90e3d;
  puStack_7c = auStack_150;
  iStack_88 = iRam000912a8 + 0x90e78;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam000912ac | 1) + 0x90e8c;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar3;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar3;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar3;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar3;
    cRam0141c708 = '\x01';
  }
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2 = &uStack_f4;
  uStack_f4 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  if (*(int *)(iStack_ac + 0x3c) == 0) {
LAB_00091274:
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_144 = (undefined4 *)PTR_DAT_0127d2bc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_114,*(int *)(iStack_ac + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    uStack_f4 = uStack_114;
    uStack_f0 = uStack_110;
    uStack_ec = uStack_10c;
    uStack_e8 = uStack_108;
    puStack_138 = (undefined4 *)PTR_DAT_0127d150;
    puStack_13c = (undefined4 *)PTR_DAT_0127d19c;
    while( true ) {
      puStack_a0 = (undefined4 *)0x11;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,*puStack_138);
      puVar11 = puStack_138;
      if (iVar8 != 1) break;
      puStack_a0 = (undefined4 *)0x12;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f4,*puStack_13c);
      if (iVar8 == 0) {
        puStack_a0 = (undefined4 *)0x1;
        iVar8 = func_0x00e899f0();
      }
      if (*(int *)(iVar8 + 0x3c) == 0) {
        puStack_a0 = (undefined4 *)0x2;
        iVar8 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x3;
      iStack_140 = iVar8;
      func_0x00e97d5c(&uStack_e4,5);
      puStack_a0 = (undefined4 *)0x4;
      (*(code *)*puStack_e0)(uStack_e4);
      if (*(int *)(iStack_140 + 0x40) == 0) {
        puStack_a0 = (undefined4 *)0x5;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x6;
      func_0x00e97d5c(&uStack_dc,5);
      puStack_a0 = (undefined4 *)0x7;
      (*(code *)*puStack_d8)(uStack_dc);
      if (*(int *)(iStack_140 + 0x44) == 0) {
        puStack_a0 = (undefined4 *)0x8;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x9;
      func_0x00e97d5c(&uStack_d4,5);
      puStack_a0 = (undefined4 *)0xa;
      (*(code *)*puStack_d0)(uStack_d4);
      if (*(int *)(iStack_140 + 0x48) == 0) {
        puStack_a0 = (undefined4 *)0xb;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xc;
      func_0x00e97d5c(&uStack_cc,5);
      puStack_a0 = (undefined4 *)0xd;
      (*(code *)*puStack_c8)(uStack_cc);
      if (*(int *)(iStack_140 + 0x4c) == 0) {
        puStack_a0 = (undefined4 *)0xe;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xf;
      func_0x00e97d5c(&uStack_c4,5);
      puStack_a0 = (undefined4 *)0x10;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r10 = 0;
    puVar2 = (undefined4 *)0xffffffff;
    uStack_124 = uStack_f4;
    uStack_120 = uStack_f0;
    uStack_11c = uStack_ec;
    uStack_118 = uStack_e8;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
    if (iVar8 != 0) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_b0)(uStack_b4);
      unaff_r6 = 0;
      iStack_140 = 0;
      uStack_a8 = 0;
      if (*(int *)(iStack_ac + 0x3c) == 0) goto LAB_00091274;
      puStack_a0 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_104,*(int *)(iStack_ac + 0x3c),*puStack_144);
      puStack_138 = puVar11;
      while( true ) {
        puStack_a0 = (undefined4 *)0x17;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_138);
        unaff_r6 = iStack_140;
        if (iVar8 != 1) break;
        puStack_a0 = (undefined4 *)0x18;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_13c);
        if (iVar8 == 0) {
          puStack_a0 = (undefined4 *)0x13;
          iVar8 = func_0x00e899f0();
        }
        if (*(int *)(iVar8 + 0x50) == 0) {
          puStack_a0 = (undefined4 *)0x14;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x15;
        func_0x00e97d5c(&uStack_bc,5);
        puStack_a0 = (undefined4 *)0x16;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      puVar2 = (undefined4 *)0xffffffff;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_128 = uStack_f8;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar8 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b0)(uStack_b4);
        puStack_a0 = (undefined4 *)0xffffffff;
        UIPanelX::Draw(iStack_ac);
        puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_a4);
        return puVar2;
      }
    }
  }
  puStack_a0 = puVar2;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00085808(unaff_r10);
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  iStack_1e8 = func_0x00085808(unaff_r6);
  *(char *)(extraout_r3 + 0x10) = (char)iStack_1e8;
  cVar1 = cRam0141c70c;
  uStack_154 = 0x912a7;
  puStack_1bc = (undefined1 *)&puStack_220;
  iStack_1c8 = iRam00091514 + 0x912ea;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  iStack_1c0 = (uRam00091518 | 1) + 0x912fc;
  ppppiStack_1c4 = &pppiStack_158;
  pppiStack_158 = &ppiStack_18;
  func_0x00e0bfbc(auStack_1e4);
  if (cVar1 == '\0') {
    uStack_1e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar3;
    uStack_1e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_1e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar3;
    uStack_1e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar3;
    uStack_1e0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar3;
    cRam0141c70c = '\x01';
  }
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_208 = 0;
  uStack_1e0 = 0xffffffff;
  UIPanelX::Destory(iStack_1e8);
  if (*(int *)(iStack_1e8 + 0x3c) == 0) {
LAB_000914ca:
    puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_1e4);
    return puVar2;
  }
  uStack_1e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_208,*(int *)(iStack_1e8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
  puStack_21c = (undefined4 *)PTR_DAT_0127d150;
  puStack_220 = (undefined4 *)PTR_DAT_0127d19c;
  while( true ) {
    uStack_1e0 = 3;
    iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_208,*puStack_21c);
    if (iVar8 != 1) break;
    uStack_1e0 = 4;
    iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_208,*puStack_220);
    if (iVar8 != 0) {
      uStack_1e0 = 1;
      func_0x00e97d5c(&uStack_1f8,7);
      uStack_1e0 = 2;
      (*(code *)*puStack_1f4)(uStack_1f8);
    }
  }
  uStack_218 = uStack_208;
  uStack_214 = uStack_204;
  uStack_210 = uStack_200;
  uStack_20c = uStack_1fc;
  uStack_1e0 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
  if (iVar8 == 0) {
    uStack_1e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1e0 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_1e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1f0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_1e0 = 0xffffffff;
    (*(code *)*puStack_1ec)(uStack_1f0);
    if (*(int *)(iStack_1e8 + 0x3c) != 0) {
      uStack_1e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1f0,0x17);
      uStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1ec)(uStack_1f0);
      goto LAB_000914ca;
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  iVar8 = func_0x00e0bfa0();
  uStack_224 = 0x91515;
  ppppiStack_228 = &pppiStack_158;
  if (*(int *)(iVar8 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_288,6);
    (*(code *)*puStack_284)(uStack_288);
    iVar4 = *(int *)(iVar8 + 0x40);
    if (iVar4 != 0) {
      uStack_2b0 = 0;
      UnityEngine.Mathf::Clamp
                (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(iVar4 + 0x54));
      if (*(int *)(iVar8 + 0x40) != 0) {
        iVar4 = iVar8 + 0x44;
        uVar3 = UnityEngine.Rect::get_x(iVar4,0);
        uVar16 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x54)),0,0,0,0x20);
        unaff_d8 = 0x41a0000041a00000;
        uVar16 = FloatVectorMult(uVar16,0x3f0000003f000000,2,0x20);
        unaff_d10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar16,2);
        uVar3 = UnityEngine.Rect::get_y(iVar4,0);
        unaff_d12 = CONCAT44(uVar3,uVar3);
        uVar3 = UnityEngine.Rect::get_height(iVar4,0);
        unaff_d14 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
        if (*(int *)(iVar8 + 0x3c) != 0) {
          func_0x00e97d5c(&uStack_288,0x14);
          puStack_29c = (undefined4 *)(*(code *)*puStack_284)(uStack_288);
          if (0 < (int)puStack_29c) {
            unaff_d8 = FloatVectorAdd(unaff_d10,0x41a0000041a00000,2);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d14,2);
            unaff_d14 = 0xbf000000bf000000;
            iVar10 = 0;
            unaff_d12 = FixedToFP(CONCAT44(puStack_29c,puStack_29c),0,0,0,0x20);
            do {
              if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000917c6;
              func_0x00e97d5c(&uStack_288,0x1f);
              uVar5 = (*(code *)*puStack_284)(uStack_288,iVar10);
              iVar6 = 0;
              if (uVar5 != 0) {
                iVar6 = *(int *)(iVar8 + 0x40);
              }
              if (uVar5 == 0 || iVar6 == 0) goto LAB_000917c6;
              uVar15 = *(undefined4 *)(iVar6 + 0x70);
              uStack_2b0 = 0;
              uVar3 = UnityEngine.Mathf::Clamp
                                (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                 *(undefined4 *)(iVar6 + 0x54));
              uVar16 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              unaff_d11 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x54)),0,0,0,
                                    0x20);
              uVar16 = FloatVectorMult(uVar16,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar15),2,
                                       0x20);
              uVar16 = FloatVectorAdd(unaff_d8,uVar16,2);
              uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar3,uVar3),2,0x20);
              uVar18 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
              unaff_d9 = FloatVectorAdd(uVar16,uVar18,2);
              fVar7 = (float)UnityEngine.Rect::get_x(iVar4,0);
              uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
              if (fVar7 <= (float)uVar16) {
                uVar15 = *(undefined4 *)(iVar8 + 0x54);
                uStack_2a0 = uVar5;
                uVar3 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar8 + 0x40) == 0) goto LAB_000917c6;
                uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                uVar18 = FloatVectorMult(unaff_d12,
                                         CONCAT44(extraout_s1_03,
                                                  *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x70)),2,
                                         0x20);
                lVar14 = FloatVectorAdd(unaff_d9,uVar16,2);
                uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar18,2);
                if ((float)uVar16 < (float)lVar14) {
                  uVar15 = *(undefined4 *)(iVar8 + 0x54);
                  uVar3 = UnityEngine.Rect::get_x(iVar4,0);
                  if (*(int *)(iVar8 + 0x40) == 0) goto LAB_000917c6;
                  uVar16 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar17 = FloatVectorMult(unaff_d12,
                                           CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x70)),
                                           2,0x20);
                  uVar18 = FloatVectorAdd(unaff_d9,uVar16,2);
                  unaff_d11 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar17,2);
                  uVar3 = UnityEngine.Rect::get_x(iVar4,0);
                  lVar14 = (ulonglong)extraout_s3_00 << 0x20;
                  uVar16 = CONCAT44(extraout_s1_05,*(undefined4 *)(iVar8 + 0x54));
                  uVar17 = FloatVectorSub(uVar18,unaff_d11,2,0x20);
                  uVar18 = FixedToFP(uVar16,0,0,0,0x20);
                  uVar18 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar18,2,0x20);
                  unaff_d9 = FloatVectorAdd(uVar17,uVar18,2);
                }
                uVar15 = (undefined4)((ulonglong)uVar16 >> 0x20);
                uVar3 = (undefined4)((ulonglong)lVar14 >> 0x20);
                uVar5 = uStack_2a0;
              }
              else {
                uVar3 = UnityEngine.Rect::get_x(iVar4,0);
                if (*(int *)(iVar8 + 0x40) == 0) goto LAB_000917c6;
                unaff_d11 = CONCAT44(uVar3,uVar3);
                unaff_d13 = FloatVectorMult(unaff_d12,
                                            CONCAT44(extraout_s1_01,
                                                     *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x70))
                                            ,2,0x20);
                uVar3 = UnityEngine.Rect::get_x(iVar4,0);
                uVar18 = FloatVectorAdd(unaff_d11,unaff_d13,2);
                uVar16 = FloatVectorSub(CONCAT44(uVar3,uVar3),unaff_d9,2,0x20);
                unaff_d9 = FloatVectorSub(uVar18,uVar16,2,0x20);
                uVar3 = extraout_s3;
                uVar15 = extraout_s1_02;
              }
              uVar18 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(iVar8 + 0x58)),0,0,0,0x20);
              puStack_2ac = (undefined4 *)0x0;
              uVar16 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(iVar8 + 0x54)),0,0,0,0x20);
              uVar17 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
              uStack_2b0 = (uint)uVar18;
              uVar18 = FloatVectorAdd(unaff_d10,uVar17,2);
              uStack_294 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_290 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_28c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_298 = 0;
              UnityEngine.Rect::_ctor(&uStack_298,(int)unaff_d9,(int)uVar18,(int)uVar16);
              uStack_2b0 = uStack_28c;
              UISliderIAP.UIIAPIcon::set_Rect(uVar5,uStack_298,uStack_294,uStack_290);
              uStack_2b0 = *(uint *)(iVar8 + 0x50);
              UISliderIAP.UIIAPIcon::SetClip
                        (uVar5,*(undefined4 *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x48),
                         *(undefined4 *)(iVar8 + 0x4c));
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)puStack_29c);
          }
          return puStack_29c;
        }
      }
    }
  }
LAB_000917c6:
  uVar16 = func_0x00e899f0();
  uStack_334 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_36c = (int)uVar16;
  uStack_2b4 = 0x917cb;
  puStack_340 = (undefined1 *)&uStack_3c0;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar3 = 0x141c710;
  puVar2 = &uStack_334;
  uStack_318 = uStack_2a0;
  uStack_31c = uStack_2a4;
  uStack_320 = uStack_2a8;
  uStack_328 = uStack_2b0;
  puStack_324 = puStack_2ac;
  uVar5 = (uint)bRam0141c710;
  puStack_350 = PTR____gxx_personality_sj0_0127c070;
  iStack_34c = iRam00091b40 + 0x91848;
  iStack_344 = (uRam00091b44 | 1) + 0x91850;
  ppppppiStack_348 = &pppppiStack_2b8;
  uStack_330 = extraout_r2;
  uStack_32c = extraout_r3_00;
  puStack_314 = puVar11;
  uStack_310 = unaff_d8;
  uStack_308 = unaff_d9;
  uStack_300 = unaff_d10;
  uStack_2f8 = unaff_d11;
  uStack_2f0 = unaff_d12;
  uStack_2e8 = unaff_d13;
  uStack_2e0 = unaff_d14;
  pppppiStack_2b8 = &ppppiStack_228;
  func_0x00e0bfbc(auStack_368);
  if (uVar5 == 0) {
    puVar2 = (undefined4 *)0xffffffff;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar15;
    uStack_364 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar15;
    bRam0141c710 = 1;
  }
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38c = 0;
  if (*(int *)(iStack_36c + 0x40) == 0) {
    uStack_364 = 0xffffffff;
    func_0x00e899f0();
    uVar13 = uStack_2a8;
LAB_00091b1a:
    uStack_364 = uVar3;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    uStack_364 = 0xffffffff;
    func_0x00e97d5c(&uStack_374,8);
    uVar13 = uStack_318;
    puVar2 = puStack_324;
    uVar5 = uStack_328;
    puVar11 = puStack_370;
    uStack_364 = 0xffffffff;
    uStack_3c0 = uStack_328;
    puStack_3bc = puStack_324;
    uStack_3b8 = uStack_320;
    uStack_3b4 = uStack_31c;
    uStack_3b0 = uStack_318;
    puStack_3ac = puStack_370;
    (*(code *)*puStack_370)(uStack_374,uStack_334,uStack_330,uStack_32c);
    if (*(int *)(iStack_36c + 0x3c) == 0) goto LAB_00091b1a;
    uStack_364 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_38c,*(int *)(iStack_36c + 0x3c),*(undefined4 *)PTR_DAT_0127d2bc);
    puStack_3a4 = (undefined4 *)PTR_DAT_0127d150;
    puStack_3a8 = (undefined4 *)PTR_DAT_0127d19c;
    do {
      do {
        uStack_364 = 5;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_38c,*puStack_3a4);
        if (iVar8 != 1) goto LAB_00091a38;
        uStack_364 = 6;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_38c,*puStack_3a8);
        if (iVar8 == 0) {
          uStack_364 = 1;
          func_0x00e899f0();
          iVar8 = extraout_r2_00;
        }
        uStack_364 = 2;
        iStack_3a0 = iVar8;
        iVar8 = UIControl::get_Enable(iVar8,0);
      } while (iVar8 == 0);
      uStack_364 = 3;
      func_0x00e97d5c(&uStack_37c,8,iStack_3a0);
      uVar13 = uStack_328;
      uStack_364 = 4;
      uStack_3c0 = uStack_328;
      puStack_3bc = puStack_324;
      uStack_3b8 = uStack_320;
      uStack_3b4 = uStack_31c;
      uStack_3b0 = uStack_318;
      puStack_3ac = puStack_378;
      iVar8 = (*(code *)*puStack_378)(uStack_37c,uStack_334,uStack_330,uStack_32c);
    } while (iVar8 == 0);
    puVar2 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar3 = 0;
      uVar5 = 0xffffffff;
      uStack_39c = uStack_38c;
      uStack_398 = uStack_388;
      uStack_394 = uStack_384;
      uStack_390 = uStack_380;
      uStack_364 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar8 == 0) break;
      uStack_364 = 0xffffffff;
      func_0x00e97d9c(&uStack_374,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_364 = 0xffffffff;
      (*(code *)*puStack_370)(uStack_374);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        uStack_364 = 0xffffffff;
        uStack_3c0 = uStack_328;
        puStack_3bc = puStack_324;
        uStack_3b8 = uStack_320;
        uStack_3b4 = uStack_31c;
        uStack_3b0 = uStack_318;
        puVar2 = (undefined4 *)UIPanelX::HandleInput(iStack_36c,uStack_334,uStack_330,uStack_32c);
      }
      func_0x00e0bfa4(auStack_368);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_314) {
        return puVar2;
      }
      func_0x00e0bf54();
LAB_00091a38:
      puVar11 = (undefined4 *)0x61;
      puVar2 = (undefined4 *)0x0;
    }
  }
  uStack_364 = uVar5;
  func_0x00e899f0();
  uStack_364 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_364 = 0xffffffff;
  func_0x00085808(uVar3);
  iVar8 = *(int *)(extraout_r3_01 + 0x28);
  iStack_3d4 = extraout_r3_01 << 4;
  iStack_3cc = (int)puVar11 << 6;
  uStack_3c4 = 0x91b3f;
  uStack_3e4 = unaff_d8;
  uStack_3dc = uVar3;
  uStack_3d8 = uVar13;
  puStack_3d0 = puVar2;
  ppppppiStack_3c8 = &pppppiStack_2b8;
  if (cRam0141c714 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c714 = '\x01';
  }
  uVar5 = uStack_3c0;
  if (extraout_r1 == *(undefined4 **)(iVar8 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar8 + 0x40);
    }
    if (*(int *)(iVar8 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3ec,0x14);
      uVar3 = (*(code *)*puStack_3e8)(uStack_3ec);
      iVar4 = *(int *)(iVar8 + 8);
      if (iVar4 != 0) {
        uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(extraout_r3_01,(int)uVar16);
        uVar3 = func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar9 = 1;
        pcVar12 = (code *)*puStack_3e8;
        goto LAB_00091c44;
      }
    }
  }
  else if (extraout_r1 != (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar8 + 8);
    uVar3 = UIControl::get_Id(extraout_r1,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_3ec,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar16 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar9 = 0;
      pcVar12 = (code *)*puStack_3e8;
      uVar15 = (undefined4)uVar16;
      uVar3 = uVar15;
LAB_00091c44:
      puVar2 = (undefined4 *)(*pcVar12)(uVar3,uStack_3ec,iVar8,uVar9,uVar15,uVar5,puStack_3e8);
      return puVar2;
    }
  }
  puVar2 = (undefined4 *)func_0x00e899f0();
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  puVar2[0xd] = uVar3;
  UIControl::_ctor(puVar2,0);
  UIControl::set_Visible(puVar2,0,0);
  *(undefined1 *)((int)puVar2 + 0x21) = 0;
  return puVar2;
}



// void IAPUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1deb04

void IAPUI::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined *unaff_r5;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r8;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined8 uStack_1b8;
  int *piStack_1b0;
  int *piStack_1ac;
  uint uStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  uint uStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  uint uStack_164;
  uint uStack_160;
  undefined4 *puStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined4 *puStack_150;
  int *piStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int *piStack_138;
  undefined4 *puStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  uint uStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e37c == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    cRam0141e37c = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127e7d4;
    *(undefined1 *)(iVar3 + 0x10) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,2);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 0xb;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x11) = 0x13;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar3;
      uVar2 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar2);
      iVar3 = func_0x00e860a0(uVar2,2);
      if (iVar3 != 0) {
        uVar4 = *(uint *)(iVar3 + 0xc);
        if (uVar4 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)(iVar3 + 0xc);
        }
        *(undefined1 *)(iVar3 + 0x10) = 0xc;
        if (uVar4 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + 0x11) = 0x15;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar3;
        *(undefined1 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = 0xd;
        uVar2 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar2);
        iVar3 = func_0x00e860a0(uVar2,2);
        if (iVar3 != 0) {
          uVar4 = *(uint *)(iVar3 + 0xc);
          if (uVar4 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar4 = *(uint *)(iVar3 + 0xc);
          }
          *(undefined1 *)(iVar3 + 0x10) = 0x10;
          if (uVar4 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar3 + 0x11) = 0x17;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar3;
          uVar2 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar2);
          iVar3 = func_0x00e860a0(uVar2,2);
          if (iVar3 != 0) {
            uVar4 = *(uint *)(iVar3 + 0xc);
            if (uVar4 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar4 = *(uint *)(iVar3 + 0xc);
            }
            *(undefined1 *)(iVar3 + 0x10) = 0x10;
            if (uVar4 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar3 + 0x11) = 0x18;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = iVar3;
            *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x18) = 9;
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_18 = 0x1e2c99;
  uStack_24 = 0;
  puStack_20 = unaff_r5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e380 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c3);
    *(undefined4 *)PTR_DAT_0127f0e8 = uVar2;
    cRam0141e380 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    GameApp::DestoryNetWorkIAP(iVar5,0);
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
    iVar6 = *(int *)(iVar3 + 0x3c);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      UIManager::SetEnable(iVar5,1,0);
      if (*(int *)(iVar3 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar3 + 0x68),0);
        ClearIAPList(iVar3);
        UIPanelX::Clear(iVar3,0);
        *(undefined1 *)(iVar3 + 0x20) = 0;
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_28 = 0x1e2d61;
  puStack_30 = puVar1;
  uStack_34 = 0x141e380;
  iStack_38 = iVar3;
  ppiStack_2c = &piStack_1c;
  if (*(int *)(iVar5 + 100) != 0) {
    piVar10 = (int *)0x0;
    do {
      func_0x00e97d5c(&uStack_40,0x14);
      iVar3 = (*(code *)*puStack_3c)(uStack_40);
      if (*(int *)(iVar5 + 100) == 0) {
LAB_001e2dc2:
        uVar4 = func_0x00e899f0();
        uStack_44 = 0x1e2dc7;
        iVar3 = 0x141e390;
        pppiStack_48 = &ppiStack_2c;
        if (cRam0141e390 == '\0') {
          uVar2 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
          uVar2 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
          uVar2 = func_0x00e8e7f8(9);
          piVar10 = (int *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar2;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c7);
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
        }
        auVar14 = (undefined1  [16])0x0;
        uStack_98 = 0;
        uStack_90 = 0;
        ClearIAPList(uVar4);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar5 + 0x1c);
        }
        if (iVar5 == 0 || iVar3 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar3 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = *(int **)(iVar3 + 100);
        piStack_154 = unaff_r10;
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar5 + 0x1c);
        }
        if (iVar5 == 0 || iVar3 == 0) goto LAB_001e36a8;
        uStack_164 = uVar4;
        if (*(uint *)(iVar3 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_12c = *(undefined4 *)(iVar3 + 0x54);
        puStack_15c = (undefined4 *)PTR_DAT_0127efc0;
        iStack_144 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(iStack_144,0);
        iStack_128 = 0x10;
        unaff_r11 = 0;
        piStack_138 = (int *)PTR_DAT_0127cb44;
        puStack_13c = (undefined4 *)PTR_DAT_0127ef8c;
        piStack_158 = (int *)PTR_DAT_0127ccd8;
        puStack_148 = (undefined4 *)PTR_DAT_0127c378;
        piStack_130 = (int *)PTR_DAT_0127c380;
        puStack_134 = (undefined4 *)PTR_DAT_0127f0a8;
        piStack_14c = (int *)PTR_DAT_0127ca98;
        puStack_150 = (undefined4 *)PTR_DAT_0127f0f0;
        piVar11 = (int *)PTR_DAT_0127ccd8;
        goto LAB_001e2ffa;
      }
      if (iVar3 <= (int)piVar10) goto LAB_001e2dae;
      func_0x00e97d5c(&uStack_40,0x1f);
      iVar3 = (*(code *)*puStack_3c)(uStack_40,piVar10);
      if (iVar3 == 0) goto LAB_001e2dc2;
      UISliderIAP::Clear(iVar3,0);
      piVar10 = (int *)((int)piVar10 + 1);
    } while (*(int *)(iVar5 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&uStack_40,0x17);
  (*(code *)*puStack_3c)(uStack_40);
  return;
LAB_001e2ffa:
  uVar4 = 0;
  iVar3 = *piStack_138;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_138;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar10 = piVar11;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar3 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_164 + 100) != 0) {
      func_0x00e97d5c(&uStack_88,0x16);
      (*(code *)*puStack_84)(uStack_88,iStack_144);
      uVar4 = func_0x00e919f4(*puStack_15c);
      uStack_160 = uVar4;
      UISliderIAP::_ctor(uVar4,0);
      iStack_128 = 4;
      puStack_140 = (undefined4 *)PTR_DAT_0127c318;
      puStack_15c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (int *)func_0x00e919f4(*puStack_13c);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,0);
  if (unaff_r8 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,unaff_r10,unaff_r11 + 2,0);
  uStack_190 = 8;
  iStack_18c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,unaff_r10,0,9);
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x18);
  iVar3 = 0;
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_9c = *(undefined4 *)(iVar5 + iStack_128);
  iVar3 = func_0x00e91990(*puStack_148,&uStack_9c);
  if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) && (*(int *)(*piStack_130 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_134,iVar3,0);
  uStack_190 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,uStack_12c,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_190 = 7;
  iStack_18c = 0;
  UnitUI::GetModulePositionRect(&uStack_ac,unaff_r10,0,0);
  uStack_98 = CONCAT44(uStack_a8,uStack_ac);
  uStack_90 = CONCAT44(uStack_a0,uStack_a4);
  iVar5 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x14);
  iVar3 = 0;
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar5 + unaff_r11 * 4 + 0x10)) {
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
    iVar3 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_14c + 0xad) & 1) != 0) && (*(int *)(*piStack_14c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) && (*(int *)(*piStack_130 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_150,uVar2,0);
    uStack_190 = (uint)uStack_98;
    iStack_18c = uStack_98._4_4_;
    puStack_188 = (undefined4 *)uStack_90;
    piStack_184 = uStack_90._4_4_;
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,uStack_12c,1,uVar2);
  }
  uVar4 = 0;
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar5,0);
  if ((0 < iVar3) || (unaff_r11 == 0)) {
    uStack_190 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,unaff_r10,1,unaff_r11);
  }
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_001e36a8;
  iVar5 = System.String::get_Length(iVar5,0);
  if (0 < iVar5) {
    uStack_190 = 6;
    iStack_18c = 0;
    UnitUI::GetModulePositionRect(&uStack_bc,unaff_r10,0,0);
    uStack_98 = CONCAT44(uStack_b8,uStack_bc);
    uStack_90 = CONCAT44(uStack_b0,uStack_b4);
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x1c);
    iVar3 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) && (*(int *)(*piStack_130 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_140 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_134,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_98;
    uVar4 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
    uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_190 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_cc = auVar14._0_8_;
    uStack_c4 = auVar14._8_8_;
    iStack_18c = 0;
    UnityEngine.Rect::_ctor(&uStack_cc,uVar4,(int)uVar15,uVar2);
    uStack_190 = (undefined4)uStack_cc;
    iStack_18c = uStack_cc._4_4_;
    puStack_188 = (undefined4 *)uStack_c4;
    piStack_184 = uStack_c4._4_4_;
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,uStack_12c,2,puStack_140);
    uStack_190 = 5;
    iStack_18c = 0;
    UnitUI::GetModulePositionRect(&uStack_dc,piStack_154,0,0);
    uStack_98 = CONCAT44(uStack_d8,uStack_dc);
    uStack_90 = CONCAT44(uStack_d0,uStack_d4);
    iVar5 = *(int *)(*(int *)(*piStack_158 + 0x50) + 0x20);
    iVar3 = 0;
    piVar10 = unaff_r10;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = System.String::Concat(0,*puStack_134,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    iVar3 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar7 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1a00000c1a00000,2);
    uVar7 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_190 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_ec = auVar14._0_8_;
    uStack_e4 = auVar14._8_8_;
    iStack_18c = 0;
    UnityEngine.Rect::_ctor(&uStack_ec,iVar3,(int)uVar15,uVar7);
    uStack_190 = (uint)uStack_ec;
    iStack_18c = uStack_ec._4_4_;
    puStack_188 = (undefined4 *)uStack_e4;
    piStack_184 = uStack_e4._4_4_;
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,uStack_12c,3,uVar2);
    piVar10 = piStack_158;
    unaff_r10 = piStack_154;
  }
  uVar4 = 0;
  if (unaff_r8[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(unaff_r8[0x10],unaff_r11,0);
  UIControl::set_Id(unaff_r8,unaff_r11,0);
  UIControl::set_Enable(unaff_r8,1,0);
  if (unaff_r8[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_fc,unaff_r8[0xf],0);
  uStack_190 = uStack_f0;
  iStack_18c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,uStack_fc,uStack_f8,uStack_f4);
  if (iStack_144 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_88,0x11);
  (*(code *)*puStack_84)(uStack_88,unaff_r8);
  unaff_r11 = unaff_r11 + 1;
  iStack_128 = iStack_128 + 4;
  piVar11 = piVar10;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar5 = *piStack_138;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piStack_138;
  }
  iVar6 = iStack_128;
  piVar10 = *(int **)(*(int *)(iVar5 + 0x50) + 0x9c);
  unaff_r8 = piVar11;
  if (piVar10 == (int *)0x0) goto LAB_001e36a8;
  iVar3 = iStack_128 + -4;
  if ((uint)piVar10[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar3 < piVar10[5]) {
    unaff_r11 = func_0x00e919f4(*puStack_13c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == 0) goto LAB_001e36a8;
    uVar4 = iVar6 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar4,0);
    uStack_190 = 8;
    iStack_18c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar3 + 0x50) + 0x24);
    iVar3 = 0;
    piVar10 = piVar11;
    if (iVar5 == 0) goto LAB_001e36a8;
    unaff_r8 = (int *)(iVar6 + -4);
    if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_100 = *(undefined4 *)(iVar5 + iStack_128 * 4);
    uVar4 = func_0x00e91990(*puStack_140,&uStack_100);
    if (((*(byte *)(*piStack_130 + 0xad) & 1) != 0) && (*(int *)(*piStack_130 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_150,uVar4,0);
    iVar3 = 0;
    uStack_190 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_12c,1,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_190 = 7;
    iStack_18c = 0;
    UnitUI::GetModulePositionRect(&uStack_110,unaff_r10,0,0);
    uVar9 = uStack_110;
    iVar5 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x28);
    iVar3 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    iStack_144 = iStack_10c;
    puStack_148 = puStack_108;
    piStack_14c = piStack_104;
    if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_114 = *(int *)(iVar5 + iStack_128 * 4) / 1000;
    uVar2 = func_0x00e91990(*puStack_140,&iStack_114);
    iVar3 = 0;
    uStack_190 = 0;
    uVar2 = System.String::Concat(0,*puStack_134,uVar2,*puStack_15c);
    uStack_190 = uVar9;
    iStack_18c = iStack_144;
    puStack_188 = puStack_148;
    piStack_184 = piStack_14c;
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_12c,1,uVar2);
    uVar4 = uVar9;
    if (*(int *)(unaff_r11 + 0x40) == 0) goto LAB_001e36a8;
    UIControl::set_Id(*(int *)(unaff_r11 + 0x40),unaff_r8,0);
    UIControl::set_Id(unaff_r11,unaff_r8,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar4 = uStack_160;
    if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_124,*(int *)(unaff_r11 + 0x3c),0);
    uStack_190 = uStack_118;
    iStack_18c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_124,uStack_120,uStack_11c);
    if (uVar4 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_88,0x11,uVar4);
    (*(code *)*puStack_84)(uStack_88,unaff_r11);
    iStack_128 = iStack_128 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_164 + 100) != 0) {
    func_0x00e97d5c(&uStack_88,0x16);
    (*(code *)*puStack_84)(uStack_88,uVar4);
    return;
  }
LAB_001e36a8:
  uVar15 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  uStack_194 = 0x1e36ad;
  uStack_1b8 = auVar14._0_8_;
  piStack_1b0 = unaff_r8;
  piStack_1ac = unaff_r10;
  uStack_1a8 = unaff_r11;
  iStack_1a4 = iVar3;
  piStack_1a0 = piVar10;
  uStack_19c = uVar4;
  pppiStack_198 = (int ***)&pppiStack_48;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_1fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d0 = 0;
  uStack_1e0 = 0;
  uStack_1f0 = 0;
  uStack_200 = 0;
  *(char *)(iVar5 + 0x6c) = (char)((ulonglong)uVar15 >> 0x20);
  uStack_1ec = uStack_1fc;
  uStack_1e8 = uStack_1f8;
  uStack_1e4 = uStack_1f4;
  uStack_1dc = uStack_1fc;
  uStack_1d8 = uStack_1f8;
  uStack_1d4 = uStack_1f4;
  uStack_1cc = uStack_1fc;
  uStack_1c8 = uStack_1f8;
  uStack_1c4 = uStack_1f4;
  if (*(int *)(iVar5 + 0x5c) != 0) {
    uVar4 = 0;
    puVar12 = &uStack_1c0;
    while( true ) {
      func_0x00e97d5c(puVar12,0x14);
      iVar3 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar3 <= (int)uVar4) break;
      if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
      iVar3 = 0;
      while( true ) {
        func_0x00e97d5c(puVar12,0x1f);
        iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar4);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x14);
        iVar6 = (*(code *)*puStack_1bc)(uStack_1c0);
        if (iVar6 <= iVar3) break;
        if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar4);
        if (iVar6 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,iVar3);
        if (iVar6 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar6,0,0);
        if (uVar9 == uVar4) {
          if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
          if (iVar6 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,iVar3);
          if (iVar6 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar6,1,0);
        }
        iVar3 = iVar3 + 1;
        if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar4 = uVar4 + 1;
      if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar3 = *(int *)(iVar5 + 0x60);
    if (iVar3 != 0) {
      uVar4 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar5 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar3 = (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x14);
    uVar2 = (*(code *)*puStack_1bc)(uStack_1c0);
    uVar2 = ___modsi3(uVar4,uVar2);
    iVar3 = *(int *)(iVar5 + 0x60);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
    if (iVar6 == 0) break;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar2);
    if (iVar6 == 0) break;
    UIImage::get_Rect(&uStack_210,iVar6,0);
    iVar3 = *(int *)(iVar3 + uVar4 * 4 + 0x10);
    if (iVar3 == 0) break;
    puVar12 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar3,uStack_210,uStack_20c,uStack_208,uStack_204,0);
    iVar3 = *(int *)(iVar5 + 0x60);
    uVar4 = uVar4 + 1;
    if (iVar3 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) {
      if (*(int *)(iVar5 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar5 + 0x68),0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          puVar12 = *(undefined4 **)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && puVar12 != (undefined4 *)0x0) {
          if ((uint)puVar12[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar5 + 100) == 0) goto LAB_001e39ac;
          iStack_244 = puVar12[0x19];
          uVar4 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1c0,0x14);
    iVar3 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar3 <= (int)uVar4) goto LAB_001e39b0;
    if (*(int *)(iVar5 + 100) == 0) goto LAB_001e3b42;
    iVar13 = *(int *)(iVar5 + 0x68);
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
    iVar3 = extraout_r2_00;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar3 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1c0,0x1f);
    uVar2 = (*(code *)*puStack_1bc)(uStack_1c0,uVar4);
    if (iVar13 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1c0,0x11,iVar13);
    (*(code *)*puStack_1bc)(uStack_1c0,uVar2);
    uVar4 = uVar4 + 1;
    if (*(int *)(iVar5 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
    iVar3 = extraout_r2;
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar3 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_244 != 0) {
    UnitUI::GetModulePositionRect(&uStack_220,iStack_244,0,0,2,0);
    uStack_1d0 = uStack_220;
    uStack_1cc = uStack_21c;
    uStack_1c8 = uStack_218;
    uStack_1c4 = uStack_214;
    if (*(int *)(iVar5 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_230,*(int *)(iVar5 + 0x48),0);
      uStack_1f0 = uStack_230;
      uStack_1ec = uStack_22c;
      uStack_1e8 = uStack_228;
      uStack_1e4 = uStack_224;
      uVar2 = UnityEngine.Rect::get_y(&uStack_1f0,0);
      if (*(int *)(iVar5 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_240,*(int *)(iVar5 + 0x48),0);
        uStack_200 = uStack_240;
        uStack_1fc = uStack_23c;
        uStack_1f8 = uStack_238;
        uStack_1f4 = uStack_234;
        uVar7 = UnityEngine.Rect::get_height(&uStack_200,0);
        uVar8 = UnityEngine.Rect::get_height(&uStack_1d0,0);
        puVar1 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar16 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        uVar4 = *(uint *)(*(int *)(iVar3 + 0x50) + 8);
        uVar15 = FloatVectorMult(CONCAT44(uVar7,uVar7),0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorAdd(uVar16,0x41f0000041f00000,2);
        uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
        uVar15 = FloatVectorSub(uVar15,uVar16,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_1d0,0);
        uVar16 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar16,&uStack_1e0,0,(int)uVar15,uVar4,(int)uVar16,0);
        if (*(int *)(iVar5 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar5 + 0x68),uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_1d0,0);
          iVar6 = *(int *)(iVar5 + 0x68);
          iVar3 = extraout_r2_01;
          if (iVar6 != 0) {
            iVar3 = *(int *)(iVar6 + 0x3c);
          }
          if (iVar6 != 0 && iVar3 != 0) {
            auVar14._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1c0,0x14);
            uVar2 = (*(code *)*puStack_1bc)(uStack_1c0);
            uVar4 = uStack_1d8;
            uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar15 = FloatVectorMult(auVar14._0_8_,uVar15,2,0x20);
            UISliderIAP::SetScroller
                      (iVar6,0,(int)uVar15,auVar14._0_4_,uStack_1e0,uStack_1dc,uStack_1d8,uStack_1d4
                       ,0);
            if (*(int *)(iVar5 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(iVar5 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar3 = -uVar4;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 0x3c) = extraout_r1;
  puVar1 = PTR_DAT_0127ee68;
  iVar5 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  *(uint *)(iVar3 + 0x60) = (uint)**(byte **)(iVar5 + 0x50);
  return;
}



// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dec98

void IAPUI::Close(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r8;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined8 uStack_1a8;
  int *piStack_1a0;
  int *piStack_19c;
  uint uStack_198;
  int iStack_194;
  int *piStack_190;
  uint uStack_18c;
  int ***pppiStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  int iStack_17c;
  undefined4 *puStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  uint uStack_154;
  uint uStack_150;
  undefined4 *puStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 *puStack_140;
  int *piStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  int *piStack_128;
  undefined4 *puStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  int iStack_104;
  uint uStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e380 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c3);
    *(undefined4 *)PTR_DAT_0127f0e8 = uVar2;
    cRam0141e380 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    GameApp::DestoryNetWorkIAP(iVar3,0);
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e8,0);
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar3 != 0) {
      UIManager::SetEnable(iVar3,1,0);
      if (*(int *)(param_1 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(param_1 + 0x68),0);
        ClearIAPList(param_1);
        UIPanelX::Clear(param_1,0);
        *(undefined1 *)(param_1 + 0x20) = 0;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iStack_14 = 0x1e2d61;
  uStack_20 = 0x141e380;
  iStack_24 = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 100) != 0) {
    piVar10 = (int *)0x0;
    do {
      func_0x00e97d5c(&uStack_2c,0x14);
      iVar4 = (*(code *)*puStack_28)(uStack_2c);
      if (*(int *)(iVar3 + 100) == 0) {
LAB_001e2dc2:
        uVar5 = func_0x00e899f0();
        uStack_30 = 0x1e2dc7;
        iVar3 = 0x141e390;
        ppiStack_34 = &piStack_18;
        if (cRam0141e390 == '\0') {
          uVar2 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
          uVar2 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
          uVar2 = func_0x00e8e7f8(9);
          piVar10 = (int *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar2;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c7);
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
        }
        auVar14 = (undefined1  [16])0x0;
        uStack_88 = 0;
        uStack_80 = 0;
        ClearIAPList(uVar5);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x1c);
        }
        if (iVar4 == 0 || iVar3 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar3 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = *(int **)(iVar3 + 100);
        piStack_144 = unaff_r10;
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x1c);
        }
        if (iVar4 == 0 || iVar3 == 0) goto LAB_001e36a8;
        uStack_154 = uVar5;
        if (*(uint *)(iVar3 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_11c = *(undefined4 *)(iVar3 + 0x54);
        puStack_14c = (undefined4 *)PTR_DAT_0127efc0;
        iStack_134 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(iStack_134,0);
        iStack_118 = 0x10;
        unaff_r11 = 0;
        piStack_128 = (int *)PTR_DAT_0127cb44;
        puStack_12c = (undefined4 *)PTR_DAT_0127ef8c;
        piStack_148 = (int *)PTR_DAT_0127ccd8;
        puStack_138 = (undefined4 *)PTR_DAT_0127c378;
        piStack_120 = (int *)PTR_DAT_0127c380;
        puStack_124 = (undefined4 *)PTR_DAT_0127f0a8;
        piStack_13c = (int *)PTR_DAT_0127ca98;
        puStack_140 = (undefined4 *)PTR_DAT_0127f0f0;
        piVar11 = (int *)PTR_DAT_0127ccd8;
        goto LAB_001e2ffa;
      }
      if (iVar4 <= (int)piVar10) goto LAB_001e2dae;
      func_0x00e97d5c(&uStack_2c,0x1f);
      iVar4 = (*(code *)*puStack_28)(uStack_2c,piVar10);
      if (iVar4 == 0) goto LAB_001e2dc2;
      UISliderIAP::Clear(iVar4,0);
      piVar10 = (int *)((int)piVar10 + 1);
    } while (*(int *)(iVar3 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&uStack_2c,0x17);
  (*(code *)*puStack_28)(uStack_2c);
  return;
LAB_001e2ffa:
  uVar5 = 0;
  iVar3 = *piStack_128;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_128;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x9c);
  piVar10 = piVar11;
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar3 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_154 + 100) != 0) {
      func_0x00e97d5c(&uStack_78,0x16);
      (*(code *)*puStack_74)(uStack_78,iStack_134);
      uVar5 = func_0x00e919f4(*puStack_14c);
      uStack_150 = uVar5;
      UISliderIAP::_ctor(uVar5,0);
      iStack_118 = 4;
      puStack_130 = (undefined4 *)PTR_DAT_0127c318;
      puStack_14c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (int *)func_0x00e919f4(*puStack_12c);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,0);
  if (unaff_r8 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,unaff_r10,unaff_r11 + 2,0);
  uStack_180 = 8;
  iStack_17c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,unaff_r10,0,9);
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x18);
  iVar3 = 0;
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_8c = *(undefined4 *)(iVar4 + iStack_118);
  iVar3 = func_0x00e91990(*puStack_138,&uStack_8c);
  if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_124,iVar3,0);
  uStack_180 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,uStack_11c,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_180 = 7;
  iStack_17c = 0;
  UnitUI::GetModulePositionRect(&uStack_9c,unaff_r10,0,0);
  uStack_88 = CONCAT44(uStack_98,uStack_9c);
  uStack_80 = CONCAT44(uStack_90,uStack_94);
  iVar4 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x14);
  iVar3 = 0;
  if (iVar4 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar4 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar4 + unaff_r11 * 4 + 0x10)) {
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
    iVar3 = 0;
    if (iVar4 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar4 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_13c + 0xad) & 1) != 0) && (*(int *)(*piStack_13c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar4 + unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_140,uVar2,0);
    uStack_180 = (uint)uStack_88;
    iStack_17c = uStack_88._4_4_;
    puStack_178 = (undefined4 *)uStack_80;
    piStack_174 = uStack_80._4_4_;
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,uStack_11c,1,uVar2);
  }
  uVar5 = 0;
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
  if (iVar4 == 0) goto LAB_001e36a8;
  iVar3 = System.String::get_Length(iVar4,0);
  if ((0 < iVar3) || (unaff_r11 == 0)) {
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,unaff_r10,1,unaff_r11);
  }
  iVar3 = *piVar11;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piVar11;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  if (iVar3 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar4 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
  if (iVar4 == 0) goto LAB_001e36a8;
  iVar4 = System.String::get_Length(iVar4,0);
  if (0 < iVar4) {
    uStack_180 = 6;
    iStack_17c = 0;
    UnitUI::GetModulePositionRect(&uStack_ac,unaff_r10,0,0);
    uStack_88 = CONCAT44(uStack_a8,uStack_ac);
    uStack_80 = CONCAT44(uStack_a0,uStack_a4);
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x1c);
    iVar3 = 0;
    if (iVar4 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar4 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_130 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_124,*(undefined4 *)(iVar4 + unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_88;
    uVar5 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
    uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_180 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_bc = auVar14._0_8_;
    uStack_b4 = auVar14._8_8_;
    iStack_17c = 0;
    UnityEngine.Rect::_ctor(&uStack_bc,uVar5,(int)uVar15,uVar2);
    uStack_180 = (undefined4)uStack_bc;
    iStack_17c = uStack_bc._4_4_;
    puStack_178 = (undefined4 *)uStack_b4;
    piStack_174 = uStack_b4._4_4_;
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,uStack_11c,2,puStack_130);
    uStack_180 = 5;
    iStack_17c = 0;
    UnitUI::GetModulePositionRect(&uStack_cc,piStack_144,0,0);
    uStack_88 = CONCAT44(uStack_c8,uStack_cc);
    uStack_80 = CONCAT44(uStack_c0,uStack_c4);
    iVar4 = *(int *)(*(int *)(*piStack_148 + 0x50) + 0x20);
    iVar3 = 0;
    piVar10 = unaff_r10;
    if (iVar4 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar4 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = System.String::Concat(0,*puStack_124,*(undefined4 *)(iVar4 + unaff_r11 * 4 + 0x10),0);
    iVar3 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar6 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0xc1a00000c1a00000,2);
    uVar6 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_180 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_dc = auVar14._0_8_;
    uStack_d4 = auVar14._8_8_;
    iStack_17c = 0;
    UnityEngine.Rect::_ctor(&uStack_dc,iVar3,(int)uVar15,uVar6);
    uStack_180 = (uint)uStack_dc;
    iStack_17c = uStack_dc._4_4_;
    puStack_178 = (undefined4 *)uStack_d4;
    piStack_174 = uStack_d4._4_4_;
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,uStack_11c,3,uVar2);
    piVar10 = piStack_148;
    unaff_r10 = piStack_144;
  }
  uVar5 = 0;
  if (unaff_r8[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(unaff_r8[0x10],unaff_r11,0);
  UIControl::set_Id(unaff_r8,unaff_r11,0);
  UIControl::set_Enable(unaff_r8,1,0);
  if (unaff_r8[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_ec,unaff_r8[0xf],0);
  uStack_180 = uStack_e0;
  iStack_17c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,uStack_ec,uStack_e8,uStack_e4);
  if (iStack_134 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_78,0x11);
  (*(code *)*puStack_74)(uStack_78,unaff_r8);
  unaff_r11 = unaff_r11 + 1;
  iStack_118 = iStack_118 + 4;
  piVar11 = piVar10;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar4 = *piStack_128;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *piStack_128;
  }
  iVar7 = iStack_118;
  piVar10 = *(int **)(*(int *)(iVar4 + 0x50) + 0x9c);
  unaff_r8 = piVar11;
  if (piVar10 == (int *)0x0) goto LAB_001e36a8;
  iVar3 = iStack_118 + -4;
  if ((uint)piVar10[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar3 < piVar10[5]) {
    unaff_r11 = func_0x00e919f4(*puStack_12c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == 0) goto LAB_001e36a8;
    uVar5 = iVar7 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar5,0);
    uStack_180 = 8;
    iStack_17c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar3 = *piVar11;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    iVar4 = *(int *)(*(int *)(iVar3 + 0x50) + 0x24);
    iVar3 = 0;
    piVar10 = piVar11;
    if (iVar4 == 0) goto LAB_001e36a8;
    unaff_r8 = (int *)(iVar7 + -4);
    if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_f0 = *(undefined4 *)(iVar4 + iStack_118 * 4);
    uVar5 = func_0x00e91990(*puStack_130,&uStack_f0);
    if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*puStack_140,uVar5,0);
    iVar3 = 0;
    uStack_180 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_11c,1,uVar2);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_180 = 7;
    iStack_17c = 0;
    UnitUI::GetModulePositionRect(&uStack_100,unaff_r10,0,0);
    uVar9 = uStack_100;
    iVar4 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x28);
    iVar3 = 0;
    if (iVar4 == 0) goto LAB_001e36a8;
    iStack_134 = iStack_fc;
    puStack_138 = puStack_f8;
    piStack_13c = piStack_f4;
    if (*(int **)(iVar4 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_104 = *(int *)(iVar4 + iStack_118 * 4) / 1000;
    uVar2 = func_0x00e91990(*puStack_130,&iStack_104);
    iVar3 = 0;
    uStack_180 = 0;
    uVar2 = System.String::Concat(0,*puStack_124,uVar2,*puStack_14c);
    uStack_180 = uVar9;
    iStack_17c = iStack_134;
    puStack_178 = puStack_138;
    piStack_174 = piStack_13c;
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_11c,1,uVar2);
    uVar5 = uVar9;
    if (*(int *)(unaff_r11 + 0x40) == 0) goto LAB_001e36a8;
    UIControl::set_Id(*(int *)(unaff_r11 + 0x40),unaff_r8,0);
    UIControl::set_Id(unaff_r11,unaff_r8,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar5 = uStack_150;
    if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_114,*(int *)(unaff_r11 + 0x3c),0);
    uStack_180 = uStack_108;
    iStack_17c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_114,uStack_110,uStack_10c);
    if (uVar5 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_78,0x11,uVar5);
    (*(code *)*puStack_74)(uStack_78,unaff_r11);
    iStack_118 = iStack_118 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_154 + 100) != 0) {
    func_0x00e97d5c(&uStack_78,0x16);
    (*(code *)*puStack_74)(uStack_78,uVar5);
    return;
  }
LAB_001e36a8:
  uVar15 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  uStack_184 = 0x1e36ad;
  uStack_1a8 = auVar14._0_8_;
  piStack_1a0 = unaff_r8;
  piStack_19c = unaff_r10;
  uStack_198 = unaff_r11;
  iStack_194 = iVar3;
  piStack_190 = piVar10;
  uStack_18c = uVar5;
  pppiStack_188 = &ppiStack_34;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_1ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c0 = 0;
  uStack_1d0 = 0;
  uStack_1e0 = 0;
  uStack_1f0 = 0;
  *(char *)(iVar4 + 0x6c) = (char)((ulonglong)uVar15 >> 0x20);
  uStack_1dc = uStack_1ec;
  uStack_1d8 = uStack_1e8;
  uStack_1d4 = uStack_1e4;
  uStack_1cc = uStack_1ec;
  uStack_1c8 = uStack_1e8;
  uStack_1c4 = uStack_1e4;
  uStack_1bc = uStack_1ec;
  uStack_1b8 = uStack_1e8;
  uStack_1b4 = uStack_1e4;
  if (*(int *)(iVar4 + 0x5c) != 0) {
    uVar5 = 0;
    puVar12 = &uStack_1b0;
    while( true ) {
      func_0x00e97d5c(puVar12,0x14);
      iVar3 = (*(code *)*puStack_1ac)(uStack_1b0);
      if (iVar3 <= (int)uVar5) break;
      if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_001e3b42;
      iVar3 = 0;
      while( true ) {
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar5);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x14);
        iVar7 = (*(code *)*puStack_1ac)(uStack_1b0);
        if (iVar7 <= iVar3) break;
        if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar5);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,iVar3);
        if (iVar7 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar7,0,0);
        if (uVar9 == uVar5) {
          if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar9);
          if (iVar7 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,iVar3);
          if (iVar7 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar7,1,0);
        }
        iVar3 = iVar3 + 1;
        if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar5 = uVar5 + 1;
      if (*(int *)(iVar4 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar3 = *(int *)(iVar4 + 0x60);
    if (iVar3 != 0) {
      uVar5 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar4 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar3 = (*(code *)*puStack_1ac)(uStack_1b0,uVar9);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x14);
    uVar2 = (*(code *)*puStack_1ac)(uStack_1b0);
    uVar2 = ___modsi3(uVar5,uVar2);
    iVar3 = *(int *)(iVar4 + 0x60);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar4 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar9);
    if (iVar7 == 0) break;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar2);
    if (iVar7 == 0) break;
    UIImage::get_Rect(&uStack_200,iVar7,0);
    iVar3 = *(int *)(iVar3 + uVar5 * 4 + 0x10);
    if (iVar3 == 0) break;
    puVar12 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar3,uStack_200,uStack_1fc,uStack_1f8,uStack_1f4,0);
    iVar3 = *(int *)(iVar4 + 0x60);
    uVar5 = uVar5 + 1;
    if (iVar3 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar3 + 0xc) <= (int)uVar5) {
      if (*(int *)(iVar4 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar4 + 0x68),0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          puVar12 = *(undefined4 **)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && puVar12 != (undefined4 *)0x0) {
          if ((uint)puVar12[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 100) == 0) goto LAB_001e39ac;
          iStack_234 = puVar12[0x19];
          uVar5 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1b0,0x14);
    iVar3 = (*(code *)*puStack_1ac)(uStack_1b0);
    if (iVar3 <= (int)uVar5) goto LAB_001e39b0;
    if (*(int *)(iVar4 + 100) == 0) goto LAB_001e3b42;
    iVar13 = *(int *)(iVar4 + 0x68);
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar9);
    iVar3 = extraout_r2_00;
    if (iVar7 != 0) {
      iVar3 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar3 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x1f);
    uVar2 = (*(code *)*puStack_1ac)(uStack_1b0,uVar5);
    if (iVar13 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1b0,0x11,iVar13);
    (*(code *)*puStack_1ac)(uStack_1b0,uVar2);
    uVar5 = uVar5 + 1;
    if (*(int *)(iVar4 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1b0,0x1f);
    iVar7 = (*(code *)*puStack_1ac)(uStack_1b0,uVar9);
    iVar3 = extraout_r2;
    if (iVar7 != 0) {
      iVar3 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar3 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_234 != 0) {
    UnitUI::GetModulePositionRect(&uStack_210,iStack_234,0,0,2,0);
    uStack_1c0 = uStack_210;
    uStack_1bc = uStack_20c;
    uStack_1b8 = uStack_208;
    uStack_1b4 = uStack_204;
    if (*(int *)(iVar4 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_220,*(int *)(iVar4 + 0x48),0);
      uStack_1e0 = uStack_220;
      uStack_1dc = uStack_21c;
      uStack_1d8 = uStack_218;
      uStack_1d4 = uStack_214;
      uVar2 = UnityEngine.Rect::get_y(&uStack_1e0,0);
      if (*(int *)(iVar4 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_230,*(int *)(iVar4 + 0x48),0);
        uStack_1f0 = uStack_230;
        uStack_1ec = uStack_22c;
        uStack_1e8 = uStack_228;
        uStack_1e4 = uStack_224;
        uVar6 = UnityEngine.Rect::get_height(&uStack_1f0,0);
        uVar8 = UnityEngine.Rect::get_height(&uStack_1c0,0);
        puVar1 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar16 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        uVar5 = *(uint *)(*(int *)(iVar3 + 0x50) + 8);
        uVar15 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorAdd(uVar16,0x41f0000041f00000,2);
        uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
        uVar15 = FloatVectorSub(uVar15,uVar16,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_1c0,0);
        uVar16 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar16,&uStack_1d0,0,(int)uVar15,uVar5,(int)uVar16,0);
        if (*(int *)(iVar4 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar4 + 0x68),uStack_1d0,uStack_1cc,uStack_1c8,uStack_1c4,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_1c0,0);
          iVar7 = *(int *)(iVar4 + 0x68);
          iVar3 = extraout_r2_01;
          if (iVar7 != 0) {
            iVar3 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 != 0 && iVar3 != 0) {
            auVar14._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1b0,0x14);
            uVar2 = (*(code *)*puStack_1ac)(uStack_1b0);
            uVar5 = uStack_1c8;
            uVar15 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar15 = FloatVectorMult(auVar14._0_8_,uVar15,2,0x20);
            UISliderIAP::SetScroller
                      (iVar7,0,(int)uVar15,auVar14._0_4_,uStack_1d0,uStack_1cc,uStack_1c8,uStack_1c4
                       ,0);
            if (*(int *)(iVar4 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(iVar4 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar3 = -uVar5;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 0x3c) = extraout_r1;
  puVar1 = PTR_DAT_0127ee68;
  iVar4 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(uint *)(iVar3 + 0x60) = (uint)**(byte **)(iVar4 + 0x50);
  return;
}



// void IAPUI__ClearIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1ded60

void IAPUI::ClearIAPList(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *unaff_r8;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  int *piStack_190;
  int *piStack_18c;
  uint uStack_188;
  int iStack_184;
  int *piStack_180;
  uint uStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  int iStack_16c;
  undefined4 *puStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  uint uStack_144;
  uint uStack_140;
  undefined4 *puStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined4 *puStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 100) != 0) {
    piVar10 = (int *)0x0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar2 = (*(code *)*puStack_18)(iStack_1c);
      if (*(int *)(param_1 + 100) == 0) {
LAB_001e2dc2:
        uVar3 = func_0x00e899f0();
        uStack_20 = 0x1e2dc7;
        iVar2 = 0x141e390;
        piStack_24 = (int *)((int)register0x00000054 + -8);
        if (cRam0141e390 == '\0') {
          uVar4 = func_0x00e8e7f8(0x39c);
          *(undefined4 *)PTR_DAT_0127efc0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x3a1);
          *(undefined4 *)PTR_DAT_0127ef8c = uVar4;
          uVar4 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
          uVar4 = func_0x00e8e7f8(9);
          piVar10 = (int *)0x1;
          *(undefined4 *)PTR_DAT_0127c378 = uVar4;
          uVar4 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          uVar4 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd6);
          *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
          uVar4 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4c5);
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4c7);
          cRam0141e390 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f8 = uVar4;
        }
        auVar14 = (undefined1  [16])0x0;
        uStack_78 = 0;
        uStack_70 = 0;
        ClearIAPList(uVar3);
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0x1c);
        }
        if (iVar5 == 0 || iVar2 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar2 + 0xc) < 0x16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r10 = *(int **)(iVar2 + 100);
        piStack_134 = unaff_r10;
        iVar5 = Res2DManager::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar2 = *(int *)(iVar5 + 0x1c);
        }
        if (iVar5 == 0 || iVar2 == 0) goto LAB_001e36a8;
        uStack_144 = uVar3;
        if (*(uint *)(iVar2 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_10c = *(undefined4 *)(iVar2 + 0x54);
        puStack_13c = (undefined4 *)PTR_DAT_0127efc0;
        iStack_124 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
        UISliderIAP::_ctor(iStack_124,0);
        iStack_108 = 0x10;
        unaff_r11 = 0;
        piStack_118 = (int *)PTR_DAT_0127cb44;
        puStack_11c = (undefined4 *)PTR_DAT_0127ef8c;
        piStack_138 = (int *)PTR_DAT_0127ccd8;
        puStack_128 = (undefined4 *)PTR_DAT_0127c378;
        piStack_110 = (int *)PTR_DAT_0127c380;
        puStack_114 = (undefined4 *)PTR_DAT_0127f0a8;
        piStack_12c = (int *)PTR_DAT_0127ca98;
        puStack_130 = (undefined4 *)PTR_DAT_0127f0f0;
        piVar11 = (int *)PTR_DAT_0127ccd8;
        goto LAB_001e2ffa;
      }
      if (iVar2 <= (int)piVar10) goto LAB_001e2dae;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar2 = (*(code *)*puStack_18)(iStack_1c,piVar10);
      if (iVar2 == 0) goto LAB_001e2dc2;
      UISliderIAP::Clear(iVar2,0);
      piVar10 = (int *)((int)piVar10 + 1);
    } while (*(int *)(param_1 + 100) != 0);
  }
  func_0x00e899f0();
LAB_001e2dae:
  func_0x00e97d5c(&iStack_1c,0x17);
  (*(code *)*puStack_18)(iStack_1c);
  return;
LAB_001e2ffa:
  uVar3 = 0;
  iVar2 = *piStack_118;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piStack_118;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x9c);
  piVar10 = piVar11;
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(int *)(iVar2 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(int *)(iVar2 + 0x10) <= (int)unaff_r11) {
    if (*(int *)(uStack_144 + 100) != 0) {
      func_0x00e97d5c(&uStack_68,0x16);
      (*(code *)*puStack_64)(uStack_68,iStack_124);
      uVar3 = func_0x00e919f4(*puStack_13c);
      uStack_140 = uVar3;
      UISliderIAP::_ctor(uVar3,0);
      iStack_108 = 4;
      puStack_120 = (undefined4 *)PTR_DAT_0127c318;
      puStack_13c = (undefined4 *)PTR_DAT_0127f0f8;
      goto LAB_001e349e;
    }
    goto LAB_001e36a8;
  }
  unaff_r8 = (int *)func_0x00e919f4(*puStack_11c);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r8,0);
  if (unaff_r8 == (int *)0x0) goto LAB_001e36a8;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,unaff_r10,unaff_r11 + 2,0);
  uStack_170 = 8;
  iStack_16c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,unaff_r10,0,9);
  iVar2 = *piVar11;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar11;
  }
  iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x18);
  iVar2 = 0;
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_7c = *(undefined4 *)(iVar5 + iStack_108);
  iVar2 = func_0x00e91990(*puStack_128,&uStack_7c);
  if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = System.String::Concat(0,*puStack_114,iVar2,0);
  uStack_170 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,uStack_10c,1,uVar4);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_170 = 7;
  iStack_16c = 0;
  UnitUI::GetModulePositionRect(&uStack_8c,unaff_r10,0,0);
  uStack_78 = CONCAT44(uStack_88,uStack_8c);
  uStack_70 = CONCAT44(uStack_80,uStack_84);
  iVar5 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x14);
  iVar2 = 0;
  if (iVar5 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (0 < *(int *)(iVar5 + unaff_r11 * 4 + 0x10)) {
    iVar2 = *piVar11;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x14);
    iVar2 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_12c + 0xad) & 1) != 0) && (*(int *)(*piStack_12c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.Convert::ToString(0,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*puStack_130,uVar4,0);
    uStack_170 = (uint)uStack_78;
    iStack_16c = uStack_78._4_4_;
    puStack_168 = (undefined4 *)uStack_70;
    piStack_164 = uStack_70._4_4_;
    uStack_160 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,uStack_10c,1,uVar4);
  }
  uVar3 = 0;
  iVar2 = *piVar11;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar11;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x20);
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar2 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(iVar2 + unaff_r11 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_001e36a8;
  iVar2 = System.String::get_Length(iVar5,0);
  if ((0 < iVar2) || (unaff_r11 == 0)) {
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,unaff_r10,1,unaff_r11);
  }
  iVar2 = *piVar11;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *piVar11;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x20);
  if (iVar2 == 0) goto LAB_001e36a8;
  if (*(uint *)(iVar2 + 0xc) <= unaff_r11) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)(iVar2 + unaff_r11 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_001e36a8;
  iVar5 = System.String::get_Length(iVar5,0);
  if (0 < iVar5) {
    uStack_170 = 6;
    iStack_16c = 0;
    UnitUI::GetModulePositionRect(&uStack_9c,unaff_r10,0,0);
    uStack_78 = CONCAT44(uStack_98,uStack_9c);
    uStack_70 = CONCAT44(uStack_90,uStack_94);
    iVar2 = *piVar11;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x1c);
    iVar2 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_120 = (undefined4 *)
                  System.String::Concat
                            (0,*puStack_114,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    unaff_r10 = (int *)&uStack_78;
    uVar3 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar4 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc1a00000c1a00000,2);
    uVar4 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_170 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_ac = auVar14._0_8_;
    uStack_a4 = auVar14._8_8_;
    iStack_16c = 0;
    UnityEngine.Rect::_ctor(&uStack_ac,uVar3,(int)uVar15,uVar4);
    uStack_170 = (undefined4)uStack_ac;
    iStack_16c = uStack_ac._4_4_;
    puStack_168 = (undefined4 *)uStack_a4;
    piStack_164 = uStack_a4._4_4_;
    uStack_160 = 0;
    UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,uStack_10c,2,puStack_120);
    uStack_170 = 5;
    iStack_16c = 0;
    UnitUI::GetModulePositionRect(&uStack_bc,piStack_134,0,0);
    uStack_78 = CONCAT44(uStack_b8,uStack_bc);
    uStack_70 = CONCAT44(uStack_b0,uStack_b4);
    iVar5 = *(int *)(*(int *)(*piStack_138 + 0x50) + 0x20);
    iVar2 = 0;
    piVar10 = unaff_r10;
    if (iVar5 == 0) goto LAB_001e36a8;
    if (*(uint *)(iVar5 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = System.String::Concat(0,*puStack_114,*(undefined4 *)(iVar5 + unaff_r11 * 4 + 0x10),0);
    iVar2 = UnityEngine.Rect::get_x(unaff_r10,0);
    uVar6 = UnityEngine.Rect::get_y(unaff_r10,0);
    uVar15 = FloatVectorAdd(CONCAT44(uVar6,uVar6),0xc1a00000c1a00000,2);
    uVar6 = UnityEngine.Rect::get_width(unaff_r10,0);
    uStack_170 = UnityEngine.Rect::get_height(unaff_r10,0);
    uStack_cc = auVar14._0_8_;
    uStack_c4 = auVar14._8_8_;
    iStack_16c = 0;
    UnityEngine.Rect::_ctor(&uStack_cc,iVar2,(int)uVar15,uVar6);
    uStack_170 = (uint)uStack_cc;
    iStack_16c = uStack_cc._4_4_;
    puStack_168 = (undefined4 *)uStack_c4;
    piStack_164 = uStack_c4._4_4_;
    uStack_160 = 0;
    UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,uStack_10c,3,uVar4);
    piVar10 = piStack_138;
    unaff_r10 = piStack_134;
  }
  uVar3 = 0;
  if (unaff_r8[0x10] == 0) goto LAB_001e36a8;
  UIControl::set_Id(unaff_r8[0x10],unaff_r11,0);
  UIControl::set_Id(unaff_r8,unaff_r11,0);
  UIControl::set_Enable(unaff_r8,1,0);
  if (unaff_r8[0xf] == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_dc,unaff_r8[0xf],0);
  uStack_170 = uStack_d0;
  iStack_16c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,uStack_dc,uStack_d8,uStack_d4);
  if (iStack_124 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_68,0x11);
  (*(code *)*puStack_64)(uStack_68,unaff_r8);
  unaff_r11 = unaff_r11 + 1;
  iStack_108 = iStack_108 + 4;
  piVar11 = piVar10;
  goto LAB_001e2ffa;
LAB_001e349e:
  iVar5 = *piStack_118;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *piStack_118;
  }
  iVar7 = iStack_108;
  piVar10 = *(int **)(*(int *)(iVar5 + 0x50) + 0x9c);
  unaff_r8 = piVar11;
  if (piVar10 == (int *)0x0) goto LAB_001e36a8;
  iVar2 = iStack_108 + -4;
  if ((uint)piVar10[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (iVar2 < piVar10[5]) {
    unaff_r11 = func_0x00e919f4(*puStack_11c);
    UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
    if (unaff_r11 == 0) goto LAB_001e36a8;
    uVar3 = iVar7 + 7;
    UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,uVar3,0);
    uStack_170 = 8;
    iStack_16c = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
    iVar2 = *piVar11;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *piVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + 0x24);
    iVar2 = 0;
    piVar10 = piVar11;
    if (iVar5 == 0) goto LAB_001e36a8;
    unaff_r8 = (int *)(iVar7 + -4);
    if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_e0 = *(undefined4 *)(iVar5 + iStack_108 * 4);
    uVar3 = func_0x00e91990(*puStack_120,&uStack_e0);
    if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) && (*(int *)(*piStack_110 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*puStack_130,uVar3,0);
    iVar2 = 0;
    uStack_170 = 0;
    UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_10c,1,uVar4);
    if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
    uStack_170 = 7;
    iStack_16c = 0;
    UnitUI::GetModulePositionRect(&uStack_f0,unaff_r10,0,0);
    uVar9 = uStack_f0;
    iVar5 = *(int *)(*(int *)(*piVar11 + 0x50) + 0x28);
    iVar2 = 0;
    if (iVar5 == 0) goto LAB_001e36a8;
    iStack_124 = iStack_ec;
    puStack_128 = puStack_e8;
    piStack_12c = piStack_e4;
    if (*(int **)(iVar5 + 0xc) <= unaff_r8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_f4 = *(int *)(iVar5 + iStack_108 * 4) / 1000;
    uVar4 = func_0x00e91990(*puStack_120,&iStack_f4);
    iVar2 = 0;
    uStack_170 = 0;
    uVar4 = System.String::Concat(0,*puStack_114,uVar4,*puStack_13c);
    uStack_170 = uVar9;
    iStack_16c = iStack_124;
    puStack_168 = puStack_128;
    piStack_164 = piStack_12c;
    uStack_160 = 0;
    UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_10c,1,uVar4);
    uVar3 = uVar9;
    if (*(int *)(unaff_r11 + 0x40) == 0) goto LAB_001e36a8;
    UIControl::set_Id(*(int *)(unaff_r11 + 0x40),unaff_r8,0);
    UIControl::set_Id(unaff_r11,unaff_r8,0);
    UIControl::set_Enable(unaff_r11,1,0);
    uVar3 = uStack_140;
    if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001e36a8;
    UIImage::get_Rect(&uStack_104,*(int *)(unaff_r11 + 0x3c),0);
    uStack_170 = uStack_f8;
    iStack_16c = 0;
    UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_104,uStack_100,uStack_fc);
    if (uVar3 == 0) goto LAB_001e36a8;
    func_0x00e97d5c(&uStack_68,0x11,uVar3);
    (*(code *)*puStack_64)(uStack_68,unaff_r11);
    iStack_108 = iStack_108 + 1;
    goto LAB_001e349e;
  }
  if (*(int *)(uStack_144 + 100) != 0) {
    func_0x00e97d5c(&uStack_68,0x16);
    (*(code *)*puStack_64)(uStack_68,uVar3);
    return;
  }
LAB_001e36a8:
  uVar15 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  uStack_174 = 0x1e36ad;
  uStack_198 = auVar14._0_8_;
  piStack_190 = unaff_r8;
  piStack_18c = unaff_r10;
  uStack_188 = unaff_r11;
  iStack_184 = iVar2;
  piStack_180 = piVar10;
  uStack_17c = uVar3;
  ppiStack_178 = &piStack_24;
  if (cRam0141e398 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e398 = '\x01';
  }
  uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b0 = 0;
  uStack_1c0 = 0;
  uStack_1d0 = 0;
  uStack_1e0 = 0;
  *(char *)(iVar5 + 0x6c) = (char)((ulonglong)uVar15 >> 0x20);
  uStack_1cc = uStack_1dc;
  uStack_1c8 = uStack_1d8;
  uStack_1c4 = uStack_1d4;
  uStack_1bc = uStack_1dc;
  uStack_1b8 = uStack_1d8;
  uStack_1b4 = uStack_1d4;
  uStack_1ac = uStack_1dc;
  uStack_1a8 = uStack_1d8;
  uStack_1a4 = uStack_1d4;
  if (*(int *)(iVar5 + 0x5c) != 0) {
    uVar3 = 0;
    puVar12 = &uStack_1a0;
    while( true ) {
      func_0x00e97d5c(puVar12,0x14);
      iVar2 = (*(code *)*puStack_19c)(uStack_1a0);
      if (iVar2 <= (int)uVar3) break;
      if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
      iVar2 = 0;
      while( true ) {
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar3);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x14);
        iVar7 = (*(code *)*puStack_19c)(uStack_1a0);
        if (iVar7 <= iVar2) break;
        if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar3);
        if (iVar7 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar12,0x1f);
        iVar7 = (*(code *)*puStack_19c)(uStack_1a0,iVar2);
        if (iVar7 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar7,0,0);
        if (uVar9 == uVar3) {
          if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar9);
          if (iVar7 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar12,0x1f);
          iVar7 = (*(code *)*puStack_19c)(uStack_1a0,iVar2);
          if (iVar7 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar7,1,0);
        }
        iVar2 = iVar2 + 1;
        if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
      }
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar5 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar2 = *(int *)(iVar5 + 0x60);
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(iVar5 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar2 = (*(code *)*puStack_19c)(uStack_1a0,uVar9);
    if (iVar2 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x14);
    uVar4 = (*(code *)*puStack_19c)(uStack_1a0);
    uVar4 = ___modsi3(uVar3,uVar4);
    iVar2 = *(int *)(iVar5 + 0x60);
    if (iVar2 == 0) break;
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar5 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar9);
    if (iVar7 == 0) break;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar4);
    if (iVar7 == 0) break;
    UIImage::get_Rect(&uStack_1f0,iVar7,0);
    iVar2 = *(int *)(iVar2 + uVar3 * 4 + 0x10);
    if (iVar2 == 0) break;
    puVar12 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar2,uStack_1f0,uStack_1ec,uStack_1e8,uStack_1e4,0);
    iVar2 = *(int *)(iVar5 + 0x60);
    uVar3 = uVar3 + 1;
    if (iVar2 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar2 + 0xc) <= (int)uVar3) {
      if (*(int *)(iVar5 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar5 + 0x68),0);
        iVar2 = Res2DManager::GetInstance(0,0);
        if (iVar2 != 0) {
          puVar12 = *(undefined4 **)(iVar2 + 0x1c);
        }
        if (iVar2 != 0 && puVar12 != (undefined4 *)0x0) {
          if ((uint)puVar12[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar5 + 100) == 0) goto LAB_001e39ac;
          iStack_224 = puVar12[0x19];
          uVar3 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_1a0,0x14);
    iVar2 = (*(code *)*puStack_19c)(uStack_1a0);
    if (iVar2 <= (int)uVar3) goto LAB_001e39b0;
    if (*(int *)(iVar5 + 100) == 0) goto LAB_001e3b42;
    iVar13 = *(int *)(iVar5 + 0x68);
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar9);
    iVar2 = extraout_r2_00;
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar2 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x1f);
    uVar4 = (*(code *)*puStack_19c)(uStack_1a0,uVar3);
    if (iVar13 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_1a0,0x11,iVar13);
    (*(code *)*puStack_19c)(uStack_1a0,uVar4);
    uVar3 = uVar3 + 1;
    if (*(int *)(iVar5 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_1a0,0x1f);
    iVar7 = (*(code *)*puStack_19c)(uStack_1a0,uVar9);
    iVar2 = extraout_r2;
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0x3c);
    }
    if (iVar7 == 0 || iVar2 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_224 != 0) {
    UnitUI::GetModulePositionRect(&uStack_200,iStack_224,0,0,2,0);
    uStack_1b0 = uStack_200;
    uStack_1ac = uStack_1fc;
    uStack_1a8 = uStack_1f8;
    uStack_1a4 = uStack_1f4;
    if (*(int *)(iVar5 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_210,*(int *)(iVar5 + 0x48),0);
      uStack_1d0 = uStack_210;
      uStack_1cc = uStack_20c;
      uStack_1c8 = uStack_208;
      uStack_1c4 = uStack_204;
      uVar4 = UnityEngine.Rect::get_y(&uStack_1d0,0);
      if (*(int *)(iVar5 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_220,*(int *)(iVar5 + 0x48),0);
        uStack_1e0 = uStack_220;
        uStack_1dc = uStack_21c;
        uStack_1d8 = uStack_218;
        uStack_1d4 = uStack_214;
        uVar6 = UnityEngine.Rect::get_height(&uStack_1e0,0);
        uVar8 = UnityEngine.Rect::get_height(&uStack_1b0,0);
        puVar1 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar2 = *(int *)puVar1;
        }
        uVar16 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
        uVar3 = *(uint *)(*(int *)(iVar2 + 0x50) + 8);
        uVar15 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorAdd(uVar16,0x41f0000041f00000,2);
        uVar15 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar15,2);
        uVar15 = FloatVectorSub(uVar15,uVar16,2,0x20);
        uVar4 = UnityEngine.Rect::get_height(&uStack_1b0,0);
        uVar16 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar16,&uStack_1c0,0,(int)uVar15,uVar3,(int)uVar16,0);
        if (*(int *)(iVar5 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar5 + 0x68),uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4,0);
          uVar4 = UnityEngine.Rect::get_width(&uStack_1b0,0);
          iVar7 = *(int *)(iVar5 + 0x68);
          iVar2 = extraout_r2_01;
          if (iVar7 != 0) {
            iVar2 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 != 0 && iVar2 != 0) {
            auVar14._0_8_ = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_1a0,0x14);
            uVar4 = (*(code *)*puStack_19c)(uStack_1a0);
            uVar3 = uStack_1b8;
            uVar15 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar15 = FloatVectorMult(auVar14._0_8_,uVar15,2,0x20);
            UISliderIAP::SetScroller
                      (iVar7,0,(int)uVar15,auVar14._0_4_,uStack_1c0,uStack_1bc,uStack_1b8,uStack_1b4
                       ,0);
            if (*(int *)(iVar5 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(iVar5 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar2 = -uVar3;
  if (cRam0141e498 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar4;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar2,0);
  *(undefined4 *)(iVar2 + 0x3c) = extraout_r1;
  puVar1 = PTR_DAT_0127ee68;
  iVar5 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  *(uint *)(iVar2 + 0x60) = (uint)**(byte **)(iVar5 + 0x50);
  return;
}



// void IAPUI__IniIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1dedc8

void IAPUI::IniIAPList(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar8;
  int *unaff_r5;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_r8;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined8 uStack_178;
  int *piStack_170;
  int *piStack_16c;
  uint uStack_168;
  int iStack_164;
  int *piStack_160;
  uint uStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  uint uStack_124;
  uint uStack_120;
  undefined4 *puStack_11c;
  int *piStack_118;
  int *piStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  iVar8 = 0x141e390;
  if (cRam0141e390 == '\0') {
    uVar2 = func_0x00e8e7f8(0x39c);
    *(undefined4 *)PTR_DAT_0127efc0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3a1);
    *(undefined4 *)PTR_DAT_0127ef8c = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    unaff_r5 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c7);
    cRam0141e390 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f8 = uVar2;
  }
  auVar12 = (undefined1  [16])0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  ClearIAPList(param_1);
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = *(int **)(iVar8 + 100);
    piStack_114 = unaff_r10;
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar8 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && iVar8 != 0) {
      uStack_124 = param_1;
      if (*(uint *)(iVar8 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_ec = *(undefined4 *)(iVar8 + 0x54);
      puStack_11c = (undefined4 *)PTR_DAT_0127efc0;
      iStack_104 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efc0);
      UISliderIAP::_ctor(iStack_104,0);
      iStack_e8 = 0x10;
      unaff_r11 = 0;
      piStack_f8 = (int *)PTR_DAT_0127cb44;
      puStack_fc = (undefined4 *)PTR_DAT_0127ef8c;
      piStack_118 = (int *)PTR_DAT_0127ccd8;
      puStack_108 = (undefined4 *)PTR_DAT_0127c378;
      piStack_f0 = (int *)PTR_DAT_0127c380;
      puStack_f4 = (undefined4 *)PTR_DAT_0127f0a8;
      piStack_10c = (int *)PTR_DAT_0127ca98;
      puStack_110 = (undefined4 *)PTR_DAT_0127f0f0;
      piVar9 = (int *)PTR_DAT_0127ccd8;
      while( true ) {
        param_1 = 0;
        iVar8 = *piStack_f8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *piStack_f8;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x9c);
        unaff_r5 = piVar9;
        if (iVar8 == 0) goto LAB_001e36a8;
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar8 + 0x10) <= (int)unaff_r11) break;
        unaff_r8 = (int *)func_0x00e919f4(*puStack_fc);
        UISliderIAP.UIIAPIcon::_ctor(unaff_r8,0);
        if (unaff_r8 == (int *)0x0) goto LAB_001e36a8;
        UISliderIAP.UIIAPIcon::SetBackground(unaff_r8,unaff_r10,unaff_r11 + 2,0);
        uStack_150 = 8;
        iStack_14c = 0;
        UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r8,unaff_r10,0,9);
        iVar8 = *piVar9;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *piVar9;
        }
        iVar3 = *(int *)(*(int *)(iVar8 + 0x50) + 0x18);
        iVar8 = 0;
        if (iVar3 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_5c = *(undefined4 *)(iVar3 + iStack_e8);
        iVar8 = func_0x00e91990(*puStack_108,&uStack_5c);
        if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = System.String::Concat(0,*puStack_f4,iVar8,0);
        uStack_150 = 0;
        UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r8,uStack_ec,1,uVar2);
        if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
        uStack_150 = 7;
        iStack_14c = 0;
        UnitUI::GetModulePositionRect(&uStack_6c,unaff_r10,0,0);
        uStack_58 = CONCAT44(uStack_68,uStack_6c);
        uStack_50 = CONCAT44(uStack_60,uStack_64);
        iVar3 = *(int *)(*(int *)(*piVar9 + 0x50) + 0x14);
        iVar8 = 0;
        if (iVar3 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (0 < *(int *)(iVar3 + unaff_r11 * 4 + 0x10)) {
          iVar8 = *piVar9;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piVar9;
          }
          iVar3 = *(int *)(*(int *)(iVar8 + 0x50) + 0x14);
          iVar8 = 0;
          if (iVar3 == 0) goto LAB_001e36a8;
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.Convert::ToString(0,*(undefined4 *)(iVar3 + unaff_r11 * 4 + 0x10),0);
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.String::Concat(0,*puStack_110,uVar2,0);
          uStack_150 = (uint)uStack_58;
          iStack_14c = uStack_58._4_4_;
          puStack_148 = (undefined4 *)uStack_50;
          piStack_144 = uStack_50._4_4_;
          uStack_140 = 0;
          UISliderIAP.UIIAPIcon::SetMithril(unaff_r8,uStack_ec,1,uVar2);
        }
        param_1 = 0;
        iVar8 = *piVar9;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *piVar9;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x20);
        if (iVar8 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + unaff_r11 * 4 + 0x10);
        if (iVar3 == 0) goto LAB_001e36a8;
        iVar8 = System.String::get_Length(iVar3,0);
        if ((0 < iVar8) || (unaff_r11 == 0)) {
          uStack_150 = 0;
          UISliderIAP.UIIAPIcon::SetDecorate(unaff_r8,unaff_r10,1,unaff_r11);
        }
        iVar8 = *piVar9;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *piVar9;
        }
        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x20);
        if (iVar8 == 0) goto LAB_001e36a8;
        if (*(uint *)(iVar8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + unaff_r11 * 4 + 0x10);
        if (iVar3 == 0) goto LAB_001e36a8;
        iVar3 = System.String::get_Length(iVar3,0);
        if (0 < iVar3) {
          uStack_150 = 6;
          iStack_14c = 0;
          UnitUI::GetModulePositionRect(&uStack_7c,unaff_r10,0,0);
          uStack_58 = CONCAT44(uStack_78,uStack_7c);
          uStack_50 = CONCAT44(uStack_70,uStack_74);
          iVar8 = *piVar9;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piVar9;
          }
          iVar3 = *(int *)(*(int *)(iVar8 + 0x50) + 0x1c);
          iVar8 = 0;
          if (iVar3 == 0) goto LAB_001e36a8;
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puStack_100 = (undefined4 *)
                        System.String::Concat
                                  (0,*puStack_f4,*(undefined4 *)(iVar3 + unaff_r11 * 4 + 0x10),0);
          unaff_r10 = (int *)&uStack_58;
          param_1 = UnityEngine.Rect::get_x(unaff_r10,0);
          uVar2 = UnityEngine.Rect::get_y(unaff_r10,0);
          uVar13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xc1a00000c1a00000,2);
          uVar2 = UnityEngine.Rect::get_width(unaff_r10,0);
          uStack_150 = UnityEngine.Rect::get_height(unaff_r10,0);
          uStack_8c = auVar12._0_8_;
          uStack_84 = auVar12._8_8_;
          iStack_14c = 0;
          UnityEngine.Rect::_ctor(&uStack_8c,param_1,(int)uVar13,uVar2);
          uStack_150 = (undefined4)uStack_8c;
          iStack_14c = uStack_8c._4_4_;
          puStack_148 = (undefined4 *)uStack_84;
          piStack_144 = uStack_84._4_4_;
          uStack_140 = 0;
          UISliderIAP.UIIAPIcon::SetOriginal(unaff_r8,uStack_ec,2,puStack_100);
          uStack_150 = 5;
          iStack_14c = 0;
          UnitUI::GetModulePositionRect(&uStack_9c,piStack_114,0,0);
          uStack_58 = CONCAT44(uStack_98,uStack_9c);
          uStack_50 = CONCAT44(uStack_90,uStack_94);
          iVar3 = *(int *)(*(int *)(*piStack_118 + 0x50) + 0x20);
          iVar8 = 0;
          unaff_r5 = unaff_r10;
          if (iVar3 == 0) goto LAB_001e36a8;
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = System.String::Concat
                            (0,*puStack_f4,*(undefined4 *)(iVar3 + unaff_r11 * 4 + 0x10),0);
          iVar8 = UnityEngine.Rect::get_x(unaff_r10,0);
          uVar4 = UnityEngine.Rect::get_y(unaff_r10,0);
          uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc1a00000c1a00000,2);
          uVar4 = UnityEngine.Rect::get_width(unaff_r10,0);
          uStack_150 = UnityEngine.Rect::get_height(unaff_r10,0);
          uStack_ac = auVar12._0_8_;
          uStack_a4 = auVar12._8_8_;
          iStack_14c = 0;
          UnityEngine.Rect::_ctor(&uStack_ac,iVar8,(int)uVar13,uVar4);
          uStack_150 = (uint)uStack_ac;
          iStack_14c = uStack_ac._4_4_;
          puStack_148 = (undefined4 *)uStack_a4;
          piStack_144 = uStack_a4._4_4_;
          uStack_140 = 0;
          UISliderIAP.UIIAPIcon::SetSaving(unaff_r8,uStack_ec,3,uVar2);
          unaff_r5 = piStack_118;
          unaff_r10 = piStack_114;
        }
        param_1 = 0;
        if (unaff_r8[0x10] == 0) goto LAB_001e36a8;
        UIControl::set_Id(unaff_r8[0x10],unaff_r11,0);
        UIControl::set_Id(unaff_r8,unaff_r11,0);
        UIControl::set_Enable(unaff_r8,1,0);
        if (unaff_r8[0xf] == 0) goto LAB_001e36a8;
        UIImage::get_Rect(&uStack_bc,unaff_r8[0xf],0);
        uStack_150 = uStack_b0;
        iStack_14c = 0;
        UISliderIAP.UIIAPIcon::set_Rect(unaff_r8,uStack_bc,uStack_b8,uStack_b4);
        if (iStack_104 == 0) goto LAB_001e36a8;
        func_0x00e97d5c(&uStack_48,0x11);
        (*(code *)*puStack_44)(uStack_48,unaff_r8);
        unaff_r11 = unaff_r11 + 1;
        iStack_e8 = iStack_e8 + 4;
        piVar9 = unaff_r5;
      }
      if (*(int *)(uStack_124 + 100) != 0) {
        func_0x00e97d5c(&uStack_48,0x16);
        (*(code *)*puStack_44)(uStack_48,iStack_104);
        param_1 = func_0x00e919f4(*puStack_11c);
        uStack_120 = param_1;
        UISliderIAP::_ctor(param_1,0);
        iStack_e8 = 4;
        puStack_100 = (undefined4 *)PTR_DAT_0127c318;
        puStack_11c = (undefined4 *)PTR_DAT_0127f0f8;
        goto LAB_001e349e;
      }
    }
  }
LAB_001e36a8:
  uVar13 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  uStack_154 = 0x1e36ad;
  uStack_178 = auVar12._0_8_;
  piStack_170 = unaff_r8;
  piStack_16c = unaff_r10;
  uStack_168 = unaff_r11;
  iStack_164 = iVar8;
  piStack_160 = unaff_r5;
  uStack_15c = param_1;
  puStack_158 = auStack_40 + 0x38;
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_190 = 0;
  uStack_1a0 = 0;
  uStack_1b0 = 0;
  uStack_1c0 = 0;
  *(char *)(iVar3 + 0x6c) = (char)((ulonglong)uVar13 >> 0x20);
  uStack_1ac = uStack_1bc;
  uStack_1a8 = uStack_1b8;
  uStack_1a4 = uStack_1b4;
  uStack_19c = uStack_1bc;
  uStack_198 = uStack_1b8;
  uStack_194 = uStack_1b4;
  uStack_18c = uStack_1bc;
  uStack_188 = uStack_1b8;
  uStack_184 = uStack_1b4;
  if (*(int *)(iVar3 + 0x5c) != 0) {
    param_1 = 0;
    puVar10 = &uStack_180;
    while( true ) {
      func_0x00e97d5c(puVar10,0x14);
      iVar8 = (*(code *)*puStack_17c)(uStack_180);
      if (iVar8 <= (int)param_1) break;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      iVar8 = 0;
      while( true ) {
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_17c)(uStack_180,param_1);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x14);
        iVar5 = (*(code *)*puStack_17c)(uStack_180);
        if (iVar5 <= iVar8) break;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_17c)(uStack_180,param_1);
        if (iVar5 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar10,0x1f);
        iVar5 = (*(code *)*puStack_17c)(uStack_180,iVar8);
        if (iVar5 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar5,0,0);
        if (uVar7 == param_1) {
          if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          iVar5 = (*(code *)*puStack_17c)(uStack_180,uVar7);
          if (iVar5 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar10,0x1f);
          iVar5 = (*(code *)*puStack_17c)(uStack_180,iVar8);
          if (iVar5 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar5,1,0);
        }
        iVar8 = iVar8 + 1;
        if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
      }
      param_1 = param_1 + 1;
      if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar8 = *(int *)(iVar3 + 0x60);
    if (iVar8 != 0) {
      param_1 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
LAB_001e349e:
  iVar3 = *piStack_f8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *piStack_f8;
  }
  iVar5 = iStack_e8;
  unaff_r5 = *(int **)(*(int *)(iVar3 + 0x50) + 0x9c);
  unaff_r8 = piVar9;
  if (unaff_r5 == (int *)0x0) goto LAB_001e36a8;
  iVar8 = iStack_e8 + -4;
  if ((uint)unaff_r5[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r5[5] <= iVar8) {
    if (*(int *)(uStack_124 + 100) != 0) {
      func_0x00e97d5c(&uStack_48,0x16);
      (*(code *)*puStack_44)(uStack_48,param_1);
      return;
    }
    goto LAB_001e36a8;
  }
  unaff_r11 = func_0x00e919f4(*puStack_fc);
  UISliderIAP.UIIAPIcon::_ctor(unaff_r11,0);
  if (unaff_r11 == 0) goto LAB_001e36a8;
  param_1 = iVar5 + 7;
  UISliderIAP.UIIAPIcon::SetBackground(unaff_r11,unaff_r10,param_1,0);
  uStack_150 = 8;
  iStack_14c = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtn(unaff_r11,unaff_r10,0,9);
  iVar8 = *piVar9;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *piVar9;
  }
  iVar3 = *(int *)(*(int *)(iVar8 + 0x50) + 0x24);
  iVar8 = 0;
  unaff_r5 = piVar9;
  if (iVar3 == 0) goto LAB_001e36a8;
  unaff_r8 = (int *)(iVar5 + -4);
  if (*(int **)(iVar3 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uStack_c0 = *(undefined4 *)(iVar3 + iStack_e8 * 4);
  param_1 = func_0x00e91990(*puStack_100,&uStack_c0);
  if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*puStack_110,param_1,0);
  iVar8 = 0;
  uStack_150 = 0;
  UISliderIAP.UIIAPIcon::SetBuyBtnText(unaff_r11,uStack_ec,1,uVar2);
  if (unaff_r10 == (int *)0x0) goto LAB_001e36a8;
  uStack_150 = 7;
  iStack_14c = 0;
  UnitUI::GetModulePositionRect(&uStack_d0,unaff_r10,0,0);
  uVar7 = uStack_d0;
  iVar3 = *(int *)(*(int *)(*piVar9 + 0x50) + 0x28);
  iVar8 = 0;
  if (iVar3 == 0) goto LAB_001e36a8;
  iStack_104 = iStack_cc;
  puStack_108 = puStack_c8;
  piStack_10c = piStack_c4;
  if (*(int **)(iVar3 + 0xc) <= unaff_r8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_d4 = *(int *)(iVar3 + iStack_e8 * 4) / 1000;
  uVar2 = func_0x00e91990(*puStack_100,&iStack_d4);
  iVar8 = 0;
  uStack_150 = 0;
  uVar2 = System.String::Concat(0,*puStack_f4,uVar2,*puStack_11c);
  uStack_150 = uVar7;
  iStack_14c = iStack_104;
  puStack_148 = puStack_108;
  piStack_144 = piStack_10c;
  uStack_140 = 0;
  UISliderIAP.UIIAPIcon::SetMithril(unaff_r11,uStack_ec,1,uVar2);
  param_1 = uVar7;
  if (*(int *)(unaff_r11 + 0x40) == 0) goto LAB_001e36a8;
  UIControl::set_Id(*(int *)(unaff_r11 + 0x40),unaff_r8,0);
  UIControl::set_Id(unaff_r11,unaff_r8,0);
  UIControl::set_Enable(unaff_r11,1,0);
  param_1 = uStack_120;
  if (*(int *)(unaff_r11 + 0x3c) == 0) goto LAB_001e36a8;
  UIImage::get_Rect(&uStack_e4,*(int *)(unaff_r11 + 0x3c),0);
  uStack_150 = uStack_d8;
  iStack_14c = 0;
  UISliderIAP.UIIAPIcon::set_Rect(unaff_r11,uStack_e4,uStack_e0,uStack_dc);
  if (param_1 == 0) goto LAB_001e36a8;
  func_0x00e97d5c(&uStack_48,0x11,param_1);
  (*(code *)*puStack_44)(uStack_48,unaff_r11);
  iStack_e8 = iStack_e8 + 1;
  goto LAB_001e349e;
  while( true ) {
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar8 = (*(code *)*puStack_17c)(uStack_180,uVar7);
    if (iVar8 == 0) break;
    func_0x00e97d5c(&uStack_180,0x14);
    uVar2 = (*(code *)*puStack_17c)(uStack_180);
    uVar2 = ___modsi3(param_1,uVar2);
    iVar8 = *(int *)(iVar3 + 0x60);
    if (iVar8 == 0) break;
    if (*(uint *)(iVar8 + 0xc) <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar3 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,uVar7);
    if (iVar5 == 0) break;
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,uVar2);
    if (iVar5 == 0) break;
    UIImage::get_Rect(&uStack_1d0,iVar5,0);
    iVar8 = *(int *)(iVar8 + param_1 * 4 + 0x10);
    if (iVar8 == 0) break;
    puVar10 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar8,uStack_1d0,uStack_1cc,uStack_1c8,uStack_1c4,0);
    iVar8 = *(int *)(iVar3 + 0x60);
    param_1 = param_1 + 1;
    if (iVar8 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar8 + 0xc) <= (int)param_1) {
      if (*(int *)(iVar3 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(iVar3 + 0x68),0);
        iVar8 = Res2DManager::GetInstance(0,0);
        if (iVar8 != 0) {
          puVar10 = *(undefined4 **)(iVar8 + 0x1c);
        }
        if (iVar8 != 0 && puVar10 != (undefined4 *)0x0) {
          if ((uint)puVar10[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + 100) == 0) goto LAB_001e39ac;
          iStack_204 = puVar10[0x19];
          param_1 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_180,0x14);
    iVar8 = (*(code *)*puStack_17c)(uStack_180);
    if (iVar8 <= (int)param_1) goto LAB_001e39b0;
    if (*(int *)(iVar3 + 100) == 0) goto LAB_001e3b42;
    iVar11 = *(int *)(iVar3 + 0x68);
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,uVar7);
    iVar8 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar8 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar8 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x1f);
    uVar2 = (*(code *)*puStack_17c)(uStack_180,param_1);
    if (iVar11 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_180,0x11,iVar11);
    (*(code *)*puStack_17c)(uStack_180,uVar2);
    param_1 = param_1 + 1;
    if (*(int *)(iVar3 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_180,0x1f);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,uVar7);
    iVar8 = extraout_r2;
    if (iVar5 != 0) {
      iVar8 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar5 == 0 || iVar8 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_204 != 0) {
    UnitUI::GetModulePositionRect(&uStack_1e0,iStack_204,0,0,2,0);
    uStack_190 = uStack_1e0;
    uStack_18c = uStack_1dc;
    uStack_188 = uStack_1d8;
    uStack_184 = uStack_1d4;
    if (*(int *)(iVar3 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_1f0,*(int *)(iVar3 + 0x48),0);
      uStack_1b0 = uStack_1f0;
      uStack_1ac = uStack_1ec;
      uStack_1a8 = uStack_1e8;
      uStack_1a4 = uStack_1e4;
      uVar2 = UnityEngine.Rect::get_y(&uStack_1b0,0);
      if (*(int *)(iVar3 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_200,*(int *)(iVar3 + 0x48),0);
        uStack_1c0 = uStack_200;
        uStack_1bc = uStack_1fc;
        uStack_1b8 = uStack_1f8;
        uStack_1b4 = uStack_1f4;
        uVar4 = UnityEngine.Rect::get_height(&uStack_1c0,0);
        uVar6 = UnityEngine.Rect::get_height(&uStack_190,0);
        puVar1 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        uVar14 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        param_1 = *(uint *)(*(int *)(iVar8 + 0x50) + 8);
        uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
        uVar14 = FloatVectorAdd(uVar14,0x41f0000041f00000,2);
        uVar13 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar13,2);
        uVar13 = FloatVectorSub(uVar13,uVar14,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_190,0);
        uVar14 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar14,&uStack_1a0,0,(int)uVar13,param_1,(int)uVar14,0);
        if (*(int *)(iVar3 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(iVar3 + 0x68),uStack_1a0,uStack_19c,uStack_198,uStack_194,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_190,0);
          iVar5 = *(int *)(iVar3 + 0x68);
          iVar8 = extraout_r2_01;
          if (iVar5 != 0) {
            iVar8 = *(int *)(iVar5 + 0x3c);
          }
          if (iVar5 != 0 && iVar8 != 0) {
            auVar12._0_8_ = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_180,0x14);
            uVar2 = (*(code *)*puStack_17c)(uStack_180);
            param_1 = uStack_198;
            uVar13 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar13 = FloatVectorMult(auVar12._0_8_,uVar13,2,0x20);
            UISliderIAP::SetScroller
                      (iVar5,0,(int)uVar13,auVar12._0_4_,uStack_1a0,uStack_19c,uStack_198,uStack_194
                       ,0);
            if (*(int *)(iVar3 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(iVar3 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar8 = -param_1;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar8,0);
  *(undefined4 *)(iVar8 + 0x3c) = extraout_r1;
  puVar1 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(uint *)(iVar8 + 0x60) = (uint)**(byte **)(iVar3 + 0x50);
  return;
}



// void IAPUI__SetUIIAP (IAPUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x1df6ac

void IAPUI::SetUIIAP(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *puVar7;
  int iVar8;
  uint unaff_r6;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e398 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  *(char *)(param_1 + 0x6c) = (char)param_2;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_4c = uStack_6c;
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  uStack_3c = uStack_6c;
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  if (*(int *)(param_1 + 0x5c) != 0) {
    unaff_r6 = 0;
    puVar7 = &uStack_30;
    while( true ) {
      func_0x00e97d5c(puVar7,0x14);
      iVar3 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar3 <= (int)unaff_r6) break;
      if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001e3b42;
      iVar3 = 0;
      while( true ) {
        func_0x00e97d5c(puVar7,0x1f);
        iVar4 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar4 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar7,0x14);
        iVar4 = (*(code *)*puStack_2c)(uStack_30);
        if (iVar4 <= iVar3) break;
        if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar7,0x1f);
        iVar4 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
        if (iVar4 == 0) goto LAB_001e3b42;
        func_0x00e97d5c(puVar7,0x1f);
        iVar4 = (*(code *)*puStack_2c)(uStack_30,iVar3);
        if (iVar4 == 0) goto LAB_001e3b42;
        UIControl::set_Visible(iVar4,0,0);
        if (param_2 == unaff_r6) {
          if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar7,0x1f);
          iVar4 = (*(code *)*puStack_2c)(uStack_30,param_2);
          if (iVar4 == 0) goto LAB_001e3b42;
          func_0x00e97d5c(puVar7,0x1f);
          iVar4 = (*(code *)*puStack_2c)(uStack_30,iVar3);
          if (iVar4 == 0) goto LAB_001e3b42;
          UIControl::set_Visible(iVar4,1,0);
        }
        iVar3 = iVar3 + 1;
        if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001e3b42;
      }
      unaff_r6 = unaff_r6 + 1;
      if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001e3b42;
    }
    iVar3 = *(int *)(param_1 + 0x60);
    if (iVar3 != 0) {
      unaff_r6 = 0;
      goto LAB_001e380c;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    if (*(int *)(param_1 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar3 = (*(code *)*puStack_2c)(uStack_30,param_2);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_30,0x14);
    uVar2 = (*(code *)*puStack_2c)(uStack_30);
    uVar2 = ___modsi3(unaff_r6,uVar2);
    iVar3 = *(int *)(param_1 + 0x60);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0x5c) == 0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,param_2);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,uVar2);
    if (iVar4 == 0) break;
    UIImage::get_Rect(&uStack_80,iVar4,0);
    iVar3 = *(int *)(iVar3 + unaff_r6 * 4 + 0x10);
    if (iVar3 == 0) break;
    puVar7 = (undefined4 *)0x0;
    UIImage::set_Rect(iVar3,uStack_80,uStack_7c,uStack_78,uStack_74,0);
    iVar3 = *(int *)(param_1 + 0x60);
    unaff_r6 = unaff_r6 + 1;
    if (iVar3 == 0) break;
LAB_001e380c:
    if (*(int *)(iVar3 + 0xc) <= (int)unaff_r6) {
      if (*(int *)(param_1 + 0x68) != 0) {
        UISliderIAP::Clear(*(int *)(param_1 + 0x68),0);
        iVar3 = Res2DManager::GetInstance(0,0);
        if (iVar3 != 0) {
          puVar7 = *(undefined4 **)(iVar3 + 0x1c);
        }
        if (iVar3 != 0 && puVar7 != (undefined4 *)0x0) {
          if ((uint)puVar7[3] < 0x16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 100) == 0) goto LAB_001e39ac;
          iStack_b4 = puVar7[0x19];
          unaff_r6 = 0;
          goto LAB_001e391c;
        }
      }
      break;
    }
  }
  goto LAB_001e3b42;
  while( true ) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar3 <= (int)unaff_r6) goto LAB_001e39b0;
    if (*(int *)(param_1 + 100) == 0) goto LAB_001e3b42;
    iVar8 = *(int *)(param_1 + 0x68);
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,param_2);
    iVar3 = extraout_r2_00;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x3c);
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x1f);
    uVar2 = (*(code *)*puStack_2c)(uStack_30,unaff_r6);
    if (iVar8 == 0) goto LAB_001e3b42;
    func_0x00e97d5c(&uStack_30,0x11,iVar8);
    (*(code *)*puStack_2c)(uStack_30,uVar2);
    unaff_r6 = unaff_r6 + 1;
    if (*(int *)(param_1 + 100) == 0) break;
LAB_001e391c:
    func_0x00e97d5c(&uStack_30,0x1f);
    iVar4 = (*(code *)*puStack_2c)(uStack_30,param_2);
    iVar3 = extraout_r2;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x3c);
    }
    if (iVar4 == 0 || iVar3 == 0) goto LAB_001e3b42;
  }
LAB_001e39ac:
  func_0x00e899f0();
LAB_001e39b0:
  if (iStack_b4 != 0) {
    UnitUI::GetModulePositionRect(&uStack_90,iStack_b4,0,0,2,0);
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    uStack_38 = uStack_88;
    uStack_34 = uStack_84;
    if (*(int *)(param_1 + 0x48) != 0) {
      UIImage::get_Rect(&uStack_a0,*(int *)(param_1 + 0x48),0);
      uStack_60 = uStack_a0;
      uStack_5c = uStack_9c;
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
      if (*(int *)(param_1 + 0x48) != 0) {
        UIImage::get_Rect(&uStack_b0,*(int *)(param_1 + 0x48),0);
        uStack_70 = uStack_b0;
        uStack_6c = uStack_ac;
        uStack_68 = uStack_a8;
        uStack_64 = uStack_a4;
        uVar5 = UnityEngine.Rect::get_height(&uStack_70,0);
        uVar6 = UnityEngine.Rect::get_height(&uStack_40,0);
        puVar1 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar10 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        unaff_r6 = *(uint *)(*(int *)(iVar3 + 0x50) + 8);
        uVar9 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
        uVar10 = FloatVectorAdd(uVar10,0x41f0000041f00000,2);
        uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar9,2);
        uVar9 = FloatVectorSub(uVar9,uVar10,2,0x20);
        uVar2 = UnityEngine.Rect::get_height(&uStack_40,0);
        uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uRam001e3b48),2);
        UnityEngine.Rect::_ctor((int)uVar10,&uStack_50,0,(int)uVar9,unaff_r6,(int)uVar10,0);
        if (*(int *)(param_1 + 0x68) != 0) {
          UISliderIAP::SetClipRect
                    (*(int *)(param_1 + 0x68),uStack_50,uStack_4c,uStack_48,uStack_44,0);
          uVar2 = UnityEngine.Rect::get_width(&uStack_40,0);
          iVar4 = *(int *)(param_1 + 0x68);
          iVar3 = extraout_r2_01;
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x3c);
          }
          if (iVar4 != 0 && iVar3 != 0) {
            uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x4120000041200000,2);
            func_0x00e97d5c(&uStack_30,0x14);
            uVar2 = (*(code *)*puStack_2c)(uStack_30);
            unaff_r6 = uStack_48;
            uVar9 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
            uVar9 = FloatVectorMult(uVar10,uVar9,2,0x20);
            UISliderIAP::SetScroller
                      (iVar4,0,(int)uVar9,(int)uVar10,uStack_50,uStack_4c,uStack_48,uStack_44,0);
            if (*(int *)(param_1 + 0x68) != 0) {
              UISliderIAP::SetSelection(*(int *)(param_1 + 0x68),0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_001e3b42:
  func_0x00e899f0();
  iVar3 = -unaff_r6;
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor(iVar3,0);
  *(undefined4 *)(iVar3 + 0x3c) = extraout_r1;
  puVar1 = PTR_DAT_0127ee68;
  iVar4 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(uint *)(iVar3 + 0x60) = (uint)**(byte **)(iVar4 + 0x50);
  return;
}



// void IAPUI__Show (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e01ec

void IAPUI::Show(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e388 == '\0') {
    uVar1 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar1;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible(param_1,1,0);
  UIControl::set_Enable(param_1,1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = IAPManager::GetInstance(0,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  IAPManager::Delivered(iVar2,0);
  iVar2 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
    cRam01424638 = '\x01';
  }
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStack_18,3,iVar2);
    uVar1 = (*(code *)*puStack_14)(uStack_18);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar1,0);
  return;
}



// int32_t IAPUI__get_IapProcessing (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1e0298

undefined4 IAPUI::get_IapProcessing(void)

{
  int iVar1;
  
  if (cRam0141e38c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x312);
    *(int *)PTR_DAT_0127e7d4 = iVar1;
    cRam0141e38c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7d4;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x18);
}



// void IAPUI__UpdatePrice (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e02fc

void IAPUI::UpdatePrice(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int extraout_r2;
  int extraout_r2_00;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  longlong lStack_9c;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  longlong lStack_7c;
  undefined8 uStack_74;
  longlong lStack_6c;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar15 = 0x141e394;
  if (cRam0141e394 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e394 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  uVar7 = 0;
  uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = (ulonglong)uVar18 << 0x20;
  uStack_50 = CONCAT44(uVar20,uVar19);
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar15 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && iVar15 != 0) {
    if (*(uint *)(iVar15 + 0xc) < 0x16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar17 = *(int *)(iVar15 + 100);
    iVar8 = Res2DManager::GetInstance(0,0);
    if (iVar8 != 0) {
      iVar15 = *(int *)(iVar8 + 0x1c);
    }
    if (iVar8 != 0 && iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(param_1 + 100) == 0) {
        return;
      }
      uVar9 = *(undefined4 *)(iVar15 + 0x54);
      func_0x00e97d5c(&uStack_48,0x14);
      iVar15 = (*(code *)*puStack_44)(uStack_48);
      puVar6 = PTR_DAT_0127f0f0;
      puVar5 = PTR_DAT_0127f0a8;
      puVar4 = PTR_DAT_0127ccd8;
      puVar3 = PTR_DAT_0127ca98;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c378;
      if (iVar15 < 1) {
        return;
      }
      if (*(int *)(param_1 + 100) != 0) {
        iVar15 = 4;
        iStack_c0 = 0x10;
        do {
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar8 = extraout_r2;
          if (iVar10 != 0) {
            iVar8 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar8 == 0) break;
          uVar16 = iVar15 - 4;
          func_0x00e97d5c(&uStack_48,0x14);
          iVar8 = (*(code *)*puStack_44)(uStack_48);
          if (iVar8 <= (int)uVar16) goto LAB_001e4946;
          if (*(int *)(param_1 + 100) == 0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar10 = (*(code *)*puStack_44)(uStack_48,0);
          iVar8 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar8 = *(int *)(iVar10 + 0x3c);
          }
          if (iVar10 == 0 || iVar8 == 0) break;
          func_0x00e97d5c(&uStack_48,0x1f);
          iVar8 = (*(code *)*puStack_44)(uStack_48,uVar16);
          if (iVar8 == 0) break;
          UISliderIAP.UIIAPIcon::ResetBackground(iVar8,iVar17,iVar15 + -2,0);
          UISliderIAP.UIIAPIcon::ResetBuyBtn(iVar8,iVar17,0,9,8,0);
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x18);
          if (iVar10 == 0) break;
          if (*(uint *)(iVar10 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_5c = *(undefined4 *)(iVar10 + iStack_c0);
          uVar11 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_5c);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.String::Concat(0,*(undefined4 *)puVar5,uVar11,0);
          UISliderIAP.UIIAPIcon::SetBuyBtnText(iVar8,uVar9,1,uVar11,0);
          if (iVar17 == 0) break;
          UnitUI::GetModulePositionRect(&lStack_6c,iVar17,0,0,7,0);
          uStack_58 = lStack_6c;
          uStack_50 = uStack_64;
          iVar10 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
          if (iVar10 == 0) break;
          if (*(uint *)(iVar10 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (0 < *(int *)(iVar10 + iVar15 * 4)) {
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x14);
            if (iVar10 == 0) break;
            if (*(uint *)(iVar10 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.Convert::ToString(0,*(undefined4 *)(iVar10 + iVar15 * 4),0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.String::Concat(0,*(undefined4 *)puVar6,uVar11,0);
            UISliderIAP.UIIAPIcon::SetMithril
                      (iVar8,uVar9,1,uVar11,(undefined4)uStack_58,uStack_58._4_4_,
                       (undefined4)uStack_50,uStack_50._4_4_,0);
          }
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x20);
          if (iVar10 == 0) break;
          if (*(uint *)(iVar10 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar10 + iVar15 * 4);
          if (iVar10 == 0) break;
          iVar10 = System.String::get_Length(iVar10,0);
          if ((0 < iVar10) || (iVar15 == 4)) {
            UISliderIAP.UIIAPIcon::ResetDecorate(iVar8,iVar17,1,uVar16,0);
          }
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x20);
          if (iVar10 == 0) break;
          if (*(uint *)(iVar10 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar10 + iVar15 * 4);
          if (iVar10 == 0) break;
          iVar10 = System.String::get_Length(iVar10,0);
          if (0 < iVar10) {
            UnitUI::GetModulePositionRect(&lStack_7c,iVar17,0,0,6,0);
            uStack_58 = lStack_7c;
            uStack_50 = uStack_74;
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
            }
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x1c);
            if (iVar10 == 0) break;
            if (*(uint *)(iVar10 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar11 = System.String::Concat
                               (0,*(undefined4 *)puVar5,*(undefined4 *)(iVar10 + iVar15 * 4),0);
            uVar12 = UnityEngine.Rect::get_x(&uStack_58,0);
            uVar13 = UnityEngine.Rect::get_y(&uStack_58,0);
            uVar21 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1a00000c1a00000,2);
            uVar13 = UnityEngine.Rect::get_width(&uStack_58,0);
            uVar14 = UnityEngine.Rect::get_height(&uStack_58,0);
            uStack_8c = uVar7;
            uStack_88 = uVar18;
            uStack_84 = uVar19;
            uStack_80 = uVar20;
            UnityEngine.Rect::_ctor(&uStack_8c,uVar12,(int)uVar21,uVar13,uVar14,0);
            UISliderIAP.UIIAPIcon::SetOriginal
                      (iVar8,uVar9,2,uVar11,uStack_8c,uStack_88,uStack_84,uStack_80,0);
            UnitUI::GetModulePositionRect(&lStack_9c,iVar17,0,0,5,0);
            uStack_58 = lStack_9c;
            uStack_50 = uStack_94;
            iVar10 = *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
            if (iVar10 == 0) break;
            if (*(uint *)(iVar10 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar11 = System.String::Concat
                               (0,*(undefined4 *)puVar5,*(undefined4 *)(iVar10 + iVar15 * 4),0);
            uVar12 = UnityEngine.Rect::get_x(&uStack_58,0);
            uVar13 = UnityEngine.Rect::get_y(&uStack_58,0);
            uVar21 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1a00000c1a00000,2);
            uVar13 = UnityEngine.Rect::get_width(&uStack_58,0);
            uVar14 = UnityEngine.Rect::get_height(&uStack_58,0);
            uStack_ac = uVar7;
            uStack_a8 = uVar18;
            uStack_a4 = uVar19;
            uStack_a0 = uVar20;
            UnityEngine.Rect::_ctor(&uStack_ac,uVar12,(int)uVar21,uVar13,uVar14,0);
            UISliderIAP.UIIAPIcon::SetSaving
                      (iVar8,uVar9,3,uVar11,uStack_ac,uStack_a8,uStack_a4,uStack_a0,0);
          }
          if (*(int *)(iVar8 + 0x40) == 0) break;
          UIControl::set_Id(*(int *)(iVar8 + 0x40),uVar16,0);
          UIControl::set_Id(iVar8,uVar16,0);
          UIControl::set_Enable(iVar8,1,0);
          if (*(int *)(iVar8 + 0x3c) == 0) break;
          UIImage::get_Rect(&uStack_bc,*(int *)(iVar8 + 0x3c),0);
          UISliderIAP.UIIAPIcon::set_Rect(iVar8,uStack_bc,uStack_b8,uStack_b4,uStack_b0,0);
          iVar15 = iVar15 + 1;
          iStack_c0 = iStack_c0 + 4;
        } while (*(int *)(param_1 + 100) != 0);
      }
    }
  }
  func_0x00e899f0();
LAB_001e4946:
  puVar1 = PTR_DAT_0127e7d4;
  iVar15 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar1;
  }
  *(undefined1 *)(*(int *)(iVar15 + 0x50) + 0x1c) = 0;
  return;
}



// void IAPUI__Draw (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e0980

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 IAPUI::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// bool IAPUI__HandleInput (IAPUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1e0988

void IAPUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void IAPUI__HandleEvent (IAPUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1e09bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IAPUI::HandleEvent(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined4 *unaff_r5;
  int iVar12;
  undefined4 *unaff_r10;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined *puStack_e4;
  int iStack_e0;
  undefined *puStack_dc;
  int ****ppppiStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [3];
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int ***pppiStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  puVar9 = (undefined4 *)0x141e39c;
  puStack_58 = param_1;
  if (cRam0141e39c == '\0') {
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4c8);
    *(undefined4 *)PTR_DAT_0127f0fc = uVar4;
    cRam0141e39c = '\x01';
    unaff_r5 = param_1;
  }
  puVar10 = (undefined4 *)PTR_DAT_0127e7f0;
  if (param_2 == param_1[0x1a]) {
    uVar13 = CONCAT44(param_4,param_4);
    if (param_3 == (undefined4 *)0x0) {
      unaff_r5 = (undefined4 *)AudioManager::GetInstance(0,0);
      puVar10 = (undefined4 *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      param_3 = param_1;
      if (unaff_r5 != (undefined4 *)0x0) {
        AudioManager::PlaySound(unaff_r5,**(undefined4 **)(*puVar10 + 0x50),0);
        param_4 = (undefined4 *)PTR_DAT_0127cb44;
        bVar2 = *(byte *)(param_1 + 0x1b);
        iVar12 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *param_4;
        }
        iVar6 = *(int *)(iVar12 + 0x50);
        if ((uint)bVar2 == *(uint *)(iVar6 + 0x94)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          puVar10 = param_1;
          if (iVar12 != 0) {
            iVar12 = GameApp::IsConnectedToInternet(iVar12,0);
            puVar10 = (undefined4 *)PTR_DAT_0127e7f0;
            if (iVar12 != 1) {
              return;
            }
            unaff_r5 = (undefined4 *)param_1[0x1e];
            iVar12 = *(int *)PTR_DAT_0127e7f0;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *puVar10;
            }
            if (unaff_r5 != (undefined4 *)0x0) {
              NetLoadingUI::SetMessage
                        (unaff_r5,0x16,*(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e),
                         *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xf));
              if ((param_1[0x1e] != 0) &&
                 (NetLoadingUI::Show(param_1[0x1e],0x708), param_1[0x1f] != 0)) {
                uVar13 = FPToFixed(uVar13,0,0,3,0x20);
                puVar10 = (undefined4 *)uVar13;
                func_0x00e97d5c(&uStack_30,0x1f);
                iVar12 = (*(code *)*puStack_2c)(uStack_30,puVar10);
                if (iVar12 != 0) {
                  uVar4 = IAPItem::get_ID(iVar12,0);
                  IAP::NowPurchaseProduct(0,uVar4,*(undefined4 *)PTR_DAT_0127f0fc,0);
                  puStack_44 = puVar10;
                  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&puStack_44);
                  UnityEngine.Debug::Log(0,uVar4,0);
                  puVar11 = PTR_DAT_0127e7d4;
                  iVar12 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar11;
                  }
                  *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0x18) = puVar10;
                  return;
                }
              }
            }
          }
        }
        else {
          puVar10 = (undefined4 *)(uint)*(byte *)(param_1 + 0x1b);
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)(*param_4 + 0x50);
          }
          if (puVar10 != *(undefined4 **)(iVar6 + 0x98)) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) &&
             (unaff_r10 = (undefined4 *)GameApp::GetUserState(iVar12,0),
             unaff_r10 != (undefined4 *)0x0)) {
            unaff_r5 = (undefined4 *)UserState::GetMithril(unaff_r10,0);
            param_3 = (undefined4 *)PTR_DAT_0127ccd8;
            iVar12 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *param_3;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x24);
            puVar10 = (undefined4 *)0x0;
            if (iVar12 != 0) {
              uVar13 = FPToFixed(uVar13,0,0,3,0x20);
              param_2 = (uint)uVar13;
              if (*(uint *)(iVar12 + 0xc) <= param_2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((int)unaff_r5 < *(int *)(iVar12 + param_2 * 4 + 0x10)) {
                return;
              }
              puVar10 = (undefined4 *)UserState::GetCash(unaff_r10,0);
              iVar12 = *param_3;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *param_3;
              }
              unaff_r5 = *(undefined4 **)(*(int *)(iVar12 + 0x50) + 0x28);
              if (unaff_r5 != (undefined4 *)0x0) {
                if ((uint)unaff_r5[3] <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *param_4;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *param_4;
                }
                if (*(int *)(*(int *)(iVar12 + 0x50) + 0x78) <
                    (int)(unaff_r5[param_2 + 4] + (int)puVar10)) {
                  return;
                }
                iVar12 = *param_3;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar12 = *param_3;
                }
                iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0x24);
                puVar10 = (undefined4 *)0x0;
                if (iVar12 != 0) {
                  if (*(uint *)(iVar12 + 0xc) <= param_2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  UserState::BuyWithMithril
                            (unaff_r10,*(undefined4 *)(iVar12 + param_2 * 4 + 0x10),0);
                  iVar12 = *(int *)(*(int *)(*param_3 + 0x50) + 0x28);
                  puVar10 = (undefined4 *)0x0;
                  if (iVar12 != 0) {
                    if (*(uint *)(iVar12 + 0xc) <= param_2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar12 = *(int *)(iVar12 + param_2 * 4 + 0x10);
                    if (cRam0141da10 == '\x01') {
                      iVar6 = *(int *)PTR_DAT_0127cb44;
                    }
                    else {
                      iVar6 = func_0x00e8e7f8(0xd6,iVar12,0);
                      *(int *)PTR_DAT_0127cb44 = iVar6;
                      cRam0141da10 = '\x01';
                    }
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)PTR_DAT_0127cb44;
                    }
                    uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x78);
                    iVar6 = UserState::GetCash(unaff_r10);
                    uVar4 = UnityEngine.Mathf::Min(0,uVar4,iVar6 + iVar12,0);
                    if (cRam0141da0c == '\0') {
                      uVar5 = func_0x00e8e7f8(0xd6);
                      *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
                      uVar5 = func_0x00e8f1d0(0x3a5);
                      *(undefined4 *)PTR_DAT_0127e6a0 = uVar5;
                      cRam0141da0c = '\x01';
                    }
                    puVar11 = PTR_DAT_0127cb44;
                    iVar12 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar12 = *(int *)puVar11;
                    }
                    uVar4 = UnityEngine.Mathf::Min
                                      (0,*(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x78),uVar4,0);
                    uVar4 = AntiCracking::CryptBufferStr(0,uVar4,*(undefined4 *)PTR_DAT_0127e6a0,0);
                    unaff_r10[0xf] = uVar4;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (param_3 != (undefined4 *)0x1) {
        return;
      }
      iVar12 = param_1[0x18];
      puVar10 = puVar9;
      if (iVar12 != 0) {
        uVar13 = FPToFixed(uVar13,0,0,3,0x20);
        param_4 = (undefined4 *)0x0;
        iStack_5c = (int)uVar13;
        do {
          unaff_r10 = &uStack_30;
          if (*(int *)(iVar12 + 0xc) <= (int)param_4) {
            iVar12 = AudioManager::GetInstance(0,0);
            unaff_r5 = (undefined4 *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar10 = (undefined4 *)0x0;
            if (iVar12 != 0) {
              AudioManager::PlaySound(iVar12,*(undefined4 *)(*(int *)(*unaff_r5 + 0x50) + 0x14),0);
              return;
            }
            break;
          }
          puVar10 = puVar9;
          if (param_1[0x17] == 0) break;
          unaff_r5 = (undefined4 *)(uint)*(byte *)(param_1 + 0x1b);
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar12 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          puVar10 = &uStack_30;
          param_3 = param_1;
          if (iVar12 == 0) break;
          func_0x00e97d5c(&uStack_30,0x14);
          uVar4 = (*(code *)*puStack_2c)(uStack_30);
          unaff_r10 = (undefined4 *)___modsi3((undefined *)(iStack_5c + (int)param_4),uVar4);
          param_2 = param_1[0x18];
          if (param_2 == 0) break;
          if (*(undefined4 **)(param_2 + 0xc) <= param_4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (param_1[0x17] == 0) break;
          unaff_r5 = (undefined4 *)(uint)*(byte *)(param_1 + 0x1b);
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar12 = (*(code *)*puStack_2c)(uStack_30,unaff_r5);
          if (iVar12 == 0) break;
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar12 = (*(code *)*puStack_2c)(uStack_30,unaff_r10);
          if (iVar12 == 0) break;
          UIImage::get_Rect(&uStack_40,iVar12,0);
          puVar9 = puStack_34;
          iVar12 = *(int *)(param_2 + (int)param_4 * 4 + 0x10);
          unaff_r10 = &uStack_30;
          if (iVar12 == 0) break;
          param_3 = (undefined4 *)0x0;
          puStack_64 = puStack_34;
          puStack_60 = (undefined4 *)0x0;
          UIImage::set_Rect(iVar12,uStack_40,uStack_3c,uStack_38);
          param_4 = (undefined4 *)((int)param_4 + 1);
          iVar12 = puStack_58[0x18];
          param_1 = puStack_58;
          puVar10 = puVar9;
        } while (iVar12 != 0);
      }
    }
  }
  else if (param_2 == param_1[0x13]) {
    unaff_r5 = (undefined4 *)AudioManager::GetInstance(0,0);
    puVar10 = (undefined4 *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    param_3 = param_1;
    if (unaff_r5 != (undefined4 *)0x0) {
      param_4 = (undefined4 *)0x0;
      AudioManager::PlaySound(unaff_r5,*(undefined4 *)(*(int *)(*puVar10 + 0x50) + 4),0);
      Close(param_1);
      puVar10 = param_1;
      if (param_1[2] != 0) {
        func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
        puStack_64 = (undefined4 *)0x0;
        puStack_60 = puStack_2c;
        (*(code *)*puStack_2c)(uStack_30,param_1,0,0);
        return;
      }
    }
  }
  else if (param_2 == param_1[0x14]) {
    unaff_r5 = (undefined4 *)param_1[0x1e];
    iVar12 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *puVar10;
    }
    param_3 = param_1;
    if (unaff_r5 != (undefined4 *)0x0) {
      NetLoadingUI::SetMessage
                (unaff_r5,0x16,*(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2e),
                 *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0xf));
      if (param_1[0x1e] != 0) {
        NetLoadingUI::Show(param_1[0x1e],0x708);
        iVar12 = AudioManager::GetInstance(0,0);
        unaff_r5 = (undefined4 *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar10 = (undefined4 *)0x0;
        if (iVar12 != 0) {
          AudioManager::PlaySound(iVar12,*(undefined4 *)(*(int *)(*unaff_r5 + 0x50) + 4),0);
          puVar11 = PTR_DAT_0127e7d4;
          iVar12 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar11;
          }
          *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18) = 10;
          if (puRam0141dc5c == (undefined *)0x0) {
            puRam0141dc5c = PTR_FUN_0127e3b4;
          }
          uVar4 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))(uVar4,PTR_s_restoreProduct_01355934);
          return;
        }
      }
    }
  }
  else {
    iVar12 = param_1[0x15];
    unaff_r5 = (undefined4 *)0x0;
    puVar10 = puVar9;
    if (iVar12 != 0) {
      param_3 = (undefined4 *)0x4;
      do {
        puVar10 = param_3 + -1;
        if ((int)*(undefined4 **)(iVar12 + 0xc) <= (int)puVar10) {
          return;
        }
        if (*(undefined4 **)(iVar12 + 0xc) <= puVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          param_4 = param_1;
        }
        if (*(uint *)(iVar12 + (int)param_3 * 4) == param_2) {
          SetUIIAP(param_1,(uint)puVar10 & 0xff);
          unaff_r5 = (undefined4 *)param_1[0x15];
          if (unaff_r5 != (undefined4 *)0x0) {
            param_4 = (undefined4 *)param_1[0x16];
            if ((undefined4 *)unaff_r5[3] <= puVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = unaff_r5 + (int)param_3;
            if (*piVar1 != 0) {
              unaff_r5 = (undefined4 *)0x0;
              UIClickButton::get_Rect(&uStack_54,*piVar1,0);
              if (param_4 != (undefined4 *)0x0) {
                puStack_64 = (undefined4 *)uStack_48;
                puStack_60 = (undefined4 *)0x0;
                UIImage::set_Rect(param_4,uStack_54,uStack_50,uStack_4c);
                return;
              }
            }
          }
          goto LAB_001e5104;
        }
        iVar12 = param_1[0x15];
        param_3 = (undefined4 *)((int)param_3 + 1);
      } while (iVar12 != 0);
      unaff_r5 = (undefined4 *)0x0;
    }
  }
LAB_001e5104:
  uVar13 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_68 = 0x1e5109;
  puStack_80 = param_4;
  puStack_7c = unaff_r10;
  puStack_78 = puVar10;
  puStack_74 = unaff_r5;
  puStack_70 = param_3;
  piStack_6c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4ac == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar14 = UIConstant::GetMessage(0,uVar4,0);
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 != 0) {
    uVar5 = System.String::Replace
                      ((int)uVar14,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0
                      );
    iVar12 = *(int *)((int)uVar13 + 100);
    if (iVar12 != 0) {
      MessageBoxUI::CreateConfirm(iVar12,uVar5,extraout_r2,extraout_r3);
      return;
    }
  }
  uVar14 = func_0x00e899f0(0,uVar5);
  puVar11 = (undefined *)uVar14;
  uStack_88 = 0x1e51d7;
  uStack_94 = 0x141e4ac;
  ppiStack_8c = &piStack_6c;
  if (cRam0141e4a8 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    uStack_98 = uVar4;
    iStack_90 = (int)uVar13;
    iVar12 = func_0x00e8e7f8(10);
    uVar13 = CONCAT44(uStack_98,iStack_90);
    *(int *)PTR_DAT_0127c1ec = iVar12;
    cRam0141e4a8 = '\x01';
  }
  uStack_98 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_90 = (int)uVar13;
  *(int *)(puVar11 + 0x60) = (int)((ulonglong)uVar14 >> 0x20);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar13 = CONCAT44(uStack_98,iStack_90);
  }
  uStack_98 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_90 = (int)uVar13;
  System.DateTime::get_Now(&uStack_a4,0,0);
  *(undefined4 *)(puVar11 + 0x5c) = uStack_9c;
  *(undefined8 *)(puVar11 + 0x54) = uStack_a4;
  iVar6 = *(int *)(puVar11 + 0x3c);
  iVar12 = 0;
  if (iVar6 != 0) {
    iVar12 = *(int *)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && iVar12 != 0) {
    UIManager::SetEnable(iVar12,0,0);
    UIControl::set_Visible(puVar11,1,0);
    UIControl::set_Enable(puVar11,1,0);
    UIPanelX::Show(puVar11,0);
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_a8 = 0x1e527f;
  uStack_b0 = 0x141e4a8;
  iVar12 = 0x141e3a0;
  uStack_bc = param_2;
  pppiStack_ac = &ppiStack_8c;
  uStack_b8 = uVar14;
  if (cRam0141e3a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    uVar4 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar4;
  }
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar12 = GameApp::GetNetworkManagerIAP(iVar7,0);
    if (iVar12 != 0) {
      NetworkManager::ProcessReceivedPackets(iVar12,0);
    }
    puVar11 = PTR_DAT_0127e7d4;
    iVar7 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar11;
    }
    if ((*(char *)(*(int *)(iVar7 + 0x50) + 0x1c) != '\0') && (iVar12 != 0)) {
      UpdatePrice(iVar6);
    }
    UIPanelX::Update(iVar6,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar12 = *(int *)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && iVar12 != 0) {
      if (*(uint *)(iVar12 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)puVar3;
      uVar4 = *(undefined4 *)(iVar12 + 0x54);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        iVar7 = GameApp::GetUserState(iVar7,0);
        if (iVar7 != 0) {
          uVar5 = UserState::GetMithril(iVar7,0);
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetUserState(iVar7,0);
            if (iVar7 != 0) {
              uVar8 = UserState::GetCash(iVar7,0);
              iVar12 = *(int *)(iVar6 + 0x74);
              if (iVar12 != 0) {
                auStack_c8[0] = uVar8;
                uVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_c8);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar8 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar8,0);
                uVar8 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar8,0);
                uStack_d0 = 0;
                UINumeric::SetNumeric(iVar12,uVar4,1,uVar8);
              }
              iVar12 = *(int *)(iVar6 + 0x70);
              if (iVar12 != 0) {
                uStack_cc = uVar5;
                uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_cc);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar5,0);
                uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar5,0);
                uStack_d0 = 0;
                UINumeric::SetNumeric(iVar12,uVar4,1,uVar5);
              }
              GetPurchaseStatus(iVar6);
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_d4 = 0x1e554b;
  puStack_dc = puVar3;
  puStack_e4 = puVar11;
  iStack_e0 = iVar12;
  ppppiStack_d8 = &pppiStack_ac;
  if (cRam0141e3a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e3a4 = '\x01';
  }
  puVar11 = PTR_DAT_0127e7d4;
  iVar12 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar11;
  }
  if (*(int *)(*(int *)(iVar12 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar12 = IAP::purchaseStatus(0,0,0);
  if (iVar12 == 0) {
    return;
  }
  if (iVar12 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = GameApp::GetInstance(0,0);
    if (iVar12 == 0) goto LAB_001e569c;
    iVar12 = GameApp::GetUserState(iVar12,0);
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar12 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar12,*(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar6 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_ec,0xd);
    (*(code *)*puStack_e8)(uStack_ec);
    if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_001e569c;
    iVar12 = *(int *)(*(int *)(iVar6 + 0x3c) + 0x24);
    if (iVar12 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar12 = *(int *)puVar11;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar11;
  }
  *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar6 + 0x78) != 0) {
    func_0x00e97d5c(&uStack_ec,0xd);
    (*(code *)*puStack_e8)(uStack_ec);
    iVar6 = *(int *)(iVar6 + 0x3c);
    iVar12 = 0;
    if (iVar6 != 0) {
      iVar12 = *(int *)(iVar6 + 0x24);
    }
    if (iVar6 != 0 && iVar12 != 0) {
LAB_001e5690:
      UIManager::SetEnable(iVar12,0,0);
      return;
    }
  }
LAB_001e569c:
  uVar13 = func_0x00e899f0();
  iVar12 = (int)uVar13;
  System.Object::_ctor(iVar12,0);
  *(int *)(iVar12 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)(iVar12 + 0x10) = 0;
  return;
}



// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e1280

void IAPUI::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *unaff_r4;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = 0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar6 = GameApp::GetNetworkManagerIAP(iVar3,0);
    if (iVar6 != 0) {
      NetworkManager::ProcessReceivedPackets(iVar6,0);
    }
    unaff_r4 = PTR_DAT_0127e7d4;
    iVar3 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)unaff_r4;
    }
    if ((*(char *)(*(int *)(iVar3 + 0x50) + 0x1c) != '\0') && (iVar6 != 0)) {
      UpdatePrice(param_1);
    }
    UIPanelX::Update(param_1,0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar6 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)puVar1;
      uVar2 = *(undefined4 *)(iVar6 + 0x54);
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
        uVar4 = UserState::GetMithril(iVar3,0);
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
          uVar5 = UserState::GetCash(iVar3,0);
          iVar6 = *(int *)(param_1 + 0x74);
          if (iVar6 != 0) {
            uStack_24 = uVar5;
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar5,0);
            uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar5,0);
            uStack_2c = 0;
            UINumeric::SetNumeric(iVar6,uVar2,1,uVar5);
          }
          iVar6 = *(int *)(param_1 + 0x70);
          if (iVar6 != 0) {
            uStack_28 = uVar4;
            uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar4,0);
            uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar4,0);
            uStack_2c = 0;
            UINumeric::SetNumeric(iVar6,uVar2,1,uVar4);
          }
          GetPurchaseStatus(param_1);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_30 = 0x1e554b;
  puStack_38 = puVar1;
  puStack_40 = unaff_r4;
  iStack_3c = iVar6;
  iStack_34 = (int)register0x00000054 + -8;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar6 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar6 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar6 = IAP::purchaseStatus(0,0,0);
  if (iVar6 == 0) {
    return;
  }
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 == 0) goto LAB_001e569c;
    iVar6 = GameApp::GetUserState(iVar6,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar6 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar6,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar3 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_48,0xd);
    (*(code *)*puStack_44)(uStack_48);
    if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_001e569c;
    iVar6 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x24);
    if (iVar6 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar3 + 0x78) != 0) {
    func_0x00e97d5c(&uStack_48,0xd);
    (*(code *)*puStack_44)(uStack_48);
    iVar3 = *(int *)(iVar3 + 0x3c);
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = *(int *)(iVar3 + 0x24);
    }
    if (iVar3 != 0 && iVar6 != 0) {
LAB_001e5690:
      UIManager::SetEnable(iVar6,0,0);
      return;
    }
  }
LAB_001e569c:
  uVar7 = func_0x00e899f0();
  iVar6 = (int)uVar7;
  System.Object::_ctor(iVar6,0);
  *(int *)(iVar6 + 8) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined1 *)(iVar6 + 0x10) = 0;
  return;
}



// void IAPUI__GetPurchaseStatus (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1e154c

void IAPUI::GetPurchaseStatus(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar3 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar3 = IAP::purchaseStatus(0,0,0);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001e569c;
    iVar3 = GameApp::GetUserState(iVar3,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar3 == 0) goto LAB_001e569c;
    UserState::DeliverIAPItem(iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(param_1 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_001e569c;
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 0x24);
    if (iVar3 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18) = 9;
  if (*(int *)(param_1 + 0x78) != 0) {
    func_0x00e97d5c(&uStack_1c,0xd);
    (*(code *)*puStack_18)(uStack_1c);
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && iVar3 != 0) {
LAB_001e5690:
      UIManager::SetEnable(iVar3,0,0);
      return;
    }
  }
LAB_001e569c:
  uVar5 = func_0x00e899f0();
  iVar3 = (int)uVar5;
  System.Object::_ctor(iVar3,0);
  *(int *)(iVar3 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)(iVar3 + 0x10) = 0;
  return;
}



