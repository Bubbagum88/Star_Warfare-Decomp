// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderIAP_UIIAPIcon___ctor (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8bb68

void UISliderIAP.UIIAPIcon::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c6fc == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    cRam0141c6fc = '\x01';
  }
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  UIPanelX::_ctor(param_1);
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor();
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  puVar1 = PTR_DAT_0127d3a0;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  puVar2 = PTR_DAT_0127d3ac;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor();
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor();
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  UINumeric::_ctor();
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  return;
}



// bool UISliderIAP_UIIAPIcon__HandleInput (UISliderIAP_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8bc5c

undefined4
UISliderIAP.UIIAPIcon::HandleInput
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined8 uVar12;
  undefined8 unaff_d8;
  longlong lVar13;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined8 uStack_54c;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  int iStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 ****ppppuStack_52c;
  undefined4 uStack_528;
  undefined4 *puStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined8 uStack_49c;
  undefined4 *puStack_494;
  undefined4 *puStack_490;
  undefined4 *puStack_48c;
  int iStack_488;
  undefined4 *puStack_484;
  undefined4 *puStack_480;
  undefined4 ****ppppuStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 *puStack_468;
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
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined8 uStack_3ec;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 uStack_3d8;
  undefined *puStack_3d0;
  undefined4 ****ppppuStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  int iStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 ****ppppuStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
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
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 ****ppppuStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 ****ppppuStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  int ***pppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    puStack_2c = puStack_24;
    uVar11 = (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    return uVar11;
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x8fcb1;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x3c) != 0) {
    param_3 = (undefined4 *)0x0;
    UIImage::AddObject();
    iVar6 = *(int *)(iVar3 + 0x3c);
    iVar3 = 0;
    if (iVar6 != 0) {
      UIImage::GetObjectRect(&uStack_60,iVar6,0);
      uStack_68 = uStack_54;
      uStack_64 = 0;
      uVar11 = UIImage::set_Rect(iVar6,uStack_60,uStack_5c,uStack_58);
      return uVar11;
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x8fceb;
  iStack_78 = iVar3;
  puStack_74 = param_3;
  ppiStack_70 = &piStack_48;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    param_3 = (undefined4 *)0x0;
    UIImage::SetTexture();
    iVar3 = *(int *)(iVar6 + 0x3c);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_88,iVar3,0);
      uStack_90 = uStack_7c;
      uStack_8c = 0;
      uVar11 = UIImage::set_Rect(iVar3,uStack_88,uStack_84,uStack_80);
      return uVar11;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_94 = 0x8fd27;
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uVar11 = extraout_s0;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_f0;
  uStack_dc = uStack_ec;
  uStack_d4 = uStack_f4;
  uStack_d0 = uStack_f0;
  uStack_cc = uStack_ec;
  uStack_c4 = uStack_f4;
  uStack_c0 = uStack_f0;
  uStack_bc = uStack_ec;
  pppiStack_98 = &ppiStack_70;
  if (*(int *)(iVar3 + 0x50) != 0) {
    param_4 = 0;
    uStack_150 = 0;
    uVar11 = UIImage::AddObject();
    param_3 = *(undefined4 **)(iVar3 + 0x50);
    if (param_3 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_108,param_3,0);
      uStack_150 = uStack_fc;
      uStack_14c = 0;
      uVar11 = UIImage::set_Rect(param_3,uStack_108,uStack_104,uStack_100);
      if (*(int *)(iVar3 + 0x50) != 0) {
        param_3 = &uStack_118;
        UIImage::get_Rect(param_3,*(int *)(iVar3 + 0x50),0);
        uStack_c8 = uStack_118;
        uStack_c4 = uStack_114;
        uStack_c0 = uStack_110;
        uStack_bc = uStack_10c;
        uVar4 = UnityEngine.Rect::get_x(&uStack_c8,0);
        uVar11 = extraout_s0_00;
        if (*(int *)(iVar3 + 0x3c) != 0) {
          param_3 = &uStack_128;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(param_3,*(int *)(iVar3 + 0x3c),0);
          uStack_d8 = uStack_128;
          uStack_d4 = uStack_124;
          uStack_d0 = uStack_120;
          uStack_cc = uStack_11c;
          uVar11 = UnityEngine.Rect::get_x(&uStack_d8,0);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = (undefined4)uVar12;
          *(undefined4 *)(iVar3 + 0x74) = uVar11;
          if (*(int *)(iVar3 + 0x50) != 0) {
            param_3 = &uStack_138;
            UIImage::get_Rect(param_3,*(int *)(iVar3 + 0x50),0);
            uStack_e8 = uStack_138;
            uStack_e4 = uStack_134;
            uStack_e0 = uStack_130;
            uStack_dc = uStack_12c;
            uVar4 = UnityEngine.Rect::get_y(&uStack_e8,0);
            uVar11 = extraout_s0_01;
            if (*(int *)(iVar3 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_148,*(int *)(iVar3 + 0x3c),0);
              uStack_f8 = uStack_148;
              uStack_f4 = uStack_144;
              uStack_f0 = uStack_140;
              uStack_ec = uStack_13c;
              uVar11 = UnityEngine.Rect::get_y(&uStack_f8,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
              *(int *)(iVar3 + 0x78) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0(uVar11);
  uStack_154 = 0x8fe3f;
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_198 = 0;
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  uVar11 = extraout_s0_02;
  uStack_1a4 = uStack_1b4;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1ac;
  uStack_194 = uStack_1b4;
  uStack_190 = uStack_1b0;
  uStack_18c = uStack_1ac;
  uStack_184 = uStack_1b4;
  uStack_180 = uStack_1b0;
  uStack_17c = uStack_1ac;
  uStack_178 = unaff_d8;
  puStack_170 = &uStack_d8;
  puStack_16c = &uStack_e8;
  uStack_168 = param_4;
  iStack_164 = iVar3;
  puStack_160 = param_3;
  puStack_15c = &uStack_c8;
  pppiStack_158 = (int ***)&pppiStack_98;
  if (*(int *)(iVar6 + 0x50) != 0) {
    param_4 = 0;
    uStack_210 = 0;
    uVar11 = UIImage::SetTexture();
    param_3 = *(undefined4 **)(iVar6 + 0x50);
    if (param_3 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_1c8,param_3,0);
      uStack_210 = uStack_1bc;
      uStack_20c = 0;
      uVar11 = UIImage::set_Rect(param_3,uStack_1c8,uStack_1c4,uStack_1c0);
      if (*(int *)(iVar6 + 0x50) != 0) {
        param_3 = &uStack_1d8;
        UIImage::get_Rect(param_3,*(int *)(iVar6 + 0x50),0);
        uStack_188 = uStack_1d8;
        uStack_184 = uStack_1d4;
        uStack_180 = uStack_1d0;
        uStack_17c = uStack_1cc;
        uVar4 = UnityEngine.Rect::get_x(&uStack_188,0);
        uVar11 = extraout_s0_03;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          param_3 = &uStack_1e8;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(param_3,*(int *)(iVar6 + 0x3c),0);
          uStack_198 = uStack_1e8;
          uStack_194 = uStack_1e4;
          uStack_190 = uStack_1e0;
          uStack_18c = uStack_1dc;
          uVar11 = UnityEngine.Rect::get_x(&uStack_198,0);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = (undefined4)uVar12;
          *(undefined4 *)(iVar6 + 0x74) = uVar11;
          if (*(int *)(iVar6 + 0x50) != 0) {
            param_3 = &uStack_1f8;
            UIImage::get_Rect(param_3,*(int *)(iVar6 + 0x50),0);
            uStack_1a8 = uStack_1f8;
            uStack_1a4 = uStack_1f4;
            uStack_1a0 = uStack_1f0;
            uStack_19c = uStack_1ec;
            uVar4 = UnityEngine.Rect::get_y(&uStack_1a8,0);
            uVar11 = extraout_s0_04;
            if (*(int *)(iVar6 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_208,*(int *)(iVar6 + 0x3c),0);
              uStack_1b8 = uStack_208;
              uStack_1b4 = uStack_204;
              uStack_1b0 = uStack_200;
              uStack_1ac = uStack_1fc;
              uVar11 = UnityEngine.Rect::get_y(&uStack_1b8,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
              *(int *)(iVar6 + 0x78) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0(uVar11);
  uStack_214 = 0x8ff57;
  uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_268 = 0;
  uStack_248 = 0;
  uStack_258 = 0;
  uStack_278 = 0;
  puVar7 = extraout_r2;
  uVar11 = extraout_s0_05;
  uStack_264 = uStack_274;
  uStack_260 = uStack_270;
  uStack_25c = uStack_26c;
  uStack_254 = uStack_274;
  uStack_250 = uStack_270;
  uStack_24c = uStack_26c;
  uStack_244 = uStack_274;
  uStack_240 = uStack_270;
  uStack_23c = uStack_26c;
  uStack_238 = unaff_d8;
  puStack_230 = &uStack_198;
  puStack_22c = &uStack_1a8;
  uStack_228 = param_4;
  iStack_224 = iVar6;
  puStack_220 = param_3;
  puStack_21c = &uStack_188;
  ppppuStack_218 = &pppiStack_158;
  if (*(int *)(iVar3 + 0x40) != 0) {
    param_4 = 0;
    uStack_2cc = 0;
    uStack_2d0 = extraout_r3;
    uVar11 = UIButtonBase::AddObject(*(int *)(iVar3 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar3 + 0x40) != 0) {
      uStack_2d0 = uStack_210;
      uStack_2cc = 0;
      uVar11 = UIButtonBase::AddObject(*(int *)(iVar3 + 0x40),1,extraout_r1,extraout_r2);
      puVar7 = *(undefined4 **)(iVar3 + 0x40);
      if (puVar7 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_288,puVar7,0,0);
        uStack_2d0 = uStack_27c;
        uVar11 = UINumericButton::set_Rect(puVar7,uStack_288,uStack_284,uStack_280);
        if (*(int *)(iVar3 + 0x40) != 0) {
          puVar7 = &uStack_298;
          UIClickButton::get_Rect(puVar7,*(int *)(iVar3 + 0x40),0);
          uStack_248 = uStack_298;
          uStack_244 = uStack_294;
          uStack_240 = uStack_290;
          uStack_23c = uStack_28c;
          uVar4 = UnityEngine.Rect::get_x(&uStack_248,0);
          uVar11 = extraout_s0_06;
          if (*(int *)(iVar3 + 0x3c) != 0) {
            puVar7 = &uStack_2a8;
            unaff_d8 = CONCAT44(uVar4,uVar4);
            UIImage::get_Rect(puVar7,*(int *)(iVar3 + 0x3c),0);
            uStack_258 = uStack_2a8;
            uStack_254 = uStack_2a4;
            uStack_250 = uStack_2a0;
            uStack_24c = uStack_29c;
            uVar11 = UnityEngine.Rect::get_x(&uStack_258,0);
            uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
            uVar11 = (undefined4)uVar12;
            *(undefined4 *)(iVar3 + 0x54) = uVar11;
            if (*(int *)(iVar3 + 0x40) != 0) {
              puVar7 = &uStack_2b8;
              UIClickButton::get_Rect(puVar7,*(int *)(iVar3 + 0x40),0);
              uStack_268 = uStack_2b8;
              uStack_264 = uStack_2b4;
              uStack_260 = uStack_2b0;
              uStack_25c = uStack_2ac;
              uVar4 = UnityEngine.Rect::get_y(&uStack_268,0);
              uVar11 = extraout_s0_07;
              if (*(int *)(iVar3 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_2c8,*(int *)(iVar3 + 0x3c),0);
                uStack_278 = uStack_2c8;
                uStack_274 = uStack_2c4;
                uStack_270 = uStack_2c0;
                uStack_26c = uStack_2bc;
                uVar11 = UnityEngine.Rect::get_y(&uStack_278,0);
                uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
                *(int *)(iVar3 + 0x58) = (int)uVar12;
                return (int)uVar12;
              }
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0(uVar11);
  uStack_2d4 = 0x9008f;
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_328 = 0;
  uStack_308 = 0;
  uStack_318 = 0;
  uStack_338 = 0;
  puVar8 = extraout_r2_00;
  uVar11 = extraout_s0_08;
  uStack_324 = uStack_334;
  uStack_320 = uStack_330;
  uStack_31c = uStack_32c;
  uStack_314 = uStack_334;
  uStack_310 = uStack_330;
  uStack_30c = uStack_32c;
  uStack_304 = uStack_334;
  uStack_300 = uStack_330;
  uStack_2fc = uStack_32c;
  uStack_2f8 = unaff_d8;
  uStack_2f0 = extraout_r1;
  puStack_2ec = &uStack_258;
  uStack_2e8 = param_4;
  iStack_2e4 = iVar3;
  puStack_2e0 = puVar7;
  puStack_2dc = &uStack_248;
  ppppuStack_2d8 = &ppppuStack_218;
  if (*(int *)(iVar6 + 0x40) != 0) {
    param_4 = 0;
    uStack_38c = 0;
    uStack_390 = extraout_r3_00;
    uVar11 = UIButtonBase::SetTexture(*(int *)(iVar6 + 0x40),0,extraout_r1_00,extraout_r2_00);
    if (*(int *)(iVar6 + 0x40) != 0) {
      uStack_390 = uStack_2d0;
      uStack_38c = 0;
      uVar11 = UIButtonBase::SetTexture(*(int *)(iVar6 + 0x40),1,extraout_r1_00,extraout_r2_00);
      puVar8 = *(undefined4 **)(iVar6 + 0x40);
      if (puVar8 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_348,puVar8,0,0);
        uStack_390 = uStack_33c;
        uVar11 = UINumericButton::set_Rect(puVar8,uStack_348,uStack_344,uStack_340);
        if (*(int *)(iVar6 + 0x40) != 0) {
          puVar8 = &uStack_358;
          UIClickButton::get_Rect(puVar8,*(int *)(iVar6 + 0x40),0);
          uStack_308 = uStack_358;
          uStack_304 = uStack_354;
          uStack_300 = uStack_350;
          uStack_2fc = uStack_34c;
          uVar4 = UnityEngine.Rect::get_x(&uStack_308,0);
          uVar11 = extraout_s0_09;
          if (*(int *)(iVar6 + 0x3c) != 0) {
            puVar8 = &uStack_368;
            unaff_d8 = CONCAT44(uVar4,uVar4);
            UIImage::get_Rect(puVar8,*(int *)(iVar6 + 0x3c),0);
            uStack_318 = uStack_368;
            uStack_314 = uStack_364;
            uStack_310 = uStack_360;
            uStack_30c = uStack_35c;
            uVar11 = UnityEngine.Rect::get_x(&uStack_318,0);
            uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
            uVar11 = (undefined4)uVar12;
            *(undefined4 *)(iVar6 + 0x54) = uVar11;
            if (*(int *)(iVar6 + 0x40) != 0) {
              puVar8 = &uStack_378;
              UIClickButton::get_Rect(puVar8,*(int *)(iVar6 + 0x40),0);
              uStack_328 = uStack_378;
              uStack_324 = uStack_374;
              uStack_320 = uStack_370;
              uStack_31c = uStack_36c;
              uVar4 = UnityEngine.Rect::get_y(&uStack_328,0);
              uVar11 = extraout_s0_10;
              if (*(int *)(iVar6 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_388,*(int *)(iVar6 + 0x3c),0);
                uStack_338 = uStack_388;
                uStack_334 = uStack_384;
                uStack_330 = uStack_380;
                uStack_32c = uStack_37c;
                uVar11 = UnityEngine.Rect::get_y(&uStack_338,0);
                uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
                *(int *)(iVar6 + 0x58) = (int)uVar12;
                return (int)uVar12;
              }
            }
          }
        }
      }
    }
  }
  lVar13 = func_0x00e899f0(uVar11);
  iVar3 = (int)lVar13;
  uStack_394 = 0x901c7;
  uStack_3ac = extraout_r1_00;
  puStack_3a8 = &uStack_318;
  iStack_3a4 = iVar6;
  puStack_3a0 = puVar8;
  puStack_39c = &uStack_308;
  ppppuStack_398 = &ppppuStack_2d8;
  if (cRam0141c700 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141c700 = '\x01';
  }
  puVar10 = extraout_r2_01;
  if (*(int *)(iVar3 + 0x40) != 0) {
    uStack_3c4 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar3 + 0x40),(int)((ulonglong)lVar13 >> 0x20),extraout_r2_01,extraout_r3_01
              );
    puVar10 = PTR_DAT_0127ccd8;
    uVar9 = *(uint *)(iVar3 + 0x40);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    puVar7 = (undefined4 *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (puVar7 = *(undefined4 **)(iVar6 + 0x60), puVar7 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar10;
      puVar7 = extraout_r1_01;
    }
    if (uVar9 != 0) {
      iVar6 = *(int *)(iVar6 + 0x50);
      puVar7 = (undefined4 *)(iVar6 + 0x124);
    }
    uVar11 = *puVar7;
    uVar4 = puVar7[1];
    uVar1 = puVar7[2];
    uVar2 = puVar7[3];
    uVar12 = *(undefined8 *)(iVar6 + 0x11c);
    *(undefined8 *)(uVar9 + 0x50) = *(undefined8 *)(iVar6 + 0x114);
    *(undefined8 *)(uVar9 + 0x58) = uVar12;
    *(undefined4 *)(uVar9 + 0x60) = uVar11;
    *(undefined4 *)(uVar9 + 100) = uVar4;
    *(undefined4 *)(uVar9 + 0x68) = uVar1;
    *(undefined4 *)(uVar9 + 0x6c) = uVar2;
    iVar3 = *(int *)(iVar3 + 0x40);
    lVar13 = (ulonglong)uVar9 << 0x20;
    if (iVar3 != 0) {
      UIClickButton::get_Rect(&uStack_3bc,iVar3,0);
      uStack_3c4 = uStack_3b0;
      uVar11 = UINumericButton::set_Rect(iVar3,uStack_3bc,uStack_3b8,uStack_3b4);
      return uVar11;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_3c8 = 0x90297;
  uStack_3e0 = 0x141c700;
  puStack_428 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3fc = 0;
  uStack_40c = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  iVar6 = *(int *)(iVar3 + 0x44);
  uVar11 = extraout_s0_11;
  uStack_418 = puStack_428;
  uStack_414 = uStack_424;
  uStack_410 = uStack_420;
  uStack_408 = puStack_428;
  uStack_404 = uStack_424;
  uStack_400 = uStack_420;
  uStack_3f8 = puStack_428;
  uStack_3f4 = uStack_424;
  uStack_3f0 = uStack_420;
  uStack_3ec = unaff_d8;
  uStack_3dc = param_4;
  uStack_3d8._4_4_ = (int)((ulonglong)lVar13 >> 0x20);
  puStack_3d0 = puVar10;
  ppppuStack_3cc = &ppppuStack_398;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 1;
    *(undefined4 *)(iVar6 + 0x54) = 0xc0a00000;
    uStack_3d8 = lVar13;
    uVar11 = UINumeric::Set();
    lVar13 = CONCAT44(0xc0a00000,(undefined4)uStack_3d8);
    if (*(int *)(iVar3 + 0x44) != 0) {
      uStack_474 = uStack_3b8;
      uVar11 = UINumeric::set_Rect(*(int *)(iVar3 + 0x44),uStack_3c4,uStack_3c0,uStack_3bc);
      lVar13 = CONCAT44(uStack_3b8,(undefined4)uStack_3d8);
      if (*(int *)(iVar3 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_43c,*(int *)(iVar3 + 0x44),0);
        uStack_3fc = uStack_43c;
        uStack_3f8 = uStack_438;
        uStack_3f4 = uStack_434;
        uStack_3f0 = uStack_430;
        uVar4 = UnityEngine.Rect::get_x(&uStack_3fc,0);
        lVar13 = CONCAT44(&uStack_43c,(undefined4)uStack_3d8);
        uVar11 = extraout_s0_12;
        if (*(int *)(iVar3 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(&uStack_44c,*(int *)(iVar3 + 0x3c),0);
          uStack_40c = uStack_44c;
          uStack_408 = uStack_448;
          uStack_404 = uStack_444;
          uStack_400 = uStack_440;
          uVar11 = UnityEngine.Rect::get_x(&uStack_40c,0);
          lVar13 = CONCAT44(&uStack_44c,(undefined4)uStack_3d8);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = (undefined4)uVar12;
          *(undefined4 *)(iVar3 + 0x5c) = uVar11;
          if (*(int *)(iVar3 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_45c,*(int *)(iVar3 + 0x44),0);
            uStack_41c = uStack_45c;
            uStack_418 = uStack_458;
            uStack_414 = uStack_454;
            uStack_410 = uStack_450;
            uVar4 = UnityEngine.Rect::get_y(&uStack_41c,0);
            lVar13 = CONCAT44(&uStack_45c,(undefined4)uStack_3d8);
            uVar11 = extraout_s0_13;
            if (*(int *)(iVar3 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_46c,*(int *)(iVar3 + 0x3c),0);
              uStack_42c = uStack_46c;
              puStack_428 = puStack_468;
              uStack_424 = uStack_464;
              uStack_420 = uStack_460;
              uVar11 = UnityEngine.Rect::get_y(&uStack_42c,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
              *(int *)(iVar3 + 0x60) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)((ulonglong)lVar13 >> 0x20);
  uStack_3d8._0_4_ = (undefined4)lVar13;
  iVar6 = func_0x00e899f0(uVar11);
  uStack_478 = 0x903a7;
  uStack_4d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4ac = 0;
  uStack_4bc = 0;
  uStack_4cc = 0;
  uStack_4dc = 0;
  iVar5 = *(int *)(iVar6 + 0x48);
  uVar11 = extraout_s0_14;
  uStack_4c8 = uStack_4d8;
  uStack_4c4 = uStack_4d4;
  uStack_4c0 = uStack_4d0;
  uStack_4b8 = uStack_4d8;
  uStack_4b4 = uStack_4d4;
  uStack_4b0 = uStack_4d0;
  uStack_4a8 = uStack_4d8;
  uStack_4a4 = uStack_4d4;
  uStack_4a0 = uStack_4d0;
  uStack_49c = unaff_d8;
  puStack_494 = &uStack_42c;
  puStack_490 = &uStack_41c;
  puStack_48c = &uStack_40c;
  iStack_488 = iVar3;
  puStack_484 = puVar7;
  puStack_480 = &uStack_3fc;
  ppppuStack_47c = &ppppuStack_3cc;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x3c) = 2;
    *(undefined4 *)(iVar5 + 0x54) = 0x3f800000;
    uVar11 = UINumeric::Set();
    puVar7 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar6 + 0x48) != 0) {
      puStack_524 = puStack_468;
      uVar11 = UINumeric::set_Rect(*(int *)(iVar6 + 0x48),uStack_474,uStack_470,uStack_46c);
      puVar7 = puStack_468;
      if (*(int *)(iVar6 + 0x48) != 0) {
        puVar7 = &uStack_4ec;
        UIImage::get_Rect(puVar7,*(int *)(iVar6 + 0x48),0);
        uStack_4ac = uStack_4ec;
        uStack_4a8 = uStack_4e8;
        uStack_4a4 = uStack_4e4;
        uStack_4a0 = uStack_4e0;
        uVar4 = UnityEngine.Rect::get_x(&uStack_4ac,0);
        uVar11 = extraout_s0_15;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          puVar7 = &uStack_4fc;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(puVar7,*(int *)(iVar6 + 0x3c),0);
          uStack_4bc = uStack_4fc;
          uStack_4b8 = uStack_4f8;
          uStack_4b4 = uStack_4f4;
          uStack_4b0 = uStack_4f0;
          uVar11 = UnityEngine.Rect::get_x(&uStack_4bc,0);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = (undefined4)uVar12;
          *(undefined4 *)(iVar6 + 100) = uVar11;
          if (*(int *)(iVar6 + 0x48) != 0) {
            puVar7 = &uStack_50c;
            UIImage::get_Rect(puVar7,*(int *)(iVar6 + 0x48),0);
            uStack_4cc = uStack_50c;
            uStack_4c8 = uStack_508;
            uStack_4c4 = uStack_504;
            uStack_4c0 = uStack_500;
            uVar4 = UnityEngine.Rect::get_y(&uStack_4cc,0);
            uVar11 = extraout_s0_16;
            if (*(int *)(iVar6 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_51c,*(int *)(iVar6 + 0x3c),0);
              uStack_4dc = uStack_51c;
              uStack_4d8 = uStack_518;
              uStack_4d4 = uStack_514;
              uStack_4d0 = uStack_510;
              uVar11 = UnityEngine.Rect::get_y(&uStack_4dc,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
              *(int *)(iVar6 + 0x68) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0(uVar11);
  uStack_528 = 0x904b5;
  uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_580 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_55c = 0;
  uStack_56c = 0;
  uStack_57c = 0;
  uStack_58c = 0;
  iVar5 = *(int *)(iVar3 + 0x4c);
  uVar11 = extraout_s0_17;
  uStack_578 = uStack_588;
  uStack_574 = uStack_584;
  uStack_570 = uStack_580;
  uStack_568 = uStack_588;
  uStack_564 = uStack_584;
  uStack_560 = uStack_580;
  uStack_558 = uStack_588;
  uStack_554 = uStack_584;
  uStack_550 = uStack_580;
  uStack_54c = unaff_d8;
  puStack_544 = &uStack_4dc;
  puStack_540 = &uStack_4cc;
  puStack_53c = &uStack_4bc;
  iStack_538 = iVar6;
  puStack_534 = puVar7;
  puStack_530 = &uStack_4ac;
  ppppuStack_52c = &ppppuStack_47c;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 0x3f800000;
    uVar11 = UINumeric::Set();
    if (*(int *)(iVar3 + 0x4c) != 0) {
      uVar11 = UINumeric::set_Rect(*(int *)(iVar3 + 0x4c),puStack_524,uStack_520,uStack_51c);
      if (*(int *)(iVar3 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_59c,*(int *)(iVar3 + 0x4c),0);
        uStack_55c = uStack_59c;
        uStack_558 = uStack_598;
        uStack_554 = uStack_594;
        uStack_550 = uStack_590;
        uVar4 = UnityEngine.Rect::get_x(&uStack_55c,0);
        uVar11 = extraout_s0_18;
        if (*(int *)(iVar3 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_5ac,*(int *)(iVar3 + 0x3c),0);
          uStack_56c = uStack_5ac;
          uStack_568 = uStack_5a8;
          uStack_564 = uStack_5a4;
          uStack_560 = uStack_5a0;
          uVar11 = UnityEngine.Rect::get_x(&uStack_56c,0);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = (undefined4)uVar12;
          *(undefined4 *)(iVar3 + 0x6c) = uVar11;
          if (*(int *)(iVar3 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_5bc,*(int *)(iVar3 + 0x4c),0);
            uStack_57c = uStack_5bc;
            uStack_578 = uStack_5b8;
            uStack_574 = uStack_5b4;
            uStack_570 = uStack_5b0;
            uVar4 = UnityEngine.Rect::get_y(&uStack_57c,0);
            uVar11 = extraout_s0_19;
            if (*(int *)(iVar3 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_5cc,*(int *)(iVar3 + 0x3c),0);
              uStack_58c = uStack_5cc;
              uStack_588 = uStack_5c8;
              uStack_584 = uStack_5c4;
              uStack_580 = uStack_5c0;
              uVar11 = UnityEngine.Rect::get_y(&uStack_58c,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
              *(int *)(iVar3 + 0x70) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0(uVar11);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar6 + 0x3c),uVar11,0);
    if (*(int *)(iVar6 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar6 + 0x40),uVar11,0);
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar6 + 0x44),uVar11,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar6 + 0x48),uVar11,0);
          if (*(int *)(iVar6 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar6 + 0x4c),uVar11,0);
            if (*(int *)(iVar6 + 0x50) != 0) {
              uVar4 = UIControl::SetParent(*(int *)(iVar6 + 0x50),uVar11,0);
              *(undefined4 *)(iVar6 + 8) = uVar11;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar5 + 0x3c),uVar4,extraout_r2_02,extraout_r3_02,iVar3,0,&uStack_58c,
               &uStack_57c,&uStack_56c,uVar11,iVar6,&uStack_55c);
    if (*(int *)(iVar5 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar5 + 0x40),uVar4,extraout_r2_02,extraout_r3_02,iVar3);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar5 + 0x44),uVar4,extraout_r2_02,extraout_r3_02,iVar3,0);
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar5 + 0x48),uVar4,extraout_r2_02,extraout_r3_02,iVar3,0);
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar5 + 0x4c),uVar4,extraout_r2_02,extraout_r3_02,iVar3,0);
            if (*(int *)(iVar5 + 0x50) != 0) {
              uVar11 = UIControlVisible::SetClip
                                 (*(int *)(iVar5 + 0x50),uVar4,extraout_r2_02,extraout_r3_02,iVar3,0
                                 );
              return uVar11;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar11 = UIControl::get_Rect((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
  return uVar11;
}



// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x8bcb0

undefined4 UISliderIAP.UIIAPIcon::SetBackground(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar7;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 unaff_r11;
  undefined4 uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined8 uVar13;
  undefined8 unaff_d8;
  longlong lVar14;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined8 uStack_50c;
  undefined4 *puStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  int iStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 ****ppppuStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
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
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined8 uStack_45c;
  undefined4 *puStack_454;
  undefined4 *puStack_450;
  undefined4 *puStack_44c;
  int iStack_448;
  undefined4 *puStack_444;
  undefined4 *puStack_440;
  undefined4 ****ppppuStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined8 uStack_3ac;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 uStack_398;
  undefined *puStack_390;
  undefined4 ****ppppuStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  int iStack_364;
  undefined4 *puStack_360;
  undefined4 *puStack_35c;
  undefined4 ****ppppuStack_358;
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
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 *puStack_29c;
  undefined4 ****ppppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 uStack_1f8;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  int ***pppiStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  int ***pppiStack_118;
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    unaff_r5 = (undefined4 *)0x0;
    UIImage::AddObject();
    iVar7 = *(int *)(param_1 + 0x3c);
    param_1 = 0;
    if (iVar7 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar7,0);
      uStack_28 = iStack_14;
      uStack_24 = 0;
      uVar12 = UIImage::set_Rect(iVar7,uStack_20,uStack_1c,uStack_18);
      return uVar12;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x8fceb;
  puVar8 = unaff_r5;
  iStack_38 = param_1;
  puStack_34 = unaff_r5;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar7 + 0x3c) != 0) {
    puVar8 = (undefined4 *)0x0;
    UIImage::SetTexture();
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 != 0) {
      UIImage::GetObjectRect(&uStack_48,iVar7,0);
      uStack_50 = uStack_3c;
      uStack_4c = 0;
      uVar12 = UIImage::set_Rect(iVar7,uStack_48,uStack_44,uStack_40);
      return uVar12;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_54 = 0x8fd27;
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uVar12 = extraout_s0;
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  uStack_9c = uStack_ac;
  uStack_94 = uStack_b4;
  uStack_90 = uStack_b0;
  uStack_8c = uStack_ac;
  uStack_84 = uStack_b4;
  uStack_80 = uStack_b0;
  uStack_7c = uStack_ac;
  ppiStack_58 = &piStack_30;
  if (*(int *)(iVar7 + 0x50) != 0) {
    unaff_r11 = 0;
    uStack_110 = 0;
    uVar12 = UIImage::AddObject();
    puVar8 = *(undefined4 **)(iVar7 + 0x50);
    if (puVar8 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_c8,puVar8,0);
      uStack_110 = uStack_bc;
      uStack_10c = 0;
      uVar12 = UIImage::set_Rect(puVar8,uStack_c8,uStack_c4,uStack_c0);
      if (*(int *)(iVar7 + 0x50) != 0) {
        puVar8 = &uStack_d8;
        UIImage::get_Rect(puVar8,*(int *)(iVar7 + 0x50),0);
        uStack_88 = uStack_d8;
        uStack_84 = uStack_d4;
        uStack_80 = uStack_d0;
        uStack_7c = uStack_cc;
        uVar3 = UnityEngine.Rect::get_x(&uStack_88,0);
        uVar12 = extraout_s0_00;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          puVar8 = &uStack_e8;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(puVar8,*(int *)(iVar7 + 0x3c),0);
          uStack_98 = uStack_e8;
          uStack_94 = uStack_e4;
          uStack_90 = uStack_e0;
          uStack_8c = uStack_dc;
          uVar12 = UnityEngine.Rect::get_x(&uStack_98,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x74) = uVar12;
          if (*(int *)(iVar7 + 0x50) != 0) {
            puVar8 = &uStack_f8;
            UIImage::get_Rect(puVar8,*(int *)(iVar7 + 0x50),0);
            uStack_a8 = uStack_f8;
            uStack_a4 = uStack_f4;
            uStack_a0 = uStack_f0;
            uStack_9c = uStack_ec;
            uVar3 = UnityEngine.Rect::get_y(&uStack_a8,0);
            uVar12 = extraout_s0_01;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_108,*(int *)(iVar7 + 0x3c),0);
              uStack_b8 = uStack_108;
              uStack_b4 = uStack_104;
              uStack_b0 = uStack_100;
              uStack_ac = uStack_fc;
              uVar12 = UnityEngine.Rect::get_y(&uStack_b8,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar7 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar12);
  uStack_114 = 0x8fe3f;
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_170 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_16c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_148 = 0;
  uStack_158 = 0;
  uStack_168 = 0;
  uStack_178 = 0;
  uVar12 = unaff_r11;
  uVar3 = extraout_s0_02;
  uStack_164 = uStack_174;
  uStack_160 = uStack_170;
  uStack_15c = uStack_16c;
  uStack_154 = uStack_174;
  uStack_150 = uStack_170;
  uStack_14c = uStack_16c;
  uStack_144 = uStack_174;
  uStack_140 = uStack_170;
  uStack_13c = uStack_16c;
  uStack_138 = unaff_d8;
  puStack_130 = &uStack_98;
  puStack_12c = &uStack_a8;
  uStack_128 = unaff_r11;
  iStack_124 = iVar7;
  puStack_120 = puVar8;
  puStack_11c = &uStack_88;
  pppiStack_118 = &ppiStack_58;
  if (*(int *)(iVar4 + 0x50) != 0) {
    uVar12 = 0;
    uStack_1d0 = 0;
    uVar3 = UIImage::SetTexture();
    puVar8 = *(undefined4 **)(iVar4 + 0x50);
    if (puVar8 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_188,puVar8,0);
      uStack_1d0 = uStack_17c;
      uStack_1cc = 0;
      uVar3 = UIImage::set_Rect(puVar8,uStack_188,uStack_184,uStack_180);
      if (*(int *)(iVar4 + 0x50) != 0) {
        puVar8 = &uStack_198;
        UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x50),0);
        uStack_148 = uStack_198;
        uStack_144 = uStack_194;
        uStack_140 = uStack_190;
        uStack_13c = uStack_18c;
        uVar5 = UnityEngine.Rect::get_x(&uStack_148,0);
        uVar3 = extraout_s0_03;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          puVar8 = &uStack_1a8;
          unaff_d8 = CONCAT44(uVar5,uVar5);
          UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x3c),0);
          uStack_158 = uStack_1a8;
          uStack_154 = uStack_1a4;
          uStack_150 = uStack_1a0;
          uStack_14c = uStack_19c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_158,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar4 + 0x74) = uVar3;
          if (*(int *)(iVar4 + 0x50) != 0) {
            puVar8 = &uStack_1b8;
            UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x50),0);
            uStack_168 = uStack_1b8;
            uStack_164 = uStack_1b4;
            uStack_160 = uStack_1b0;
            uStack_15c = uStack_1ac;
            uVar5 = UnityEngine.Rect::get_y(&uStack_168,0);
            uVar3 = extraout_s0_04;
            if (*(int *)(iVar4 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_1c8,*(int *)(iVar4 + 0x3c),0);
              uStack_178 = uStack_1c8;
              uStack_174 = uStack_1c4;
              uStack_170 = uStack_1c0;
              uStack_16c = uStack_1bc;
              uVar12 = UnityEngine.Rect::get_y(&uStack_178,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar4 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar3);
  uStack_1d4 = 0x8ff57;
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_228 = 0;
  uStack_208 = 0;
  uStack_218 = 0;
  uStack_238 = 0;
  puVar9 = extraout_r2;
  uVar3 = extraout_s0_05;
  uStack_224 = uStack_234;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  uStack_214 = uStack_234;
  uStack_210 = uStack_230;
  uStack_20c = uStack_22c;
  uStack_204 = uStack_234;
  uStack_200 = uStack_230;
  uStack_1fc = uStack_22c;
  uStack_1f8 = unaff_d8;
  puStack_1f0 = &uStack_158;
  puStack_1ec = &uStack_168;
  uStack_1e8 = uVar12;
  iStack_1e4 = iVar4;
  puStack_1e0 = puVar8;
  puStack_1dc = &uStack_148;
  pppiStack_1d8 = (int ***)&pppiStack_118;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uVar12 = 0;
    uStack_28c = 0;
    uStack_290 = extraout_r3;
    uVar3 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar7 + 0x40) != 0) {
      uStack_290 = uStack_1d0;
      uStack_28c = 0;
      uVar3 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),1,extraout_r1,extraout_r2);
      puVar9 = *(undefined4 **)(iVar7 + 0x40);
      if (puVar9 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_248,puVar9,0,0);
        uStack_290 = uStack_23c;
        uVar3 = UINumericButton::set_Rect(puVar9,uStack_248,uStack_244,uStack_240);
        if (*(int *)(iVar7 + 0x40) != 0) {
          puVar9 = &uStack_258;
          UIClickButton::get_Rect(puVar9,*(int *)(iVar7 + 0x40),0);
          uStack_208 = uStack_258;
          uStack_204 = uStack_254;
          uStack_200 = uStack_250;
          uStack_1fc = uStack_24c;
          uVar5 = UnityEngine.Rect::get_x(&uStack_208,0);
          uVar3 = extraout_s0_06;
          if (*(int *)(iVar7 + 0x3c) != 0) {
            puVar9 = &uStack_268;
            unaff_d8 = CONCAT44(uVar5,uVar5);
            UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x3c),0);
            uStack_218 = uStack_268;
            uStack_214 = uStack_264;
            uStack_210 = uStack_260;
            uStack_20c = uStack_25c;
            uVar3 = UnityEngine.Rect::get_x(&uStack_218,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar13;
            *(undefined4 *)(iVar7 + 0x54) = uVar3;
            if (*(int *)(iVar7 + 0x40) != 0) {
              puVar9 = &uStack_278;
              UIClickButton::get_Rect(puVar9,*(int *)(iVar7 + 0x40),0);
              uStack_228 = uStack_278;
              uStack_224 = uStack_274;
              uStack_220 = uStack_270;
              uStack_21c = uStack_26c;
              uVar5 = UnityEngine.Rect::get_y(&uStack_228,0);
              uVar3 = extraout_s0_07;
              if (*(int *)(iVar7 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_288,*(int *)(iVar7 + 0x3c),0);
                uStack_238 = uStack_288;
                uStack_234 = uStack_284;
                uStack_230 = uStack_280;
                uStack_22c = uStack_27c;
                uVar12 = UnityEngine.Rect::get_y(&uStack_238,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
                *(int *)(iVar7 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar3);
  uStack_294 = 0x9008f;
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e8 = 0;
  uStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2f8 = 0;
  puVar8 = extraout_r2_00;
  uVar3 = extraout_s0_08;
  uStack_2e4 = uStack_2f4;
  uStack_2e0 = uStack_2f0;
  uStack_2dc = uStack_2ec;
  uStack_2d4 = uStack_2f4;
  uStack_2d0 = uStack_2f0;
  uStack_2cc = uStack_2ec;
  uStack_2c4 = uStack_2f4;
  uStack_2c0 = uStack_2f0;
  uStack_2bc = uStack_2ec;
  uStack_2b8 = unaff_d8;
  uStack_2b0 = extraout_r1;
  puStack_2ac = &uStack_218;
  uStack_2a8 = uVar12;
  iStack_2a4 = iVar7;
  puStack_2a0 = puVar9;
  puStack_29c = &uStack_208;
  ppppuStack_298 = &pppiStack_1d8;
  if (*(int *)(iVar4 + 0x40) != 0) {
    uVar12 = 0;
    uStack_34c = 0;
    uStack_350 = extraout_r3_00;
    uVar3 = UIButtonBase::SetTexture(*(int *)(iVar4 + 0x40),0,extraout_r1_00,extraout_r2_00);
    if (*(int *)(iVar4 + 0x40) != 0) {
      uStack_350 = uStack_290;
      uStack_34c = 0;
      uVar3 = UIButtonBase::SetTexture(*(int *)(iVar4 + 0x40),1,extraout_r1_00,extraout_r2_00);
      puVar8 = *(undefined4 **)(iVar4 + 0x40);
      if (puVar8 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_308,puVar8,0,0);
        uStack_350 = uStack_2fc;
        uVar3 = UINumericButton::set_Rect(puVar8,uStack_308,uStack_304,uStack_300);
        if (*(int *)(iVar4 + 0x40) != 0) {
          puVar8 = &uStack_318;
          UIClickButton::get_Rect(puVar8,*(int *)(iVar4 + 0x40),0);
          uStack_2c8 = uStack_318;
          uStack_2c4 = uStack_314;
          uStack_2c0 = uStack_310;
          uStack_2bc = uStack_30c;
          uVar5 = UnityEngine.Rect::get_x(&uStack_2c8,0);
          uVar3 = extraout_s0_09;
          if (*(int *)(iVar4 + 0x3c) != 0) {
            puVar8 = &uStack_328;
            unaff_d8 = CONCAT44(uVar5,uVar5);
            UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x3c),0);
            uStack_2d8 = uStack_328;
            uStack_2d4 = uStack_324;
            uStack_2d0 = uStack_320;
            uStack_2cc = uStack_31c;
            uVar3 = UnityEngine.Rect::get_x(&uStack_2d8,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar13;
            *(undefined4 *)(iVar4 + 0x54) = uVar3;
            if (*(int *)(iVar4 + 0x40) != 0) {
              puVar8 = &uStack_338;
              UIClickButton::get_Rect(puVar8,*(int *)(iVar4 + 0x40),0);
              uStack_2e8 = uStack_338;
              uStack_2e4 = uStack_334;
              uStack_2e0 = uStack_330;
              uStack_2dc = uStack_32c;
              uVar5 = UnityEngine.Rect::get_y(&uStack_2e8,0);
              uVar3 = extraout_s0_10;
              if (*(int *)(iVar4 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_348,*(int *)(iVar4 + 0x3c),0);
                uStack_2f8 = uStack_348;
                uStack_2f4 = uStack_344;
                uStack_2f0 = uStack_340;
                uStack_2ec = uStack_33c;
                uVar12 = UnityEngine.Rect::get_y(&uStack_2f8,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
                *(int *)(iVar4 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  lVar14 = func_0x00e899f0(uVar3);
  iVar7 = (int)lVar14;
  uStack_354 = 0x901c7;
  uStack_36c = extraout_r1_00;
  puStack_368 = &uStack_2d8;
  iStack_364 = iVar4;
  puStack_360 = puVar8;
  puStack_35c = &uStack_2c8;
  ppppuStack_358 = &ppppuStack_298;
  if (cRam0141c700 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141c700 = '\x01';
  }
  puVar11 = extraout_r2_01;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uStack_384 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar7 + 0x40),(int)((ulonglong)lVar14 >> 0x20),extraout_r2_01,extraout_r3_01
              );
    puVar11 = PTR_DAT_0127ccd8;
    uVar10 = *(uint *)(iVar7 + 0x40);
    iVar4 = *(int *)PTR_DAT_0127ccd8;
    puVar8 = (undefined4 *)(uint)*(byte *)(iVar4 + 0xad);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (puVar8 = *(undefined4 **)(iVar4 + 0x60), puVar8 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar11;
      puVar8 = extraout_r1_01;
    }
    if (uVar10 != 0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      puVar8 = (undefined4 *)(iVar4 + 0x124);
    }
    uVar3 = *puVar8;
    uVar5 = puVar8[1];
    uVar1 = puVar8[2];
    uVar2 = puVar8[3];
    uVar13 = *(undefined8 *)(iVar4 + 0x11c);
    *(undefined8 *)(uVar10 + 0x50) = *(undefined8 *)(iVar4 + 0x114);
    *(undefined8 *)(uVar10 + 0x58) = uVar13;
    *(undefined4 *)(uVar10 + 0x60) = uVar3;
    *(undefined4 *)(uVar10 + 100) = uVar5;
    *(undefined4 *)(uVar10 + 0x68) = uVar1;
    *(undefined4 *)(uVar10 + 0x6c) = uVar2;
    iVar7 = *(int *)(iVar7 + 0x40);
    lVar14 = (ulonglong)uVar10 << 0x20;
    if (iVar7 != 0) {
      UIClickButton::get_Rect(&uStack_37c,iVar7,0);
      uStack_384 = uStack_370;
      uVar12 = UINumericButton::set_Rect(iVar7,uStack_37c,uStack_378,uStack_374);
      return uVar12;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_388 = 0x90297;
  uStack_3a0 = 0x141c700;
  puStack_3e8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  uStack_3cc = 0;
  uStack_3dc = 0;
  uStack_3ec = 0;
  iVar4 = *(int *)(iVar7 + 0x44);
  uVar3 = extraout_s0_11;
  uStack_3d8 = puStack_3e8;
  uStack_3d4 = uStack_3e4;
  uStack_3d0 = uStack_3e0;
  uStack_3c8 = puStack_3e8;
  uStack_3c4 = uStack_3e4;
  uStack_3c0 = uStack_3e0;
  uStack_3b8 = puStack_3e8;
  uStack_3b4 = uStack_3e4;
  uStack_3b0 = uStack_3e0;
  uStack_3ac = unaff_d8;
  uStack_39c = uVar12;
  uStack_398._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
  puStack_390 = puVar11;
  ppppuStack_38c = &ppppuStack_358;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x3c) = 1;
    *(undefined4 *)(iVar4 + 0x54) = 0xc0a00000;
    uStack_398 = lVar14;
    uVar3 = UINumeric::Set();
    lVar14 = CONCAT44(0xc0a00000,(undefined4)uStack_398);
    if (*(int *)(iVar7 + 0x44) != 0) {
      uStack_434 = uStack_378;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar7 + 0x44),uStack_384,uStack_380,uStack_37c);
      lVar14 = CONCAT44(uStack_378,(undefined4)uStack_398);
      if (*(int *)(iVar7 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_3fc,*(int *)(iVar7 + 0x44),0);
        uStack_3bc = uStack_3fc;
        uStack_3b8 = uStack_3f8;
        uStack_3b4 = uStack_3f4;
        uStack_3b0 = uStack_3f0;
        uVar12 = UnityEngine.Rect::get_x(&uStack_3bc,0);
        lVar14 = CONCAT44(&uStack_3fc,(undefined4)uStack_398);
        uVar3 = extraout_s0_12;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar12,uVar12);
          UIImage::get_Rect(&uStack_40c,*(int *)(iVar7 + 0x3c),0);
          uStack_3cc = uStack_40c;
          uStack_3c8 = uStack_408;
          uStack_3c4 = uStack_404;
          uStack_3c0 = uStack_400;
          uVar12 = UnityEngine.Rect::get_x(&uStack_3cc,0);
          lVar14 = CONCAT44(&uStack_40c,(undefined4)uStack_398);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x5c) = uVar3;
          if (*(int *)(iVar7 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_41c,*(int *)(iVar7 + 0x44),0);
            uStack_3dc = uStack_41c;
            uStack_3d8 = uStack_418;
            uStack_3d4 = uStack_414;
            uStack_3d0 = uStack_410;
            uVar12 = UnityEngine.Rect::get_y(&uStack_3dc,0);
            lVar14 = CONCAT44(&uStack_41c,(undefined4)uStack_398);
            uVar3 = extraout_s0_13;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_42c,*(int *)(iVar7 + 0x3c),0);
              uStack_3ec = uStack_42c;
              puStack_3e8 = puStack_428;
              uStack_3e4 = uStack_424;
              uStack_3e0 = uStack_420;
              uVar3 = UnityEngine.Rect::get_y(&uStack_3ec,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar12,uVar12),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar7 + 0x60) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  puVar8 = (undefined4 *)((ulonglong)lVar14 >> 0x20);
  uStack_398._0_4_ = (undefined4)lVar14;
  iVar4 = func_0x00e899f0(uVar3);
  uStack_438 = 0x903a7;
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_46c = 0;
  uStack_47c = 0;
  uStack_48c = 0;
  uStack_49c = 0;
  iVar6 = *(int *)(iVar4 + 0x48);
  uVar12 = extraout_s0_14;
  uStack_488 = uStack_498;
  uStack_484 = uStack_494;
  uStack_480 = uStack_490;
  uStack_478 = uStack_498;
  uStack_474 = uStack_494;
  uStack_470 = uStack_490;
  uStack_468 = uStack_498;
  uStack_464 = uStack_494;
  uStack_460 = uStack_490;
  uStack_45c = unaff_d8;
  puStack_454 = &uStack_3ec;
  puStack_450 = &uStack_3dc;
  puStack_44c = &uStack_3cc;
  iStack_448 = iVar7;
  puStack_444 = puVar8;
  puStack_440 = &uStack_3bc;
  ppppuStack_43c = &ppppuStack_38c;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 2;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar12 = UINumeric::Set();
    puVar8 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar4 + 0x48) != 0) {
      puStack_4e4 = puStack_428;
      uVar12 = UINumeric::set_Rect(*(int *)(iVar4 + 0x48),uStack_434,uStack_430,uStack_42c);
      puVar8 = puStack_428;
      if (*(int *)(iVar4 + 0x48) != 0) {
        puVar8 = &uStack_4ac;
        UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x48),0);
        uStack_46c = uStack_4ac;
        uStack_468 = uStack_4a8;
        uStack_464 = uStack_4a4;
        uStack_460 = uStack_4a0;
        uVar3 = UnityEngine.Rect::get_x(&uStack_46c,0);
        uVar12 = extraout_s0_15;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          puVar8 = &uStack_4bc;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x3c),0);
          uStack_47c = uStack_4bc;
          uStack_478 = uStack_4b8;
          uStack_474 = uStack_4b4;
          uStack_470 = uStack_4b0;
          uVar12 = UnityEngine.Rect::get_x(&uStack_47c,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar4 + 100) = uVar12;
          if (*(int *)(iVar4 + 0x48) != 0) {
            puVar8 = &uStack_4cc;
            UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x48),0);
            uStack_48c = uStack_4cc;
            uStack_488 = uStack_4c8;
            uStack_484 = uStack_4c4;
            uStack_480 = uStack_4c0;
            uVar3 = UnityEngine.Rect::get_y(&uStack_48c,0);
            uVar12 = extraout_s0_16;
            if (*(int *)(iVar4 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_4dc,*(int *)(iVar4 + 0x3c),0);
              uStack_49c = uStack_4dc;
              uStack_498 = uStack_4d8;
              uStack_494 = uStack_4d4;
              uStack_490 = uStack_4d0;
              uVar12 = UnityEngine.Rect::get_y(&uStack_49c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar12);
  uStack_4e8 = 0x904b5;
  uStack_548 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_544 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_540 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_51c = 0;
  uStack_52c = 0;
  uStack_53c = 0;
  uStack_54c = 0;
  iVar6 = *(int *)(iVar7 + 0x4c);
  uVar12 = extraout_s0_17;
  uStack_538 = uStack_548;
  uStack_534 = uStack_544;
  uStack_530 = uStack_540;
  uStack_528 = uStack_548;
  uStack_524 = uStack_544;
  uStack_520 = uStack_540;
  uStack_518 = uStack_548;
  uStack_514 = uStack_544;
  uStack_510 = uStack_540;
  uStack_50c = unaff_d8;
  puStack_504 = &uStack_49c;
  puStack_500 = &uStack_48c;
  puStack_4fc = &uStack_47c;
  iStack_4f8 = iVar4;
  puStack_4f4 = puVar8;
  puStack_4f0 = &uStack_46c;
  ppppuStack_4ec = &ppppuStack_43c;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar12 = UINumeric::Set();
    if (*(int *)(iVar7 + 0x4c) != 0) {
      uVar12 = UINumeric::set_Rect(*(int *)(iVar7 + 0x4c),puStack_4e4,uStack_4e0,uStack_4dc);
      if (*(int *)(iVar7 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_55c,*(int *)(iVar7 + 0x4c),0);
        uStack_51c = uStack_55c;
        uStack_518 = uStack_558;
        uStack_514 = uStack_554;
        uStack_510 = uStack_550;
        uVar3 = UnityEngine.Rect::get_x(&uStack_51c,0);
        uVar12 = extraout_s0_18;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_56c,*(int *)(iVar7 + 0x3c),0);
          uStack_52c = uStack_56c;
          uStack_528 = uStack_568;
          uStack_524 = uStack_564;
          uStack_520 = uStack_560;
          uVar12 = UnityEngine.Rect::get_x(&uStack_52c,0);
          uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x6c) = uVar12;
          if (*(int *)(iVar7 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_57c,*(int *)(iVar7 + 0x4c),0);
            uStack_53c = uStack_57c;
            uStack_538 = uStack_578;
            uStack_534 = uStack_574;
            uStack_530 = uStack_570;
            uVar3 = UnityEngine.Rect::get_y(&uStack_53c,0);
            uVar12 = extraout_s0_19;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_58c,*(int *)(iVar7 + 0x3c),0);
              uStack_54c = uStack_58c;
              uStack_548 = uStack_588;
              uStack_544 = uStack_584;
              uStack_540 = uStack_580;
              uVar12 = UnityEngine.Rect::get_y(&uStack_54c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar7 + 0x70) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0(uVar12);
  uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar4 + 0x3c),uVar12,0);
    if (*(int *)(iVar4 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar4 + 0x40),uVar12,0);
      if (*(int *)(iVar4 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar4 + 0x44),uVar12,0);
        if (*(int *)(iVar4 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar4 + 0x48),uVar12,0);
          if (*(int *)(iVar4 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar4 + 0x4c),uVar12,0);
            if (*(int *)(iVar4 + 0x50) != 0) {
              uVar3 = UIControl::SetParent(*(int *)(iVar4 + 0x50),uVar12,0);
              *(undefined4 *)(iVar4 + 8) = uVar12;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar6 + 0x3c),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0,&uStack_54c,
               &uStack_53c,&uStack_52c,uVar12,iVar4,&uStack_51c);
    if (*(int *)(iVar6 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar6 + 0x40),uVar3,extraout_r2_02,extraout_r3_02,iVar7);
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar6 + 0x44),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar6 + 0x48),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
          if (*(int *)(iVar6 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar6 + 0x4c),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
            if (*(int *)(iVar6 + 0x50) != 0) {
              uVar12 = UIControlVisible::SetClip
                                 (*(int *)(iVar6 + 0x50),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0
                                 );
              return uVar12;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar12 = UIControl::get_Rect((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0);
  return uVar12;
}



// void UISliderIAP_UIIAPIcon__ResetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x8bcec

undefined4 UISliderIAP.UIIAPIcon::ResetBackground(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar7;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 unaff_r11;
  undefined4 uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined8 uVar13;
  undefined8 unaff_d8;
  longlong lVar14;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined8 uStack_4e4;
  undefined4 *puStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 *puStack_4d4;
  int iStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 ****ppppuStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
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
  undefined8 uStack_434;
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  int iStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  undefined4 ****ppppuStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined8 uStack_384;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined *puStack_368;
  undefined4 ****ppppuStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  int iStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 ****ppppuStack_330;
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
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  int ***pppiStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  int ***pppiStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int **ppiStack_f0;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    unaff_r5 = (undefined4 *)0x0;
    UIImage::SetTexture();
    iVar7 = *(int *)(param_1 + 0x3c);
    if (iVar7 != 0) {
      UIImage::GetObjectRect(&uStack_20,iVar7,0);
      uStack_28 = iStack_14;
      uStack_24 = 0;
      uVar12 = UIImage::set_Rect(iVar7,uStack_20,uStack_1c,uStack_18);
      return uVar12;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x8fd27;
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uVar12 = extraout_s0;
  uStack_7c = uStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uStack_6c = uStack_8c;
  uStack_68 = uStack_88;
  uStack_64 = uStack_84;
  uStack_5c = uStack_8c;
  uStack_58 = uStack_88;
  uStack_54 = uStack_84;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar7 + 0x50) != 0) {
    unaff_r11 = 0;
    uStack_e8 = 0;
    uVar12 = UIImage::AddObject();
    unaff_r5 = *(undefined4 **)(iVar7 + 0x50);
    if (unaff_r5 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_a0,unaff_r5,0);
      uStack_e8 = uStack_94;
      uStack_e4 = 0;
      uVar12 = UIImage::set_Rect(unaff_r5,uStack_a0,uStack_9c,uStack_98);
      if (*(int *)(iVar7 + 0x50) != 0) {
        unaff_r5 = &uStack_b0;
        UIImage::get_Rect(unaff_r5,*(int *)(iVar7 + 0x50),0);
        uStack_60 = uStack_b0;
        uStack_5c = uStack_ac;
        uStack_58 = uStack_a8;
        uStack_54 = uStack_a4;
        uVar3 = UnityEngine.Rect::get_x(&uStack_60,0);
        uVar12 = extraout_s0_00;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          unaff_r5 = &uStack_c0;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(unaff_r5,*(int *)(iVar7 + 0x3c),0);
          uStack_70 = uStack_c0;
          uStack_6c = uStack_bc;
          uStack_68 = uStack_b8;
          uStack_64 = uStack_b4;
          uVar12 = UnityEngine.Rect::get_x(&uStack_70,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x74) = uVar12;
          if (*(int *)(iVar7 + 0x50) != 0) {
            unaff_r5 = &uStack_d0;
            UIImage::get_Rect(unaff_r5,*(int *)(iVar7 + 0x50),0);
            uStack_80 = uStack_d0;
            uStack_7c = uStack_cc;
            uStack_78 = uStack_c8;
            uStack_74 = uStack_c4;
            uVar3 = UnityEngine.Rect::get_y(&uStack_80,0);
            uVar12 = extraout_s0_01;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_e0,*(int *)(iVar7 + 0x3c),0);
              uStack_90 = uStack_e0;
              uStack_8c = uStack_dc;
              uStack_88 = uStack_d8;
              uStack_84 = uStack_d4;
              uVar12 = UnityEngine.Rect::get_y(&uStack_90,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar7 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar12);
  uStack_ec = 0x8fe3f;
  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_120 = 0;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_150 = 0;
  uVar12 = unaff_r11;
  uVar3 = extraout_s0_02;
  uStack_13c = uStack_14c;
  uStack_138 = uStack_148;
  uStack_134 = uStack_144;
  uStack_12c = uStack_14c;
  uStack_128 = uStack_148;
  uStack_124 = uStack_144;
  uStack_11c = uStack_14c;
  uStack_118 = uStack_148;
  uStack_114 = uStack_144;
  uStack_110 = unaff_d8;
  puStack_108 = &uStack_70;
  puStack_104 = &uStack_80;
  uStack_100 = unaff_r11;
  iStack_fc = iVar7;
  puStack_f8 = unaff_r5;
  puStack_f4 = &uStack_60;
  ppiStack_f0 = &piStack_30;
  if (*(int *)(iVar4 + 0x50) != 0) {
    uVar12 = 0;
    uStack_1a8 = 0;
    uVar3 = UIImage::SetTexture();
    unaff_r5 = *(undefined4 **)(iVar4 + 0x50);
    if (unaff_r5 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_160,unaff_r5,0);
      uStack_1a8 = uStack_154;
      uStack_1a4 = 0;
      uVar3 = UIImage::set_Rect(unaff_r5,uStack_160,uStack_15c,uStack_158);
      if (*(int *)(iVar4 + 0x50) != 0) {
        unaff_r5 = &uStack_170;
        UIImage::get_Rect(unaff_r5,*(int *)(iVar4 + 0x50),0);
        uStack_120 = uStack_170;
        uStack_11c = uStack_16c;
        uStack_118 = uStack_168;
        uStack_114 = uStack_164;
        uVar5 = UnityEngine.Rect::get_x(&uStack_120,0);
        uVar3 = extraout_s0_03;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          unaff_r5 = &uStack_180;
          unaff_d8 = CONCAT44(uVar5,uVar5);
          UIImage::get_Rect(unaff_r5,*(int *)(iVar4 + 0x3c),0);
          uStack_130 = uStack_180;
          uStack_12c = uStack_17c;
          uStack_128 = uStack_178;
          uStack_124 = uStack_174;
          uVar3 = UnityEngine.Rect::get_x(&uStack_130,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar4 + 0x74) = uVar3;
          if (*(int *)(iVar4 + 0x50) != 0) {
            unaff_r5 = &uStack_190;
            UIImage::get_Rect(unaff_r5,*(int *)(iVar4 + 0x50),0);
            uStack_140 = uStack_190;
            uStack_13c = uStack_18c;
            uStack_138 = uStack_188;
            uStack_134 = uStack_184;
            uVar5 = UnityEngine.Rect::get_y(&uStack_140,0);
            uVar3 = extraout_s0_04;
            if (*(int *)(iVar4 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_1a0,*(int *)(iVar4 + 0x3c),0);
              uStack_150 = uStack_1a0;
              uStack_14c = uStack_19c;
              uStack_148 = uStack_198;
              uStack_144 = uStack_194;
              uVar12 = UnityEngine.Rect::get_y(&uStack_150,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar4 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar3);
  uStack_1ac = 0x8ff57;
  uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_200 = 0;
  uStack_1e0 = 0;
  uStack_1f0 = 0;
  uStack_210 = 0;
  puVar8 = extraout_r2;
  uVar3 = extraout_s0_05;
  uStack_1fc = uStack_20c;
  uStack_1f8 = uStack_208;
  uStack_1f4 = uStack_204;
  uStack_1ec = uStack_20c;
  uStack_1e8 = uStack_208;
  uStack_1e4 = uStack_204;
  uStack_1dc = uStack_20c;
  uStack_1d8 = uStack_208;
  uStack_1d4 = uStack_204;
  uStack_1d0 = unaff_d8;
  puStack_1c8 = &uStack_130;
  puStack_1c4 = &uStack_140;
  uStack_1c0 = uVar12;
  iStack_1bc = iVar4;
  puStack_1b8 = unaff_r5;
  puStack_1b4 = &uStack_120;
  pppiStack_1b0 = &ppiStack_f0;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uVar12 = 0;
    uStack_264 = 0;
    uStack_268 = extraout_r3;
    uVar3 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar7 + 0x40) != 0) {
      uStack_268 = uStack_1a8;
      uStack_264 = 0;
      uVar3 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),1,extraout_r1,extraout_r2);
      puVar8 = *(undefined4 **)(iVar7 + 0x40);
      if (puVar8 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_220,puVar8,0,0);
        uStack_268 = uStack_214;
        uVar3 = UINumericButton::set_Rect(puVar8,uStack_220,uStack_21c,uStack_218);
        if (*(int *)(iVar7 + 0x40) != 0) {
          puVar8 = &uStack_230;
          UIClickButton::get_Rect(puVar8,*(int *)(iVar7 + 0x40),0);
          uStack_1e0 = uStack_230;
          uStack_1dc = uStack_22c;
          uStack_1d8 = uStack_228;
          uStack_1d4 = uStack_224;
          uVar5 = UnityEngine.Rect::get_x(&uStack_1e0,0);
          uVar3 = extraout_s0_06;
          if (*(int *)(iVar7 + 0x3c) != 0) {
            puVar8 = &uStack_240;
            unaff_d8 = CONCAT44(uVar5,uVar5);
            UIImage::get_Rect(puVar8,*(int *)(iVar7 + 0x3c),0);
            uStack_1f0 = uStack_240;
            uStack_1ec = uStack_23c;
            uStack_1e8 = uStack_238;
            uStack_1e4 = uStack_234;
            uVar3 = UnityEngine.Rect::get_x(&uStack_1f0,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar13;
            *(undefined4 *)(iVar7 + 0x54) = uVar3;
            if (*(int *)(iVar7 + 0x40) != 0) {
              puVar8 = &uStack_250;
              UIClickButton::get_Rect(puVar8,*(int *)(iVar7 + 0x40),0);
              uStack_200 = uStack_250;
              uStack_1fc = uStack_24c;
              uStack_1f8 = uStack_248;
              uStack_1f4 = uStack_244;
              uVar5 = UnityEngine.Rect::get_y(&uStack_200,0);
              uVar3 = extraout_s0_07;
              if (*(int *)(iVar7 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_260,*(int *)(iVar7 + 0x3c),0);
                uStack_210 = uStack_260;
                uStack_20c = uStack_25c;
                uStack_208 = uStack_258;
                uStack_204 = uStack_254;
                uVar12 = UnityEngine.Rect::get_y(&uStack_210,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
                *(int *)(iVar7 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar3);
  uStack_26c = 0x9008f;
  uStack_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c0 = 0;
  uStack_2a0 = 0;
  uStack_2b0 = 0;
  uStack_2d0 = 0;
  puVar9 = extraout_r2_00;
  uVar3 = extraout_s0_08;
  uStack_2bc = uStack_2cc;
  uStack_2b8 = uStack_2c8;
  uStack_2b4 = uStack_2c4;
  uStack_2ac = uStack_2cc;
  uStack_2a8 = uStack_2c8;
  uStack_2a4 = uStack_2c4;
  uStack_29c = uStack_2cc;
  uStack_298 = uStack_2c8;
  uStack_294 = uStack_2c4;
  uStack_290 = unaff_d8;
  uStack_288 = extraout_r1;
  puStack_284 = &uStack_1f0;
  uStack_280 = uVar12;
  iStack_27c = iVar7;
  puStack_278 = puVar8;
  puStack_274 = &uStack_1e0;
  pppiStack_270 = (int ***)&pppiStack_1b0;
  if (*(int *)(iVar4 + 0x40) != 0) {
    uVar12 = 0;
    uStack_324 = 0;
    uStack_328 = extraout_r3_00;
    uVar3 = UIButtonBase::SetTexture(*(int *)(iVar4 + 0x40),0,extraout_r1_00,extraout_r2_00);
    if (*(int *)(iVar4 + 0x40) != 0) {
      uStack_328 = uStack_268;
      uStack_324 = 0;
      uVar3 = UIButtonBase::SetTexture(*(int *)(iVar4 + 0x40),1,extraout_r1_00,extraout_r2_00);
      puVar9 = *(undefined4 **)(iVar4 + 0x40);
      if (puVar9 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_2e0,puVar9,0,0);
        uStack_328 = uStack_2d4;
        uVar3 = UINumericButton::set_Rect(puVar9,uStack_2e0,uStack_2dc,uStack_2d8);
        if (*(int *)(iVar4 + 0x40) != 0) {
          puVar9 = &uStack_2f0;
          UIClickButton::get_Rect(puVar9,*(int *)(iVar4 + 0x40),0);
          uStack_2a0 = uStack_2f0;
          uStack_29c = uStack_2ec;
          uStack_298 = uStack_2e8;
          uStack_294 = uStack_2e4;
          uVar5 = UnityEngine.Rect::get_x(&uStack_2a0,0);
          uVar3 = extraout_s0_09;
          if (*(int *)(iVar4 + 0x3c) != 0) {
            puVar9 = &uStack_300;
            unaff_d8 = CONCAT44(uVar5,uVar5);
            UIImage::get_Rect(puVar9,*(int *)(iVar4 + 0x3c),0);
            uStack_2b0 = uStack_300;
            uStack_2ac = uStack_2fc;
            uStack_2a8 = uStack_2f8;
            uStack_2a4 = uStack_2f4;
            uVar3 = UnityEngine.Rect::get_x(&uStack_2b0,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar13;
            *(undefined4 *)(iVar4 + 0x54) = uVar3;
            if (*(int *)(iVar4 + 0x40) != 0) {
              puVar9 = &uStack_310;
              UIClickButton::get_Rect(puVar9,*(int *)(iVar4 + 0x40),0);
              uStack_2c0 = uStack_310;
              uStack_2bc = uStack_30c;
              uStack_2b8 = uStack_308;
              uStack_2b4 = uStack_304;
              uVar5 = UnityEngine.Rect::get_y(&uStack_2c0,0);
              uVar3 = extraout_s0_10;
              if (*(int *)(iVar4 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_320,*(int *)(iVar4 + 0x3c),0);
                uStack_2d0 = uStack_320;
                uStack_2cc = uStack_31c;
                uStack_2c8 = uStack_318;
                uStack_2c4 = uStack_314;
                uVar12 = UnityEngine.Rect::get_y(&uStack_2d0,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar12,uVar12),2,0x20);
                *(int *)(iVar4 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  lVar14 = func_0x00e899f0(uVar3);
  iVar7 = (int)lVar14;
  uStack_32c = 0x901c7;
  uStack_344 = extraout_r1_00;
  puStack_340 = &uStack_2b0;
  iStack_33c = iVar4;
  puStack_338 = puVar9;
  puStack_334 = &uStack_2a0;
  ppppuStack_330 = &pppiStack_270;
  if (cRam0141c700 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141c700 = '\x01';
  }
  puVar11 = extraout_r2_01;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uStack_35c = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar7 + 0x40),(int)((ulonglong)lVar14 >> 0x20),extraout_r2_01,extraout_r3_01
              );
    puVar11 = PTR_DAT_0127ccd8;
    uVar10 = *(uint *)(iVar7 + 0x40);
    iVar4 = *(int *)PTR_DAT_0127ccd8;
    puVar8 = (undefined4 *)(uint)*(byte *)(iVar4 + 0xad);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (puVar8 = *(undefined4 **)(iVar4 + 0x60), puVar8 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar11;
      puVar8 = extraout_r1_01;
    }
    if (uVar10 != 0) {
      iVar4 = *(int *)(iVar4 + 0x50);
      puVar8 = (undefined4 *)(iVar4 + 0x124);
    }
    uVar3 = *puVar8;
    uVar5 = puVar8[1];
    uVar1 = puVar8[2];
    uVar2 = puVar8[3];
    uVar13 = *(undefined8 *)(iVar4 + 0x11c);
    *(undefined8 *)(uVar10 + 0x50) = *(undefined8 *)(iVar4 + 0x114);
    *(undefined8 *)(uVar10 + 0x58) = uVar13;
    *(undefined4 *)(uVar10 + 0x60) = uVar3;
    *(undefined4 *)(uVar10 + 100) = uVar5;
    *(undefined4 *)(uVar10 + 0x68) = uVar1;
    *(undefined4 *)(uVar10 + 0x6c) = uVar2;
    iVar7 = *(int *)(iVar7 + 0x40);
    lVar14 = (ulonglong)uVar10 << 0x20;
    if (iVar7 != 0) {
      UIClickButton::get_Rect(&uStack_354,iVar7,0);
      uStack_35c = uStack_348;
      uVar12 = UINumericButton::set_Rect(iVar7,uStack_354,uStack_350,uStack_34c);
      return uVar12;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_360 = 0x90297;
  uStack_378 = 0x141c700;
  puStack_3c0 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_394 = 0;
  uStack_3a4 = 0;
  uStack_3b4 = 0;
  uStack_3c4 = 0;
  iVar4 = *(int *)(iVar7 + 0x44);
  uVar3 = extraout_s0_11;
  uStack_3b0 = puStack_3c0;
  uStack_3ac = uStack_3bc;
  uStack_3a8 = uStack_3b8;
  uStack_3a0 = puStack_3c0;
  uStack_39c = uStack_3bc;
  uStack_398 = uStack_3b8;
  uStack_390 = puStack_3c0;
  uStack_38c = uStack_3bc;
  uStack_388 = uStack_3b8;
  uStack_384 = unaff_d8;
  uStack_374 = uVar12;
  uStack_370._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
  puStack_368 = puVar11;
  ppppuStack_364 = &ppppuStack_330;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x3c) = 1;
    *(undefined4 *)(iVar4 + 0x54) = 0xc0a00000;
    uStack_370 = lVar14;
    uVar3 = UINumeric::Set();
    lVar14 = CONCAT44(0xc0a00000,(undefined4)uStack_370);
    if (*(int *)(iVar7 + 0x44) != 0) {
      uStack_40c = uStack_350;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar7 + 0x44),uStack_35c,uStack_358,uStack_354);
      lVar14 = CONCAT44(uStack_350,(undefined4)uStack_370);
      if (*(int *)(iVar7 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_3d4,*(int *)(iVar7 + 0x44),0);
        uStack_394 = uStack_3d4;
        uStack_390 = uStack_3d0;
        uStack_38c = uStack_3cc;
        uStack_388 = uStack_3c8;
        uVar12 = UnityEngine.Rect::get_x(&uStack_394,0);
        lVar14 = CONCAT44(&uStack_3d4,(undefined4)uStack_370);
        uVar3 = extraout_s0_12;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar12,uVar12);
          UIImage::get_Rect(&uStack_3e4,*(int *)(iVar7 + 0x3c),0);
          uStack_3a4 = uStack_3e4;
          uStack_3a0 = uStack_3e0;
          uStack_39c = uStack_3dc;
          uStack_398 = uStack_3d8;
          uVar12 = UnityEngine.Rect::get_x(&uStack_3a4,0);
          lVar14 = CONCAT44(&uStack_3e4,(undefined4)uStack_370);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x5c) = uVar3;
          if (*(int *)(iVar7 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_3f4,*(int *)(iVar7 + 0x44),0);
            uStack_3b4 = uStack_3f4;
            uStack_3b0 = uStack_3f0;
            uStack_3ac = uStack_3ec;
            uStack_3a8 = uStack_3e8;
            uVar12 = UnityEngine.Rect::get_y(&uStack_3b4,0);
            lVar14 = CONCAT44(&uStack_3f4,(undefined4)uStack_370);
            uVar3 = extraout_s0_13;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_404,*(int *)(iVar7 + 0x3c),0);
              uStack_3c4 = uStack_404;
              puStack_3c0 = puStack_400;
              uStack_3bc = uStack_3fc;
              uStack_3b8 = uStack_3f8;
              uVar3 = UnityEngine.Rect::get_y(&uStack_3c4,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar12,uVar12),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar7 + 0x60) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  puVar8 = (undefined4 *)((ulonglong)lVar14 >> 0x20);
  uStack_370._0_4_ = (undefined4)lVar14;
  iVar4 = func_0x00e899f0(uVar3);
  uStack_410 = 0x903a7;
  uStack_470 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_46c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_468 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_444 = 0;
  uStack_454 = 0;
  uStack_464 = 0;
  uStack_474 = 0;
  iVar6 = *(int *)(iVar4 + 0x48);
  uVar12 = extraout_s0_14;
  uStack_460 = uStack_470;
  uStack_45c = uStack_46c;
  uStack_458 = uStack_468;
  uStack_450 = uStack_470;
  uStack_44c = uStack_46c;
  uStack_448 = uStack_468;
  uStack_440 = uStack_470;
  uStack_43c = uStack_46c;
  uStack_438 = uStack_468;
  uStack_434 = unaff_d8;
  puStack_42c = &uStack_3c4;
  puStack_428 = &uStack_3b4;
  puStack_424 = &uStack_3a4;
  iStack_420 = iVar7;
  puStack_41c = puVar8;
  puStack_418 = &uStack_394;
  ppppuStack_414 = &ppppuStack_364;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 2;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar12 = UINumeric::Set();
    puVar8 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar4 + 0x48) != 0) {
      puStack_4bc = puStack_400;
      uVar12 = UINumeric::set_Rect(*(int *)(iVar4 + 0x48),uStack_40c,uStack_408,uStack_404);
      puVar8 = puStack_400;
      if (*(int *)(iVar4 + 0x48) != 0) {
        puVar8 = &uStack_484;
        UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x48),0);
        uStack_444 = uStack_484;
        uStack_440 = uStack_480;
        uStack_43c = uStack_47c;
        uStack_438 = uStack_478;
        uVar3 = UnityEngine.Rect::get_x(&uStack_444,0);
        uVar12 = extraout_s0_15;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          puVar8 = &uStack_494;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x3c),0);
          uStack_454 = uStack_494;
          uStack_450 = uStack_490;
          uStack_44c = uStack_48c;
          uStack_448 = uStack_488;
          uVar12 = UnityEngine.Rect::get_x(&uStack_454,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar4 + 100) = uVar12;
          if (*(int *)(iVar4 + 0x48) != 0) {
            puVar8 = &uStack_4a4;
            UIImage::get_Rect(puVar8,*(int *)(iVar4 + 0x48),0);
            uStack_464 = uStack_4a4;
            uStack_460 = uStack_4a0;
            uStack_45c = uStack_49c;
            uStack_458 = uStack_498;
            uVar3 = UnityEngine.Rect::get_y(&uStack_464,0);
            uVar12 = extraout_s0_16;
            if (*(int *)(iVar4 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_4b4,*(int *)(iVar4 + 0x3c),0);
              uStack_474 = uStack_4b4;
              uStack_470 = uStack_4b0;
              uStack_46c = uStack_4ac;
              uStack_468 = uStack_4a8;
              uVar12 = UnityEngine.Rect::get_y(&uStack_474,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar4 + 0x68) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar12);
  uStack_4c0 = 0x904b5;
  uStack_520 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_51c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_518 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4f4 = 0;
  uStack_504 = 0;
  uStack_514 = 0;
  uStack_524 = 0;
  iVar6 = *(int *)(iVar7 + 0x4c);
  uVar12 = extraout_s0_17;
  uStack_510 = uStack_520;
  uStack_50c = uStack_51c;
  uStack_508 = uStack_518;
  uStack_500 = uStack_520;
  uStack_4fc = uStack_51c;
  uStack_4f8 = uStack_518;
  uStack_4f0 = uStack_520;
  uStack_4ec = uStack_51c;
  uStack_4e8 = uStack_518;
  uStack_4e4 = unaff_d8;
  puStack_4dc = &uStack_474;
  puStack_4d8 = &uStack_464;
  puStack_4d4 = &uStack_454;
  iStack_4d0 = iVar4;
  puStack_4cc = puVar8;
  puStack_4c8 = &uStack_444;
  ppppuStack_4c4 = &ppppuStack_414;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar12 = UINumeric::Set();
    if (*(int *)(iVar7 + 0x4c) != 0) {
      uVar12 = UINumeric::set_Rect(*(int *)(iVar7 + 0x4c),puStack_4bc,uStack_4b8,uStack_4b4);
      if (*(int *)(iVar7 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_534,*(int *)(iVar7 + 0x4c),0);
        uStack_4f4 = uStack_534;
        uStack_4f0 = uStack_530;
        uStack_4ec = uStack_52c;
        uStack_4e8 = uStack_528;
        uVar3 = UnityEngine.Rect::get_x(&uStack_4f4,0);
        uVar12 = extraout_s0_18;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_544,*(int *)(iVar7 + 0x3c),0);
          uStack_504 = uStack_544;
          uStack_500 = uStack_540;
          uStack_4fc = uStack_53c;
          uStack_4f8 = uStack_538;
          uVar12 = UnityEngine.Rect::get_x(&uStack_504,0);
          uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
          uVar12 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 0x6c) = uVar12;
          if (*(int *)(iVar7 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_554,*(int *)(iVar7 + 0x4c),0);
            uStack_514 = uStack_554;
            uStack_510 = uStack_550;
            uStack_50c = uStack_54c;
            uStack_508 = uStack_548;
            uVar3 = UnityEngine.Rect::get_y(&uStack_514,0);
            uVar12 = extraout_s0_19;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_564,*(int *)(iVar7 + 0x3c),0);
              uStack_524 = uStack_564;
              uStack_520 = uStack_560;
              uStack_51c = uStack_55c;
              uStack_518 = uStack_558;
              uVar12 = UnityEngine.Rect::get_y(&uStack_524,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar12,uVar12),2,0x20);
              *(int *)(iVar7 + 0x70) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0(uVar12);
  uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar4 + 0x3c),uVar12,0);
    if (*(int *)(iVar4 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar4 + 0x40),uVar12,0);
      if (*(int *)(iVar4 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar4 + 0x44),uVar12,0);
        if (*(int *)(iVar4 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar4 + 0x48),uVar12,0);
          if (*(int *)(iVar4 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar4 + 0x4c),uVar12,0);
            if (*(int *)(iVar4 + 0x50) != 0) {
              uVar3 = UIControl::SetParent(*(int *)(iVar4 + 0x50),uVar12,0);
              *(undefined4 *)(iVar4 + 8) = uVar12;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar6 + 0x3c),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0,&uStack_524,
               &uStack_514,&uStack_504,uVar12,iVar4,&uStack_4f4);
    if (*(int *)(iVar6 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar6 + 0x40),uVar3,extraout_r2_02,extraout_r3_02,iVar7);
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar6 + 0x44),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar6 + 0x48),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
          if (*(int *)(iVar6 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar6 + 0x4c),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0);
            if (*(int *)(iVar6 + 0x50) != 0) {
              uVar12 = UIControlVisible::SetClip
                                 (*(int *)(iVar6 + 0x50),uVar3,extraout_r2_02,extraout_r3_02,iVar7,0
                                 );
              return uVar12;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar12 = UIControl::get_Rect((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0);
  return uVar12;
}



// void UISliderIAP_UIIAPIcon__SetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x8bd28

undefined4 UISliderIAP.UIIAPIcon::SetDecorate(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined *puVar12;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined8 uVar13;
  undefined8 unaff_d8;
  longlong lVar14;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined8 uStack_4bc;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 *puStack_4ac;
  int iStack_4a8;
  undefined4 *puStack_4a4;
  undefined4 *puStack_4a0;
  undefined4 ****ppppuStack_49c;
  undefined4 uStack_498;
  undefined4 *puStack_494;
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
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined8 uStack_40c;
  undefined4 *puStack_404;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 ****ppppuStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 uStack_35c;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined *puStack_340;
  undefined4 ****ppppuStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  int iStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  int ***pppiStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  int **ppiStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int aiStack_c8 [5];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (*(int *)(param_1 + 0x50) != 0) {
    unaff_r11 = 0;
    aiStack_c8[2] = 0;
    UIImage::AddObject();
    unaff_r5 = *(undefined4 **)(param_1 + 0x50);
    if (unaff_r5 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_78,unaff_r5,0);
      aiStack_c8[2] = uStack_6c;
      aiStack_c8[3] = 0;
      UIImage::set_Rect(unaff_r5,uStack_78,uStack_74,uStack_70);
      if (*(int *)(param_1 + 0x50) != 0) {
        unaff_r5 = &uStack_88;
        UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x50),0);
        uStack_38 = uStack_88;
        uStack_34 = uStack_84;
        uStack_30 = uStack_80;
        uStack_2c = uStack_7c;
        uVar3 = UnityEngine.Rect::get_x(&uStack_38,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          unaff_r5 = &uStack_98;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x3c),0);
          uStack_48 = uStack_98;
          uStack_44 = uStack_94;
          uStack_40 = uStack_90;
          uStack_3c = uStack_8c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          *(int *)(param_1 + 0x74) = (int)uVar13;
          if (*(int *)(param_1 + 0x50) != 0) {
            unaff_r5 = &uStack_a8;
            UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x50),0);
            uStack_58 = uStack_a8;
            uStack_54 = uStack_a4;
            uStack_50 = uStack_a0;
            uStack_4c = uStack_9c;
            uVar3 = UnityEngine.Rect::get_y(&uStack_58,0);
            if (*(int *)(param_1 + 0x3c) != 0) {
              UIImage::get_Rect(aiStack_c8 + 4,*(int *)(param_1 + 0x3c),0);
              uStack_68 = aiStack_c8[4];
              uStack_64 = uStack_b4;
              uStack_60 = uStack_b0;
              uStack_5c = uStack_ac;
              uVar4 = UnityEngine.Rect::get_y(&uStack_68,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(param_1 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  aiStack_c8[1] = 0x8fe3f;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  uStack_128 = 0;
  uVar3 = unaff_r11;
  uVar4 = extraout_s0;
  uStack_114 = uStack_124;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_104 = uStack_124;
  uStack_100 = uStack_120;
  uStack_fc = uStack_11c;
  uStack_f4 = uStack_124;
  uStack_f0 = uStack_120;
  uStack_ec = uStack_11c;
  uStack_e8 = unaff_d8;
  puStack_e0 = &uStack_48;
  puStack_dc = &uStack_58;
  uStack_d8 = unaff_r11;
  iStack_d4 = param_1;
  puStack_d0 = unaff_r5;
  puStack_cc = &uStack_38;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  if (*(int *)(iVar5 + 0x50) != 0) {
    uVar3 = 0;
    uStack_180 = 0;
    uVar4 = UIImage::SetTexture();
    unaff_r5 = *(undefined4 **)(iVar5 + 0x50);
    if (unaff_r5 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_138,unaff_r5,0);
      uStack_180 = uStack_12c;
      uStack_17c = 0;
      uVar4 = UIImage::set_Rect(unaff_r5,uStack_138,uStack_134,uStack_130);
      if (*(int *)(iVar5 + 0x50) != 0) {
        unaff_r5 = &uStack_148;
        UIImage::get_Rect(unaff_r5,*(int *)(iVar5 + 0x50),0);
        uStack_f8 = uStack_148;
        uStack_f4 = uStack_144;
        uStack_f0 = uStack_140;
        uStack_ec = uStack_13c;
        uVar6 = UnityEngine.Rect::get_x(&uStack_f8,0);
        uVar4 = extraout_s0_00;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          unaff_r5 = &uStack_158;
          unaff_d8 = CONCAT44(uVar6,uVar6);
          UIImage::get_Rect(unaff_r5,*(int *)(iVar5 + 0x3c),0);
          uStack_108 = uStack_158;
          uStack_104 = uStack_154;
          uStack_100 = uStack_150;
          uStack_fc = uStack_14c;
          uVar4 = UnityEngine.Rect::get_x(&uStack_108,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
          uVar4 = (undefined4)uVar13;
          *(undefined4 *)(iVar5 + 0x74) = uVar4;
          if (*(int *)(iVar5 + 0x50) != 0) {
            unaff_r5 = &uStack_168;
            UIImage::get_Rect(unaff_r5,*(int *)(iVar5 + 0x50),0);
            uStack_118 = uStack_168;
            uStack_114 = uStack_164;
            uStack_110 = uStack_160;
            uStack_10c = uStack_15c;
            uVar6 = UnityEngine.Rect::get_y(&uStack_118,0);
            uVar4 = extraout_s0_01;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_178,*(int *)(iVar5 + 0x3c),0);
              uStack_128 = uStack_178;
              uStack_124 = uStack_174;
              uStack_120 = uStack_170;
              uStack_11c = uStack_16c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_128,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar5 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar4);
  uStack_184 = 0x8ff57;
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d8 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uStack_1e8 = 0;
  puVar9 = extraout_r2;
  uVar4 = extraout_s0_02;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1cc = uStack_1dc;
  uStack_1c4 = uStack_1e4;
  uStack_1c0 = uStack_1e0;
  uStack_1bc = uStack_1dc;
  uStack_1b4 = uStack_1e4;
  uStack_1b0 = uStack_1e0;
  uStack_1ac = uStack_1dc;
  uStack_1a8 = unaff_d8;
  puStack_1a0 = &uStack_108;
  puStack_19c = &uStack_118;
  uStack_198 = uVar3;
  iStack_194 = iVar5;
  puStack_190 = unaff_r5;
  puStack_18c = &uStack_f8;
  piStack_188 = aiStack_c8;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uVar3 = 0;
    uStack_23c = 0;
    uStack_240 = extraout_r3;
    uVar4 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar7 + 0x40) != 0) {
      uStack_240 = uStack_180;
      uStack_23c = 0;
      uVar4 = UIButtonBase::AddObject(*(int *)(iVar7 + 0x40),1,extraout_r1,extraout_r2);
      puVar9 = *(undefined4 **)(iVar7 + 0x40);
      if (puVar9 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_1f8,puVar9,0,0);
        uStack_240 = uStack_1ec;
        uVar4 = UINumericButton::set_Rect(puVar9,uStack_1f8,uStack_1f4,uStack_1f0);
        if (*(int *)(iVar7 + 0x40) != 0) {
          puVar9 = &uStack_208;
          UIClickButton::get_Rect(puVar9,*(int *)(iVar7 + 0x40),0);
          uStack_1b8 = uStack_208;
          uStack_1b4 = uStack_204;
          uStack_1b0 = uStack_200;
          uStack_1ac = uStack_1fc;
          uVar6 = UnityEngine.Rect::get_x(&uStack_1b8,0);
          uVar4 = extraout_s0_03;
          if (*(int *)(iVar7 + 0x3c) != 0) {
            puVar9 = &uStack_218;
            unaff_d8 = CONCAT44(uVar6,uVar6);
            UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x3c),0);
            uStack_1c8 = uStack_218;
            uStack_1c4 = uStack_214;
            uStack_1c0 = uStack_210;
            uStack_1bc = uStack_20c;
            uVar4 = UnityEngine.Rect::get_x(&uStack_1c8,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
            uVar4 = (undefined4)uVar13;
            *(undefined4 *)(iVar7 + 0x54) = uVar4;
            if (*(int *)(iVar7 + 0x40) != 0) {
              puVar9 = &uStack_228;
              UIClickButton::get_Rect(puVar9,*(int *)(iVar7 + 0x40),0);
              uStack_1d8 = uStack_228;
              uStack_1d4 = uStack_224;
              uStack_1d0 = uStack_220;
              uStack_1cc = uStack_21c;
              uVar6 = UnityEngine.Rect::get_y(&uStack_1d8,0);
              uVar4 = extraout_s0_04;
              if (*(int *)(iVar7 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_238,*(int *)(iVar7 + 0x3c),0);
                uStack_1e8 = uStack_238;
                uStack_1e4 = uStack_234;
                uStack_1e0 = uStack_230;
                uStack_1dc = uStack_22c;
                uVar3 = UnityEngine.Rect::get_y(&uStack_1e8,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
                *(int *)(iVar7 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0(uVar4);
  uStack_244 = 0x9008f;
  uStack_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_298 = 0;
  uStack_278 = 0;
  uStack_288 = 0;
  uStack_2a8 = 0;
  puVar10 = extraout_r2_00;
  uVar4 = extraout_s0_05;
  uStack_294 = uStack_2a4;
  uStack_290 = uStack_2a0;
  uStack_28c = uStack_29c;
  uStack_284 = uStack_2a4;
  uStack_280 = uStack_2a0;
  uStack_27c = uStack_29c;
  uStack_274 = uStack_2a4;
  uStack_270 = uStack_2a0;
  uStack_26c = uStack_29c;
  uStack_268 = unaff_d8;
  uStack_260 = extraout_r1;
  puStack_25c = &uStack_1c8;
  uStack_258 = uVar3;
  iStack_254 = iVar7;
  puStack_250 = puVar9;
  puStack_24c = &uStack_1b8;
  ppiStack_248 = &piStack_188;
  if (*(int *)(iVar5 + 0x40) != 0) {
    uVar3 = 0;
    uStack_2fc = 0;
    uStack_300 = extraout_r3_00;
    uVar4 = UIButtonBase::SetTexture(*(int *)(iVar5 + 0x40),0,extraout_r1_00,extraout_r2_00);
    if (*(int *)(iVar5 + 0x40) != 0) {
      uStack_300 = uStack_240;
      uStack_2fc = 0;
      uVar4 = UIButtonBase::SetTexture(*(int *)(iVar5 + 0x40),1,extraout_r1_00,extraout_r2_00);
      puVar10 = *(undefined4 **)(iVar5 + 0x40);
      if (puVar10 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_2b8,puVar10,0,0);
        uStack_300 = uStack_2ac;
        uVar4 = UINumericButton::set_Rect(puVar10,uStack_2b8,uStack_2b4,uStack_2b0);
        if (*(int *)(iVar5 + 0x40) != 0) {
          puVar10 = &uStack_2c8;
          UIClickButton::get_Rect(puVar10,*(int *)(iVar5 + 0x40),0);
          uStack_278 = uStack_2c8;
          uStack_274 = uStack_2c4;
          uStack_270 = uStack_2c0;
          uStack_26c = uStack_2bc;
          uVar6 = UnityEngine.Rect::get_x(&uStack_278,0);
          uVar4 = extraout_s0_06;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            puVar10 = &uStack_2d8;
            unaff_d8 = CONCAT44(uVar6,uVar6);
            UIImage::get_Rect(puVar10,*(int *)(iVar5 + 0x3c),0);
            uStack_288 = uStack_2d8;
            uStack_284 = uStack_2d4;
            uStack_280 = uStack_2d0;
            uStack_27c = uStack_2cc;
            uVar4 = UnityEngine.Rect::get_x(&uStack_288,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
            uVar4 = (undefined4)uVar13;
            *(undefined4 *)(iVar5 + 0x54) = uVar4;
            if (*(int *)(iVar5 + 0x40) != 0) {
              puVar10 = &uStack_2e8;
              UIClickButton::get_Rect(puVar10,*(int *)(iVar5 + 0x40),0);
              uStack_298 = uStack_2e8;
              uStack_294 = uStack_2e4;
              uStack_290 = uStack_2e0;
              uStack_28c = uStack_2dc;
              uVar6 = UnityEngine.Rect::get_y(&uStack_298,0);
              uVar4 = extraout_s0_07;
              if (*(int *)(iVar5 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_2f8,*(int *)(iVar5 + 0x3c),0);
                uStack_2a8 = uStack_2f8;
                uStack_2a4 = uStack_2f4;
                uStack_2a0 = uStack_2f0;
                uStack_29c = uStack_2ec;
                uVar3 = UnityEngine.Rect::get_y(&uStack_2a8,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
                *(int *)(iVar5 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  lVar14 = func_0x00e899f0(uVar4);
  iVar7 = (int)lVar14;
  uStack_304 = 0x901c7;
  uStack_31c = extraout_r1_00;
  puStack_318 = &uStack_288;
  iStack_314 = iVar5;
  puStack_310 = puVar10;
  puStack_30c = &uStack_278;
  pppiStack_308 = &ppiStack_248;
  if (cRam0141c700 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141c700 = '\x01';
  }
  puVar12 = extraout_r2_01;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uStack_334 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar7 + 0x40),(int)((ulonglong)lVar14 >> 0x20),extraout_r2_01,extraout_r3_01
              );
    puVar12 = PTR_DAT_0127ccd8;
    uVar11 = *(uint *)(iVar7 + 0x40);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (puVar9 = *(undefined4 **)(iVar5 + 0x60), puVar9 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar12;
      puVar9 = extraout_r1_01;
    }
    if (uVar11 != 0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      puVar9 = (undefined4 *)(iVar5 + 0x124);
    }
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    uVar1 = puVar9[2];
    uVar2 = puVar9[3];
    uVar13 = *(undefined8 *)(iVar5 + 0x11c);
    *(undefined8 *)(uVar11 + 0x50) = *(undefined8 *)(iVar5 + 0x114);
    *(undefined8 *)(uVar11 + 0x58) = uVar13;
    *(undefined4 *)(uVar11 + 0x60) = uVar4;
    *(undefined4 *)(uVar11 + 100) = uVar6;
    *(undefined4 *)(uVar11 + 0x68) = uVar1;
    *(undefined4 *)(uVar11 + 0x6c) = uVar2;
    iVar5 = *(int *)(iVar7 + 0x40);
    lVar14 = (ulonglong)uVar11 << 0x20;
    if (iVar5 != 0) {
      UIClickButton::get_Rect(&uStack_32c,iVar5,0);
      uStack_334 = uStack_320;
      uVar3 = UINumericButton::set_Rect(iVar5,uStack_32c,uStack_328,uStack_324);
      return uVar3;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_338 = 0x90297;
  uStack_350 = 0x141c700;
  puStack_398 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_394 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_390 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_36c = 0;
  uStack_37c = 0;
  uStack_38c = 0;
  uStack_39c = 0;
  iVar7 = *(int *)(iVar5 + 0x44);
  uVar4 = extraout_s0_08;
  uStack_388 = puStack_398;
  uStack_384 = uStack_394;
  uStack_380 = uStack_390;
  uStack_378 = puStack_398;
  uStack_374 = uStack_394;
  uStack_370 = uStack_390;
  uStack_368 = puStack_398;
  uStack_364 = uStack_394;
  uStack_360 = uStack_390;
  uStack_35c = unaff_d8;
  uStack_34c = uVar3;
  uStack_348._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
  puStack_340 = puVar12;
  ppppuStack_33c = &pppiStack_308;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x3c) = 1;
    *(undefined4 *)(iVar7 + 0x54) = 0xc0a00000;
    uStack_348 = lVar14;
    uVar4 = UINumeric::Set();
    lVar14 = CONCAT44(0xc0a00000,(undefined4)uStack_348);
    if (*(int *)(iVar5 + 0x44) != 0) {
      uStack_3e4 = uStack_328;
      uVar4 = UINumeric::set_Rect(*(int *)(iVar5 + 0x44),uStack_334,uStack_330,uStack_32c);
      lVar14 = CONCAT44(uStack_328,(undefined4)uStack_348);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_3ac,*(int *)(iVar5 + 0x44),0);
        uStack_36c = uStack_3ac;
        uStack_368 = uStack_3a8;
        uStack_364 = uStack_3a4;
        uStack_360 = uStack_3a0;
        uVar3 = UnityEngine.Rect::get_x(&uStack_36c,0);
        lVar14 = CONCAT44(&uStack_3ac,(undefined4)uStack_348);
        uVar4 = extraout_s0_09;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(&uStack_3bc,*(int *)(iVar5 + 0x3c),0);
          uStack_37c = uStack_3bc;
          uStack_378 = uStack_3b8;
          uStack_374 = uStack_3b4;
          uStack_370 = uStack_3b0;
          uVar3 = UnityEngine.Rect::get_x(&uStack_37c,0);
          lVar14 = CONCAT44(&uStack_3bc,(undefined4)uStack_348);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar4 = (undefined4)uVar13;
          *(undefined4 *)(iVar5 + 0x5c) = uVar4;
          if (*(int *)(iVar5 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_3cc,*(int *)(iVar5 + 0x44),0);
            uStack_38c = uStack_3cc;
            uStack_388 = uStack_3c8;
            uStack_384 = uStack_3c4;
            uStack_380 = uStack_3c0;
            uVar3 = UnityEngine.Rect::get_y(&uStack_38c,0);
            lVar14 = CONCAT44(&uStack_3cc,(undefined4)uStack_348);
            uVar4 = extraout_s0_10;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_3dc,*(int *)(iVar5 + 0x3c),0);
              uStack_39c = uStack_3dc;
              puStack_398 = puStack_3d8;
              uStack_394 = uStack_3d4;
              uStack_390 = uStack_3d0;
              uVar4 = UnityEngine.Rect::get_y(&uStack_39c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar5 + 0x60) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  puVar9 = (undefined4 *)((ulonglong)lVar14 >> 0x20);
  uStack_348._0_4_ = (undefined4)lVar14;
  iVar7 = func_0x00e899f0(uVar4);
  uStack_3e8 = 0x903a7;
  uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_41c = 0;
  uStack_42c = 0;
  uStack_43c = 0;
  uStack_44c = 0;
  iVar8 = *(int *)(iVar7 + 0x48);
  uVar3 = extraout_s0_11;
  uStack_438 = uStack_448;
  uStack_434 = uStack_444;
  uStack_430 = uStack_440;
  uStack_428 = uStack_448;
  uStack_424 = uStack_444;
  uStack_420 = uStack_440;
  uStack_418 = uStack_448;
  uStack_414 = uStack_444;
  uStack_410 = uStack_440;
  uStack_40c = unaff_d8;
  puStack_404 = &uStack_39c;
  puStack_400 = &uStack_38c;
  puStack_3fc = &uStack_37c;
  iStack_3f8 = iVar5;
  puStack_3f4 = puVar9;
  puStack_3f0 = &uStack_36c;
  ppppuStack_3ec = &ppppuStack_33c;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 2;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    puVar9 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar7 + 0x48) != 0) {
      puStack_494 = puStack_3d8;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar7 + 0x48),uStack_3e4,uStack_3e0,uStack_3dc);
      puVar9 = puStack_3d8;
      if (*(int *)(iVar7 + 0x48) != 0) {
        puVar9 = &uStack_45c;
        UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
        uStack_41c = uStack_45c;
        uStack_418 = uStack_458;
        uStack_414 = uStack_454;
        uStack_410 = uStack_450;
        uVar4 = UnityEngine.Rect::get_x(&uStack_41c,0);
        uVar3 = extraout_s0_12;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          puVar9 = &uStack_46c;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x3c),0);
          uStack_42c = uStack_46c;
          uStack_428 = uStack_468;
          uStack_424 = uStack_464;
          uStack_420 = uStack_460;
          uVar3 = UnityEngine.Rect::get_x(&uStack_42c,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 100) = uVar3;
          if (*(int *)(iVar7 + 0x48) != 0) {
            puVar9 = &uStack_47c;
            UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
            uStack_43c = uStack_47c;
            uStack_438 = uStack_478;
            uStack_434 = uStack_474;
            uStack_430 = uStack_470;
            uVar4 = UnityEngine.Rect::get_y(&uStack_43c,0);
            uVar3 = extraout_s0_13;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_48c,*(int *)(iVar7 + 0x3c),0);
              uStack_44c = uStack_48c;
              uStack_448 = uStack_488;
              uStack_444 = uStack_484;
              uStack_440 = uStack_480;
              uVar3 = UnityEngine.Rect::get_y(&uStack_44c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar7 + 0x68) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0(uVar3);
  uStack_498 = 0x904b5;
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  uStack_4dc = 0;
  uStack_4ec = 0;
  uStack_4fc = 0;
  iVar8 = *(int *)(iVar5 + 0x4c);
  uVar3 = extraout_s0_14;
  uStack_4e8 = uStack_4f8;
  uStack_4e4 = uStack_4f4;
  uStack_4e0 = uStack_4f0;
  uStack_4d8 = uStack_4f8;
  uStack_4d4 = uStack_4f4;
  uStack_4d0 = uStack_4f0;
  uStack_4c8 = uStack_4f8;
  uStack_4c4 = uStack_4f4;
  uStack_4c0 = uStack_4f0;
  uStack_4bc = unaff_d8;
  puStack_4b4 = &uStack_44c;
  puStack_4b0 = &uStack_43c;
  puStack_4ac = &uStack_42c;
  iStack_4a8 = iVar7;
  puStack_4a4 = puVar9;
  puStack_4a0 = &uStack_41c;
  ppppuStack_49c = &ppppuStack_3ec;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    if (*(int *)(iVar5 + 0x4c) != 0) {
      uVar3 = UINumeric::set_Rect(*(int *)(iVar5 + 0x4c),puStack_494,uStack_490,uStack_48c);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_50c,*(int *)(iVar5 + 0x4c),0);
        uStack_4cc = uStack_50c;
        uStack_4c8 = uStack_508;
        uStack_4c4 = uStack_504;
        uStack_4c0 = uStack_500;
        uVar4 = UnityEngine.Rect::get_x(&uStack_4cc,0);
        uVar3 = extraout_s0_15;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_51c,*(int *)(iVar5 + 0x3c),0);
          uStack_4dc = uStack_51c;
          uStack_4d8 = uStack_518;
          uStack_4d4 = uStack_514;
          uStack_4d0 = uStack_510;
          uVar3 = UnityEngine.Rect::get_x(&uStack_4dc,0);
          uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar5 + 0x6c) = uVar3;
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_52c,*(int *)(iVar5 + 0x4c),0);
            uStack_4ec = uStack_52c;
            uStack_4e8 = uStack_528;
            uStack_4e4 = uStack_524;
            uStack_4e0 = uStack_520;
            uVar4 = UnityEngine.Rect::get_y(&uStack_4ec,0);
            uVar3 = extraout_s0_16;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_53c,*(int *)(iVar5 + 0x3c),0);
              uStack_4fc = uStack_53c;
              uStack_4f8 = uStack_538;
              uStack_4f4 = uStack_534;
              uStack_4f0 = uStack_530;
              uVar3 = UnityEngine.Rect::get_y(&uStack_4fc,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar5 + 0x70) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0(uVar3);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar7 = (int)uVar13;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar7 + 0x3c),uVar3,0);
    if (*(int *)(iVar7 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar7 + 0x40),uVar3,0);
      if (*(int *)(iVar7 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar7 + 0x44),uVar3,0);
        if (*(int *)(iVar7 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar7 + 0x48),uVar3,0);
          if (*(int *)(iVar7 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar7 + 0x4c),uVar3,0);
            if (*(int *)(iVar7 + 0x50) != 0) {
              uVar4 = UIControl::SetParent(*(int *)(iVar7 + 0x50),uVar3,0);
              *(undefined4 *)(iVar7 + 8) = uVar3;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar8 + 0x3c),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0,&uStack_4fc,
               &uStack_4ec,&uStack_4dc,uVar3,iVar7,&uStack_4cc);
    if (*(int *)(iVar8 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar8 + 0x40),uVar4,extraout_r2_02,extraout_r3_02,iVar5);
      if (*(int *)(iVar8 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar8 + 0x44),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
        if (*(int *)(iVar8 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar8 + 0x48),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
          if (*(int *)(iVar8 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar8 + 0x4c),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
            if (*(int *)(iVar8 + 0x50) != 0) {
              uVar3 = UIControlVisible::SetClip
                                (*(int *)(iVar8 + 0x50),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0)
              ;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = UIControl::get_Rect((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0);
  return uVar3;
}



// void UISliderIAP_UIIAPIcon__ResetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x8be40

undefined4 UISliderIAP.UIIAPIcon::ResetDecorate(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined *puVar12;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined8 uVar13;
  undefined8 unaff_d8;
  longlong lVar14;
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
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined8 uStack_3fc;
  undefined4 *puStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined8 uStack_34c;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 *puStack_33c;
  int iStack_338;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 ****ppppuStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined *puStack_280;
  int ***pppiStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  int iStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  int **ppiStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int aiStack_c8 [5];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (*(int *)(param_1 + 0x50) != 0) {
    unaff_r11 = 0;
    aiStack_c8[2] = 0;
    UIImage::SetTexture();
    unaff_r5 = *(undefined4 **)(param_1 + 0x50);
    if (unaff_r5 != (undefined4 *)0x0) {
      UIImage::GetObjectRect(&uStack_78,unaff_r5,0);
      aiStack_c8[2] = uStack_6c;
      aiStack_c8[3] = 0;
      UIImage::set_Rect(unaff_r5,uStack_78,uStack_74,uStack_70);
      if (*(int *)(param_1 + 0x50) != 0) {
        unaff_r5 = &uStack_88;
        UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x50),0);
        uStack_38 = uStack_88;
        uStack_34 = uStack_84;
        uStack_30 = uStack_80;
        uStack_2c = uStack_7c;
        uVar3 = UnityEngine.Rect::get_x(&uStack_38,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          unaff_r5 = &uStack_98;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x3c),0);
          uStack_48 = uStack_98;
          uStack_44 = uStack_94;
          uStack_40 = uStack_90;
          uStack_3c = uStack_8c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          *(int *)(param_1 + 0x74) = (int)uVar13;
          if (*(int *)(param_1 + 0x50) != 0) {
            unaff_r5 = &uStack_a8;
            UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x50),0);
            uStack_58 = uStack_a8;
            uStack_54 = uStack_a4;
            uStack_50 = uStack_a0;
            uStack_4c = uStack_9c;
            uVar3 = UnityEngine.Rect::get_y(&uStack_58,0);
            if (*(int *)(param_1 + 0x3c) != 0) {
              UIImage::get_Rect(aiStack_c8 + 4,*(int *)(param_1 + 0x3c),0);
              uStack_68 = aiStack_c8[4];
              uStack_64 = uStack_b4;
              uStack_60 = uStack_b0;
              uStack_5c = uStack_ac;
              uVar4 = UnityEngine.Rect::get_y(&uStack_68,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(param_1 + 0x78) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  aiStack_c8[1] = 0x8ff57;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_128 = 0;
  puVar9 = extraout_r2;
  uVar3 = unaff_r11;
  uVar4 = extraout_s0;
  uStack_114 = uStack_124;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_104 = uStack_124;
  uStack_100 = uStack_120;
  uStack_fc = uStack_11c;
  uStack_f4 = uStack_124;
  uStack_f0 = uStack_120;
  uStack_ec = uStack_11c;
  uStack_e8 = unaff_d8;
  puStack_e0 = &uStack_48;
  puStack_dc = &uStack_58;
  uStack_d8 = unaff_r11;
  iStack_d4 = param_1;
  puStack_d0 = unaff_r5;
  puStack_cc = &uStack_38;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    uVar3 = 0;
    uStack_17c = 0;
    uStack_180 = extraout_r3;
    uVar4 = UIButtonBase::AddObject(*(int *)(iVar5 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar5 + 0x40) != 0) {
      uStack_180 = aiStack_c8[2];
      uStack_17c = 0;
      uVar4 = UIButtonBase::AddObject(*(int *)(iVar5 + 0x40),1,extraout_r1,extraout_r2);
      puVar9 = *(undefined4 **)(iVar5 + 0x40);
      if (puVar9 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_138,puVar9,0,0);
        uStack_180 = uStack_12c;
        uVar4 = UINumericButton::set_Rect(puVar9,uStack_138,uStack_134,uStack_130);
        if (*(int *)(iVar5 + 0x40) != 0) {
          puVar9 = &uStack_148;
          UIClickButton::get_Rect(puVar9,*(int *)(iVar5 + 0x40),0);
          uStack_f8 = uStack_148;
          uStack_f4 = uStack_144;
          uStack_f0 = uStack_140;
          uStack_ec = uStack_13c;
          uVar6 = UnityEngine.Rect::get_x(&uStack_f8,0);
          uVar4 = extraout_s0_00;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            puVar9 = &uStack_158;
            unaff_d8 = CONCAT44(uVar6,uVar6);
            UIImage::get_Rect(puVar9,*(int *)(iVar5 + 0x3c),0);
            uStack_108 = uStack_158;
            uStack_104 = uStack_154;
            uStack_100 = uStack_150;
            uStack_fc = uStack_14c;
            uVar4 = UnityEngine.Rect::get_x(&uStack_108,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
            uVar4 = (undefined4)uVar13;
            *(undefined4 *)(iVar5 + 0x54) = uVar4;
            if (*(int *)(iVar5 + 0x40) != 0) {
              puVar9 = &uStack_168;
              UIClickButton::get_Rect(puVar9,*(int *)(iVar5 + 0x40),0);
              uStack_118 = uStack_168;
              uStack_114 = uStack_164;
              uStack_110 = uStack_160;
              uStack_10c = uStack_15c;
              uVar6 = UnityEngine.Rect::get_y(&uStack_118,0);
              uVar4 = extraout_s0_01;
              if (*(int *)(iVar5 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_178,*(int *)(iVar5 + 0x3c),0);
                uStack_128 = uStack_178;
                uStack_124 = uStack_174;
                uStack_120 = uStack_170;
                uStack_11c = uStack_16c;
                uVar3 = UnityEngine.Rect::get_y(&uStack_128,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
                *(int *)(iVar5 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0(uVar4);
  uStack_184 = 0x9008f;
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d8 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uStack_1e8 = 0;
  puVar10 = extraout_r2_00;
  uVar4 = extraout_s0_02;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1cc = uStack_1dc;
  uStack_1c4 = uStack_1e4;
  uStack_1c0 = uStack_1e0;
  uStack_1bc = uStack_1dc;
  uStack_1b4 = uStack_1e4;
  uStack_1b0 = uStack_1e0;
  uStack_1ac = uStack_1dc;
  uStack_1a8 = unaff_d8;
  uStack_1a0 = extraout_r1;
  puStack_19c = &uStack_108;
  uStack_198 = uVar3;
  iStack_194 = iVar5;
  puStack_190 = puVar9;
  puStack_18c = &uStack_f8;
  piStack_188 = aiStack_c8;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uVar3 = 0;
    uStack_23c = 0;
    uStack_240 = extraout_r3_00;
    uVar4 = UIButtonBase::SetTexture(*(int *)(iVar7 + 0x40),0,extraout_r1_00,extraout_r2_00);
    if (*(int *)(iVar7 + 0x40) != 0) {
      uStack_240 = uStack_180;
      uStack_23c = 0;
      uVar4 = UIButtonBase::SetTexture(*(int *)(iVar7 + 0x40),1,extraout_r1_00,extraout_r2_00);
      puVar10 = *(undefined4 **)(iVar7 + 0x40);
      if (puVar10 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_1f8,puVar10,0,0);
        uStack_240 = uStack_1ec;
        uVar4 = UINumericButton::set_Rect(puVar10,uStack_1f8,uStack_1f4,uStack_1f0);
        if (*(int *)(iVar7 + 0x40) != 0) {
          puVar10 = &uStack_208;
          UIClickButton::get_Rect(puVar10,*(int *)(iVar7 + 0x40),0);
          uStack_1b8 = uStack_208;
          uStack_1b4 = uStack_204;
          uStack_1b0 = uStack_200;
          uStack_1ac = uStack_1fc;
          uVar6 = UnityEngine.Rect::get_x(&uStack_1b8,0);
          uVar4 = extraout_s0_03;
          if (*(int *)(iVar7 + 0x3c) != 0) {
            puVar10 = &uStack_218;
            unaff_d8 = CONCAT44(uVar6,uVar6);
            UIImage::get_Rect(puVar10,*(int *)(iVar7 + 0x3c),0);
            uStack_1c8 = uStack_218;
            uStack_1c4 = uStack_214;
            uStack_1c0 = uStack_210;
            uStack_1bc = uStack_20c;
            uVar4 = UnityEngine.Rect::get_x(&uStack_1c8,0);
            uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
            uVar4 = (undefined4)uVar13;
            *(undefined4 *)(iVar7 + 0x54) = uVar4;
            if (*(int *)(iVar7 + 0x40) != 0) {
              puVar10 = &uStack_228;
              UIClickButton::get_Rect(puVar10,*(int *)(iVar7 + 0x40),0);
              uStack_1d8 = uStack_228;
              uStack_1d4 = uStack_224;
              uStack_1d0 = uStack_220;
              uStack_1cc = uStack_21c;
              uVar6 = UnityEngine.Rect::get_y(&uStack_1d8,0);
              uVar4 = extraout_s0_04;
              if (*(int *)(iVar7 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_238,*(int *)(iVar7 + 0x3c),0);
                uStack_1e8 = uStack_238;
                uStack_1e4 = uStack_234;
                uStack_1e0 = uStack_230;
                uStack_1dc = uStack_22c;
                uVar3 = UnityEngine.Rect::get_y(&uStack_1e8,0);
                uVar13 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
                *(int *)(iVar7 + 0x58) = (int)uVar13;
                return (int)uVar13;
              }
            }
          }
        }
      }
    }
  }
  lVar14 = func_0x00e899f0(uVar4);
  iVar5 = (int)lVar14;
  uStack_244 = 0x901c7;
  uStack_25c = extraout_r1_00;
  puStack_258 = &uStack_1c8;
  iStack_254 = iVar7;
  puStack_250 = puVar10;
  puStack_24c = &uStack_1b8;
  ppiStack_248 = &piStack_188;
  if (cRam0141c700 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141c700 = '\x01';
  }
  puVar12 = extraout_r2_01;
  if (*(int *)(iVar5 + 0x40) != 0) {
    uStack_274 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar5 + 0x40),(int)((ulonglong)lVar14 >> 0x20),extraout_r2_01,extraout_r3_01
              );
    puVar12 = PTR_DAT_0127ccd8;
    uVar11 = *(uint *)(iVar5 + 0x40);
    iVar7 = *(int *)PTR_DAT_0127ccd8;
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar7 + 0xad);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
       (puVar9 = *(undefined4 **)(iVar7 + 0x60), puVar9 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar12;
      puVar9 = extraout_r1_01;
    }
    if (uVar11 != 0) {
      iVar7 = *(int *)(iVar7 + 0x50);
      puVar9 = (undefined4 *)(iVar7 + 0x124);
    }
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    uVar1 = puVar9[2];
    uVar2 = puVar9[3];
    uVar13 = *(undefined8 *)(iVar7 + 0x11c);
    *(undefined8 *)(uVar11 + 0x50) = *(undefined8 *)(iVar7 + 0x114);
    *(undefined8 *)(uVar11 + 0x58) = uVar13;
    *(undefined4 *)(uVar11 + 0x60) = uVar4;
    *(undefined4 *)(uVar11 + 100) = uVar6;
    *(undefined4 *)(uVar11 + 0x68) = uVar1;
    *(undefined4 *)(uVar11 + 0x6c) = uVar2;
    iVar5 = *(int *)(iVar5 + 0x40);
    lVar14 = (ulonglong)uVar11 << 0x20;
    if (iVar5 != 0) {
      UIClickButton::get_Rect(&uStack_26c,iVar5,0);
      uStack_274 = uStack_260;
      uVar3 = UINumericButton::set_Rect(iVar5,uStack_26c,uStack_268,uStack_264);
      return uVar3;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_278 = 0x90297;
  uStack_290 = 0x141c700;
  puStack_2d8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2ac = 0;
  uStack_2bc = 0;
  uStack_2cc = 0;
  uStack_2dc = 0;
  iVar7 = *(int *)(iVar5 + 0x44);
  uVar4 = extraout_s0_05;
  uStack_2c8 = puStack_2d8;
  uStack_2c4 = uStack_2d4;
  uStack_2c0 = uStack_2d0;
  uStack_2b8 = puStack_2d8;
  uStack_2b4 = uStack_2d4;
  uStack_2b0 = uStack_2d0;
  uStack_2a8 = puStack_2d8;
  uStack_2a4 = uStack_2d4;
  uStack_2a0 = uStack_2d0;
  uStack_29c = unaff_d8;
  uStack_28c = uVar3;
  uStack_288._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
  puStack_280 = puVar12;
  pppiStack_27c = &ppiStack_248;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x3c) = 1;
    *(undefined4 *)(iVar7 + 0x54) = 0xc0a00000;
    uStack_288 = lVar14;
    uVar4 = UINumeric::Set();
    lVar14 = CONCAT44(0xc0a00000,(undefined4)uStack_288);
    if (*(int *)(iVar5 + 0x44) != 0) {
      uStack_324 = uStack_268;
      uVar4 = UINumeric::set_Rect(*(int *)(iVar5 + 0x44),uStack_274,uStack_270,uStack_26c);
      lVar14 = CONCAT44(uStack_268,(undefined4)uStack_288);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_2ec,*(int *)(iVar5 + 0x44),0);
        uStack_2ac = uStack_2ec;
        uStack_2a8 = uStack_2e8;
        uStack_2a4 = uStack_2e4;
        uStack_2a0 = uStack_2e0;
        uVar3 = UnityEngine.Rect::get_x(&uStack_2ac,0);
        lVar14 = CONCAT44(&uStack_2ec,(undefined4)uStack_288);
        uVar4 = extraout_s0_06;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(&uStack_2fc,*(int *)(iVar5 + 0x3c),0);
          uStack_2bc = uStack_2fc;
          uStack_2b8 = uStack_2f8;
          uStack_2b4 = uStack_2f4;
          uStack_2b0 = uStack_2f0;
          uVar3 = UnityEngine.Rect::get_x(&uStack_2bc,0);
          lVar14 = CONCAT44(&uStack_2fc,(undefined4)uStack_288);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar4 = (undefined4)uVar13;
          *(undefined4 *)(iVar5 + 0x5c) = uVar4;
          if (*(int *)(iVar5 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_30c,*(int *)(iVar5 + 0x44),0);
            uStack_2cc = uStack_30c;
            uStack_2c8 = uStack_308;
            uStack_2c4 = uStack_304;
            uStack_2c0 = uStack_300;
            uVar3 = UnityEngine.Rect::get_y(&uStack_2cc,0);
            lVar14 = CONCAT44(&uStack_30c,(undefined4)uStack_288);
            uVar4 = extraout_s0_07;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_31c,*(int *)(iVar5 + 0x3c),0);
              uStack_2dc = uStack_31c;
              puStack_2d8 = puStack_318;
              uStack_2d4 = uStack_314;
              uStack_2d0 = uStack_310;
              uVar4 = UnityEngine.Rect::get_y(&uStack_2dc,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar5 + 0x60) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  puVar9 = (undefined4 *)((ulonglong)lVar14 >> 0x20);
  uStack_288._0_4_ = (undefined4)lVar14;
  iVar7 = func_0x00e899f0(uVar4);
  uStack_328 = 0x903a7;
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_380 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_35c = 0;
  uStack_36c = 0;
  uStack_37c = 0;
  uStack_38c = 0;
  iVar8 = *(int *)(iVar7 + 0x48);
  uVar3 = extraout_s0_08;
  uStack_378 = uStack_388;
  uStack_374 = uStack_384;
  uStack_370 = uStack_380;
  uStack_368 = uStack_388;
  uStack_364 = uStack_384;
  uStack_360 = uStack_380;
  uStack_358 = uStack_388;
  uStack_354 = uStack_384;
  uStack_350 = uStack_380;
  uStack_34c = unaff_d8;
  puStack_344 = &uStack_2dc;
  puStack_340 = &uStack_2cc;
  puStack_33c = &uStack_2bc;
  iStack_338 = iVar5;
  puStack_334 = puVar9;
  puStack_330 = &uStack_2ac;
  ppppuStack_32c = &pppiStack_27c;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 2;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    puVar9 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar7 + 0x48) != 0) {
      puStack_3d4 = puStack_318;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar7 + 0x48),uStack_324,uStack_320,uStack_31c);
      puVar9 = puStack_318;
      if (*(int *)(iVar7 + 0x48) != 0) {
        puVar9 = &uStack_39c;
        UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
        uStack_35c = uStack_39c;
        uStack_358 = uStack_398;
        uStack_354 = uStack_394;
        uStack_350 = uStack_390;
        uVar4 = UnityEngine.Rect::get_x(&uStack_35c,0);
        uVar3 = extraout_s0_09;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          puVar9 = &uStack_3ac;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x3c),0);
          uStack_36c = uStack_3ac;
          uStack_368 = uStack_3a8;
          uStack_364 = uStack_3a4;
          uStack_360 = uStack_3a0;
          uVar3 = UnityEngine.Rect::get_x(&uStack_36c,0);
          uVar13 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar7 + 100) = uVar3;
          if (*(int *)(iVar7 + 0x48) != 0) {
            puVar9 = &uStack_3bc;
            UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
            uStack_37c = uStack_3bc;
            uStack_378 = uStack_3b8;
            uStack_374 = uStack_3b4;
            uStack_370 = uStack_3b0;
            uVar4 = UnityEngine.Rect::get_y(&uStack_37c,0);
            uVar3 = extraout_s0_10;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_3cc,*(int *)(iVar7 + 0x3c),0);
              uStack_38c = uStack_3cc;
              uStack_388 = uStack_3c8;
              uStack_384 = uStack_3c4;
              uStack_380 = uStack_3c0;
              uVar3 = UnityEngine.Rect::get_y(&uStack_38c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar7 + 0x68) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0(uVar3);
  uStack_3d8 = 0x904b5;
  uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40c = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  uStack_43c = 0;
  iVar8 = *(int *)(iVar5 + 0x4c);
  uVar3 = extraout_s0_11;
  uStack_428 = uStack_438;
  uStack_424 = uStack_434;
  uStack_420 = uStack_430;
  uStack_418 = uStack_438;
  uStack_414 = uStack_434;
  uStack_410 = uStack_430;
  uStack_408 = uStack_438;
  uStack_404 = uStack_434;
  uStack_400 = uStack_430;
  uStack_3fc = unaff_d8;
  puStack_3f4 = &uStack_38c;
  puStack_3f0 = &uStack_37c;
  puStack_3ec = &uStack_36c;
  iStack_3e8 = iVar7;
  puStack_3e4 = puVar9;
  puStack_3e0 = &uStack_35c;
  ppppuStack_3dc = &ppppuStack_32c;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    if (*(int *)(iVar5 + 0x4c) != 0) {
      uVar3 = UINumeric::set_Rect(*(int *)(iVar5 + 0x4c),puStack_3d4,uStack_3d0,uStack_3cc);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_44c,*(int *)(iVar5 + 0x4c),0);
        uStack_40c = uStack_44c;
        uStack_408 = uStack_448;
        uStack_404 = uStack_444;
        uStack_400 = uStack_440;
        uVar4 = UnityEngine.Rect::get_x(&uStack_40c,0);
        uVar3 = extraout_s0_12;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_45c,*(int *)(iVar5 + 0x3c),0);
          uStack_41c = uStack_45c;
          uStack_418 = uStack_458;
          uStack_414 = uStack_454;
          uStack_410 = uStack_450;
          uVar3 = UnityEngine.Rect::get_x(&uStack_41c,0);
          uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar13;
          *(undefined4 *)(iVar5 + 0x6c) = uVar3;
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_46c,*(int *)(iVar5 + 0x4c),0);
            uStack_42c = uStack_46c;
            uStack_428 = uStack_468;
            uStack_424 = uStack_464;
            uStack_420 = uStack_460;
            uVar4 = UnityEngine.Rect::get_y(&uStack_42c,0);
            uVar3 = extraout_s0_13;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_47c,*(int *)(iVar5 + 0x3c),0);
              uStack_43c = uStack_47c;
              uStack_438 = uStack_478;
              uStack_434 = uStack_474;
              uStack_430 = uStack_470;
              uVar3 = UnityEngine.Rect::get_y(&uStack_43c,0);
              uVar13 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar5 + 0x70) = (int)uVar13;
              return (int)uVar13;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0(uVar3);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar7 = (int)uVar13;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar7 + 0x3c),uVar3,0);
    if (*(int *)(iVar7 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar7 + 0x40),uVar3,0);
      if (*(int *)(iVar7 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar7 + 0x44),uVar3,0);
        if (*(int *)(iVar7 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar7 + 0x48),uVar3,0);
          if (*(int *)(iVar7 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar7 + 0x4c),uVar3,0);
            if (*(int *)(iVar7 + 0x50) != 0) {
              uVar4 = UIControl::SetParent(*(int *)(iVar7 + 0x50),uVar3,0);
              *(undefined4 *)(iVar7 + 8) = uVar3;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar8 + 0x3c),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0,&uStack_43c,
               &uStack_42c,&uStack_41c,uVar3,iVar7,&uStack_40c);
    if (*(int *)(iVar8 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar8 + 0x40),uVar4,extraout_r2_02,extraout_r3_02,iVar5);
      if (*(int *)(iVar8 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar8 + 0x44),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
        if (*(int *)(iVar8 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar8 + 0x48),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
          if (*(int *)(iVar8 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar8 + 0x4c),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0);
            if (*(int *)(iVar8 + 0x50) != 0) {
              uVar3 = UIControlVisible::SetClip
                                (*(int *)(iVar8 + 0x50),uVar4,extraout_r2_02,extraout_r3_02,iVar5,0)
              ;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = UIControl::get_Rect((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0);
  return uVar3;
}



// void UISliderIAP_UIIAPIcon__SetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x8bf58

undefined4
UISliderIAP.UIIAPIcon::SetBuyBtn
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r2;
  undefined *extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined8 uVar12;
  undefined8 unaff_d8;
  longlong lVar13;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined8 uStack_33c;
  undefined4 *puStack_334;
  undefined4 *puStack_330;
  undefined4 *puStack_32c;
  int iStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 ****ppppuStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined8 uStack_28c;
  undefined4 *puStack_284;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  int iStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  int ***pppiStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  undefined *puStack_1c0;
  int **ppiStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  int iStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int aiStack_c8 [3];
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_68 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_r11 = 0;
    uStack_bc = 0;
    aiStack_c8[2] = param_4;
    UIButtonBase::AddObject(*(int *)(param_1 + 0x40),0,param_2,param_3);
    if (*(int *)(param_1 + 0x40) != 0) {
      aiStack_c8[2] = param_5;
      uStack_bc = 0;
      UIButtonBase::AddObject(*(int *)(param_1 + 0x40),1,param_2,param_3);
      param_3 = *(undefined4 **)(param_1 + 0x40);
      if (param_3 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_78,param_3,0,0);
        aiStack_c8[2] = uStack_6c;
        UINumericButton::set_Rect(param_3,uStack_78,uStack_74,uStack_70);
        if (*(int *)(param_1 + 0x40) != 0) {
          param_3 = &uStack_88;
          UIClickButton::get_Rect(param_3,*(int *)(param_1 + 0x40),0);
          uStack_38 = uStack_88;
          uStack_34 = uStack_84;
          uStack_30 = uStack_80;
          uStack_2c = uStack_7c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_38,0);
          if (*(int *)(param_1 + 0x3c) != 0) {
            param_3 = &uStack_98;
            unaff_d8 = CONCAT44(uVar3,uVar3);
            UIImage::get_Rect(param_3,*(int *)(param_1 + 0x3c),0);
            uStack_48 = uStack_98;
            uStack_44 = uStack_94;
            uStack_40 = uStack_90;
            uStack_3c = uStack_8c;
            uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
            uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            *(int *)(param_1 + 0x54) = (int)uVar12;
            if (*(int *)(param_1 + 0x40) != 0) {
              param_3 = &uStack_a8;
              UIClickButton::get_Rect(param_3,*(int *)(param_1 + 0x40),0);
              uStack_58 = uStack_a8;
              uStack_54 = uStack_a4;
              uStack_50 = uStack_a0;
              uStack_4c = uStack_9c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_58,0);
              if (*(int *)(param_1 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_b8,*(int *)(param_1 + 0x3c),0);
                uStack_68 = uStack_b8;
                uStack_64 = uStack_b4;
                uStack_60 = uStack_b0;
                uStack_5c = uStack_ac;
                uVar4 = UnityEngine.Rect::get_y(&uStack_68,0);
                uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
                *(int *)(param_1 + 0x58) = (int)uVar12;
                return (int)uVar12;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  aiStack_c8[1] = 0x9008f;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_128 = 0;
  puVar9 = extraout_r2;
  uVar3 = unaff_r11;
  uVar4 = extraout_s0;
  uStack_114 = uStack_124;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_104 = uStack_124;
  uStack_100 = uStack_120;
  uStack_fc = uStack_11c;
  uStack_f4 = uStack_124;
  uStack_f0 = uStack_120;
  uStack_ec = uStack_11c;
  uStack_e8 = unaff_d8;
  uStack_e0 = param_2;
  puStack_dc = &uStack_48;
  uStack_d8 = unaff_r11;
  iStack_d4 = param_1;
  puStack_d0 = param_3;
  puStack_cc = &uStack_38;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    uVar3 = 0;
    uStack_17c = 0;
    uStack_180 = extraout_r3;
    uVar4 = UIButtonBase::SetTexture(*(int *)(iVar5 + 0x40),0,extraout_r1,extraout_r2);
    if (*(int *)(iVar5 + 0x40) != 0) {
      uStack_180 = aiStack_c8[2];
      uStack_17c = 0;
      uVar4 = UIButtonBase::SetTexture(*(int *)(iVar5 + 0x40),1,extraout_r1,extraout_r2);
      puVar9 = *(undefined4 **)(iVar5 + 0x40);
      if (puVar9 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_138,puVar9,0,0);
        uStack_180 = uStack_12c;
        uVar4 = UINumericButton::set_Rect(puVar9,uStack_138,uStack_134,uStack_130);
        if (*(int *)(iVar5 + 0x40) != 0) {
          puVar9 = &uStack_148;
          UIClickButton::get_Rect(puVar9,*(int *)(iVar5 + 0x40),0);
          uStack_f8 = uStack_148;
          uStack_f4 = uStack_144;
          uStack_f0 = uStack_140;
          uStack_ec = uStack_13c;
          uVar6 = UnityEngine.Rect::get_x(&uStack_f8,0);
          uVar4 = extraout_s0_00;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            puVar9 = &uStack_158;
            unaff_d8 = CONCAT44(uVar6,uVar6);
            UIImage::get_Rect(puVar9,*(int *)(iVar5 + 0x3c),0);
            uStack_108 = uStack_158;
            uStack_104 = uStack_154;
            uStack_100 = uStack_150;
            uStack_fc = uStack_14c;
            uVar4 = UnityEngine.Rect::get_x(&uStack_108,0);
            uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
            uVar4 = (undefined4)uVar12;
            *(undefined4 *)(iVar5 + 0x54) = uVar4;
            if (*(int *)(iVar5 + 0x40) != 0) {
              puVar9 = &uStack_168;
              UIClickButton::get_Rect(puVar9,*(int *)(iVar5 + 0x40),0);
              uStack_118 = uStack_168;
              uStack_114 = uStack_164;
              uStack_110 = uStack_160;
              uStack_10c = uStack_15c;
              uVar6 = UnityEngine.Rect::get_y(&uStack_118,0);
              uVar4 = extraout_s0_01;
              if (*(int *)(iVar5 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_178,*(int *)(iVar5 + 0x3c),0);
                uStack_128 = uStack_178;
                uStack_124 = uStack_174;
                uStack_120 = uStack_170;
                uStack_11c = uStack_16c;
                uVar3 = UnityEngine.Rect::get_y(&uStack_128,0);
                uVar12 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar3,uVar3),2,0x20);
                *(int *)(iVar5 + 0x58) = (int)uVar12;
                return (int)uVar12;
              }
            }
          }
        }
      }
    }
  }
  lVar13 = func_0x00e899f0(uVar4);
  iVar7 = (int)lVar13;
  uStack_184 = 0x901c7;
  uStack_19c = extraout_r1;
  puStack_198 = &uStack_108;
  iStack_194 = iVar5;
  puStack_190 = puVar9;
  puStack_18c = &uStack_f8;
  piStack_188 = aiStack_c8;
  if (cRam0141c700 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141c700 = '\x01';
  }
  puVar11 = extraout_r2_00;
  if (*(int *)(iVar7 + 0x40) != 0) {
    uStack_1b4 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar7 + 0x40),(int)((ulonglong)lVar13 >> 0x20),extraout_r2_00,extraout_r3_00
              );
    puVar11 = PTR_DAT_0127ccd8;
    uVar10 = *(uint *)(iVar7 + 0x40);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (puVar9 = *(undefined4 **)(iVar5 + 0x60), puVar9 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar11;
      puVar9 = extraout_r1_00;
    }
    if (uVar10 != 0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      puVar9 = (undefined4 *)(iVar5 + 0x124);
    }
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    uVar1 = puVar9[2];
    uVar2 = puVar9[3];
    uVar12 = *(undefined8 *)(iVar5 + 0x11c);
    *(undefined8 *)(uVar10 + 0x50) = *(undefined8 *)(iVar5 + 0x114);
    *(undefined8 *)(uVar10 + 0x58) = uVar12;
    *(undefined4 *)(uVar10 + 0x60) = uVar4;
    *(undefined4 *)(uVar10 + 100) = uVar6;
    *(undefined4 *)(uVar10 + 0x68) = uVar1;
    *(undefined4 *)(uVar10 + 0x6c) = uVar2;
    iVar5 = *(int *)(iVar7 + 0x40);
    lVar13 = (ulonglong)uVar10 << 0x20;
    if (iVar5 != 0) {
      UIClickButton::get_Rect(&uStack_1ac,iVar5,0);
      uStack_1b4 = uStack_1a0;
      uVar3 = UINumericButton::set_Rect(iVar5,uStack_1ac,uStack_1a8,uStack_1a4);
      return uVar3;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_1b8 = 0x90297;
  uStack_1d0 = 0x141c700;
  puStack_218 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_210 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ec = 0;
  uStack_1fc = 0;
  uStack_20c = 0;
  uStack_21c = 0;
  iVar7 = *(int *)(iVar5 + 0x44);
  uVar4 = extraout_s0_02;
  uStack_208 = puStack_218;
  uStack_204 = uStack_214;
  uStack_200 = uStack_210;
  uStack_1f8 = puStack_218;
  uStack_1f4 = uStack_214;
  uStack_1f0 = uStack_210;
  uStack_1e8 = puStack_218;
  uStack_1e4 = uStack_214;
  uStack_1e0 = uStack_210;
  uStack_1dc = unaff_d8;
  uStack_1cc = uVar3;
  uStack_1c8._4_4_ = (int)((ulonglong)lVar13 >> 0x20);
  puStack_1c0 = puVar11;
  ppiStack_1bc = &piStack_188;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x3c) = 1;
    *(undefined4 *)(iVar7 + 0x54) = 0xc0a00000;
    uStack_1c8 = lVar13;
    uVar4 = UINumeric::Set();
    lVar13 = CONCAT44(0xc0a00000,(undefined4)uStack_1c8);
    if (*(int *)(iVar5 + 0x44) != 0) {
      uStack_264 = uStack_1a8;
      uVar4 = UINumeric::set_Rect(*(int *)(iVar5 + 0x44),uStack_1b4,uStack_1b0,uStack_1ac);
      lVar13 = CONCAT44(uStack_1a8,(undefined4)uStack_1c8);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_22c,*(int *)(iVar5 + 0x44),0);
        uStack_1ec = uStack_22c;
        uStack_1e8 = uStack_228;
        uStack_1e4 = uStack_224;
        uStack_1e0 = uStack_220;
        uVar3 = UnityEngine.Rect::get_x(&uStack_1ec,0);
        lVar13 = CONCAT44(&uStack_22c,(undefined4)uStack_1c8);
        uVar4 = extraout_s0_03;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(&uStack_23c,*(int *)(iVar5 + 0x3c),0);
          uStack_1fc = uStack_23c;
          uStack_1f8 = uStack_238;
          uStack_1f4 = uStack_234;
          uStack_1f0 = uStack_230;
          uVar3 = UnityEngine.Rect::get_x(&uStack_1fc,0);
          lVar13 = CONCAT44(&uStack_23c,(undefined4)uStack_1c8);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar4 = (undefined4)uVar12;
          *(undefined4 *)(iVar5 + 0x5c) = uVar4;
          if (*(int *)(iVar5 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_24c,*(int *)(iVar5 + 0x44),0);
            uStack_20c = uStack_24c;
            uStack_208 = uStack_248;
            uStack_204 = uStack_244;
            uStack_200 = uStack_240;
            uVar3 = UnityEngine.Rect::get_y(&uStack_20c,0);
            lVar13 = CONCAT44(&uStack_24c,(undefined4)uStack_1c8);
            uVar4 = extraout_s0_04;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_25c,*(int *)(iVar5 + 0x3c),0);
              uStack_21c = uStack_25c;
              puStack_218 = puStack_258;
              uStack_214 = uStack_254;
              uStack_210 = uStack_250;
              uVar4 = UnityEngine.Rect::get_y(&uStack_21c,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar5 + 0x60) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  puVar9 = (undefined4 *)((ulonglong)lVar13 >> 0x20);
  uStack_1c8._0_4_ = (undefined4)lVar13;
  iVar7 = func_0x00e899f0(uVar4);
  uStack_268 = 0x903a7;
  uStack_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  uStack_2cc = 0;
  iVar8 = *(int *)(iVar7 + 0x48);
  uVar3 = extraout_s0_05;
  uStack_2b8 = uStack_2c8;
  uStack_2b4 = uStack_2c4;
  uStack_2b0 = uStack_2c0;
  uStack_2a8 = uStack_2c8;
  uStack_2a4 = uStack_2c4;
  uStack_2a0 = uStack_2c0;
  uStack_298 = uStack_2c8;
  uStack_294 = uStack_2c4;
  uStack_290 = uStack_2c0;
  uStack_28c = unaff_d8;
  puStack_284 = &uStack_21c;
  puStack_280 = &uStack_20c;
  puStack_27c = &uStack_1fc;
  iStack_278 = iVar5;
  puStack_274 = puVar9;
  puStack_270 = &uStack_1ec;
  pppiStack_26c = &ppiStack_1bc;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 2;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    puVar9 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar7 + 0x48) != 0) {
      puStack_314 = puStack_258;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar7 + 0x48),uStack_264,uStack_260,uStack_25c);
      puVar9 = puStack_258;
      if (*(int *)(iVar7 + 0x48) != 0) {
        puVar9 = &uStack_2dc;
        UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
        uStack_29c = uStack_2dc;
        uStack_298 = uStack_2d8;
        uStack_294 = uStack_2d4;
        uStack_290 = uStack_2d0;
        uVar4 = UnityEngine.Rect::get_x(&uStack_29c,0);
        uVar3 = extraout_s0_06;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          puVar9 = &uStack_2ec;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x3c),0);
          uStack_2ac = uStack_2ec;
          uStack_2a8 = uStack_2e8;
          uStack_2a4 = uStack_2e4;
          uStack_2a0 = uStack_2e0;
          uVar3 = UnityEngine.Rect::get_x(&uStack_2ac,0);
          uVar12 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar12;
          *(undefined4 *)(iVar7 + 100) = uVar3;
          if (*(int *)(iVar7 + 0x48) != 0) {
            puVar9 = &uStack_2fc;
            UIImage::get_Rect(puVar9,*(int *)(iVar7 + 0x48),0);
            uStack_2bc = uStack_2fc;
            uStack_2b8 = uStack_2f8;
            uStack_2b4 = uStack_2f4;
            uStack_2b0 = uStack_2f0;
            uVar4 = UnityEngine.Rect::get_y(&uStack_2bc,0);
            uVar3 = extraout_s0_07;
            if (*(int *)(iVar7 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_30c,*(int *)(iVar7 + 0x3c),0);
              uStack_2cc = uStack_30c;
              uStack_2c8 = uStack_308;
              uStack_2c4 = uStack_304;
              uStack_2c0 = uStack_300;
              uVar3 = UnityEngine.Rect::get_y(&uStack_2cc,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar7 + 0x68) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0(uVar3);
  uStack_318 = 0x904b5;
  uStack_378 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_374 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34c = 0;
  uStack_35c = 0;
  uStack_36c = 0;
  uStack_37c = 0;
  iVar8 = *(int *)(iVar5 + 0x4c);
  uVar3 = extraout_s0_08;
  uStack_368 = uStack_378;
  uStack_364 = uStack_374;
  uStack_360 = uStack_370;
  uStack_358 = uStack_378;
  uStack_354 = uStack_374;
  uStack_350 = uStack_370;
  uStack_348 = uStack_378;
  uStack_344 = uStack_374;
  uStack_340 = uStack_370;
  uStack_33c = unaff_d8;
  puStack_334 = &uStack_2cc;
  puStack_330 = &uStack_2bc;
  puStack_32c = &uStack_2ac;
  iStack_328 = iVar7;
  puStack_324 = puVar9;
  puStack_320 = &uStack_29c;
  ppppuStack_31c = &pppiStack_26c;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    if (*(int *)(iVar5 + 0x4c) != 0) {
      uVar3 = UINumeric::set_Rect(*(int *)(iVar5 + 0x4c),puStack_314,uStack_310,uStack_30c);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_38c,*(int *)(iVar5 + 0x4c),0);
        uStack_34c = uStack_38c;
        uStack_348 = uStack_388;
        uStack_344 = uStack_384;
        uStack_340 = uStack_380;
        uVar4 = UnityEngine.Rect::get_x(&uStack_34c,0);
        uVar3 = extraout_s0_09;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_39c,*(int *)(iVar5 + 0x3c),0);
          uStack_35c = uStack_39c;
          uStack_358 = uStack_398;
          uStack_354 = uStack_394;
          uStack_350 = uStack_390;
          uVar3 = UnityEngine.Rect::get_x(&uStack_35c,0);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar12;
          *(undefined4 *)(iVar5 + 0x6c) = uVar3;
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_3ac,*(int *)(iVar5 + 0x4c),0);
            uStack_36c = uStack_3ac;
            uStack_368 = uStack_3a8;
            uStack_364 = uStack_3a4;
            uStack_360 = uStack_3a0;
            uVar4 = UnityEngine.Rect::get_y(&uStack_36c,0);
            uVar3 = extraout_s0_10;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_3bc,*(int *)(iVar5 + 0x3c),0);
              uStack_37c = uStack_3bc;
              uStack_378 = uStack_3b8;
              uStack_374 = uStack_3b4;
              uStack_370 = uStack_3b0;
              uVar3 = UnityEngine.Rect::get_y(&uStack_37c,0);
              uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar5 + 0x70) = (int)uVar12;
              return (int)uVar12;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0(uVar3);
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar7 + 0x3c),uVar3,0);
    if (*(int *)(iVar7 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar7 + 0x40),uVar3,0);
      if (*(int *)(iVar7 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar7 + 0x44),uVar3,0);
        if (*(int *)(iVar7 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar7 + 0x48),uVar3,0);
          if (*(int *)(iVar7 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar7 + 0x4c),uVar3,0);
            if (*(int *)(iVar7 + 0x50) != 0) {
              uVar4 = UIControl::SetParent(*(int *)(iVar7 + 0x50),uVar3,0);
              *(undefined4 *)(iVar7 + 8) = uVar3;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar8 = (int)uVar12;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar8 + 0x3c),uVar4,extraout_r2_01,extraout_r3_01,iVar5,0,&uStack_37c,
               &uStack_36c,&uStack_35c,uVar3,iVar7,&uStack_34c);
    if (*(int *)(iVar8 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar8 + 0x40),uVar4,extraout_r2_01,extraout_r3_01,iVar5);
      if (*(int *)(iVar8 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar8 + 0x44),uVar4,extraout_r2_01,extraout_r3_01,iVar5,0);
        if (*(int *)(iVar8 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar8 + 0x48),uVar4,extraout_r2_01,extraout_r3_01,iVar5,0);
          if (*(int *)(iVar8 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar8 + 0x4c),uVar4,extraout_r2_01,extraout_r3_01,iVar5,0);
            if (*(int *)(iVar8 + 0x50) != 0) {
              uVar3 = UIControlVisible::SetClip
                                (*(int *)(iVar8 + 0x50),uVar4,extraout_r2_01,extraout_r3_01,iVar5,0)
              ;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar3 = UIControl::get_Rect((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
  return uVar3;
}



// void UISliderIAP_UIIAPIcon__ResetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x8c090

undefined4
UISliderIAP.UIIAPIcon::ResetBuyBtn
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r1;
  undefined *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined8 uVar11;
  undefined8 unaff_d8;
  longlong lVar12;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 *puStack_26c;
  int iStack_268;
  undefined4 *puStack_264;
  undefined4 *puStack_260;
  int ***pppiStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  int **ppiStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined *puStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int aiStack_c8 [3];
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_68 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (*(int *)(param_1 + 0x40) != 0) {
    unaff_r11 = 0;
    uStack_bc = 0;
    aiStack_c8[2] = param_4;
    UIButtonBase::SetTexture(*(int *)(param_1 + 0x40),0,param_2,param_3);
    if (*(int *)(param_1 + 0x40) != 0) {
      aiStack_c8[2] = param_5;
      uStack_bc = 0;
      UIButtonBase::SetTexture(*(int *)(param_1 + 0x40),1,param_2,param_3);
      param_3 = *(undefined4 **)(param_1 + 0x40);
      if (param_3 != (undefined4 *)0x0) {
        UIButtonBase::GetObjectRect(&uStack_78,param_3,0,0);
        aiStack_c8[2] = uStack_6c;
        UINumericButton::set_Rect(param_3,uStack_78,uStack_74,uStack_70);
        if (*(int *)(param_1 + 0x40) != 0) {
          param_3 = &uStack_88;
          UIClickButton::get_Rect(param_3,*(int *)(param_1 + 0x40),0);
          uStack_38 = uStack_88;
          uStack_34 = uStack_84;
          uStack_30 = uStack_80;
          uStack_2c = uStack_7c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_38,0);
          if (*(int *)(param_1 + 0x3c) != 0) {
            param_3 = &uStack_98;
            unaff_d8 = CONCAT44(uVar3,uVar3);
            UIImage::get_Rect(param_3,*(int *)(param_1 + 0x3c),0);
            uStack_48 = uStack_98;
            uStack_44 = uStack_94;
            uStack_40 = uStack_90;
            uStack_3c = uStack_8c;
            uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
            uVar11 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
            *(int *)(param_1 + 0x54) = (int)uVar11;
            if (*(int *)(param_1 + 0x40) != 0) {
              param_3 = &uStack_a8;
              UIClickButton::get_Rect(param_3,*(int *)(param_1 + 0x40),0);
              uStack_58 = uStack_a8;
              uStack_54 = uStack_a4;
              uStack_50 = uStack_a0;
              uStack_4c = uStack_9c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_58,0);
              if (*(int *)(param_1 + 0x3c) != 0) {
                UIImage::get_Rect(&uStack_b8,*(int *)(param_1 + 0x3c),0);
                uStack_68 = uStack_b8;
                uStack_64 = uStack_b4;
                uStack_60 = uStack_b0;
                uStack_5c = uStack_ac;
                uVar4 = UnityEngine.Rect::get_y(&uStack_68,0);
                uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
                *(int *)(param_1 + 0x58) = (int)uVar11;
                return (int)uVar11;
              }
            }
          }
        }
      }
    }
  }
  lVar12 = func_0x00e899f0();
  iVar8 = (int)lVar12;
  aiStack_c8[1] = 0x901c7;
  uStack_dc = param_2;
  puStack_d8 = &uStack_48;
  iStack_d4 = param_1;
  puStack_d0 = param_3;
  puStack_cc = &uStack_38;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  if (cRam0141c700 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141c700 = '\x01';
  }
  puVar10 = extraout_r2;
  if (*(int *)(iVar8 + 0x40) != 0) {
    uStack_f4 = 0xc0a00000;
    UINumericButton::SetNumeric
              (*(int *)(iVar8 + 0x40),(int)((ulonglong)lVar12 >> 0x20),extraout_r2,extraout_r3);
    puVar10 = PTR_DAT_0127ccd8;
    uVar9 = *(uint *)(iVar8 + 0x40);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    puVar7 = (undefined4 *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (puVar7 = *(undefined4 **)(iVar5 + 0x60), puVar7 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar10;
      puVar7 = extraout_r1;
    }
    if (uVar9 != 0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      puVar7 = (undefined4 *)(iVar5 + 0x124);
    }
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    uVar1 = puVar7[2];
    uVar2 = puVar7[3];
    uVar11 = *(undefined8 *)(iVar5 + 0x11c);
    *(undefined8 *)(uVar9 + 0x50) = *(undefined8 *)(iVar5 + 0x114);
    *(undefined8 *)(uVar9 + 0x58) = uVar11;
    *(undefined4 *)(uVar9 + 0x60) = uVar3;
    *(undefined4 *)(uVar9 + 100) = uVar4;
    *(undefined4 *)(uVar9 + 0x68) = uVar1;
    *(undefined4 *)(uVar9 + 0x6c) = uVar2;
    iVar8 = *(int *)(iVar8 + 0x40);
    lVar12 = (ulonglong)uVar9 << 0x20;
    if (iVar8 != 0) {
      UIClickButton::get_Rect(&uStack_ec,iVar8,0);
      uStack_f4 = uStack_e0;
      uVar3 = UINumericButton::set_Rect(iVar8,uStack_ec,uStack_e8,uStack_e4);
      return uVar3;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_f8 = 0x90297;
  uStack_110 = 0x141c700;
  puStack_158 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_14c = 0;
  uStack_15c = 0;
  iVar5 = *(int *)(iVar8 + 0x44);
  uVar3 = extraout_s0;
  uStack_148 = puStack_158;
  uStack_144 = uStack_154;
  uStack_140 = uStack_150;
  uStack_138 = puStack_158;
  uStack_134 = uStack_154;
  uStack_130 = uStack_150;
  uStack_128 = puStack_158;
  uStack_124 = uStack_154;
  uStack_120 = uStack_150;
  uStack_11c = unaff_d8;
  uStack_10c = unaff_r11;
  uStack_108._4_4_ = (int)((ulonglong)lVar12 >> 0x20);
  puStack_100 = puVar10;
  piStack_fc = aiStack_c8;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x3c) = 1;
    *(undefined4 *)(iVar5 + 0x54) = 0xc0a00000;
    uStack_108 = lVar12;
    uVar3 = UINumeric::Set();
    lVar12 = CONCAT44(0xc0a00000,(undefined4)uStack_108);
    if (*(int *)(iVar8 + 0x44) != 0) {
      uStack_1a4 = uStack_e8;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar8 + 0x44),uStack_f4,uStack_f0,uStack_ec);
      lVar12 = CONCAT44(uStack_e8,(undefined4)uStack_108);
      if (*(int *)(iVar8 + 0x44) != 0) {
        UIImage::get_Rect(&uStack_16c,*(int *)(iVar8 + 0x44),0);
        uStack_12c = uStack_16c;
        uStack_128 = uStack_168;
        uStack_124 = uStack_164;
        uStack_120 = uStack_160;
        uVar4 = UnityEngine.Rect::get_x(&uStack_12c,0);
        lVar12 = CONCAT44(&uStack_16c,(undefined4)uStack_108);
        uVar3 = extraout_s0_00;
        if (*(int *)(iVar8 + 0x3c) != 0) {
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(&uStack_17c,*(int *)(iVar8 + 0x3c),0);
          uStack_13c = uStack_17c;
          uStack_138 = uStack_178;
          uStack_134 = uStack_174;
          uStack_130 = uStack_170;
          uVar3 = UnityEngine.Rect::get_x(&uStack_13c,0);
          lVar12 = CONCAT44(&uStack_17c,(undefined4)uStack_108);
          uVar11 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar11;
          *(undefined4 *)(iVar8 + 0x5c) = uVar3;
          if (*(int *)(iVar8 + 0x44) != 0) {
            UIImage::get_Rect(&uStack_18c,*(int *)(iVar8 + 0x44),0);
            uStack_14c = uStack_18c;
            uStack_148 = uStack_188;
            uStack_144 = uStack_184;
            uStack_140 = uStack_180;
            uVar4 = UnityEngine.Rect::get_y(&uStack_14c,0);
            lVar12 = CONCAT44(&uStack_18c,(undefined4)uStack_108);
            uVar3 = extraout_s0_01;
            if (*(int *)(iVar8 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_19c,*(int *)(iVar8 + 0x3c),0);
              uStack_15c = uStack_19c;
              puStack_158 = puStack_198;
              uStack_154 = uStack_194;
              uStack_150 = uStack_190;
              uVar3 = UnityEngine.Rect::get_y(&uStack_15c,0);
              uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar8 + 0x60) = (int)uVar11;
              return (int)uVar11;
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)((ulonglong)lVar12 >> 0x20);
  uStack_108._0_4_ = (undefined4)lVar12;
  iVar5 = func_0x00e899f0(uVar3);
  uStack_1a8 = 0x903a7;
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_200 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1dc = 0;
  uStack_1ec = 0;
  uStack_1fc = 0;
  uStack_20c = 0;
  iVar6 = *(int *)(iVar5 + 0x48);
  uVar3 = extraout_s0_02;
  uStack_1f8 = uStack_208;
  uStack_1f4 = uStack_204;
  uStack_1f0 = uStack_200;
  uStack_1e8 = uStack_208;
  uStack_1e4 = uStack_204;
  uStack_1e0 = uStack_200;
  uStack_1d8 = uStack_208;
  uStack_1d4 = uStack_204;
  uStack_1d0 = uStack_200;
  uStack_1cc = unaff_d8;
  puStack_1c4 = &uStack_15c;
  puStack_1c0 = &uStack_14c;
  puStack_1bc = &uStack_13c;
  iStack_1b8 = iVar8;
  puStack_1b4 = puVar7;
  puStack_1b0 = &uStack_12c;
  ppiStack_1ac = &piStack_fc;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 2;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    puVar7 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar5 + 0x48) != 0) {
      puStack_254 = puStack_198;
      uVar3 = UINumeric::set_Rect(*(int *)(iVar5 + 0x48),uStack_1a4,uStack_1a0,uStack_19c);
      puVar7 = puStack_198;
      if (*(int *)(iVar5 + 0x48) != 0) {
        puVar7 = &uStack_21c;
        UIImage::get_Rect(puVar7,*(int *)(iVar5 + 0x48),0);
        uStack_1dc = uStack_21c;
        uStack_1d8 = uStack_218;
        uStack_1d4 = uStack_214;
        uStack_1d0 = uStack_210;
        uVar4 = UnityEngine.Rect::get_x(&uStack_1dc,0);
        uVar3 = extraout_s0_03;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          puVar7 = &uStack_22c;
          unaff_d8 = CONCAT44(uVar4,uVar4);
          UIImage::get_Rect(puVar7,*(int *)(iVar5 + 0x3c),0);
          uStack_1ec = uStack_22c;
          uStack_1e8 = uStack_228;
          uStack_1e4 = uStack_224;
          uStack_1e0 = uStack_220;
          uVar3 = UnityEngine.Rect::get_x(&uStack_1ec,0);
          uVar11 = FloatVectorSub(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar11;
          *(undefined4 *)(iVar5 + 100) = uVar3;
          if (*(int *)(iVar5 + 0x48) != 0) {
            puVar7 = &uStack_23c;
            UIImage::get_Rect(puVar7,*(int *)(iVar5 + 0x48),0);
            uStack_1fc = uStack_23c;
            uStack_1f8 = uStack_238;
            uStack_1f4 = uStack_234;
            uStack_1f0 = uStack_230;
            uVar4 = UnityEngine.Rect::get_y(&uStack_1fc,0);
            uVar3 = extraout_s0_04;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_24c,*(int *)(iVar5 + 0x3c),0);
              uStack_20c = uStack_24c;
              uStack_208 = uStack_248;
              uStack_204 = uStack_244;
              uStack_200 = uStack_240;
              uVar3 = UnityEngine.Rect::get_y(&uStack_20c,0);
              uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar5 + 0x68) = (int)uVar11;
              return (int)uVar11;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0(uVar3);
  uStack_258 = 0x904b5;
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_28c = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  iVar6 = *(int *)(iVar8 + 0x4c);
  uVar3 = extraout_s0_05;
  uStack_2a8 = uStack_2b8;
  uStack_2a4 = uStack_2b4;
  uStack_2a0 = uStack_2b0;
  uStack_298 = uStack_2b8;
  uStack_294 = uStack_2b4;
  uStack_290 = uStack_2b0;
  uStack_288 = uStack_2b8;
  uStack_284 = uStack_2b4;
  uStack_280 = uStack_2b0;
  uStack_27c = unaff_d8;
  puStack_274 = &uStack_20c;
  puStack_270 = &uStack_1fc;
  puStack_26c = &uStack_1ec;
  iStack_268 = iVar5;
  puStack_264 = puVar7;
  puStack_260 = &uStack_1dc;
  pppiStack_25c = &ppiStack_1ac;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0x3f800000;
    uVar3 = UINumeric::Set();
    if (*(int *)(iVar8 + 0x4c) != 0) {
      uVar3 = UINumeric::set_Rect(*(int *)(iVar8 + 0x4c),puStack_254,uStack_250,uStack_24c);
      if (*(int *)(iVar8 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_2cc,*(int *)(iVar8 + 0x4c),0);
        uStack_28c = uStack_2cc;
        uStack_288 = uStack_2c8;
        uStack_284 = uStack_2c4;
        uStack_280 = uStack_2c0;
        uVar4 = UnityEngine.Rect::get_x(&uStack_28c,0);
        uVar3 = extraout_s0_06;
        if (*(int *)(iVar8 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_2dc,*(int *)(iVar8 + 0x3c),0);
          uStack_29c = uStack_2dc;
          uStack_298 = uStack_2d8;
          uStack_294 = uStack_2d4;
          uStack_290 = uStack_2d0;
          uVar3 = UnityEngine.Rect::get_x(&uStack_29c,0);
          uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar11;
          *(undefined4 *)(iVar8 + 0x6c) = uVar3;
          if (*(int *)(iVar8 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_2ec,*(int *)(iVar8 + 0x4c),0);
            uStack_2ac = uStack_2ec;
            uStack_2a8 = uStack_2e8;
            uStack_2a4 = uStack_2e4;
            uStack_2a0 = uStack_2e0;
            uVar4 = UnityEngine.Rect::get_y(&uStack_2ac,0);
            uVar3 = extraout_s0_07;
            if (*(int *)(iVar8 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_2fc,*(int *)(iVar8 + 0x3c),0);
              uStack_2bc = uStack_2fc;
              uStack_2b8 = uStack_2f8;
              uStack_2b4 = uStack_2f4;
              uStack_2b0 = uStack_2f0;
              uVar3 = UnityEngine.Rect::get_y(&uStack_2bc,0);
              uVar11 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(iVar8 + 0x70) = (int)uVar11;
              return (int)uVar11;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0(uVar3);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar5 + 0x3c),uVar3,0);
    if (*(int *)(iVar5 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar5 + 0x40),uVar3,0);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar5 + 0x44),uVar3,0);
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar5 + 0x48),uVar3,0);
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar5 + 0x4c),uVar3,0);
            if (*(int *)(iVar5 + 0x50) != 0) {
              uVar4 = UIControl::SetParent(*(int *)(iVar5 + 0x50),uVar3,0);
              *(undefined4 *)(iVar5 + 8) = uVar3;
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar6 + 0x3c),uVar4,extraout_r2_00,extraout_r3_00,iVar8,0,&uStack_2bc,
               &uStack_2ac,&uStack_29c,uVar3,iVar5,&uStack_28c);
    if (*(int *)(iVar6 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar6 + 0x40),uVar4,extraout_r2_00,extraout_r3_00,iVar8);
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIControlVisible::SetClip
                  (*(int *)(iVar6 + 0x44),uVar4,extraout_r2_00,extraout_r3_00,iVar8,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          UIControlVisible::SetClip
                    (*(int *)(iVar6 + 0x48),uVar4,extraout_r2_00,extraout_r3_00,iVar8,0);
          if (*(int *)(iVar6 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar6 + 0x4c),uVar4,extraout_r2_00,extraout_r3_00,iVar8,0);
            if (*(int *)(iVar6 + 0x50) != 0) {
              uVar3 = UIControlVisible::SetClip
                                (*(int *)(iVar6 + 0x50),uVar4,extraout_r2_00,extraout_r3_00,iVar8,0)
              ;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar3 = UIControl::get_Rect((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0);
  return uVar3;
}



// void UISliderIAP_UIIAPIcon__SetBuyBtnText (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* price, const MethodInfo* method);
// RVA 0x8c1c8

undefined4
UISliderIAP.UIIAPIcon::SetBuyBtnText
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int ***pppiStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined8 uStack_10c;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141c700 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141c700 = '\x01';
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    uStack_34 = 0xc0a00000;
    UINumericButton::SetNumeric(*(int *)(param_1 + 0x40),param_2,param_3,param_4);
    puVar3 = PTR_DAT_0127ccd8;
    param_2 = *(undefined4 **)(param_1 + 0x40);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    puVar9 = (undefined4 *)(uint)*(byte *)(iVar5 + 0xad);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
       (puVar9 = *(undefined4 **)(iVar5 + 0x60), puVar9 == (undefined4 *)0x0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar3;
      puVar9 = extraout_r1;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      puVar9 = (undefined4 *)(iVar5 + 0x124);
    }
    uVar4 = *puVar9;
    uVar7 = puVar9[1];
    uVar1 = puVar9[2];
    uVar2 = puVar9[3];
    uVar10 = *(undefined8 *)(iVar5 + 0x11c);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(iVar5 + 0x114);
    *(undefined8 *)(param_2 + 0x16) = uVar10;
    param_2[0x18] = uVar4;
    param_2[0x19] = uVar7;
    param_2[0x1a] = uVar1;
    param_2[0x1b] = uVar2;
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 != 0) {
      UIClickButton::get_Rect(&uStack_2c,iVar5,0);
      uStack_34 = iStack_20;
      uVar4 = UINumericButton::set_Rect(iVar5,uStack_2c,puStack_28,uStack_24);
      return uVar4;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_38 = 0x90297;
  puStack_98 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6c = 0;
  uStack_7c = 0;
  uStack_8c = 0;
  uStack_9c = 0;
  iVar6 = *(int *)(iVar5 + 0x44);
  uVar4 = extraout_s0;
  uStack_88 = puStack_98;
  uStack_84 = uStack_94;
  uStack_80 = uStack_90;
  uStack_78 = puStack_98;
  uStack_74 = uStack_94;
  uStack_70 = uStack_90;
  uStack_68 = puStack_98;
  uStack_64 = uStack_94;
  uStack_60 = uStack_90;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x3c) = 1;
    *(undefined4 *)(iVar6 + 0x54) = 0xc0a00000;
    uVar4 = UINumeric::Set();
    param_2 = (undefined4 *)0xc0a00000;
    if (*(int *)(iVar5 + 0x44) != 0) {
      puStack_e4 = puStack_28;
      uVar4 = UINumeric::set_Rect(*(int *)(iVar5 + 0x44),uStack_34,uStack_30,uStack_2c);
      param_2 = puStack_28;
      if (*(int *)(iVar5 + 0x44) != 0) {
        param_2 = &uStack_ac;
        UIImage::get_Rect(param_2,*(int *)(iVar5 + 0x44),0);
        uStack_6c = uStack_ac;
        uStack_68 = uStack_a8;
        uStack_64 = uStack_a4;
        uStack_60 = uStack_a0;
        uVar7 = UnityEngine.Rect::get_x(&uStack_6c,0);
        uVar4 = extraout_s0_00;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          param_2 = &uStack_bc;
          unaff_d8 = CONCAT44(uVar7,uVar7);
          UIImage::get_Rect(param_2,*(int *)(iVar5 + 0x3c),0);
          uStack_7c = uStack_bc;
          uStack_78 = uStack_b8;
          uStack_74 = uStack_b4;
          uStack_70 = uStack_b0;
          uVar4 = UnityEngine.Rect::get_x(&uStack_7c,0);
          uVar10 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
          uVar4 = (undefined4)uVar10;
          *(undefined4 *)(iVar5 + 0x5c) = uVar4;
          if (*(int *)(iVar5 + 0x44) != 0) {
            param_2 = &uStack_cc;
            UIImage::get_Rect(param_2,*(int *)(iVar5 + 0x44),0);
            uStack_8c = uStack_cc;
            uStack_88 = uStack_c8;
            uStack_84 = uStack_c4;
            uStack_80 = uStack_c0;
            uVar7 = UnityEngine.Rect::get_y(&uStack_8c,0);
            uVar4 = extraout_s0_01;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_dc,*(int *)(iVar5 + 0x3c),0);
              uStack_9c = uStack_dc;
              puStack_98 = puStack_d8;
              uStack_94 = uStack_d4;
              uStack_90 = uStack_d0;
              uVar4 = UnityEngine.Rect::get_y(&uStack_9c,0);
              uVar10 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar5 + 0x60) = (int)uVar10;
              return (int)uVar10;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0(uVar4);
  uStack_e8 = 0x903a7;
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_11c = 0;
  uStack_12c = 0;
  uStack_13c = 0;
  uStack_14c = 0;
  iVar8 = *(int *)(iVar6 + 0x48);
  uVar4 = extraout_s0_02;
  uStack_138 = uStack_148;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_128 = uStack_148;
  uStack_124 = uStack_144;
  uStack_120 = uStack_140;
  uStack_118 = uStack_148;
  uStack_114 = uStack_144;
  uStack_110 = uStack_140;
  uStack_10c = unaff_d8;
  puStack_104 = &uStack_9c;
  puStack_100 = &uStack_8c;
  puStack_fc = &uStack_7c;
  iStack_f8 = iVar5;
  puStack_f4 = param_2;
  puStack_f0 = &uStack_6c;
  ppiStack_ec = &piStack_3c;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 2;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar4 = UINumeric::Set();
    param_2 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar6 + 0x48) != 0) {
      puStack_194 = puStack_d8;
      uVar4 = UINumeric::set_Rect(*(int *)(iVar6 + 0x48),puStack_e4,uStack_e0,uStack_dc);
      param_2 = puStack_d8;
      if (*(int *)(iVar6 + 0x48) != 0) {
        param_2 = &uStack_15c;
        UIImage::get_Rect(param_2,*(int *)(iVar6 + 0x48),0);
        uStack_11c = uStack_15c;
        uStack_118 = uStack_158;
        uStack_114 = uStack_154;
        uStack_110 = uStack_150;
        uVar7 = UnityEngine.Rect::get_x(&uStack_11c,0);
        uVar4 = extraout_s0_03;
        if (*(int *)(iVar6 + 0x3c) != 0) {
          param_2 = &uStack_16c;
          unaff_d8 = CONCAT44(uVar7,uVar7);
          UIImage::get_Rect(param_2,*(int *)(iVar6 + 0x3c),0);
          uStack_12c = uStack_16c;
          uStack_128 = uStack_168;
          uStack_124 = uStack_164;
          uStack_120 = uStack_160;
          uVar4 = UnityEngine.Rect::get_x(&uStack_12c,0);
          uVar10 = FloatVectorSub(unaff_d8,CONCAT44(uVar4,uVar4),2,0x20);
          uVar4 = (undefined4)uVar10;
          *(undefined4 *)(iVar6 + 100) = uVar4;
          if (*(int *)(iVar6 + 0x48) != 0) {
            param_2 = &uStack_17c;
            UIImage::get_Rect(param_2,*(int *)(iVar6 + 0x48),0);
            uStack_13c = uStack_17c;
            uStack_138 = uStack_178;
            uStack_134 = uStack_174;
            uStack_130 = uStack_170;
            uVar7 = UnityEngine.Rect::get_y(&uStack_13c,0);
            uVar4 = extraout_s0_04;
            if (*(int *)(iVar6 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_18c,*(int *)(iVar6 + 0x3c),0);
              uStack_14c = uStack_18c;
              uStack_148 = uStack_188;
              uStack_144 = uStack_184;
              uStack_140 = uStack_180;
              uVar4 = UnityEngine.Rect::get_y(&uStack_14c,0);
              uVar10 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar6 + 0x68) = (int)uVar10;
              return (int)uVar10;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0(uVar4);
  uStack_198 = 0x904b5;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  uStack_1dc = 0;
  uStack_1ec = 0;
  uStack_1fc = 0;
  iVar8 = *(int *)(iVar5 + 0x4c);
  uVar4 = extraout_s0_05;
  uStack_1e8 = uStack_1f8;
  uStack_1e4 = uStack_1f4;
  uStack_1e0 = uStack_1f0;
  uStack_1d8 = uStack_1f8;
  uStack_1d4 = uStack_1f4;
  uStack_1d0 = uStack_1f0;
  uStack_1c8 = uStack_1f8;
  uStack_1c4 = uStack_1f4;
  uStack_1c0 = uStack_1f0;
  uStack_1bc = unaff_d8;
  puStack_1b4 = &uStack_14c;
  puStack_1b0 = &uStack_13c;
  puStack_1ac = &uStack_12c;
  iStack_1a8 = iVar6;
  puStack_1a4 = param_2;
  puStack_1a0 = &uStack_11c;
  pppiStack_19c = &ppiStack_ec;
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x3c) = 0;
    *(undefined4 *)(iVar8 + 0x54) = 0x3f800000;
    uVar4 = UINumeric::Set();
    if (*(int *)(iVar5 + 0x4c) != 0) {
      uVar4 = UINumeric::set_Rect(*(int *)(iVar5 + 0x4c),puStack_194,uStack_190,uStack_18c);
      if (*(int *)(iVar5 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_20c,*(int *)(iVar5 + 0x4c),0);
        uStack_1cc = uStack_20c;
        uStack_1c8 = uStack_208;
        uStack_1c4 = uStack_204;
        uStack_1c0 = uStack_200;
        uVar7 = UnityEngine.Rect::get_x(&uStack_1cc,0);
        uVar4 = extraout_s0_06;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_21c,*(int *)(iVar5 + 0x3c),0);
          uStack_1dc = uStack_21c;
          uStack_1d8 = uStack_218;
          uStack_1d4 = uStack_214;
          uStack_1d0 = uStack_210;
          uVar4 = UnityEngine.Rect::get_x(&uStack_1dc,0);
          uVar10 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(uVar4,uVar4),2,0x20);
          uVar4 = (undefined4)uVar10;
          *(undefined4 *)(iVar5 + 0x6c) = uVar4;
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_22c,*(int *)(iVar5 + 0x4c),0);
            uStack_1ec = uStack_22c;
            uStack_1e8 = uStack_228;
            uStack_1e4 = uStack_224;
            uStack_1e0 = uStack_220;
            uVar7 = UnityEngine.Rect::get_y(&uStack_1ec,0);
            uVar4 = extraout_s0_07;
            if (*(int *)(iVar5 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_23c,*(int *)(iVar5 + 0x3c),0);
              uStack_1fc = uStack_23c;
              uStack_1f8 = uStack_238;
              uStack_1f4 = uStack_234;
              uStack_1f0 = uStack_230;
              uVar4 = UnityEngine.Rect::get_y(&uStack_1fc,0);
              uVar10 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(uVar4,uVar4),2,0x20);
              *(int *)(iVar5 + 0x70) = (int)uVar10;
              return (int)uVar10;
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0(uVar4);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar6 + 0x3c),uVar4,0);
    if (*(int *)(iVar6 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar6 + 0x40),uVar4,0);
      if (*(int *)(iVar6 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar6 + 0x44),uVar4,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar6 + 0x48),uVar4,0);
          if (*(int *)(iVar6 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar6 + 0x4c),uVar4,0);
            if (*(int *)(iVar6 + 0x50) != 0) {
              uVar7 = UIControl::SetParent(*(int *)(iVar6 + 0x50),uVar4,0);
              *(undefined4 *)(iVar6 + 8) = uVar4;
              return uVar7;
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  if (*(int *)(iVar8 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar8 + 0x3c),uVar7,extraout_r2,extraout_r3,iVar5,0,&uStack_1fc,&uStack_1ec,
               &uStack_1dc,uVar4,iVar6,&uStack_1cc);
    if (*(int *)(iVar8 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar8 + 0x40),uVar7,extraout_r2,extraout_r3,iVar5);
      if (*(int *)(iVar8 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(iVar8 + 0x44),uVar7,extraout_r2,extraout_r3,iVar5,0);
        if (*(int *)(iVar8 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(iVar8 + 0x48),uVar7,extraout_r2,extraout_r3,iVar5,0);
          if (*(int *)(iVar8 + 0x4c) != 0) {
            UIControlVisible::SetClip(*(int *)(iVar8 + 0x4c),uVar7,extraout_r2,extraout_r3,iVar5,0);
            if (*(int *)(iVar8 + 0x50) != 0) {
              uVar4 = UIControlVisible::SetClip
                                (*(int *)(iVar8 + 0x50),uVar7,extraout_r2,extraout_r3,iVar5,0);
              return uVar4;
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar4 = UIControl::get_Rect((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0);
  return uVar4;
}



// void UISliderIAP_UIIAPIcon__SetMithril (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* mithril, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c298

undefined4 UISliderIAP.UIIAPIcon::SetMithril(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *unaff_r5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int aiStack_b8 [2];
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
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
  undefined4 uStack_2c;
  
  puStack_64 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  iVar1 = *(int *)(param_1 + 0x44);
  uStack_54 = puStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = puStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = puStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3c) = 1;
    unaff_r5 = (undefined4 *)0xc0a00000;
    *(undefined4 *)(iVar1 + 0x54) = 0xc0a00000;
    UINumeric::Set();
    if (*(int *)(param_1 + 0x44) != 0) {
      puStack_b0 = in_stack_0000000c;
      UINumeric::set_Rect(*(int *)(param_1 + 0x44),in_stack_00000000,in_stack_00000004,
                          in_stack_00000008);
      unaff_r5 = in_stack_0000000c;
      if (*(int *)(param_1 + 0x44) != 0) {
        unaff_r5 = &uStack_78;
        UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x44),0);
        uStack_38 = uStack_78;
        uStack_34 = uStack_74;
        uStack_30 = uStack_70;
        uStack_2c = uStack_6c;
        uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          unaff_r5 = &uStack_88;
          unaff_d8 = CONCAT44(uVar2,uVar2);
          UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x3c),0);
          uStack_48 = uStack_88;
          uStack_44 = uStack_84;
          uStack_40 = uStack_80;
          uStack_3c = uStack_7c;
          uVar2 = UnityEngine.Rect::get_x(&uStack_48,0);
          uVar6 = FloatVectorSub(unaff_d8,CONCAT44(uVar2,uVar2),2,0x20);
          *(int *)(param_1 + 0x5c) = (int)uVar6;
          if (*(int *)(param_1 + 0x44) != 0) {
            unaff_r5 = &uStack_98;
            UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x44),0);
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uStack_50 = uStack_90;
            uStack_4c = uStack_8c;
            uVar2 = UnityEngine.Rect::get_y(&uStack_58,0);
            if (*(int *)(param_1 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_a8,*(int *)(param_1 + 0x3c),0);
              uStack_68 = uStack_a8;
              puStack_64 = puStack_a4;
              uStack_60 = uStack_a0;
              uStack_5c = uStack_9c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_68,0);
              uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(param_1 + 0x60) = (int)uVar6;
              return (int)uVar6;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  aiStack_b8[1] = 0x903a7;
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  iVar4 = *(int *)(iVar1 + 0x48);
  uVar2 = extraout_s0;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_fc = uStack_10c;
  uStack_f4 = uStack_114;
  uStack_f0 = uStack_110;
  uStack_ec = uStack_10c;
  uStack_e4 = uStack_114;
  uStack_e0 = uStack_110;
  uStack_dc = uStack_10c;
  uStack_d8 = unaff_d8;
  puStack_d0 = &uStack_68;
  puStack_cc = &uStack_58;
  puStack_c8 = &uStack_48;
  iStack_c4 = param_1;
  puStack_c0 = unaff_r5;
  puStack_bc = &uStack_38;
  aiStack_b8[0] = (int)register0x00000054 + -8;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x3c) = 2;
    *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
    uVar2 = UINumeric::Set();
    unaff_r5 = (undefined4 *)0x3f800000;
    if (*(int *)(iVar1 + 0x48) != 0) {
      puStack_160 = puStack_a4;
      uVar2 = UINumeric::set_Rect(*(int *)(iVar1 + 0x48),puStack_b0,uStack_ac,uStack_a8);
      unaff_r5 = puStack_a4;
      if (*(int *)(iVar1 + 0x48) != 0) {
        unaff_r5 = &uStack_128;
        UIImage::get_Rect(unaff_r5,*(int *)(iVar1 + 0x48),0);
        uStack_e8 = uStack_128;
        uStack_e4 = uStack_124;
        uStack_e0 = uStack_120;
        uStack_dc = uStack_11c;
        uVar3 = UnityEngine.Rect::get_x(&uStack_e8,0);
        uVar2 = extraout_s0_00;
        if (*(int *)(iVar1 + 0x3c) != 0) {
          unaff_r5 = &uStack_138;
          unaff_d8 = CONCAT44(uVar3,uVar3);
          UIImage::get_Rect(unaff_r5,*(int *)(iVar1 + 0x3c),0);
          uStack_f8 = uStack_138;
          uStack_f4 = uStack_134;
          uStack_f0 = uStack_130;
          uStack_ec = uStack_12c;
          uVar2 = UnityEngine.Rect::get_x(&uStack_f8,0);
          uVar6 = FloatVectorSub(unaff_d8,CONCAT44(uVar2,uVar2),2,0x20);
          uVar2 = (undefined4)uVar6;
          *(undefined4 *)(iVar1 + 100) = uVar2;
          if (*(int *)(iVar1 + 0x48) != 0) {
            unaff_r5 = &uStack_148;
            UIImage::get_Rect(unaff_r5,*(int *)(iVar1 + 0x48),0);
            uStack_108 = uStack_148;
            uStack_104 = uStack_144;
            uStack_100 = uStack_140;
            uStack_fc = uStack_13c;
            uVar3 = UnityEngine.Rect::get_y(&uStack_108,0);
            uVar2 = extraout_s0_01;
            if (*(int *)(iVar1 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_158,*(int *)(iVar1 + 0x3c),0);
              uStack_118 = uStack_158;
              uStack_114 = uStack_154;
              uStack_110 = uStack_150;
              uStack_10c = uStack_14c;
              uVar2 = UnityEngine.Rect::get_y(&uStack_118,0);
              uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar2),2,0x20);
              *(int *)(iVar1 + 0x68) = (int)uVar6;
              return (int)uVar6;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar2);
  uStack_164 = 0x904b5;
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_198 = 0;
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  iVar5 = *(int *)(iVar4 + 0x4c);
  uVar2 = extraout_s0_02;
  uStack_1b4 = uStack_1c4;
  uStack_1b0 = uStack_1c0;
  uStack_1ac = uStack_1bc;
  uStack_1a4 = uStack_1c4;
  uStack_1a0 = uStack_1c0;
  uStack_19c = uStack_1bc;
  uStack_194 = uStack_1c4;
  uStack_190 = uStack_1c0;
  uStack_18c = uStack_1bc;
  uStack_188 = unaff_d8;
  puStack_180 = &uStack_118;
  puStack_17c = &uStack_108;
  puStack_178 = &uStack_f8;
  iStack_174 = iVar1;
  puStack_170 = unaff_r5;
  puStack_16c = &uStack_e8;
  piStack_168 = aiStack_b8;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 0x3f800000;
    uVar2 = UINumeric::Set();
    if (*(int *)(iVar4 + 0x4c) != 0) {
      uVar2 = UINumeric::set_Rect(*(int *)(iVar4 + 0x4c),puStack_160,uStack_15c,uStack_158);
      if (*(int *)(iVar4 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_1d8,*(int *)(iVar4 + 0x4c),0);
        uStack_198 = uStack_1d8;
        uStack_194 = uStack_1d4;
        uStack_190 = uStack_1d0;
        uStack_18c = uStack_1cc;
        uVar3 = UnityEngine.Rect::get_x(&uStack_198,0);
        uVar2 = extraout_s0_03;
        if (*(int *)(iVar4 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_1e8,*(int *)(iVar4 + 0x3c),0);
          uStack_1a8 = uStack_1e8;
          uStack_1a4 = uStack_1e4;
          uStack_1a0 = uStack_1e0;
          uStack_19c = uStack_1dc;
          uVar2 = UnityEngine.Rect::get_x(&uStack_1a8,0);
          uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar2),2,0x20);
          uVar2 = (undefined4)uVar6;
          *(undefined4 *)(iVar4 + 0x6c) = uVar2;
          if (*(int *)(iVar4 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_1f8,*(int *)(iVar4 + 0x4c),0);
            uStack_1b8 = uStack_1f8;
            uStack_1b4 = uStack_1f4;
            uStack_1b0 = uStack_1f0;
            uStack_1ac = uStack_1ec;
            uVar3 = UnityEngine.Rect::get_y(&uStack_1b8,0);
            uVar2 = extraout_s0_04;
            if (*(int *)(iVar4 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_208,*(int *)(iVar4 + 0x3c),0);
              uStack_1c8 = uStack_208;
              uStack_1c4 = uStack_204;
              uStack_1c0 = uStack_200;
              uStack_1bc = uStack_1fc;
              uVar2 = UnityEngine.Rect::get_y(&uStack_1c8,0);
              uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar2),2,0x20);
              *(int *)(iVar4 + 0x70) = (int)uVar6;
              return (int)uVar6;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x3c),uVar2,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar2,0);
      if (*(int *)(iVar1 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x44),uVar2,0);
        if (*(int *)(iVar1 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar1 + 0x48),uVar2,0);
          if (*(int *)(iVar1 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar1 + 0x4c),uVar2,0);
            if (*(int *)(iVar1 + 0x50) != 0) {
              uVar3 = UIControl::SetParent(*(int *)(iVar1 + 0x50),uVar2,0);
              *(undefined4 *)(iVar1 + 8) = uVar2;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar5 + 0x3c),uVar3,extraout_r2,extraout_r3,iVar4,0,&uStack_1c8,&uStack_1b8,
               &uStack_1a8,uVar2,iVar1,&uStack_198);
    if (*(int *)(iVar5 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar5 + 0x40),uVar3,extraout_r2,extraout_r3,iVar4);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(iVar5 + 0x44),uVar3,extraout_r2,extraout_r3,iVar4,0);
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(iVar5 + 0x48),uVar3,extraout_r2,extraout_r3,iVar4,0);
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIControlVisible::SetClip(*(int *)(iVar5 + 0x4c),uVar3,extraout_r2,extraout_r3,iVar4,0);
            if (*(int *)(iVar5 + 0x50) != 0) {
              uVar2 = UIControlVisible::SetClip
                                (*(int *)(iVar5 + 0x50),uVar3,extraout_r2,extraout_r3,iVar4,0);
              return uVar2;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = UIControl::get_Rect((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
  return uVar2;
}



// void UISliderIAP_UIIAPIcon__SetOriginal (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* original, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c3a8

undefined4 UISliderIAP.UIIAPIcon::SetOriginal(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *unaff_r5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  iVar1 = *(int *)(param_1 + 0x48);
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3c) = 2;
    unaff_r5 = (undefined4 *)0x3f800000;
    *(undefined4 *)(iVar1 + 0x54) = 0x3f800000;
    UINumeric::Set();
    if (*(int *)(param_1 + 0x48) != 0) {
      puStack_b0 = in_stack_0000000c;
      UINumeric::set_Rect(*(int *)(param_1 + 0x48),in_stack_00000000,in_stack_00000004,
                          in_stack_00000008);
      unaff_r5 = in_stack_0000000c;
      if (*(int *)(param_1 + 0x48) != 0) {
        unaff_r5 = &uStack_78;
        UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x48),0);
        uStack_38 = uStack_78;
        uStack_34 = uStack_74;
        uStack_30 = uStack_70;
        uStack_2c = uStack_6c;
        uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          unaff_r5 = &uStack_88;
          unaff_d8 = CONCAT44(uVar2,uVar2);
          UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x3c),0);
          uStack_48 = uStack_88;
          uStack_44 = uStack_84;
          uStack_40 = uStack_80;
          uStack_3c = uStack_7c;
          uVar2 = UnityEngine.Rect::get_x(&uStack_48,0);
          uVar6 = FloatVectorSub(unaff_d8,CONCAT44(uVar2,uVar2),2,0x20);
          *(int *)(param_1 + 100) = (int)uVar6;
          if (*(int *)(param_1 + 0x48) != 0) {
            unaff_r5 = &uStack_98;
            UIImage::get_Rect(unaff_r5,*(int *)(param_1 + 0x48),0);
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uStack_50 = uStack_90;
            uStack_4c = uStack_8c;
            uVar2 = UnityEngine.Rect::get_y(&uStack_58,0);
            if (*(int *)(param_1 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_a8,*(int *)(param_1 + 0x3c),0);
              uStack_68 = uStack_a8;
              uStack_64 = uStack_a4;
              uStack_60 = uStack_a0;
              uStack_5c = uStack_9c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_68,0);
              uVar6 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(param_1 + 0x68) = (int)uVar6;
              return (int)uVar6;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_b4 = 0x904b5;
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_118 = 0;
  iVar4 = *(int *)(iVar1 + 0x4c);
  uVar2 = extraout_s0;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_fc = uStack_10c;
  uStack_f4 = uStack_114;
  uStack_f0 = uStack_110;
  uStack_ec = uStack_10c;
  uStack_e4 = uStack_114;
  uStack_e0 = uStack_110;
  uStack_dc = uStack_10c;
  uStack_d8 = unaff_d8;
  puStack_d0 = &uStack_68;
  puStack_cc = &uStack_58;
  puStack_c8 = &uStack_48;
  iStack_c4 = param_1;
  puStack_c0 = unaff_r5;
  puStack_bc = &uStack_38;
  iStack_b8 = (int)register0x00000054 + -8;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x54) = 0x3f800000;
    uVar2 = UINumeric::Set();
    if (*(int *)(iVar1 + 0x4c) != 0) {
      uVar2 = UINumeric::set_Rect(*(int *)(iVar1 + 0x4c),puStack_b0,uStack_ac,uStack_a8);
      if (*(int *)(iVar1 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_128,*(int *)(iVar1 + 0x4c),0);
        uStack_e8 = uStack_128;
        uStack_e4 = uStack_124;
        uStack_e0 = uStack_120;
        uStack_dc = uStack_11c;
        uVar3 = UnityEngine.Rect::get_x(&uStack_e8,0);
        uVar2 = extraout_s0_00;
        if (*(int *)(iVar1 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_138,*(int *)(iVar1 + 0x3c),0);
          uStack_f8 = uStack_138;
          uStack_f4 = uStack_134;
          uStack_f0 = uStack_130;
          uStack_ec = uStack_12c;
          uVar2 = UnityEngine.Rect::get_x(&uStack_f8,0);
          uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar2),2,0x20);
          uVar2 = (undefined4)uVar6;
          *(undefined4 *)(iVar1 + 0x6c) = uVar2;
          if (*(int *)(iVar1 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_148,*(int *)(iVar1 + 0x4c),0);
            uStack_108 = uStack_148;
            uStack_104 = uStack_144;
            uStack_100 = uStack_140;
            uStack_fc = uStack_13c;
            uVar3 = UnityEngine.Rect::get_y(&uStack_108,0);
            uVar2 = extraout_s0_01;
            if (*(int *)(iVar1 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_158,*(int *)(iVar1 + 0x3c),0);
              uStack_118 = uStack_158;
              uStack_114 = uStack_154;
              uStack_110 = uStack_150;
              uStack_10c = uStack_14c;
              uVar2 = UnityEngine.Rect::get_y(&uStack_118,0);
              uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar2),2,0x20);
              *(int *)(iVar1 + 0x70) = (int)uVar6;
              return (int)uVar6;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar4 + 0x3c),uVar2,0);
    if (*(int *)(iVar4 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar4 + 0x40),uVar2,0);
      if (*(int *)(iVar4 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar4 + 0x44),uVar2,0);
        if (*(int *)(iVar4 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar4 + 0x48),uVar2,0);
          if (*(int *)(iVar4 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar4 + 0x4c),uVar2,0);
            if (*(int *)(iVar4 + 0x50) != 0) {
              uVar3 = UIControl::SetParent(*(int *)(iVar4 + 0x50),uVar2,0);
              *(undefined4 *)(iVar4 + 8) = uVar2;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar5 + 0x3c),uVar3,extraout_r2,extraout_r3,iVar1,0,&uStack_118,&uStack_108,
               &uStack_f8,uVar2,iVar4,&uStack_e8);
    if (*(int *)(iVar5 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar5 + 0x40),uVar3,extraout_r2,extraout_r3,iVar1);
      if (*(int *)(iVar5 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(iVar5 + 0x44),uVar3,extraout_r2,extraout_r3,iVar1,0);
        if (*(int *)(iVar5 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(iVar5 + 0x48),uVar3,extraout_r2,extraout_r3,iVar1,0);
          if (*(int *)(iVar5 + 0x4c) != 0) {
            UIControlVisible::SetClip(*(int *)(iVar5 + 0x4c),uVar3,extraout_r2,extraout_r3,iVar1,0);
            if (*(int *)(iVar5 + 0x50) != 0) {
              uVar2 = UIControlVisible::SetClip
                                (*(int *)(iVar5 + 0x50),uVar3,extraout_r2,extraout_r3,iVar1,0);
              return uVar2;
            }
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uVar2 = UIControl::get_Rect((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
  return uVar2;
}



// void UISliderIAP_UIIAPIcon__SetSaving (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* saving, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c4b4

undefined4 UISliderIAP.UIIAPIcon::SetSaving(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  iVar1 = *(int *)(param_1 + 0x4c);
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0x3f800000;
    UINumeric::Set();
    if (*(int *)(param_1 + 0x4c) != 0) {
      UINumeric::set_Rect(*(int *)(param_1 + 0x4c),in_stack_00000000,in_stack_00000004,
                          in_stack_00000008);
      if (*(int *)(param_1 + 0x4c) != 0) {
        UIImage::get_Rect(&uStack_78,*(int *)(param_1 + 0x4c),0);
        uStack_38 = uStack_78;
        uStack_34 = uStack_74;
        uStack_30 = uStack_70;
        uStack_2c = uStack_6c;
        uVar2 = UnityEngine.Rect::get_x(&uStack_38,0);
        if (*(int *)(param_1 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_88,*(int *)(param_1 + 0x3c),0);
          uStack_48 = uStack_88;
          uStack_44 = uStack_84;
          uStack_40 = uStack_80;
          uStack_3c = uStack_7c;
          uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
          uVar5 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
          *(int *)(param_1 + 0x6c) = (int)uVar5;
          if (*(int *)(param_1 + 0x4c) != 0) {
            UIImage::get_Rect(&uStack_98,*(int *)(param_1 + 0x4c),0);
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uStack_50 = uStack_90;
            uStack_4c = uStack_8c;
            uVar2 = UnityEngine.Rect::get_y(&uStack_58,0);
            if (*(int *)(param_1 + 0x3c) != 0) {
              UIImage::get_Rect(&uStack_a8,*(int *)(param_1 + 0x3c),0);
              uStack_68 = uStack_a8;
              uStack_64 = uStack_a4;
              uStack_60 = uStack_a0;
              uStack_5c = uStack_9c;
              uVar3 = UnityEngine.Rect::get_y(&uStack_68,0);
              uVar5 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
              *(int *)(param_1 + 0x70) = (int)uVar5;
              return (int)uVar5;
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(iVar1 + 0x3c),uVar2,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(iVar1 + 0x40),uVar2,0);
      if (*(int *)(iVar1 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(iVar1 + 0x44),uVar2,0);
        if (*(int *)(iVar1 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(iVar1 + 0x48),uVar2,0);
          if (*(int *)(iVar1 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(iVar1 + 0x4c),uVar2,0);
            if (*(int *)(iVar1 + 0x50) != 0) {
              uVar3 = UIControl::SetParent(*(int *)(iVar1 + 0x50),uVar2,0);
              *(undefined4 *)(iVar1 + 8) = uVar2;
              return uVar3;
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    UIControlVisible::SetClip
              (*(int *)(iVar4 + 0x3c),uVar3,extraout_r2,extraout_r3,param_1,0,&uStack_68,&uStack_58,
               &uStack_48,uVar2,iVar1,&uStack_38);
    if (*(int *)(iVar4 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar4 + 0x40),uVar3,extraout_r2,extraout_r3,param_1);
      if (*(int *)(iVar4 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(iVar4 + 0x44),uVar3,extraout_r2,extraout_r3,param_1,0);
        if (*(int *)(iVar4 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(iVar4 + 0x48),uVar3,extraout_r2,extraout_r3,param_1,0);
          if (*(int *)(iVar4 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar4 + 0x4c),uVar3,extraout_r2,extraout_r3,param_1,0);
            if (*(int *)(iVar4 + 0x50) != 0) {
              uVar2 = UIControlVisible::SetClip
                                (*(int *)(iVar4 + 0x50),uVar3,extraout_r2,extraout_r3,param_1,0);
              return uVar2;
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uVar2 = UIControl::get_Rect((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0);
  return uVar2;
}



// void UISliderIAP_UIIAPIcon__SetParentEx (UISliderIAP_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x8c5c0

void UISliderIAP.UIIAPIcon::SetParentEx(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::SetParent(*(int *)(param_1 + 0x3c),param_2,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIControl::SetParent(*(int *)(param_1 + 0x40),param_2,0);
      if (*(int *)(param_1 + 0x44) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x44),param_2,0);
        if (*(int *)(param_1 + 0x48) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x48),param_2,0);
          if (*(int *)(param_1 + 0x4c) != 0) {
            UIControl::SetParent(*(int *)(param_1 + 0x4c),param_2,0);
            if (*(int *)(param_1 + 0x50) != 0) {
              UIControl::SetParent(*(int *)(param_1 + 0x50),param_2,0);
              *(undefined4 *)(param_1 + 8) = param_2;
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    UIControlVisible::SetClip(*(int *)(iVar1 + 0x3c),uVar2,extraout_r2,extraout_r3,unaff_r4,0);
    if (*(int *)(iVar1 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(iVar1 + 0x40),uVar2,extraout_r2,extraout_r3,unaff_r4);
      if (*(int *)(iVar1 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(iVar1 + 0x44),uVar2,extraout_r2,extraout_r3,unaff_r4,0);
        if (*(int *)(iVar1 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(iVar1 + 0x48),uVar2,extraout_r2,extraout_r3,unaff_r4,0)
          ;
          if (*(int *)(iVar1 + 0x4c) != 0) {
            UIControlVisible::SetClip
                      (*(int *)(iVar1 + 0x4c),uVar2,extraout_r2,extraout_r3,unaff_r4,0);
            if (*(int *)(iVar1 + 0x50) != 0) {
              UIControlVisible::SetClip
                        (*(int *)(iVar1 + 0x50),uVar2,extraout_r2,extraout_r3,unaff_r4,0);
              return;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0);
  return;
}



// void UISliderIAP_UIIAPIcon__SetClip (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x8c624

void UISliderIAP.UIIAPIcon::SetClip
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControlVisible::SetClip(*(int *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UINumericButton::SetClip(*(int *)(param_1 + 0x40),param_2,param_3,param_4,param_5);
      if (*(int *)(param_1 + 0x44) != 0) {
        UIControlVisible::SetClip(*(int *)(param_1 + 0x44),param_2,param_3,param_4,param_5,0);
        if (*(int *)(param_1 + 0x48) != 0) {
          UIControlVisible::SetClip(*(int *)(param_1 + 0x48),param_2,param_3,param_4,param_5,0);
          if (*(int *)(param_1 + 0x4c) != 0) {
            UIControlVisible::SetClip(*(int *)(param_1 + 0x4c),param_2,param_3,param_4,param_5,0);
            if (*(int *)(param_1 + 0x50) != 0) {
              UIControlVisible::SetClip(*(int *)(param_1 + 0x50),param_2,param_3,param_4,param_5,0);
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0);
  return;
}



// UnityEngine_Rect_o UISliderIAP_UIIAPIcon__get_Rect (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8c6c0

void UISliderIAP.UIIAPIcon::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void UISliderIAP_UIIAPIcon__set_Rect (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x8c6cc

void UISliderIAP.UIIAPIcon::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  undefined1 **ppuStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int iStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  longlong lStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  longlong lStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  longlong lStack_180;
  undefined8 uStack_178;
  longlong lStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  longlong lStack_120;
  undefined8 uStack_118;
  longlong lStack_110;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined8 uStack_f8;
  longlong lStack_f0;
  undefined8 uStack_e8;
  longlong lStack_e0;
  undefined8 uStack_d8;
  longlong lStack_d0;
  undefined8 uStack_c8;
  longlong lStack_c0;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  undefined8 uStack_78;
  longlong lStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  
  uVar6 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar7 << 0x20;
  uStack_68 = CONCAT44(iVar4,uVar8);
  lStack_80 = (ulonglong)uVar7 << 0x20;
  uStack_78 = CONCAT44(iVar4,uVar8);
  lStack_90 = (ulonglong)uVar7 << 0x20;
  uStack_88 = CONCAT44(iVar4,uVar8);
  lStack_a0 = (ulonglong)uVar7 << 0x20;
  uStack_98 = CONCAT44(iVar4,uVar8);
  lStack_b0 = (ulonglong)uVar7 << 0x20;
  uStack_a8 = CONCAT44(iVar4,uVar8);
  lStack_c0 = (ulonglong)uVar7 << 0x20;
  uStack_b8 = CONCAT44(iVar4,uVar8);
  lStack_d0 = (ulonglong)uVar7 << 0x20;
  uStack_c8 = CONCAT44(iVar4,uVar8);
  lStack_e0 = (ulonglong)uVar7 << 0x20;
  uStack_d8 = CONCAT44(iVar4,uVar8);
  lStack_f0 = (ulonglong)uVar7 << 0x20;
  uStack_e8 = CONCAT44(iVar4,uVar8);
  lStack_100 = (ulonglong)uVar7 << 0x20;
  uStack_f8 = CONCAT44(iVar4,uVar8);
  iStack_54 = param_5;
  iStack_200 = param_5;
  uStack_1fc = 0;
  uStack_60 = param_2;
  uStack_5c = param_3;
  uStack_58 = param_4;
  UIControl::set_Rect(param_1);
  if (*(int *)(param_1 + 0x3c) != 0) {
    iStack_200 = param_5;
    uStack_1fc = 0;
    UIImage::set_Rect(*(int *)(param_1 + 0x3c),param_2,param_3,param_4);
    iVar5 = *(int *)(param_1 + 0x40);
    uVar1 = UnityEngine.Rect::get_x(&uStack_60,0);
    uVar9 = *(undefined4 *)(param_1 + 0x54);
    uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0x58);
      UIClickButton::get_Rect(&lStack_110,*(int *)(param_1 + 0x40),0);
      lStack_70 = lStack_110;
      uStack_68 = uStack_108;
      uVar3 = UnityEngine.Rect::get_width(&lStack_70,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        UIClickButton::get_Rect(&lStack_120,*(int *)(param_1 + 0x40),0);
        uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar11),2);
        uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),2);
        lStack_80 = lStack_120;
        uStack_78 = uStack_118;
        iStack_200 = UnityEngine.Rect::get_height(&lStack_80,0);
        uStack_1fc = 0;
        uStack_130 = uVar6;
        uStack_12c = uVar7;
        uStack_128 = uVar8;
        iStack_124 = iVar4;
        UnityEngine.Rect::_ctor(&uStack_130,(int)uVar10,(int)uVar12,uVar3);
        if (iVar5 != 0) {
          iStack_200 = iStack_124;
          UINumericButton::set_Rect(iVar5,uStack_130,uStack_12c,uStack_128);
          iVar5 = *(int *)(param_1 + 0x44);
          uVar1 = UnityEngine.Rect::get_x(&uStack_60,0);
          uVar9 = *(undefined4 *)(param_1 + 0x5c);
          uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
          if (*(int *)(param_1 + 0x44) != 0) {
            uVar11 = *(undefined4 *)(param_1 + 0x60);
            UIImage::get_Rect(&lStack_140,*(int *)(param_1 + 0x44),0);
            lStack_90 = lStack_140;
            uStack_88 = uStack_138;
            uVar3 = UnityEngine.Rect::get_width(&lStack_90,0);
            if (*(int *)(param_1 + 0x44) != 0) {
              UIImage::get_Rect(&lStack_150,*(int *)(param_1 + 0x44),0);
              uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                      CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar11),2);
              uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                      CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9),2);
              lStack_a0 = lStack_150;
              uStack_98 = uStack_148;
              iStack_200 = UnityEngine.Rect::get_height(&lStack_a0,0);
              uStack_1fc = 0;
              uStack_160 = uVar6;
              uStack_15c = uVar7;
              uStack_158 = uVar8;
              iStack_154 = iVar4;
              UnityEngine.Rect::_ctor(&uStack_160,(int)uVar10,(int)uVar12,uVar3);
              if (iVar5 != 0) {
                iStack_200 = iStack_154;
                UINumeric::set_Rect(iVar5,uStack_160,uStack_15c,uStack_158);
                iVar5 = *(int *)(param_1 + 0x48);
                uVar1 = UnityEngine.Rect::get_x(&uStack_60,0);
                uVar9 = *(undefined4 *)(param_1 + 100);
                uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
                if (*(int *)(param_1 + 0x48) != 0) {
                  uVar11 = *(undefined4 *)(param_1 + 0x68);
                  UIImage::get_Rect(&lStack_170,*(int *)(param_1 + 0x48),0);
                  lStack_b0 = lStack_170;
                  uStack_a8 = uStack_168;
                  uVar3 = UnityEngine.Rect::get_width(&lStack_b0,0);
                  if (*(int *)(param_1 + 0x48) != 0) {
                    UIImage::get_Rect(&lStack_180,*(int *)(param_1 + 0x48),0);
                    uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                            CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar11),2);
                    uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                            CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9),2);
                    lStack_c0 = lStack_180;
                    uStack_b8 = uStack_178;
                    iStack_200 = UnityEngine.Rect::get_height(&lStack_c0,0);
                    uStack_1fc = 0;
                    uStack_190 = uVar6;
                    uStack_18c = uVar7;
                    uStack_188 = uVar8;
                    iStack_184 = iVar4;
                    UnityEngine.Rect::_ctor(&uStack_190,(int)uVar10,(int)uVar12,uVar3);
                    if (iVar5 != 0) {
                      iStack_200 = iStack_184;
                      UINumeric::set_Rect(iVar5,uStack_190,uStack_18c,uStack_188);
                      iVar5 = *(int *)(param_1 + 0x4c);
                      uVar1 = UnityEngine.Rect::get_x(&uStack_60,0);
                      uVar9 = *(undefined4 *)(param_1 + 0x6c);
                      uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
                      if (*(int *)(param_1 + 0x4c) != 0) {
                        uVar11 = *(undefined4 *)(param_1 + 0x70);
                        UIImage::get_Rect(&lStack_1a0,*(int *)(param_1 + 0x4c),0);
                        lStack_d0 = lStack_1a0;
                        uStack_c8 = uStack_198;
                        uVar3 = UnityEngine.Rect::get_width(&lStack_d0,0);
                        if (*(int *)(param_1 + 0x4c) != 0) {
                          UIImage::get_Rect(&lStack_1b0,*(int *)(param_1 + 0x4c),0);
                          uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                  CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar11),
                                                  2);
                          uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                                  CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar9),2
                                                 );
                          lStack_e0 = lStack_1b0;
                          uStack_d8 = uStack_1a8;
                          iStack_200 = UnityEngine.Rect::get_height(&lStack_e0,0);
                          uStack_1fc = 0;
                          uStack_1c0 = uVar6;
                          uStack_1bc = uVar7;
                          uStack_1b8 = uVar8;
                          iStack_1b4 = iVar4;
                          UnityEngine.Rect::_ctor(&uStack_1c0,(int)uVar10,(int)uVar12,uVar3);
                          if (iVar5 != 0) {
                            iStack_200 = iStack_1b4;
                            UINumeric::set_Rect(iVar5,uStack_1c0,uStack_1bc,uStack_1b8);
                            iVar5 = *(int *)(param_1 + 0x50);
                            uVar1 = UnityEngine.Rect::get_x(&uStack_60,0);
                            uVar9 = *(undefined4 *)(param_1 + 0x74);
                            uVar2 = UnityEngine.Rect::get_y(&uStack_60,0);
                            if (*(int *)(param_1 + 0x50) != 0) {
                              uVar11 = *(undefined4 *)(param_1 + 0x78);
                              UIImage::get_Rect(&lStack_1d0,*(int *)(param_1 + 0x50),0);
                              lStack_f0 = lStack_1d0;
                              uStack_e8 = uStack_1c8;
                              uVar3 = UnityEngine.Rect::get_width(&lStack_f0,0);
                              if (*(int *)(param_1 + 0x50) != 0) {
                                UIImage::get_Rect(&lStack_1e0,*(int *)(param_1 + 0x50),0);
                                uVar12 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                                        CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                                                                 uVar11),2);
                                uVar10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),
                                                        CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                                                 uVar9),2);
                                lStack_100 = lStack_1e0;
                                uStack_f8 = uStack_1d8;
                                param_1 = UnityEngine.Rect::get_height(&lStack_100,0);
                                uStack_1fc = 0;
                                iStack_200 = param_1;
                                uStack_1f0 = uVar6;
                                uStack_1ec = uVar7;
                                uStack_1e8 = uVar8;
                                iStack_1e4 = iVar4;
                                UnityEngine.Rect::_ctor(&uStack_1f0,(int)uVar10,(int)uVar12,uVar3);
                                if (iVar5 != 0) {
                                  iStack_200 = iStack_1e4;
                                  uStack_1fc = 0;
                                  UIImage::set_Rect(iVar5,uStack_1f0,uStack_1ec,uStack_1e8);
                                  return;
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
  iVar4 = func_0x00e899f0();
  uStack_204 = 0x90ad3;
  iStack_20c = param_1;
  puStack_208 = auStack_50 + 0x48;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_214,5);
    (*(code *)*puStack_210)(uStack_214);
    if (*(int *)(iVar4 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_214,5);
      (*(code *)*puStack_210)(uStack_214);
      if (*(int *)(iVar4 + 0x44) != 0) {
        func_0x00e97d5c(&uStack_214,5);
        (*(code *)*puStack_210)(uStack_214);
        if (*(int *)(iVar4 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_214,5);
          (*(code *)*puStack_210)(uStack_214);
          if (*(int *)(iVar4 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_214,5);
            (*(code *)*puStack_210)(uStack_214);
            if (*(int *)(iVar4 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_214,5);
              (*(code *)*puStack_210)(uStack_214);
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_218 = 0x90b5f;
  iStack_220 = iVar4;
  ppuStack_21c = &puStack_208;
  UIPanelX::Destory();
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (*(int *)(iVar5 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (*(int *)(iVar5 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (*(int *)(iVar5 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  if (*(int *)(iVar5 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_228,7);
    (*(code *)*puStack_224)(uStack_228);
  }
  return;
}



// void UISliderIAP_UIIAPIcon__Draw (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8cad4

void UISliderIAP.UIIAPIcon::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      if (*(int *)(param_1 + 0x44) != 0) {
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*uStack_10)(uStack_14);
        if (*(int *)(param_1 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_14,5);
          (*(code *)*uStack_10)(uStack_14);
          if (*(int *)(param_1 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_14,5);
            (*(code *)*uStack_10)(uStack_14);
            if (*(int *)(param_1 + 0x50) != 0) {
              func_0x00e97d5c(&uStack_14,5);
              (*(code *)*uStack_10)(uStack_14);
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x90b5f;
  iStack_20 = param_1;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory();
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (*(int *)(iVar1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UISliderIAP_UIIAPIcon__Destory (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x8cb60

void UISliderIAP.UIIAPIcon::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



