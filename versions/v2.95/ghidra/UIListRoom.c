// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIListRoom___ctor (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x821d8

void UIListRoom::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c64c == '\0') {
    uVar1 = func_0x00e8e7f8(0x46d);
    *(undefined4 *)PTR_DAT_0127d328 = uVar1;
    uVar1 = func_0x00e8e864(0x8000026d);
    *(undefined4 *)PTR_DAT_0127d2e8 = uVar1;
    cRam0141c64c = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2e8);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UIListRoom___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8225c

void UIListRoom::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141c650 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c650 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3);
  iVar4 = func_0x00e860a0(uVar3,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0xd;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x11) = 0xe;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x12) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127d3a4 + 0x50) = iVar4;
    return;
  }
  uVar9 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  if (cRam0141c654 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar6;
    cRam0141c654 = '\x01';
  }
  iVar7 = Res2DManager::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = Res2DManager::GetGameText(iVar7,0), iVar7 != 0)) {
    if (5 < *(int *)(iVar7 + 0xc)) {
      iVar8 = Res2DManager::GetInstance(0,0);
      if (*(uint *)(iVar7 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar8 == 0) goto LAB_000864ae;
      uVar6 = Res2DManager::SplitString(iVar8,*(undefined4 *)(iVar7 + 0x24),0);
      *(undefined4 *)(iVar4 + 0x5c) = uVar6;
    }
    puVar1 = PTR_DAT_0127d3a0;
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar7,0);
    *(int *)(iVar4 + 0x50) = iVar7;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar7 != 0) {
      UIImage::AddObject(iVar7,uVar3,0,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
      iVar7 = *(int *)(iVar4 + 0x50);
      if (iVar7 != 0) {
        UIImage::GetObjectRect(&uStack_3c,iVar7,0);
        UIImage::set_Rect(iVar7,uStack_3c,uStack_38,uStack_34,uStack_30,0);
        if (*(int *)(iVar4 + 0x50) != 0) {
          UIControl::SetParent(*(int *)(iVar4 + 0x50),iVar4,0);
          iVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(iVar7,0);
          *(int *)(iVar4 + 0x54) = iVar7;
          if (iVar7 != 0) {
            UIImage::AddObject(iVar7,uVar3,0,0x17,0);
            iVar7 = *(int *)(iVar4 + 0x54);
            if (iVar7 != 0) {
              UIImage::GetObjectRect(&uStack_4c,iVar7,0);
              UIImage::set_Rect(iVar7,uStack_4c,uStack_48,uStack_44,uStack_40,0);
              if (*(int *)(iVar4 + 0x54) != 0) {
                UIControl::SetParent(*(int *)(iVar4 + 0x54),iVar4,0);
                if (*(int *)(iVar4 + 0x54) != 0) {
                  UIControl::set_Visible(*(int *)(iVar4 + 0x54),0,0);
                  *(int *)(iVar4 + 0x38) = iVar4;
                  UIControl::set_Visible(iVar4,1,0);
                  UIControl::set_Enable(iVar4,1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000864ae:
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 0x38) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}



// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8230c

void UIListRoom::Create(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c654 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = Res2DManager::GetGameText(iVar4,0), iVar4 != 0)) {
    if (5 < *(int *)(iVar4 + 0xc)) {
      iVar5 = Res2DManager::GetInstance(0,0);
      if (*(uint *)(iVar4 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar5 == 0) goto LAB_000864ae;
      uVar3 = Res2DManager::SplitString(iVar5,*(undefined4 *)(iVar4 + 0x24),0);
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
    }
    puVar1 = PTR_DAT_0127d3a0;
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(iVar4,0);
    *(int *)(param_1 + 0x50) = iVar4;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      UIImage::AddObject(iVar4,param_2,0,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
      iVar4 = *(int *)(param_1 + 0x50);
      if (iVar4 != 0) {
        UIImage::GetObjectRect(&uStack_30,iVar4,0);
        UIImage::set_Rect(iVar4,uStack_30,uStack_2c,uStack_28,uStack_24,0);
        if (*(int *)(param_1 + 0x50) != 0) {
          UIControl::SetParent(*(int *)(param_1 + 0x50),param_1,0);
          iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(iVar4,0);
          *(int *)(param_1 + 0x54) = iVar4;
          if (iVar4 != 0) {
            UIImage::AddObject(iVar4,param_2,0,0x17,0);
            iVar4 = *(int *)(param_1 + 0x54);
            if (iVar4 != 0) {
              UIImage::GetObjectRect(&uStack_40,iVar4,0);
              UIImage::set_Rect(iVar4,uStack_40,uStack_3c,uStack_38,uStack_34,0);
              if (*(int *)(param_1 + 0x54) != 0) {
                UIControl::SetParent(*(int *)(param_1 + 0x54),param_1,0);
                if (*(int *)(param_1 + 0x54) != 0) {
                  UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
                  *(int *)(param_1 + 0x38) = param_1;
                  UIControl::set_Visible(param_1,1,0);
                  UIControl::set_Enable(param_1,1,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000864ae:
  uVar6 = func_0x00e899f0();
  *(int *)((int)uVar6 + 0x38) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}



// void UIListRoom__Add (UIListRoom_o* __this, UIListRoom_UIRoomIcon_o* room, const MethodInfo* method);
// RVA 0x824d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListRoom::Add(int param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  longlong *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  longlong *extraout_r3;
  int iVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  uint unaff_s17;
  uint uVar24;
  undefined4 unaff_s18;
  longlong *plVar25;
  undefined4 unaff_s19;
  longlong *plVar26;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 ****ppppuStack_728;
  undefined4 uStack_724;
  longlong *plStack_720;
  longlong *plStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 *puStack_6f0;
  uint uStack_6ec;
  longlong *plStack_6e8;
  longlong *plStack_6e4;
  longlong *plStack_6e0;
  longlong *plStack_6dc;
  longlong *plStack_6d8;
  undefined4 uStack_6d4;
  uint uStack_6d0;
  longlong *plStack_6cc;
  longlong *plStack_6c8;
  undefined4 uStack_6c4;
  uint uStack_6c0;
  longlong *plStack_6bc;
  longlong *plStack_6b8;
  int iStack_6b4;
  uint uStack_6b0;
  longlong *plStack_6ac;
  longlong *plStack_6a8;
  int iStack_6a4;
  uint uStack_6a0;
  longlong *plStack_69c;
  longlong *plStack_698;
  undefined4 uStack_694;
  uint uStack_690;
  longlong *plStack_68c;
  longlong *plStack_688;
  undefined4 uStack_684;
  uint uStack_680;
  longlong *plStack_67c;
  longlong *plStack_678;
  longlong lStack_674;
  undefined8 uStack_66c;
  undefined4 uStack_664;
  uint uStack_660;
  longlong *plStack_65c;
  longlong *plStack_658;
  int iStack_654;
  uint uStack_650;
  longlong *plStack_64c;
  longlong *plStack_648;
  int iStack_644;
  uint uStack_640;
  longlong *plStack_63c;
  longlong *plStack_638;
  undefined4 uStack_634;
  uint uStack_630;
  longlong *plStack_62c;
  longlong *plStack_628;
  longlong lStack_624;
  undefined8 uStack_61c;
  undefined4 uStack_614;
  uint uStack_610;
  longlong *plStack_60c;
  longlong *plStack_608;
  undefined4 uStack_604;
  uint uStack_600;
  longlong *plStack_5fc;
  longlong *plStack_5f8;
  undefined4 uStack_5f4;
  uint uStack_5f0;
  longlong *plStack_5ec;
  longlong *plStack_5e8;
  longlong lStack_5e4;
  undefined8 uStack_5dc;
  undefined4 uStack_5d4;
  uint uStack_5d0;
  longlong *plStack_5cc;
  longlong *plStack_5c8;
  undefined4 uStack_5c4;
  uint uStack_5c0;
  longlong *plStack_5bc;
  longlong *plStack_5b8;
  undefined4 uStack_5b4;
  uint uStack_5b0;
  longlong *plStack_5ac;
  longlong *plStack_5a8;
  longlong lStack_5a4;
  undefined8 uStack_59c;
  undefined4 uStack_594;
  uint uStack_590;
  longlong *plStack_58c;
  longlong *plStack_588;
  int iStack_584;
  uint uStack_580;
  longlong *plStack_57c;
  longlong *plStack_578;
  int iStack_574;
  uint uStack_570;
  longlong *plStack_56c;
  longlong *plStack_568;
  undefined4 uStack_564;
  uint uStack_560;
  longlong *plStack_55c;
  longlong *plStack_558;
  longlong lStack_554;
  undefined8 uStack_54c;
  undefined4 uStack_544;
  uint uStack_540;
  longlong *plStack_53c;
  longlong *plStack_538;
  undefined4 uStack_534;
  uint uStack_530;
  longlong *plStack_52c;
  longlong *plStack_528;
  undefined1 auStack_524 [4];
  undefined1 auStack_520 [4];
  undefined4 uStack_51c;
  uint uStack_518;
  longlong *plStack_514;
  longlong *plStack_510;
  longlong lStack_50c;
  undefined8 uStack_504;
  int iStack_4fc;
  uint uStack_4f8;
  longlong *plStack_4f4;
  longlong *plStack_4f0;
  undefined4 uStack_4ec;
  uint uStack_4e8;
  longlong *plStack_4e4;
  longlong *plStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uint uStack_4c8;
  longlong *plStack_4c4;
  longlong *plStack_4c0;
  longlong lStack_4bc;
  undefined8 uStack_4b4;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  longlong *plStack_4a4;
  longlong *plStack_4a0;
  int iStack_49c;
  uint uStack_498;
  longlong *plStack_494;
  longlong *plStack_490;
  int iStack_48c;
  uint uStack_488;
  longlong *plStack_484;
  longlong *plStack_480;
  undefined4 uStack_47c;
  uint uStack_478;
  longlong *plStack_474;
  longlong *plStack_470;
  undefined4 uStack_46c;
  uint uStack_468;
  longlong *plStack_464;
  longlong *plStack_460;
  undefined4 uStack_45c;
  uint uStack_458;
  longlong *plStack_454;
  longlong *plStack_450;
  int iStack_44c;
  uint uStack_448;
  longlong *plStack_444;
  longlong *plStack_440;
  int iStack_43c;
  uint uStack_438;
  longlong *plStack_434;
  longlong *plStack_430;
  undefined4 uStack_42c;
  uint uStack_428;
  longlong *plStack_424;
  longlong *plStack_420;
  longlong lStack_41c;
  undefined8 uStack_414;
  undefined4 uStack_40c;
  uint uStack_408;
  longlong *plStack_404;
  longlong *plStack_400;
  int iStack_3fc;
  uint uStack_3f8;
  longlong *plStack_3f4;
  longlong *plStack_3f0;
  int iStack_3ec;
  uint uStack_3e8;
  longlong *plStack_3e4;
  longlong *plStack_3e0;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  longlong *plStack_3d4;
  longlong *plStack_3d0;
  int iStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  longlong *plStack_3c0;
  int iStack_3bc;
  uint uStack_3b8;
  longlong *plStack_3b4;
  longlong *plStack_3b0;
  longlong lStack_3ac;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  uint uStack_398;
  longlong *plStack_394;
  longlong *plStack_390;
  int iStack_38c;
  uint uStack_388;
  longlong *plStack_384;
  longlong *plStack_380;
  int iStack_37c;
  uint uStack_378;
  longlong *plStack_374;
  longlong *plStack_370;
  longlong lStack_36c;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  uint uStack_358;
  longlong *plStack_354;
  longlong *plStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  longlong *plStack_344;
  longlong *plStack_340;
  longlong lStack_33c;
  undefined8 uStack_334;
  undefined4 uStack_32c;
  uint uStack_328;
  longlong *plStack_324;
  longlong *plStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  longlong *plStack_314;
  longlong *plStack_310;
  longlong lStack_30c;
  undefined8 uStack_304;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  longlong *plStack_2f4;
  longlong *plStack_2f0;
  int iStack_2ec;
  uint uStack_2e8;
  longlong *plStack_2e4;
  longlong *plStack_2e0;
  int iStack_2dc;
  uint uStack_2d8;
  longlong *plStack_2d4;
  longlong *plStack_2d0;
  undefined2 auStack_2cc [2];
  longlong lStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  longlong *plStack_2b0;
  longlong *plStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_2a4;
  longlong *plStack_2a0;
  longlong *plStack_29c;
  longlong lStack_298;
  undefined8 uStack_290;
  int iStack_288;
  uint uStack_284;
  longlong *plStack_280;
  longlong *plStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  longlong *plStack_270;
  longlong *plStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  uint uStack_254;
  longlong *plStack_250;
  longlong *plStack_24c;
  int iStack_248;
  uint uStack_244;
  longlong *plStack_240;
  longlong *plStack_23c;
  int iStack_238;
  uint uStack_234;
  longlong *plStack_230;
  longlong *plStack_22c;
  undefined4 uStack_228;
  uint uStack_224;
  longlong *plStack_220;
  longlong *plStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  int iStack_208;
  uint uStack_204;
  longlong *plStack_200;
  longlong *plStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  longlong *plStack_1ec;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  longlong *plStack_1d0;
  longlong *plStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  longlong *plStack_1c0;
  longlong *plStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  longlong *plStack_1b0;
  longlong *plStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  longlong *plStack_1a0;
  longlong *plStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  int ***pppiStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong lStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((param_2 != 0) &&
     (UIListRoom.UIRoomIcon::SetParentEx(param_2,param_1), *(int *)(param_1 + 0x4c) != 0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,param_2);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_1c = 0x86507;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar7 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_2c = 0x8652b;
  iStack_34 = param_2;
  ppiStack_30 = &piStack_20;
  if (*(int *)(iVar7 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_3c,0x17);
    (*(code *)*puStack_38)(uStack_3c);
    *(undefined4 *)(iVar7 + 0x5c) = 0;
    return;
  }
  uVar30 = func_0x00e899f0();
  uVar16 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar7 = (int)uVar30;
  uStack_40 = 0x86555;
  uVar11 = 0;
  uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  lStack_c8 = (ulonglong)uVar24 << 0x20;
  uStack_c0 = CONCAT44(uVar13,uVar12);
  uStack_b4 = uVar24;
  uStack_b0 = uVar12;
  uStack_ac = uVar13;
  uStack_a4 = uVar24;
  uStack_a0 = uVar12;
  uStack_9c = uVar13;
  uStack_94 = uVar24;
  uStack_90 = uVar12;
  uStack_8c = uVar13;
  pppiStack_44 = &ppiStack_30;
  if (uVar16 == 0xffffffff) {
    *(undefined4 *)(iVar7 + 0x58) = 0xffffffff;
    if (*(int *)(iVar7 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar7 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar7 + 0x58) = uVar16 & 0xff;
    unaff_s16 = uVar11;
    unaff_s17 = uVar24;
    unaff_s18 = uVar12;
    unaff_s19 = uVar13;
    if ((*(int *)(iVar7 + 0x54) != 0) &&
       (UIControl::set_Visible(*(int *)(iVar7 + 0x54),1,0), unaff_s16 = uVar11, unaff_s17 = uVar24,
       unaff_s18 = uVar12, unaff_s19 = uVar13, *(int *)(iVar7 + 0x4c) != 0)) {
      iVar20 = *(int *)(iVar7 + 0x54);
      func_0x00e97d5c(&uStack_88,0x1f);
      uVar30 = (*(code *)*puStack_84)(uStack_88,uVar16);
      iVar19 = (int)((ulonglong)uVar30 >> 0x20);
      iVar17 = (int)uVar30;
      if (iVar17 != 0) {
        iVar19 = *(int *)(iVar17 + 0x3c);
        iStack_11c = iVar20;
      }
      unaff_s16 = uVar11;
      unaff_s17 = uVar24;
      unaff_s18 = uVar12;
      unaff_s19 = uVar13;
      if (iVar17 != 0 && iVar19 != 0) {
        UIImage::get_Rect(&uStack_d8,iVar19,0);
        uStack_98 = uStack_d8;
        uStack_94 = uStack_d4;
        uStack_90 = uStack_d0;
        uStack_8c = uStack_cc;
        uVar8 = UnityEngine.Rect::get_x(&uStack_98,0);
        unaff_s16 = uVar11;
        unaff_s17 = uVar24;
        unaff_s18 = uVar12;
        unaff_s19 = uVar13;
        if (*(int *)(iVar7 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_88,0x1f);
          uVar30 = (*(code *)*puStack_84)(uStack_88,uVar16);
          iVar19 = (int)((ulonglong)uVar30 >> 0x20);
          iVar17 = (int)uVar30;
          if (iVar17 != 0) {
            iVar19 = *(int *)(iVar17 + 0x3c);
          }
          unaff_s16 = uVar11;
          unaff_s17 = uVar24;
          unaff_s18 = uVar12;
          unaff_s19 = uVar13;
          if (iVar17 != 0 && iVar19 != 0) {
            UIImage::get_Rect(&uStack_e8,iVar19,0);
            uStack_a8 = uStack_e8;
            uStack_a4 = uStack_e4;
            uStack_a0 = uStack_e0;
            uStack_9c = uStack_dc;
            uVar9 = UnityEngine.Rect::get_y(&uStack_a8,0);
            unaff_s16 = uVar11;
            unaff_s17 = uVar24;
            unaff_s18 = uVar12;
            unaff_s19 = uVar13;
            if (*(int *)(iVar7 + 0x54) != 0) {
              UIImage::get_Rect(&uStack_f8,*(int *)(iVar7 + 0x54),0);
              uStack_b8 = uStack_f8;
              uStack_b4 = uStack_f4;
              uStack_b0 = uStack_f0;
              uStack_ac = uStack_ec;
              uVar10 = UnityEngine.Rect::get_width(&uStack_b8,0);
              unaff_s16 = uVar11;
              unaff_s17 = uVar24;
              unaff_s18 = uVar12;
              unaff_s19 = uVar13;
              if (*(int *)(iVar7 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar30 = (*(code *)*puStack_84)(uStack_88,uVar16);
                iVar7 = (int)((ulonglong)uVar30 >> 0x20);
                iVar19 = (int)uVar30;
                if (iVar19 != 0) {
                  iVar7 = *(int *)(iVar19 + 0x3c);
                }
                unaff_s16 = uVar11;
                unaff_s17 = uVar24;
                unaff_s18 = uVar12;
                unaff_s19 = uVar13;
                if (iVar19 != 0 && iVar7 != 0) {
                  UIImage::get_Rect(&lStack_108,iVar7,0);
                  unaff_d10 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
                  lStack_c8 = lStack_108;
                  uStack_c0 = uStack_100;
                  uStack_130 = UnityEngine.Rect::get_height(&lStack_c8,0);
                  uStack_12c = 0;
                  uStack_118 = uVar11;
                  uStack_114 = uVar24;
                  uStack_110 = uVar12;
                  uStack_10c = uVar13;
                  UnityEngine.Rect::_ctor(&uStack_118,(int)unaff_d10,uVar9,uVar10);
                  unaff_s16 = uVar11;
                  unaff_s17 = uVar24;
                  unaff_s18 = uVar12;
                  unaff_s19 = uVar13;
                  if (iStack_11c != 0) {
                    uStack_130 = uStack_10c;
                    uStack_12c = 0;
                    UIImage::set_Rect(iStack_11c,uStack_118,uStack_114,uStack_110);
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
  uVar31 = func_0x00e899f0();
  plVar14 = (longlong *)(uVar31 >> 0x20);
  plVar18 = (longlong *)uVar31;
  uStack_134 = 0x86721;
  plStack_6e8 = extraout_r2;
  uStack_190 = unaff_s16;
  uStack_18c = unaff_s17;
  uStack_188 = unaff_s18;
  uStack_184 = unaff_s19;
  uStack_180 = unaff_d10;
  pppiStack_138 = (int ***)&pppiStack_44;
  if (cRam0141c658 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
  }
  uVar11 = 0;
  uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  plVar25 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar26 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  iStack_1c8 = 0;
  uStack_1d8 = 0;
  lStack_1e8 = (ulonglong)uVar24 << 0x20;
  uStack_1e0 = CONCAT44(plVar26,plVar25);
  iStack_1f8 = 0;
  iStack_208 = 0;
  uStack_218 = 0;
  uStack_228 = 0;
  iStack_238 = 0;
  iStack_248 = 0;
  uStack_258 = 0;
  lStack_268 = (ulonglong)uVar24 << 0x20;
  uStack_260 = CONCAT44(plVar26,plVar25);
  uStack_278 = 0;
  iStack_288 = 0;
  lStack_298 = (ulonglong)uVar24 << 0x20;
  uStack_290 = CONCAT44(plVar26,plVar25);
  uStack_2a8 = 0;
  uStack_2b8 = 0;
  lStack_2c8 = (ulonglong)uVar24 << 0x20;
  uStack_2c0 = CONCAT44(plVar26,plVar25);
  auStack_2cc[0] = 0;
  iStack_1b8 = 0;
  iStack_2dc = 0;
  iStack_2ec = 0;
  uStack_2fc = 0;
  lStack_30c = (ulonglong)uVar24 << 0x20;
  uStack_304 = CONCAT44(plVar26,plVar25);
  uStack_31c = 0;
  uStack_32c = 0;
  lStack_33c = (ulonglong)uVar24 << 0x20;
  uStack_334 = CONCAT44(plVar26,plVar25);
  uStack_34c = 0;
  uStack_35c = 0;
  lStack_36c = (ulonglong)uVar24 << 0x20;
  uStack_364 = CONCAT44(plVar26,plVar25);
  iStack_37c = 0;
  iStack_38c = 0;
  uStack_39c = 0;
  lStack_3ac = (ulonglong)uVar24 << 0x20;
  uStack_3a4 = CONCAT44(plVar26,plVar25);
  iStack_3bc = 0;
  iStack_3cc = 0;
  uStack_3dc = 0;
  uStack_3d8 = uVar24;
  plStack_3d4 = plVar25;
  plStack_3d0 = plVar26;
  uStack_3c8 = uVar24;
  plStack_3c4 = plVar25;
  plStack_3c0 = plVar26;
  uStack_3b8 = uVar24;
  plStack_3b4 = plVar25;
  plStack_3b0 = plVar26;
  uStack_398 = uVar24;
  plStack_394 = plVar25;
  plStack_390 = plVar26;
  uStack_388 = uVar24;
  plStack_384 = plVar25;
  plStack_380 = plVar26;
  uStack_378 = uVar24;
  plStack_374 = plVar25;
  plStack_370 = plVar26;
  uStack_358 = uVar24;
  plStack_354 = plVar25;
  plStack_350 = plVar26;
  uStack_348 = uVar24;
  plStack_344 = plVar25;
  plStack_340 = plVar26;
  uStack_328 = uVar24;
  plStack_324 = plVar25;
  plStack_320 = plVar26;
  uStack_318 = uVar24;
  plStack_314 = plVar25;
  plStack_310 = plVar26;
  uStack_2f8 = uVar24;
  plStack_2f4 = plVar25;
  plStack_2f0 = plVar26;
  uStack_2e8 = uVar24;
  plStack_2e4 = plVar25;
  plStack_2e0 = plVar26;
  uStack_2d8 = uVar24;
  plStack_2d4 = plVar25;
  plStack_2d0 = plVar26;
  uStack_2b4 = uVar24;
  plStack_2b0 = plVar25;
  plStack_2ac = plVar26;
  uStack_2a4 = uVar24;
  plStack_2a0 = plVar25;
  plStack_29c = plVar26;
  uStack_284 = uVar24;
  plStack_280 = plVar25;
  plStack_27c = plVar26;
  uStack_274 = uVar24;
  plStack_270 = plVar25;
  plStack_26c = plVar26;
  uStack_254 = uVar24;
  plStack_250 = plVar25;
  plStack_24c = plVar26;
  uStack_244 = uVar24;
  plStack_240 = plVar25;
  plStack_23c = plVar26;
  uStack_234 = uVar24;
  plStack_230 = plVar25;
  plStack_22c = plVar26;
  uStack_224 = uVar24;
  plStack_220 = plVar25;
  plStack_21c = plVar26;
  uStack_214 = uVar24;
  plStack_210 = plVar25;
  plStack_20c = plVar26;
  uStack_204 = uVar24;
  plStack_200 = plVar25;
  plStack_1fc = plVar26;
  uStack_1f4 = uVar24;
  plStack_1f0 = plVar25;
  plStack_1ec = plVar26;
  uStack_1d4 = uVar24;
  plStack_1d0 = plVar25;
  plStack_1cc = plVar26;
  uStack_1c4 = uVar24;
  plStack_1c0 = plVar25;
  plStack_1bc = plVar26;
  uStack_1b4 = uVar24;
  plStack_1b0 = plVar25;
  plStack_1ac = plVar26;
  uStack_1a4 = uVar24;
  plStack_1a0 = plVar25;
  plStack_19c = plVar26;
  uVar2 = CONCAT44(0x141c658,extraout_r3);
  if (extraout_r3 == (longlong *)0x0) {
LAB_0008845a:
    uVar31 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar31;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar31 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    plVar21 = (longlong *)0x0;
    iVar7 = Room::getPing(extraout_r3,0);
    if (0x32 < iVar7) {
      if (iVar7 < 0x65) {
        plVar21 = (longlong *)0x1;
      }
      else if (iVar7 < 0xc9) {
        plVar21 = (longlong *)0x2;
      }
      else {
        plVar21 = (longlong *)0x3;
        if (0x15e < iVar7) {
          plVar21 = (longlong *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(plVar21,extraout_r3);
    plVar22 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      plVar23 = plVar21;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      plVar15 = plVar22;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      plVar21 = plVar23;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      plVar23 = plVar21;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      plVar18 = plVar15;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
LAB_00088412:
      plVar15 = plVar23;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      plVar14 = plVar15;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      plVar15 = plVar18;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
LAB_0008843a:
      plVar21 = plVar14;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
LAB_00088442:
      uVar2 = CONCAT44(plVar21,plVar15);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
    if (iVar7 == 0) goto LAB_000883a6;
    if ((*(int *)(iVar7 + 0x40) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar7 + 0x40),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883aa;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar14);
    iVar7 = 0;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x40);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088482;
    plStack_720 = (longlong *)0x0;
    UIImage::SetTexture(iVar7,plStack_6e8,10,plVar21);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
    if (iVar7 == 0) goto LAB_000883ae;
    plStack_6e0 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b2;
    plVar22 = *(longlong **)(iVar7 + 0x40);
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
    if (iVar7 == 0) goto LAB_000883b2;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883b6;
    plVar21 = (longlong *)&iStack_3ec;
    uVar1 = CONCAT44(plVar21,plVar22);
    UIImage::get_Rect(plVar21,*(int *)(iVar7 + 0x3c),0);
    iStack_1b8 = iStack_3ec;
    uStack_1b4 = uStack_3e8;
    plStack_1b0 = plStack_3e4;
    plStack_1ac = plStack_3e0;
    uVar12 = UnityEngine.Rect::get_x(&iStack_1b8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar30 = (*(code *)*puStack_194)(uStack_198,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
      plStack_6e4 = plVar22;
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088486;
    plVar21 = (longlong *)&iStack_3fc;
    UIImage::get_Rect(plVar21,iVar7,0);
    iStack_1c8 = iStack_3fc;
    uStack_1c4 = uStack_3f8;
    plStack_1c0 = plStack_3f4;
    plStack_1bc = plStack_3f0;
    uVar13 = UnityEngine.Rect::get_width(&iStack_1c8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
    if (iVar7 == 0) goto LAB_000883ba;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883be;
    UIImage::get_Rect(&uStack_40c,*(int *)(iVar7 + 0x3c),0);
    uStack_1d8 = uStack_40c;
    uStack_1d4 = uStack_408;
    plStack_1d0 = plStack_404;
    plStack_1cc = plStack_400;
    plVar21 = (longlong *)UnityEngine.Rect::get_y(&uStack_1d8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar30 = (*(code *)*puStack_194)(uStack_198,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    uVar1 = CONCAT44(plVar21,plVar22);
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008848a;
    UIImage::get_Rect(&lStack_41c,iVar7,0);
    uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00086c68);
    uVar30 = FloatVectorAdd(CONCAT44(plVar21,plVar21),0xc1a00000c1a00000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    lStack_1e8 = lStack_41c;
    uStack_1e0 = uStack_414;
    plVar21 = (longlong *)UnityEngine.Rect::get_height(&lStack_1e8,0);
    plStack_71c = (longlong *)0x0;
    plStack_720 = plVar21;
    uStack_42c = uVar11;
    uStack_428 = uVar24;
    plStack_424 = plVar25;
    plStack_420 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_42c,(int)uVar28,(int)uVar30,0x42a00000);
    plVar23 = plStack_420;
    plVar22 = (longlong *)0x0;
    if (plStack_6e4 == (longlong *)0x0) goto LAB_000883c2;
    plStack_720 = plStack_420;
    plStack_71c = (longlong *)0x0;
    UIImage::set_Rect(plStack_6e4,uStack_42c,uStack_428,plStack_424);
    plVar15 = plStack_6e8;
    plVar21 = plVar23;
    plVar22 = plVar18;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar14);
    plVar21 = plStack_6e0;
    iVar7 = 0;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x44);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008848e;
    UIControl::set_Visible(iVar7,1,0);
    iVar7 = Room::getGameMode(plVar21,0);
    if (iVar7 == 2) {
      if (*(int *)((int)plVar18 + 0x4c) != 0) {
        func_0x00e97d5c(&uStack_198,0x1f);
        iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
        if (iVar7 != 0) {
          iVar19 = *(int *)(iVar7 + 0x44);
          iVar7 = Room::getMapID(plVar21,0);
          puVar5 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar31 & 0xffffffff;
          if (iVar19 != 0) {
            uVar12 = 8;
            iVar7 = iVar7 - *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100);
            plVar21 = plVar15;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    plVar15 = (longlong *)Room::getGameMode(plVar21,0);
    uVar1 = uVar31;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar14);
    if (iVar7 == 0) goto LAB_0008847e;
    iVar19 = *(int *)(iVar7 + 0x44);
    uVar2 = CONCAT44(iVar19,plVar18);
    uVar1 = CONCAT44(iVar19,plVar18);
    iVar7 = Room::getMapID(plVar21,0);
    puVar5 = PTR_DAT_0127cb44;
    if (plVar15 != (longlong *)0x1) {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar5;
      }
      if (iVar19 != 0) {
        uVar12 = 9;
        iVar7 = (iVar7 - *(int *)(*(int *)(iVar17 + 0x50) + 0x60)) -
                *(int *)(*(int *)(iVar17 + 0x50) + 100);
        plVar21 = plStack_6e8;
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (iVar19 == 0) goto LAB_0008847e;
    uVar12 = 7;
    plVar21 = plStack_6e8;
LAB_00086cb2:
    plStack_720 = (longlong *)0x0;
    UIImage::SetTexture(iVar19,plVar21,uVar12,iVar7);
    uVar2 = uVar31;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar14);
    iVar7 = extraout_r2_00;
    if (iVar19 != 0) {
      iVar7 = *(int *)((int)plVar18 + 0x4c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088492;
    plVar23 = *(longlong **)(iVar19 + 0x44);
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar30 = (*(code *)*puStack_194)(uStack_198,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
      plVar15 = plVar14;
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088496;
    plVar21 = (longlong *)&iStack_43c;
    UIImage::get_Rect(plVar21,iVar7,0);
    iStack_1f8 = iStack_43c;
    uStack_1f4 = uStack_438;
    plStack_1f0 = plStack_434;
    plStack_1ec = plStack_430;
    plVar14 = (longlong *)UnityEngine.Rect::get_x(&iStack_1f8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
    if (iVar7 == 0) goto LAB_000883c6;
    plStack_6e4 = plVar23;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883ca;
    plVar21 = (longlong *)&iStack_44c;
    uVar31 = CONCAT44(plVar21,plVar18);
    UIImage::get_Rect(plVar21,*(int *)(iVar7 + 0x3c),0);
    iStack_208 = iStack_44c;
    uStack_204 = uStack_448;
    plStack_200 = plStack_444;
    plStack_1fc = plStack_440;
    uVar12 = UnityEngine.Rect::get_width(&iStack_208,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar30 = (*(code *)*puStack_194)(uStack_198,plVar15);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008849a;
    UIImage::get_Rect(&uStack_45c,iVar7,0);
    uStack_218 = uStack_45c;
    uStack_214 = uStack_458;
    plStack_210 = plStack_454;
    plStack_20c = plStack_450;
    plVar21 = (longlong *)UnityEngine.Rect::get_y(&uStack_218,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
    if (iVar7 == 0) goto LAB_000883ce;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883d2;
    UIImage::get_Rect(&uStack_46c,*(int *)(iVar7 + 0x3c),0);
    uVar28 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar12,uVar12),2);
    uVar30 = FloatVectorAdd(CONCAT44(plVar21,plVar21),0x3f8000003f800000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    uStack_228 = uStack_46c;
    uStack_224 = uStack_468;
    plStack_220 = plStack_464;
    plStack_21c = plStack_460;
    uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1,_UNK_00086c6c),2);
    plVar21 = (longlong *)UnityEngine.Rect::get_height(&uStack_228,0);
    plStack_71c = (longlong *)0x0;
    plStack_720 = plVar21;
    uStack_47c = uVar11;
    uStack_478 = uVar24;
    plStack_474 = plVar25;
    plStack_470 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_47c,(int)uVar28,(int)uVar30,0x42b80000);
    plVar23 = plStack_470;
    if (plStack_6e4 == (longlong *)0x0) goto LAB_000883d2;
    plStack_720 = plStack_470;
    plStack_71c = (longlong *)0x0;
    UIImage::set_Rect(plStack_6e4,uStack_47c,uStack_478,plStack_474);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_198,0x1f);
    plVar23 = (longlong *)(*(code *)*puStack_194)(uStack_198,plVar15);
    uVar31 = CONCAT44(plVar23,plVar15);
    iVar7 = Room::getRoomName(plStack_6e0,0);
    plVar22 = plVar15;
    if (plVar23 == (longlong *)0x0) goto LAB_000883d6;
    *(int *)((int)plVar23 + 0x4c) = iVar7;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar32 = (*(code *)*puStack_194)(uStack_198,plVar15);
    iVar19 = (int)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    plVar21 = plVar14;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
      plVar21 = plVar15;
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_0008849e;
    plVar23 = (longlong *)&iStack_48c;
    UIImage::get_Rect(plVar23,iVar19,0);
    iStack_238 = iStack_48c;
    uStack_234 = uStack_488;
    plStack_230 = plStack_484;
    plStack_22c = plStack_480;
    uVar12 = UnityEngine.Rect::get_x(&iStack_238,0);
    plStack_6e4 = (longlong *)PTR_DAT_0127ccd8;
    iVar19 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = (int)*plStack_6e4;
    }
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883de;
    uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar21);
    if (iVar19 == 0) goto LAB_000883de;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883e2;
    plVar23 = (longlong *)&iStack_49c;
    UIImage::get_Rect(plVar23,*(int *)(iVar19 + 0x3c),0);
    iStack_248 = iStack_49c;
    uStack_244 = uStack_498;
    plStack_240 = plStack_494;
    plStack_23c = plStack_490;
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&iStack_248,0);
    uVar31 = CONCAT44(plVar23,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar32 = (*(code *)*puStack_194)(uStack_198,plVar21);
    iVar19 = (int)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_000884a2;
    UIImage::get_Rect(&uStack_4ac,iVar19,0);
    uStack_258 = uStack_4ac;
    uStack_254 = uStack_4a8;
    plStack_250 = plStack_4a4;
    plStack_24c = plStack_4a0;
    plVar23 = (longlong *)UnityEngine.Rect::get_height(&uStack_258,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar21);
    if (iVar19 == 0) goto LAB_000883e6;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883ea;
    uVar32 = CONCAT44(plVar15,plVar15);
    plVar15 = (longlong *)0x0;
    UIImage::get_Rect(&lStack_4bc,*(int *)(iVar19 + 0x3c),0);
    uVar32 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar13),uVar32,2,0x20);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),_UNK_00086c70);
    uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar30,2);
    uVar32 = FloatVectorAdd(uVar32,0x4180000041800000,2);
    lStack_268 = lStack_4bc;
    uStack_260 = uStack_4b4;
    uVar32 = FloatVectorSub(uVar32,CONCAT44(plVar23,plVar23),2,0x20);
    plStack_720 = (longlong *)UnityEngine.Rect::get_height(&lStack_268,0);
    plStack_71c = (longlong *)0x0;
    uStack_4cc = uVar11;
    uStack_4c8 = uVar24;
    plStack_4c4 = plVar25;
    plStack_4c0 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_4cc,(int)uVar28,(int)uVar32,0x43c80000);
    plStack_720 = plStack_4c4;
    plStack_71c = plStack_4c0;
    uStack_718 = 0;
    UIConstant::GetRectForScreenAdaptived(&uStack_4dc,0,uStack_4cc,uStack_4c8);
    plVar23 = (longlong *)&uStack_4dc;
    if (iVar7 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar7 + 0x50) = uStack_4dc;
    *(undefined4 *)(iVar7 + 0x54) = uStack_4d8;
    *(undefined4 *)(iVar7 + 0x58) = uStack_4d4;
    *(undefined4 *)(iVar7 + 0x5c) = uStack_4d0;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
    if (iVar7 == 0) goto LAB_000883ee;
    if ((*(int *)(iVar7 + 100) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar7 + 100),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883f2;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
    plVar14 = plVar21;
    if (iVar7 == 0) goto LAB_0008843a;
    if (*(int *)(iVar7 + 100) == 0) {
LAB_00087380:
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
      plVar14 = plStack_6e0;
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x60) == 0)) goto LAB_000883f6;
      UIControl::set_Visible(*(int *)(iVar7 + 0x60),1,0);
      plVar23 = plVar21;
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_198,0x1f);
      plStack_6d8 = plVar21;
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
      if (iVar7 == 0) goto LAB_000883fa;
      iVar7 = *(int *)(iVar7 + 0x60);
      plStack_6dc = plVar18;
      auStack_520[0] = Room::getJoinedPlayer(plVar14,0);
      puVar5 = PTR_DAT_0127ca3c;
      plVar15 = (longlong *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_520);
      auStack_524[0] = Room::getMaxPlayer(plVar14,0);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar5,auStack_524);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plStack_720 = (longlong *)0x0;
      uVar12 = System.String::Concat(0,plVar15,*(undefined4 *)PTR_DAT_0127c93c,uVar12);
      iVar19 = (int)*plStack_6e4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = (int)*plStack_6e4;
      }
      puVar5 = PTR_DAT_0127d408;
      plVar23 = (longlong *)0x0;
      if (iVar7 == 0) goto LAB_000883fe;
      iVar19 = *(int *)(iVar19 + 0x50);
      plVar15 = (longlong *)0x42800000;
      plStack_720 = *(longlong **)(iVar19 + 0xf8);
      plStack_71c = *(longlong **)(iVar19 + 0xfc);
      uStack_718 = *(undefined4 *)(iVar19 + 0x100);
      uStack_714 = 0x42800000;
      uStack_710 = 0;
      FrUIText::Set(iVar7,*(undefined4 *)PTR_DAT_0127d408,uVar12,*(undefined4 *)(iVar19 + 0xf4));
      plVar23 = plStack_6dc;
      if (*(int *)((int)plStack_6dc + 0x4c) == 0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_198,0x1f);
      plVar15 = plStack_6d8;
      uVar31 = CONCAT44(plVar23,plStack_6d8);
      iVar19 = (*(code *)*puStack_194)(uStack_198,plStack_6d8);
      iVar7 = 0;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x60);
      }
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(iVar7,3,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_00088402;
      plVar18 = plVar15;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088406;
      uVar16 = *(uint *)(iVar7 + 0x60);
      puStack_6f0 = (undefined4 *)puVar5;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_00088406;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_0008840a;
      UIImage::get_Rect(&uStack_534,*(int *)(iVar7 + 0x3c),0);
      uStack_2a8 = uStack_534;
      uStack_2a4 = uStack_530;
      plStack_2a0 = plStack_52c;
      plStack_29c = plStack_528;
      plVar18 = (longlong *)UnityEngine.Rect::get_x(&uStack_2a8,0);
      uVar31 = CONCAT44(plVar23,plVar18);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar32 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar19 = (int)uVar32;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x3c);
        uStack_6ec = uVar16;
      }
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884aa;
      UIImage::get_Rect(&uStack_544,iVar7,0);
      uStack_2b8 = uStack_544;
      uStack_2b4 = uStack_540;
      plStack_2b0 = plStack_53c;
      plStack_2ac = plStack_538;
      uVar12 = UnityEngine.Rect::get_y(&uStack_2b8,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_0008840e;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00088412;
      uVar32 = CONCAT44(plVar18,plVar18);
      plVar18 = &lStack_554;
      UIImage::get_Rect(plVar18,*(int *)(iVar7 + 0x3c),0);
      uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),_UNK_00087650);
      uVar27 = FloatVectorAdd(uVar32,uVar28,2);
      uVar32 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0xc0000000c0000000,2);
      lStack_2c8 = lStack_554;
      uStack_2c0 = uStack_54c;
      plStack_720 = (longlong *)UnityEngine.Rect::get_height(&lStack_2c8,0);
      plStack_71c = (longlong *)0x0;
      uStack_564 = uVar11;
      uStack_560 = uVar24;
      plStack_55c = plVar25;
      plStack_558 = plVar26;
      UnityEngine.Rect::_ctor(&uStack_564,(int)uVar27,(int)uVar32,0x42800000);
      if (uStack_6ec == 0) goto LAB_00088412;
      plStack_720 = plStack_558;
      plStack_71c = (longlong *)0x0;
      FrUIText::set_Rect(uStack_6ec,uStack_564,uStack_560,plStack_55c);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_00088416;
      plVar14 = plVar15;
      if ((*(int *)(iVar7 + 0x68) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar7 + 0x68),1,0), *(int *)((int)plVar23 + 0x4c) == 0))
      goto LAB_0008841a;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_0008841e;
      plVar14 = *(longlong **)(iVar7 + 0x68);
      auStack_2cc[0] = Room::getPing(plStack_6e0,0);
      uVar12 = System.Int16::ToString(auStack_2cc,0);
      if (plVar14 == (longlong *)0x0) goto LAB_0008841e;
      iVar7 = *(int *)((int)*plStack_6e4 + 0x50);
      plStack_720 = *(longlong **)(iVar7 + 0xf8);
      plVar18 = *(longlong **)(iVar7 + 0xfc);
      uStack_718 = *(undefined4 *)(iVar7 + 0x100);
      uStack_714 = 0x42a00000;
      uStack_710 = 0;
      plStack_71c = plVar18;
      FrUIText::Set(plVar14,*puStack_6f0,uVar12,*(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      plVar14 = plVar15;
      if (iVar7 == 0) goto LAB_00088422;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088426;
      iVar19 = *(int *)(iVar7 + 0x68);
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_00088426;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_0008842a;
      plVar14 = (longlong *)&iStack_574;
      uVar31 = CONCAT44(plVar14,plVar15);
      UIImage::get_Rect(plVar14,*(int *)(iVar7 + 0x3c),0);
      iStack_2dc = iStack_574;
      uStack_2d8 = uStack_570;
      plStack_2d4 = plStack_56c;
      plStack_2d0 = plStack_568;
      uVar12 = UnityEngine.Rect::get_x(&iStack_2dc,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar32 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar17 = (int)uVar32;
      if (iVar17 != 0) {
        iVar7 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar7 == 0) goto LAB_000884ae;
      plVar14 = (longlong *)&iStack_584;
      UIImage::get_Rect(plVar14,iVar7,0);
      iStack_2ec = iStack_584;
      uStack_2e8 = uStack_580;
      plStack_2e4 = plStack_57c;
      plStack_2e0 = plStack_578;
      uVar13 = UnityEngine.Rect::get_width(&iStack_2ec,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_0008842e;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00088432;
      UIImage::get_Rect(&uStack_594,*(int *)(iVar7 + 0x3c),0);
      uStack_2fc = uStack_594;
      uStack_2f8 = uStack_590;
      plStack_2f4 = plStack_58c;
      plStack_2f0 = plStack_588;
      plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_2fc,0);
      uVar31 = CONCAT44(plVar14,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar32 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar17 = (int)uVar32;
      if (iVar17 != 0) {
        iVar7 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar7 == 0) goto LAB_000884b2;
      UIImage::get_Rect(&lStack_5a4,iVar7,0);
      uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
      uVar32 = FloatVectorAdd(CONCAT44(plVar14,plVar14),0xc1700000c1700000,2);
      uVar29 = FloatVectorAdd(uVar27,uVar29,2);
      lStack_30c = lStack_5a4;
      uStack_304 = uStack_59c;
      uVar29 = FloatVectorAdd(uVar29,0x41a0000041a00000,2);
      plVar14 = (longlong *)UnityEngine.Rect::get_height(&lStack_30c,0);
      plStack_71c = (longlong *)0x0;
      plStack_720 = plVar14;
      uStack_5b4 = uVar11;
      uStack_5b0 = uVar24;
      plStack_5ac = plVar25;
      plStack_5a8 = plVar26;
      UnityEngine.Rect::_ctor(&uStack_5b4,(int)uVar29,(int)uVar32,0x42a00000);
      plVar18 = plStack_5a8;
      if (iVar19 == 0) goto LAB_00088436;
      plStack_720 = plStack_5a8;
      plStack_71c = (longlong *)0x0;
      FrUIText::set_Rect(iVar19,uStack_5b4,uStack_5b0,plStack_5ac);
      plVar14 = plVar18;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088436;
      func_0x00e97d5c(&uStack_198,0x1f);
      plVar21 = (longlong *)(*(code *)*puStack_194)(uStack_198,plVar15);
      plVar18 = plStack_6e0;
      uVar31 = CONCAT44(plVar21,plVar15);
      uVar6 = Room::isHasPassword(plStack_6e0,0);
      plVar14 = plStack_6e8;
      iVar7 = extraout_r2_02;
      if (plVar21 != (longlong *)0x0) {
        *(undefined1 *)((int)plVar21 + 0x6c) = uVar6;
        iVar7 = *(int *)((int)plVar23 + 0x4c);
      }
      if (plVar21 == (longlong *)0x0 || iVar7 == 0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      if (iVar7 == 0) goto LAB_0008843e;
      plVar22 = plVar15;
      if (*(char *)(iVar7 + 0x6c) == '\0') {
LAB_00087b1c:
        if (*(int *)((int)plVar23 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_198,0x1f);
          iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
          iVar7 = 0;
          if (iVar19 != 0) {
            iVar7 = *(int *)(iVar19 + 0x78);
          }
          if (iVar19 != 0 && iVar7 != 0) {
            UIControl::set_Visible(iVar7,1,0);
            iVar7 = Room::getGameMode(plVar18,0);
            if (iVar7 == 2) {
              if (*(int *)((int)plVar23 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_198,0x1f);
                iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                iVar7 = 0;
                if (iVar19 != 0) {
                  iVar7 = *(int *)(iVar19 + 0x78);
                }
                if (iVar19 != 0 && iVar7 != 0) {
                  uVar12 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              iVar7 = Room::getGameMode(plVar18,0);
              if (iVar7 == 1) {
                if (*(int *)((int)plVar23 + 0x4c) != 0) {
                  func_0x00e97d5c(&uStack_198,0x1f);
                  iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                  iVar7 = 0;
                  if (iVar19 != 0) {
                    iVar7 = *(int *)(iVar19 + 0x78);
                  }
                  if (iVar19 != 0 && iVar7 != 0) {
                    uVar12 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                iVar7 = Room::getGameMode(plVar18,0);
                if (iVar7 == 4) {
                  if (*(int *)((int)plVar23 + 0x4c) != 0) {
                    func_0x00e97d5c(&uStack_198,0x1f);
                    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                    iVar7 = 0;
                    if (iVar19 != 0) {
                      iVar7 = *(int *)(iVar19 + 0x78);
                    }
                    if (iVar19 != 0 && iVar7 != 0) {
                      uVar12 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  iVar7 = Room::getGameMode(plVar18,0);
                  if (iVar7 == 3) {
                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                      func_0x00e97d5c(&uStack_198,0x1f);
                      iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                      iVar7 = 0;
                      if (iVar19 != 0) {
                        iVar7 = *(int *)(iVar19 + 0x78);
                      }
                      if (iVar19 != 0 && iVar7 != 0) {
                        uVar12 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    iVar7 = Room::getGameMode(plVar18,0);
                    if (iVar7 == 5) {
                      if (*(int *)((int)plVar23 + 0x4c) != 0) {
                        func_0x00e97d5c(&uStack_198,0x1f);
                        iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                        iVar7 = 0;
                        if (iVar19 != 0) {
                          iVar7 = *(int *)(iVar19 + 0x78);
                        }
                        if (iVar19 != 0 && iVar7 != 0) {
                          uVar12 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      iVar7 = Room::getGameMode(plVar18,0);
                      if (iVar7 == 8) {
                        if (*(int *)((int)plVar23 + 0x4c) != 0) {
                          func_0x00e97d5c(&uStack_198,0x1f);
                          iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                          iVar7 = 0;
                          if (iVar19 != 0) {
                            iVar7 = *(int *)(iVar19 + 0x78);
                          }
                          if (iVar19 != 0 && iVar7 != 0) {
LAB_00087d7c:
                            uVar12 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        iVar7 = Room::getGameMode(plVar18,0);
                        if (iVar7 == 6) {
                          if (*(int *)((int)plVar23 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_198,0x1f);
                            iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                            iVar7 = 0;
                            if (iVar19 != 0) {
                              iVar7 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar7 != 0) {
                              uVar12 = 0x2a;
LAB_00087d86:
                              plStack_720 = (longlong *)0x0;
                              UIImage::SetTexture(iVar7,plVar14,0,uVar12);
                              if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                func_0x00e97d5c(&uStack_198,0x1f);
                                iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                                iVar7 = extraout_r2_04;
                                if (iVar19 != 0) {
                                  iVar7 = *(int *)((int)plVar23 + 0x4c);
                                }
                                if (iVar19 != 0 && iVar7 != 0) {
                                  plVar21 = *(longlong **)(iVar19 + 0x78);
                                  func_0x00e97d5c(&uStack_198,0x1f);
                                  uVar29 = (*(code *)*puStack_194)(uStack_198,plVar22);
                                  iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                  iVar19 = (int)uVar29;
                                  if (iVar19 != 0) {
                                    iVar7 = *(int *)(iVar19 + 0x3c);
                                    plVar18 = plVar22;
                                  }
                                  if (iVar19 != 0 && iVar7 != 0) {
                                    UIImage::get_Rect(&uStack_604,iVar7,0);
                                    uStack_34c = uStack_604;
                                    uStack_348 = uStack_600;
                                    plStack_344 = plStack_5fc;
                                    plStack_340 = plStack_5f8;
                                    plVar22 = (longlong *)UnityEngine.Rect::get_x(&uStack_34c,0);
                                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                      func_0x00e97d5c(&uStack_198,0x1f);
                                      uVar29 = (*(code *)*puStack_194)(uStack_198,plVar18);
                                      iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                      iVar19 = (int)uVar29;
                                      if (iVar19 != 0) {
                                        iVar7 = *(int *)(iVar19 + 0x3c);
                                        plStack_6e4 = plVar21;
                                      }
                                      if (iVar19 != 0 && iVar7 != 0) {
                                        UIImage::get_Rect(&uStack_614,iVar7,0);
                                        uStack_35c = uStack_614;
                                        uStack_358 = uStack_610;
                                        plStack_354 = plStack_60c;
                                        plStack_350 = plStack_608;
                                        uVar12 = UnityEngine.Rect::get_y(&uStack_35c,0);
                                        if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                          func_0x00e97d5c(&uStack_198,0x1f);
                                          uVar29 = (*(code *)*puStack_194)(uStack_198,plVar18);
                                          iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                          iVar19 = (int)uVar29;
                                          plVar14 = plVar21;
                                          if (iVar19 != 0) {
                                            iVar7 = *(int *)(iVar19 + 0x3c);
                                            plVar14 = plVar23;
                                          }
                                          plVar21 = plVar14;
                                          if (iVar19 != 0 && iVar7 != 0) {
                                            UIImage::get_Rect(&lStack_624,iVar7,0);
                                            uVar28 = FloatVectorAdd(CONCAT44(plVar22,plVar22),uVar28
                                                                    ,2);
                                            uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                    0x41a0000041a00000,2);
                                            uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1_00,
                                                                                    _UNK_00087d78),2
                                                                   );
                                            lStack_36c = lStack_624;
                                            uStack_364 = uStack_61c;
                                            plStack_720 = (longlong *)
                                                          UnityEngine.Rect::get_height
                                                                    (&lStack_36c,0);
                                            plStack_71c = (longlong *)0x0;
                                            uStack_634 = uVar11;
                                            uStack_630 = uVar24;
                                            plStack_62c = plVar25;
                                            plStack_628 = plVar26;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_634,(int)uVar28,(int)uVar29,
                                                       0x42c80000);
                                            plVar22 = &lStack_624;
                                            if (plStack_6e4 != (longlong *)0x0) {
                                              plStack_720 = plStack_628;
                                              plStack_71c = (longlong *)0x0;
                                              UIImage::set_Rect(plStack_6e4,uStack_634,uStack_630,
                                                                plStack_62c);
                                              plVar21 = plVar18;
                                              plVar22 = plVar14;
                                              if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                func_0x00e97d5c(&uStack_198,0x1f);
                                                iVar19 = (*(code *)*puStack_194)(uStack_198,plVar18)
                                                ;
                                                plVar23 = plStack_6e8;
                                                iVar7 = 0;
                                                if (iVar19 != 0) {
                                                  iVar7 = *(int *)(iVar19 + 0x70);
                                                }
                                                if ((iVar19 != 0 && iVar7 != 0) &&
                                                   (UIControl::set_Visible(iVar7,1,0),
                                                   *(int *)((int)plVar14 + 0x4c) != 0)) {
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  iVar19 = (*(code *)*puStack_194)
                                                                     (uStack_198,plVar18);
                                                  iVar7 = 0;
                                                  if (iVar19 != 0) {
                                                    iVar7 = *(int *)(iVar19 + 0x70);
                                                  }
                                                  if (iVar19 != 0 && iVar7 != 0) {
                                                    plStack_720 = (longlong *)0x0;
                                                    UIImage::SetTexture(iVar7,plVar23,0,0x19);
                                                    if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_198,0x1f);
                                                      iVar19 = (*(code *)*puStack_194)
                                                                         (uStack_198,plVar18);
                                                      iVar7 = extraout_r2_05;
                                                      if (iVar19 != 0) {
                                                        iVar7 = *(int *)((int)plVar14 + 0x4c);
                                                      }
                                                      if (iVar19 != 0 && iVar7 != 0) {
                                                        plStack_6e4 = *(longlong **)(iVar19 + 0x70);
                                                        func_0x00e97d5c(&uStack_198,0x1f);
                                                        uVar29 = (*(code *)*puStack_194)
                                                                           (uStack_198,plVar18);
                                                        iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                                        iVar19 = (int)uVar29;
                                                        if (iVar19 != 0) {
                                                          iVar7 = *(int *)(iVar19 + 0x3c);
                                                        }
                                                        if (iVar19 != 0 && iVar7 != 0) {
                                                          UIImage::get_Rect(&iStack_644,iVar7,0);
                                                          iStack_37c = iStack_644;
                                                          uStack_378 = uStack_640;
                                                          plStack_374 = plStack_63c;
                                                          plStack_370 = plStack_638;
                                                          uVar12 = UnityEngine.Rect::get_x
                                                                             (&iStack_37c,0);
                                                          plVar21 = (longlong *)&iStack_644;
                                                          if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                            func_0x00e97d5c(&uStack_198,0x1f);
                                                            uVar29 = (*(code *)*puStack_194)
                                                                               (uStack_198,plVar18);
                                                            iVar7 = (int)((ulonglong)uVar29 >> 0x20)
                                                            ;
                                                            iVar19 = (int)uVar29;
                                                            if (iVar19 != 0) {
                                                              iVar7 = *(int *)(iVar19 + 0x3c);
                                                            }
                                                            if (iVar19 != 0 && iVar7 != 0) {
                                                              UIImage::get_Rect(&iStack_654,iVar7,0)
                                                              ;
                                                              iStack_38c = iStack_654;
                                                              uStack_388 = uStack_650;
                                                              plStack_384 = plStack_64c;
                                                              plStack_380 = plStack_648;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_38c,0);
                                                              plVar21 = (longlong *)&iStack_654;
                                                              if (*(int *)((int)plVar14 + 0x4c) != 0
                                                                 ) {
                                                                func_0x00e97d5c(&uStack_198,0x1f);
                                                                uVar29 = (*(code *)*puStack_194)
                                                                                   (uStack_198,
                                                                                    plVar18);
                                                                iVar7 = (int)((ulonglong)uVar29 >>
                                                                             0x20);
                                                                iVar19 = (int)uVar29;
                                                                if (iVar19 != 0) {
                                                                  iVar7 = *(int *)(iVar19 + 0x70);
                                                                }
                                                                if (iVar19 != 0 && iVar7 != 0) {
                                                                  UIImage::GetObjectRect
                                                                            (&uStack_664,iVar7,0);
                                                                  uStack_39c = uStack_664;
                                                                  uStack_398 = uStack_660;
                                                                  plStack_394 = plStack_65c;
                                                                  plStack_390 = plStack_658;
                                                                  plVar21 = (longlong *)
                                                                            UnityEngine.Rect::
                                                                            get_width(&uStack_39c,0)
                                                                  ;
                                                                  if (*(int *)((int)plVar14 + 0x4c)
                                                                      != 0) {
                                                                    func_0x00e97d5c(&uStack_198,0x1f
                                                                                   );
                                                                    uVar29 = (*(code *)*puStack_194)
                                                                                       (uStack_198,
                                                                                        plVar18);
                                                                    iVar7 = (int)((ulonglong)uVar29
                                                                                 >> 0x20);
                                                                    iVar19 = (int)uVar29;
                                                                    if (iVar19 != 0) {
                                                                      iVar7 = *(int *)(iVar19 + 0x3c
                                                                                      );
                                                                      plVar23 = plVar14;
                                                                    }
                                                                    if (iVar19 != 0 && iVar7 != 0) {
                                                                      plVar22 = &lStack_674;
                                                                      UIImage::get_Rect(plVar22,
                                                  iVar7,0);
                                                  uVar29 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                          0xc1c80000c1c80000,2);
                                                  uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                          uVar30,2);
                                                  lStack_3ac = lStack_674;
                                                  uStack_3a4 = uStack_66c;
                                                  plStack_720 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&lStack_3ac,0);
                                                  plStack_71c = (longlong *)0x0;
                                                  uStack_684 = uVar11;
                                                  uStack_680 = uVar24;
                                                  plStack_67c = plVar25;
                                                  plStack_678 = plVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_684,(int)uVar28,(int)uVar29,
                                                             plVar21);
                                                  if (plStack_6e4 != (longlong *)0x0) {
                                                    plStack_720 = plStack_678;
                                                    plStack_71c = (longlong *)0x0;
                                                    UIImage::set_Rect(plStack_6e4,uStack_684,
                                                                      uStack_680,plStack_67c);
                                                    plVar14 = plStack_6e0;
                                                    uVar16 = Room::getMinJoinRankID(plStack_6e0,0);
                                                    uStack_6ec = Room::getMaxJoinRankID(plVar14,0);
                                                    plVar21 = plVar18;
                                                    plStack_6dc = plVar23;
                                                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_198,0x1f);
                                                      iVar19 = (*(code *)*puStack_194)
                                                                         (uStack_198,plVar18);
                                                      plVar14 = plStack_6e8;
                                                      iVar7 = extraout_r2_06;
                                                      if (iVar19 != 0) {
                                                        iVar7 = *(int *)(iVar19 + 0x74);
                                                      }
                                                      if (iVar19 != 0 && iVar7 != 0) {
                                                        func_0x00e97d5c(&uStack_198,0x17);
                                                        (*(code *)*puStack_194)(uStack_198);
                                                        if (plVar14 != (longlong *)0x0) {
                                                          plStack_720 = (longlong *)0x0;
                                                          plStack_71c = (longlong *)0x0;
                                                          UnitUI::GetModuleRect
                                                                    (&uStack_694,plVar14,0,3);
                                                          uStack_1a8 = uStack_694;
                                                          uStack_1a4 = uStack_690;
                                                          plStack_1a0 = plStack_68c;
                                                          plStack_19c = plStack_688;
                                                          if (uVar16 <= uStack_6ec) {
                                                            plVar21 = (longlong *)(uVar16 - 1);
                                                            puStack_6f0 = (undefined4 *)
                                                                          PTR_DAT_0127d3a0;
                                                            do {
                                                              plVar22 = (longlong *)
                                                                        func_0x00e919f4(*puStack_6f0
                                                                                       );
                                                              UIImage::_ctor(plVar22,0);
                                                              if (plVar22 == (longlong *)0x0)
                                                              goto LAB_000883a2;
                                                              plVar21 = (longlong *)
                                                                        ((int)plVar21 + 1);
                                                              plStack_720 = (longlong *)0x0;
                                                              UIImage::SetTexture(plVar22,plVar14,3,
                                                                                  plVar21);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_198,0x1f);
                                                              uVar29 = (*(code *)*puStack_194)
                                                                                 (uStack_198,
                                                                                  plStack_6d8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                                plStack_6e4 = plVar21;
                                                                plStack_6e0 = plVar22;
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              plVar22 = (longlong *)&iStack_6a4;
                                                              UIImage::get_Rect(plVar22,iVar7,0);
                                                              iStack_3bc = iStack_6a4;
                                                              uStack_3b8 = uStack_6a0;
                                                              plStack_3b4 = plStack_69c;
                                                              plStack_3b0 = plStack_698;
                                                              plVar21 = (longlong *)
                                                                        UnityEngine.Rect::get_x
                                                                                  (&iStack_3bc,0);
                                                              uVar12 = UnityEngine.Rect::get_width
                                                                                 (&uStack_1a8,0);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_198,0x1f);
                                                              uVar29 = (*(code *)*puStack_194)
                                                                                 (uStack_198,
                                                                                  plStack_6d8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              plVar22 = (longlong *)&iStack_6b4;
                                                              UIImage::get_Rect(plVar22,iVar7,0);
                                                              iStack_3cc = iStack_6b4;
                                                              uStack_3c8 = uStack_6b0;
                                                              plStack_3c4 = plStack_6ac;
                                                              plStack_3c0 = plStack_6a8;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_3cc,0);
                                                              uVar8 = UnityEngine.Rect::get_width
                                                                                (&uStack_1a8,0);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_198,0x1f);
                                                              uVar29 = (*(code *)*puStack_194)
                                                                                 (uStack_198,
                                                                                  plStack_6d8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              uVar29 = CONCAT44(plVar21,plVar21);
                                                              UIImage::get_Rect(&uStack_6c4,iVar7,0)
                                                              ;
                                                              plVar21 = plStack_6e4;
                                                              uVar32 = FloatVectorAdd(uVar29,uVar30,
                                                                                      2);
                                                              uVar29 = FloatVectorAdd(CONCAT44(
                                                  uVar13,uVar13),0xc1c80000c1c80000,2);
                                                  uVar28 = FixedToFP(CONCAT44(plStack_6e4,
                                                                              plStack_6e4),0,0,0,
                                                                     0x20);
                                                  uVar28 = FloatVectorMult(uVar28,CONCAT44(uVar12,
                                                  uVar12),2,0x20);
                                                  uVar28 = FloatVectorAdd(uVar32,uVar28,2);
                                                  uStack_3dc = uStack_6c4;
                                                  uStack_3d8 = uStack_6c0;
                                                  plStack_3d4 = plStack_6bc;
                                                  plStack_3d0 = plStack_6b8;
                                                  plStack_720 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&uStack_3dc,0);
                                                  plStack_71c = (longlong *)0x0;
                                                  uStack_6d4 = uVar11;
                                                  uStack_6d0 = uVar24;
                                                  plStack_6cc = plVar25;
                                                  plStack_6c8 = plVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_6d4,(int)uVar28,(int)uVar29,
                                                             uVar8);
                                                  plVar22 = plStack_6e0;
                                                  plStack_720 = plStack_6c8;
                                                  plStack_71c = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_6e0,uStack_6d4,
                                                                    uStack_6d0,plStack_6cc);
                                                  if (*(int *)((int)plStack_6dc + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  iVar7 = (*(code *)*puStack_194)
                                                                    (uStack_198,plStack_6d8);
                                                  plVar23 = plStack_6dc;
                                                  plVar14 = plStack_6e8;
                                                  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x16);
                                                  (*(code *)*puStack_194)(uStack_198,plVar22);
                                                  if (*(int *)((int)plVar23 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  uVar12 = (*(code *)*puStack_194)
                                                                     (uStack_198,plStack_6d8);
                                                  UIControl::SetParent(plVar22,uVar12,0);
                                                  } while ((int)plVar21 < (int)uStack_6ec);
                                                  }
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
                        else {
                          plVar21 = (longlong *)Room::getGameMode(plVar18,0);
                          if (*(int *)((int)plVar23 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_198,0x1f);
                            iVar19 = (*(code *)*puStack_194)(uStack_198,plVar22);
                            iVar7 = 0;
                            if (iVar19 != 0) {
                              iVar7 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar7 != 0) {
                              if (plVar21 != (longlong *)0x9) goto LAB_00087d7c;
                              uVar12 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar19 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = 0;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x48);
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884ba;
      UIControl::set_Visible(iVar7,1,0);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar15);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (iVar7 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)(iVar7 + 0x48) == 0) goto LAB_0008844e;
      plStack_720 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)(iVar7 + 0x48),plVar14,0,0x18);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar19 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = extraout_r2_03;
      if (iVar19 != 0) {
        iVar7 = *(int *)((int)plVar23 + 0x4c);
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884be;
      plVar14 = *(longlong **)(iVar19 + 0x48);
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar29 = (*(code *)*puStack_194)(uStack_198,plVar15);
      iVar7 = (int)((ulonglong)uVar29 >> 0x20);
      iVar19 = (int)uVar29;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x3c);
        plVar21 = plVar15;
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 != 0 && iVar7 != 0) {
        UIImage::get_Rect(&uStack_5c4,iVar7,0);
        uStack_31c = uStack_5c4;
        uStack_318 = uStack_5c0;
        plStack_314 = plStack_5bc;
        plStack_310 = plStack_5b8;
        plVar22 = (longlong *)UnityEngine.Rect::get_x(&uStack_31c,0);
        uVar31 = CONCAT44(plVar21,plVar22);
        uVar2 = CONCAT44(plVar21,plVar22);
        if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_198,0x1f);
        iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
        uVar2 = uVar31;
        if (iVar7 == 0) goto LAB_00088452;
        plStack_6e4 = plVar14;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_5d4,*(int *)(iVar7 + 0x3c),0);
          uStack_32c = uStack_5d4;
          uStack_328 = uStack_5d0;
          plStack_324 = plStack_5cc;
          plStack_320 = plStack_5c8;
          uVar12 = UnityEngine.Rect::get_y(&uStack_32c,0);
          if (*(int *)((int)plVar23 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_198,0x1f);
            uVar29 = (*(code *)*puStack_194)(uStack_198,plVar21);
            iVar7 = (int)((ulonglong)uVar29 >> 0x20);
            iVar19 = (int)uVar29;
            plVar14 = plVar18;
            if (iVar19 != 0) {
              iVar7 = *(int *)(iVar19 + 0x3c);
              plVar14 = plVar23;
              plVar23 = plVar18;
            }
            plVar18 = plVar23;
            plVar23 = plVar14;
            if (iVar19 != 0 && iVar7 != 0) {
              UIImage::get_Rect(&lStack_5e4,iVar7,0);
              uVar29 = FloatVectorAdd(CONCAT44(plVar22,plVar22),0x41a0000041a00000,2);
              lStack_33c = lStack_5e4;
              uStack_334 = uStack_5dc;
              plStack_720 = (longlong *)UnityEngine.Rect::get_height(&lStack_33c,0);
              plStack_71c = (longlong *)0x0;
              uStack_5f4 = uVar11;
              uStack_5f0 = uVar24;
              plStack_5ec = plVar25;
              plStack_5e8 = plVar26;
              UnityEngine.Rect::_ctor(&uStack_5f4,(int)uVar29,uVar12,0x41c00000);
              plVar22 = (longlong *)0x0;
              if (plStack_6e4 != (longlong *)0x0) {
                plStack_720 = plStack_5e8;
                plStack_71c = (longlong *)0x0;
                UIImage::set_Rect(plStack_6e4,uStack_5f4,uStack_5f0,plStack_5ec);
                plVar22 = plVar21;
                plVar14 = plStack_6e8;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    plVar15 = *(longlong **)((int)plVar18 + 0x5c);
    plVar14 = (longlong *)Room::getMapID(plStack_6e0,0);
    if (plVar15 == (longlong *)0x0) goto LAB_0008843a;
    if (*(longlong **)((int)plVar15 + 0xc) <= plVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)plVar15 + (int)((int)plVar14 + 4) * 4) == 0) goto LAB_00087380;
    plStack_6dc = plVar18;
    uVar1 = CONCAT44(plVar21,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_198,0x1f);
    plStack_6d8 = plVar21;
    iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
    uVar1 = CONCAT44(plVar21,plVar15);
    if (iVar7 == 0) goto LAB_00088466;
    iVar19 = *(int *)(iVar7 + 100);
    iVar7 = *(int *)((int)plStack_6dc + 0x5c);
    uVar16 = Room::getMapID(plStack_6e0,0);
    uVar1 = CONCAT44(plVar21,iVar7);
    if (iVar7 == 0) goto LAB_0008846a;
    if (*(uint *)(iVar7 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar17 = (int)*plStack_6e4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = (int)*plStack_6e4;
    }
    uVar1 = CONCAT44(plVar21,iVar7);
    if (iVar19 == 0) goto LAB_0008846a;
    iVar17 = *(int *)(iVar17 + 0x50);
    plStack_720 = *(longlong **)(iVar17 + 0xf8);
    plStack_71c = *(longlong **)(iVar17 + 0xfc);
    uVar1 = ZEXT48(plStack_720) << 0x20;
    uStack_718 = *(undefined4 *)(iVar17 + 0x100);
    uStack_714 = 0x43c80000;
    uStack_710 = 0;
    FrUIText::Set(iVar19,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)(iVar7 + (uVar16 + 4) * 4),
                  *(undefined4 *)(iVar17 + 0xf4));
    if (*(int *)((int)plStack_6dc + 0x4c) == 0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_198,0x1f);
    plVar21 = plStack_6d8;
    uVar4 = ZEXT48(plStack_6d8);
    uVar3 = ZEXT48(plStack_6d8);
    uVar1 = ZEXT48(plStack_6d8) << 0x20;
    uVar2 = ZEXT48(plStack_6d8);
    uVar31 = ZEXT48(plStack_6d8) << 0x20;
    iVar7 = (*(code *)*puStack_194)(uStack_198,plStack_6d8);
    plVar14 = plStack_6dc;
    if (iVar7 == 0) goto LAB_0008846e;
    uVar1 = uVar3 << 0x20;
    if (*(int *)(iVar7 + 100) == 0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(int *)(iVar7 + 100),0,0);
    uVar1 = uVar4 << 0x20;
    if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar19 = (*(code *)*puStack_194)(uStack_198,plVar21);
    iVar7 = extraout_r2_01;
    if (iVar19 != 0) {
      iVar7 = *(int *)((int)plVar14 + 0x4c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_000884c6;
    uVar16 = *(uint *)(iVar19 + 100);
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar28 = (*(code *)*puStack_194)(uStack_198,plVar21);
    iVar7 = (int)((ulonglong)uVar28 >> 0x20);
    iVar19 = (int)uVar28;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    uVar31 = uVar2 << 0x20;
    if (iVar19 != 0 && iVar7 != 0) {
      UIImage::get_Rect(&uStack_4ec,iVar7,0);
      uStack_278 = uStack_4ec;
      uStack_274 = uStack_4e8;
      plStack_270 = plStack_4e4;
      plStack_26c = plStack_4e0;
      uVar12 = UnityEngine.Rect::get_x(&uStack_278,0);
      uVar31 = CONCAT44(plVar21,uVar12);
      uVar1 = uVar31;
      if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar7 = (*(code *)*puStack_194)(uStack_198,plVar21);
      if (iVar7 == 0) goto LAB_00088476;
      uStack_6ec = uVar16;
      if (*(int *)(iVar7 + 0x3c) != 0) {
        UIImage::get_Rect(&iStack_4fc,*(int *)(iVar7 + 0x3c),0);
        iStack_288 = iStack_4fc;
        uStack_284 = uStack_4f8;
        plStack_280 = plStack_4f4;
        plStack_27c = plStack_4f0;
        uVar13 = UnityEngine.Rect::get_y(&iStack_288,0);
        if (*(int *)((int)plVar14 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_198,0x1f);
          uVar28 = (*(code *)*puStack_194)(uStack_198,plVar21);
          iVar7 = (int)((ulonglong)uVar28 >> 0x20);
          iVar19 = (int)uVar28;
          plVar18 = (longlong *)&iStack_288;
          if (iVar19 != 0) {
            iVar7 = *(int *)(iVar19 + 0x3c);
            plVar18 = plVar14;
          }
          if (iVar19 == 0 || iVar7 == 0) goto LAB_000884ce;
          plVar15 = &lStack_50c;
          UIImage::get_Rect(plVar15,iVar7,0);
          uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar30,2);
          uVar32 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1f00000c1f00000,2);
          lStack_298 = lStack_50c;
          uStack_290 = uStack_504;
          plStack_720 = (longlong *)UnityEngine.Rect::get_height(&lStack_298,0);
          plStack_71c = (longlong *)0x0;
          uStack_51c = uVar11;
          uStack_518 = uVar24;
          plStack_514 = plVar25;
          plStack_510 = plVar26;
          UnityEngine.Rect::_ctor(&uStack_51c,(int)uVar28,(int)uVar32,0x43c80000);
          if (uStack_6ec != 0) {
            plStack_720 = plStack_510;
            plStack_71c = (longlong *)0x0;
            FrUIText::set_Rect(uStack_6ec,uStack_51c,uStack_518,plStack_514);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar7 = func_0x00e899f0();
  uStack_724 = 0x884d3;
  uStack_73c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_738 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_734 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_740 = 0;
  uStack_730 = (int)(uVar31 >> 0x20);
  uStack_72c = (int)uVar31;
  ppppuStack_728 = &pppiStack_138;
  UnityEngine.Rect::_ctor(plStack_720,&uStack_740);
  *(undefined4 *)(iVar7 + 0x3c) = uStack_740;
  *(undefined4 *)(iVar7 + 0x40) = uStack_73c;
  *(undefined4 *)(iVar7 + 0x44) = uStack_738;
  *(undefined4 *)(iVar7 + 0x48) = uStack_734;
  return;
}



// void UIListRoom__ClearRoomList (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x82508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListRoom::ClearRoomList(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  longlong *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  longlong *extraout_r3;
  int iVar20;
  longlong *plVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  uint unaff_s17;
  uint uVar24;
  undefined4 unaff_s18;
  longlong *plVar25;
  undefined4 unaff_s19;
  longlong *plVar26;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  int ***pppiStack_708;
  undefined4 uStack_704;
  longlong *plStack_700;
  longlong *plStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 *puStack_6d0;
  uint uStack_6cc;
  longlong *plStack_6c8;
  longlong *plStack_6c4;
  longlong *plStack_6c0;
  longlong *plStack_6bc;
  longlong *plStack_6b8;
  undefined4 uStack_6b4;
  uint uStack_6b0;
  longlong *plStack_6ac;
  longlong *plStack_6a8;
  undefined4 uStack_6a4;
  uint uStack_6a0;
  longlong *plStack_69c;
  longlong *plStack_698;
  int iStack_694;
  uint uStack_690;
  longlong *plStack_68c;
  longlong *plStack_688;
  int iStack_684;
  uint uStack_680;
  longlong *plStack_67c;
  longlong *plStack_678;
  undefined4 uStack_674;
  uint uStack_670;
  longlong *plStack_66c;
  longlong *plStack_668;
  undefined4 uStack_664;
  uint uStack_660;
  longlong *plStack_65c;
  longlong *plStack_658;
  longlong lStack_654;
  undefined8 uStack_64c;
  undefined4 uStack_644;
  uint uStack_640;
  longlong *plStack_63c;
  longlong *plStack_638;
  int iStack_634;
  uint uStack_630;
  longlong *plStack_62c;
  longlong *plStack_628;
  int iStack_624;
  uint uStack_620;
  longlong *plStack_61c;
  longlong *plStack_618;
  undefined4 uStack_614;
  uint uStack_610;
  longlong *plStack_60c;
  longlong *plStack_608;
  longlong lStack_604;
  undefined8 uStack_5fc;
  undefined4 uStack_5f4;
  uint uStack_5f0;
  longlong *plStack_5ec;
  longlong *plStack_5e8;
  undefined4 uStack_5e4;
  uint uStack_5e0;
  longlong *plStack_5dc;
  longlong *plStack_5d8;
  undefined4 uStack_5d4;
  uint uStack_5d0;
  longlong *plStack_5cc;
  longlong *plStack_5c8;
  longlong lStack_5c4;
  undefined8 uStack_5bc;
  undefined4 uStack_5b4;
  uint uStack_5b0;
  longlong *plStack_5ac;
  longlong *plStack_5a8;
  undefined4 uStack_5a4;
  uint uStack_5a0;
  longlong *plStack_59c;
  longlong *plStack_598;
  undefined4 uStack_594;
  uint uStack_590;
  longlong *plStack_58c;
  longlong *plStack_588;
  longlong lStack_584;
  undefined8 uStack_57c;
  undefined4 uStack_574;
  uint uStack_570;
  longlong *plStack_56c;
  longlong *plStack_568;
  int iStack_564;
  uint uStack_560;
  longlong *plStack_55c;
  longlong *plStack_558;
  int iStack_554;
  uint uStack_550;
  longlong *plStack_54c;
  longlong *plStack_548;
  undefined4 uStack_544;
  uint uStack_540;
  longlong *plStack_53c;
  longlong *plStack_538;
  longlong lStack_534;
  undefined8 uStack_52c;
  undefined4 uStack_524;
  uint uStack_520;
  longlong *plStack_51c;
  longlong *plStack_518;
  undefined4 uStack_514;
  uint uStack_510;
  longlong *plStack_50c;
  longlong *plStack_508;
  undefined1 auStack_504 [4];
  undefined1 auStack_500 [4];
  undefined4 uStack_4fc;
  uint uStack_4f8;
  longlong *plStack_4f4;
  longlong *plStack_4f0;
  longlong lStack_4ec;
  undefined8 uStack_4e4;
  int iStack_4dc;
  uint uStack_4d8;
  longlong *plStack_4d4;
  longlong *plStack_4d0;
  undefined4 uStack_4cc;
  uint uStack_4c8;
  longlong *plStack_4c4;
  longlong *plStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  longlong *plStack_4a4;
  longlong *plStack_4a0;
  longlong lStack_49c;
  undefined8 uStack_494;
  undefined4 uStack_48c;
  uint uStack_488;
  longlong *plStack_484;
  longlong *plStack_480;
  int iStack_47c;
  uint uStack_478;
  longlong *plStack_474;
  longlong *plStack_470;
  int iStack_46c;
  uint uStack_468;
  longlong *plStack_464;
  longlong *plStack_460;
  undefined4 uStack_45c;
  uint uStack_458;
  longlong *plStack_454;
  longlong *plStack_450;
  undefined4 uStack_44c;
  uint uStack_448;
  longlong *plStack_444;
  longlong *plStack_440;
  undefined4 uStack_43c;
  uint uStack_438;
  longlong *plStack_434;
  longlong *plStack_430;
  int iStack_42c;
  uint uStack_428;
  longlong *plStack_424;
  longlong *plStack_420;
  int iStack_41c;
  uint uStack_418;
  longlong *plStack_414;
  longlong *plStack_410;
  undefined4 uStack_40c;
  uint uStack_408;
  longlong *plStack_404;
  longlong *plStack_400;
  longlong lStack_3fc;
  undefined8 uStack_3f4;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  longlong *plStack_3e4;
  longlong *plStack_3e0;
  int iStack_3dc;
  uint uStack_3d8;
  longlong *plStack_3d4;
  longlong *plStack_3d0;
  int iStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  longlong *plStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  longlong *plStack_3b4;
  longlong *plStack_3b0;
  int iStack_3ac;
  uint uStack_3a8;
  longlong *plStack_3a4;
  longlong *plStack_3a0;
  int iStack_39c;
  uint uStack_398;
  longlong *plStack_394;
  longlong *plStack_390;
  longlong lStack_38c;
  undefined8 uStack_384;
  undefined4 uStack_37c;
  uint uStack_378;
  longlong *plStack_374;
  longlong *plStack_370;
  int iStack_36c;
  uint uStack_368;
  longlong *plStack_364;
  longlong *plStack_360;
  int iStack_35c;
  uint uStack_358;
  longlong *plStack_354;
  longlong *plStack_350;
  longlong lStack_34c;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  uint uStack_338;
  longlong *plStack_334;
  longlong *plStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  longlong *plStack_324;
  longlong *plStack_320;
  longlong lStack_31c;
  undefined8 uStack_314;
  undefined4 uStack_30c;
  uint uStack_308;
  longlong *plStack_304;
  longlong *plStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  longlong *plStack_2f4;
  longlong *plStack_2f0;
  longlong lStack_2ec;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  longlong *plStack_2d4;
  longlong *plStack_2d0;
  int iStack_2cc;
  uint uStack_2c8;
  longlong *plStack_2c4;
  longlong *plStack_2c0;
  int iStack_2bc;
  uint uStack_2b8;
  longlong *plStack_2b4;
  longlong *plStack_2b0;
  undefined2 auStack_2ac [2];
  longlong lStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  uint uStack_294;
  longlong *plStack_290;
  longlong *plStack_28c;
  undefined4 uStack_288;
  uint uStack_284;
  longlong *plStack_280;
  longlong *plStack_27c;
  longlong lStack_278;
  undefined8 uStack_270;
  int iStack_268;
  uint uStack_264;
  longlong *plStack_260;
  longlong *plStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  longlong *plStack_250;
  longlong *plStack_24c;
  longlong lStack_248;
  undefined8 uStack_240;
  undefined4 uStack_238;
  uint uStack_234;
  longlong *plStack_230;
  longlong *plStack_22c;
  int iStack_228;
  uint uStack_224;
  longlong *plStack_220;
  longlong *plStack_21c;
  int iStack_218;
  uint uStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  longlong *plStack_200;
  longlong *plStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  longlong *plStack_1ec;
  int iStack_1e8;
  uint uStack_1e4;
  longlong *plStack_1e0;
  longlong *plStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  longlong *plStack_1d0;
  longlong *plStack_1cc;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  longlong *plStack_1b0;
  longlong *plStack_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  longlong *plStack_1a0;
  longlong *plStack_19c;
  int iStack_198;
  uint uStack_194;
  longlong *plStack_190;
  longlong *plStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  longlong *plStack_180;
  longlong *plStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  int ***pppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_14 = 0x8652b;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar7 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    *(undefined4 *)(iVar7 + 0x5c) = 0;
    return;
  }
  uVar30 = func_0x00e899f0();
  uVar16 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar7 = (int)uVar30;
  uStack_28 = 0x86555;
  uVar11 = 0;
  uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  lStack_a8 = (ulonglong)uVar24 << 0x20;
  uStack_a0 = CONCAT44(uVar13,uVar12);
  uStack_94 = uVar24;
  uStack_90 = uVar12;
  uStack_8c = uVar13;
  uStack_84 = uVar24;
  uStack_80 = uVar12;
  uStack_7c = uVar13;
  uStack_74 = uVar24;
  uStack_70 = uVar12;
  uStack_6c = uVar13;
  ppiStack_2c = &piStack_18;
  if (uVar16 == 0xffffffff) {
    *(undefined4 *)(iVar7 + 0x58) = 0xffffffff;
    if (*(int *)(iVar7 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar7 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar7 + 0x58) = uVar16 & 0xff;
    unaff_s16 = uVar11;
    unaff_s17 = uVar24;
    unaff_s18 = uVar12;
    unaff_s19 = uVar13;
    if ((*(int *)(iVar7 + 0x54) != 0) &&
       (UIControl::set_Visible(*(int *)(iVar7 + 0x54),1,0), unaff_s16 = uVar11, unaff_s17 = uVar24,
       unaff_s18 = uVar12, unaff_s19 = uVar13, *(int *)(iVar7 + 0x4c) != 0)) {
      iVar20 = *(int *)(iVar7 + 0x54);
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar30 = (*(code *)*puStack_64)(uStack_68,uVar16);
      iVar19 = (int)((ulonglong)uVar30 >> 0x20);
      iVar17 = (int)uVar30;
      if (iVar17 != 0) {
        iVar19 = *(int *)(iVar17 + 0x3c);
        iStack_fc = iVar20;
      }
      unaff_s16 = uVar11;
      unaff_s17 = uVar24;
      unaff_s18 = uVar12;
      unaff_s19 = uVar13;
      if (iVar17 != 0 && iVar19 != 0) {
        UIImage::get_Rect(&uStack_b8,iVar19,0);
        uStack_78 = uStack_b8;
        uStack_74 = uStack_b4;
        uStack_70 = uStack_b0;
        uStack_6c = uStack_ac;
        uVar8 = UnityEngine.Rect::get_x(&uStack_78,0);
        unaff_s16 = uVar11;
        unaff_s17 = uVar24;
        unaff_s18 = uVar12;
        unaff_s19 = uVar13;
        if (*(int *)(iVar7 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          uVar30 = (*(code *)*puStack_64)(uStack_68,uVar16);
          iVar19 = (int)((ulonglong)uVar30 >> 0x20);
          iVar17 = (int)uVar30;
          if (iVar17 != 0) {
            iVar19 = *(int *)(iVar17 + 0x3c);
          }
          unaff_s16 = uVar11;
          unaff_s17 = uVar24;
          unaff_s18 = uVar12;
          unaff_s19 = uVar13;
          if (iVar17 != 0 && iVar19 != 0) {
            UIImage::get_Rect(&uStack_c8,iVar19,0);
            uStack_88 = uStack_c8;
            uStack_84 = uStack_c4;
            uStack_80 = uStack_c0;
            uStack_7c = uStack_bc;
            uVar9 = UnityEngine.Rect::get_y(&uStack_88,0);
            unaff_s16 = uVar11;
            unaff_s17 = uVar24;
            unaff_s18 = uVar12;
            unaff_s19 = uVar13;
            if (*(int *)(iVar7 + 0x54) != 0) {
              UIImage::get_Rect(&uStack_d8,*(int *)(iVar7 + 0x54),0);
              uStack_98 = uStack_d8;
              uStack_94 = uStack_d4;
              uStack_90 = uStack_d0;
              uStack_8c = uStack_cc;
              uVar10 = UnityEngine.Rect::get_width(&uStack_98,0);
              unaff_s16 = uVar11;
              unaff_s17 = uVar24;
              unaff_s18 = uVar12;
              unaff_s19 = uVar13;
              if (*(int *)(iVar7 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                uVar30 = (*(code *)*puStack_64)(uStack_68,uVar16);
                iVar7 = (int)((ulonglong)uVar30 >> 0x20);
                iVar19 = (int)uVar30;
                if (iVar19 != 0) {
                  iVar7 = *(int *)(iVar19 + 0x3c);
                }
                unaff_s16 = uVar11;
                unaff_s17 = uVar24;
                unaff_s18 = uVar12;
                unaff_s19 = uVar13;
                if (iVar19 != 0 && iVar7 != 0) {
                  UIImage::get_Rect(&lStack_e8,iVar7,0);
                  unaff_d10 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
                  lStack_a8 = lStack_e8;
                  uStack_a0 = uStack_e0;
                  uStack_110 = UnityEngine.Rect::get_height(&lStack_a8,0);
                  uStack_10c = 0;
                  uStack_f8 = uVar11;
                  uStack_f4 = uVar24;
                  uStack_f0 = uVar12;
                  uStack_ec = uVar13;
                  UnityEngine.Rect::_ctor(&uStack_f8,(int)unaff_d10,uVar9,uVar10);
                  unaff_s16 = uVar11;
                  unaff_s17 = uVar24;
                  unaff_s18 = uVar12;
                  unaff_s19 = uVar13;
                  if (iStack_fc != 0) {
                    uStack_110 = uStack_ec;
                    uStack_10c = 0;
                    UIImage::set_Rect(iStack_fc,uStack_f8,uStack_f4,uStack_f0);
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
  uVar31 = func_0x00e899f0();
  plVar14 = (longlong *)(uVar31 >> 0x20);
  plVar18 = (longlong *)uVar31;
  uStack_114 = 0x86721;
  plStack_6c8 = extraout_r2;
  uStack_170 = unaff_s16;
  uStack_16c = unaff_s17;
  uStack_168 = unaff_s18;
  uStack_164 = unaff_s19;
  uStack_160 = unaff_d10;
  pppiStack_118 = &ppiStack_2c;
  if (cRam0141c658 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
  }
  uVar11 = 0;
  uVar24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  plVar25 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar26 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  iStack_1a8 = 0;
  uStack_1b8 = 0;
  lStack_1c8 = (ulonglong)uVar24 << 0x20;
  uStack_1c0 = CONCAT44(plVar26,plVar25);
  iStack_1d8 = 0;
  iStack_1e8 = 0;
  uStack_1f8 = 0;
  uStack_208 = 0;
  iStack_218 = 0;
  iStack_228 = 0;
  uStack_238 = 0;
  lStack_248 = (ulonglong)uVar24 << 0x20;
  uStack_240 = CONCAT44(plVar26,plVar25);
  uStack_258 = 0;
  iStack_268 = 0;
  lStack_278 = (ulonglong)uVar24 << 0x20;
  uStack_270 = CONCAT44(plVar26,plVar25);
  uStack_288 = 0;
  uStack_298 = 0;
  lStack_2a8 = (ulonglong)uVar24 << 0x20;
  uStack_2a0 = CONCAT44(plVar26,plVar25);
  auStack_2ac[0] = 0;
  iStack_198 = 0;
  iStack_2bc = 0;
  iStack_2cc = 0;
  uStack_2dc = 0;
  lStack_2ec = (ulonglong)uVar24 << 0x20;
  uStack_2e4 = CONCAT44(plVar26,plVar25);
  uStack_2fc = 0;
  uStack_30c = 0;
  lStack_31c = (ulonglong)uVar24 << 0x20;
  uStack_314 = CONCAT44(plVar26,plVar25);
  uStack_32c = 0;
  uStack_33c = 0;
  lStack_34c = (ulonglong)uVar24 << 0x20;
  uStack_344 = CONCAT44(plVar26,plVar25);
  iStack_35c = 0;
  iStack_36c = 0;
  uStack_37c = 0;
  lStack_38c = (ulonglong)uVar24 << 0x20;
  uStack_384 = CONCAT44(plVar26,plVar25);
  iStack_39c = 0;
  iStack_3ac = 0;
  uStack_3bc = 0;
  uStack_3b8 = uVar24;
  plStack_3b4 = plVar25;
  plStack_3b0 = plVar26;
  uStack_3a8 = uVar24;
  plStack_3a4 = plVar25;
  plStack_3a0 = plVar26;
  uStack_398 = uVar24;
  plStack_394 = plVar25;
  plStack_390 = plVar26;
  uStack_378 = uVar24;
  plStack_374 = plVar25;
  plStack_370 = plVar26;
  uStack_368 = uVar24;
  plStack_364 = plVar25;
  plStack_360 = plVar26;
  uStack_358 = uVar24;
  plStack_354 = plVar25;
  plStack_350 = plVar26;
  uStack_338 = uVar24;
  plStack_334 = plVar25;
  plStack_330 = plVar26;
  uStack_328 = uVar24;
  plStack_324 = plVar25;
  plStack_320 = plVar26;
  uStack_308 = uVar24;
  plStack_304 = plVar25;
  plStack_300 = plVar26;
  uStack_2f8 = uVar24;
  plStack_2f4 = plVar25;
  plStack_2f0 = plVar26;
  uStack_2d8 = uVar24;
  plStack_2d4 = plVar25;
  plStack_2d0 = plVar26;
  uStack_2c8 = uVar24;
  plStack_2c4 = plVar25;
  plStack_2c0 = plVar26;
  uStack_2b8 = uVar24;
  plStack_2b4 = plVar25;
  plStack_2b0 = plVar26;
  uStack_294 = uVar24;
  plStack_290 = plVar25;
  plStack_28c = plVar26;
  uStack_284 = uVar24;
  plStack_280 = plVar25;
  plStack_27c = plVar26;
  uStack_264 = uVar24;
  plStack_260 = plVar25;
  plStack_25c = plVar26;
  uStack_254 = uVar24;
  plStack_250 = plVar25;
  plStack_24c = plVar26;
  uStack_234 = uVar24;
  plStack_230 = plVar25;
  plStack_22c = plVar26;
  uStack_224 = uVar24;
  plStack_220 = plVar25;
  plStack_21c = plVar26;
  uStack_214 = uVar24;
  plStack_210 = plVar25;
  plStack_20c = plVar26;
  uStack_204 = uVar24;
  plStack_200 = plVar25;
  plStack_1fc = plVar26;
  uStack_1f4 = uVar24;
  plStack_1f0 = plVar25;
  plStack_1ec = plVar26;
  uStack_1e4 = uVar24;
  plStack_1e0 = plVar25;
  plStack_1dc = plVar26;
  uStack_1d4 = uVar24;
  plStack_1d0 = plVar25;
  plStack_1cc = plVar26;
  uStack_1b4 = uVar24;
  plStack_1b0 = plVar25;
  plStack_1ac = plVar26;
  uStack_1a4 = uVar24;
  plStack_1a0 = plVar25;
  plStack_19c = plVar26;
  uStack_194 = uVar24;
  plStack_190 = plVar25;
  plStack_18c = plVar26;
  uStack_184 = uVar24;
  plStack_180 = plVar25;
  plStack_17c = plVar26;
  uVar2 = CONCAT44(0x141c658,extraout_r3);
  if (extraout_r3 == (longlong *)0x0) {
LAB_0008845a:
    uVar31 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar31;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar31 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    plVar21 = (longlong *)0x0;
    iVar7 = Room::getPing(extraout_r3,0);
    if (0x32 < iVar7) {
      if (iVar7 < 0x65) {
        plVar21 = (longlong *)0x1;
      }
      else if (iVar7 < 0xc9) {
        plVar21 = (longlong *)0x2;
      }
      else {
        plVar21 = (longlong *)0x3;
        if (0x15e < iVar7) {
          plVar21 = (longlong *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(plVar21,extraout_r3);
    plVar22 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      plVar23 = plVar21;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      plVar15 = plVar22;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      plVar21 = plVar23;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      plVar23 = plVar21;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      plVar18 = plVar15;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
LAB_00088412:
      plVar15 = plVar23;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      plVar14 = plVar15;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      plVar15 = plVar18;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
LAB_0008843a:
      plVar21 = plVar14;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
LAB_00088442:
      uVar2 = CONCAT44(plVar21,plVar15);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
    if (iVar7 == 0) goto LAB_000883a6;
    if ((*(int *)(iVar7 + 0x40) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar7 + 0x40),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883aa;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar14);
    iVar7 = 0;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x40);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088482;
    plStack_700 = (longlong *)0x0;
    UIImage::SetTexture(iVar7,plStack_6c8,10,plVar21);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
    if (iVar7 == 0) goto LAB_000883ae;
    plStack_6c0 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b2;
    plVar22 = *(longlong **)(iVar7 + 0x40);
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
    if (iVar7 == 0) goto LAB_000883b2;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883b6;
    plVar21 = (longlong *)&iStack_3cc;
    uVar1 = CONCAT44(plVar21,plVar22);
    UIImage::get_Rect(plVar21,*(int *)(iVar7 + 0x3c),0);
    iStack_198 = iStack_3cc;
    uStack_194 = uStack_3c8;
    plStack_190 = plStack_3c4;
    plStack_18c = plStack_3c0;
    uVar12 = UnityEngine.Rect::get_x(&iStack_198,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar30 = (*(code *)*puStack_174)(uStack_178,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
      plStack_6c4 = plVar22;
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088486;
    plVar21 = (longlong *)&iStack_3dc;
    UIImage::get_Rect(plVar21,iVar7,0);
    iStack_1a8 = iStack_3dc;
    uStack_1a4 = uStack_3d8;
    plStack_1a0 = plStack_3d4;
    plStack_19c = plStack_3d0;
    uVar13 = UnityEngine.Rect::get_width(&iStack_1a8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
    if (iVar7 == 0) goto LAB_000883ba;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883be;
    UIImage::get_Rect(&uStack_3ec,*(int *)(iVar7 + 0x3c),0);
    uStack_1b8 = uStack_3ec;
    uStack_1b4 = uStack_3e8;
    plStack_1b0 = plStack_3e4;
    plStack_1ac = plStack_3e0;
    plVar21 = (longlong *)UnityEngine.Rect::get_y(&uStack_1b8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar30 = (*(code *)*puStack_174)(uStack_178,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    uVar1 = CONCAT44(plVar21,plVar22);
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008848a;
    UIImage::get_Rect(&lStack_3fc,iVar7,0);
    uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00086c68);
    uVar30 = FloatVectorAdd(CONCAT44(plVar21,plVar21),0xc1a00000c1a00000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    lStack_1c8 = lStack_3fc;
    uStack_1c0 = uStack_3f4;
    plVar21 = (longlong *)UnityEngine.Rect::get_height(&lStack_1c8,0);
    plStack_6fc = (longlong *)0x0;
    plStack_700 = plVar21;
    uStack_40c = uVar11;
    uStack_408 = uVar24;
    plStack_404 = plVar25;
    plStack_400 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_40c,(int)uVar28,(int)uVar30,0x42a00000);
    plVar23 = plStack_400;
    plVar22 = (longlong *)0x0;
    if (plStack_6c4 == (longlong *)0x0) goto LAB_000883c2;
    plStack_700 = plStack_400;
    plStack_6fc = (longlong *)0x0;
    UIImage::set_Rect(plStack_6c4,uStack_40c,uStack_408,plStack_404);
    plVar15 = plStack_6c8;
    plVar21 = plVar23;
    plVar22 = plVar18;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar14);
    plVar21 = plStack_6c0;
    iVar7 = 0;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x44);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008848e;
    UIControl::set_Visible(iVar7,1,0);
    iVar7 = Room::getGameMode(plVar21,0);
    if (iVar7 == 2) {
      if (*(int *)((int)plVar18 + 0x4c) != 0) {
        func_0x00e97d5c(&uStack_178,0x1f);
        iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
        if (iVar7 != 0) {
          iVar19 = *(int *)(iVar7 + 0x44);
          iVar7 = Room::getMapID(plVar21,0);
          puVar5 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar31 & 0xffffffff;
          if (iVar19 != 0) {
            uVar12 = 8;
            iVar7 = iVar7 - *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100);
            plVar21 = plVar15;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    plVar15 = (longlong *)Room::getGameMode(plVar21,0);
    uVar1 = uVar31;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar14);
    if (iVar7 == 0) goto LAB_0008847e;
    iVar19 = *(int *)(iVar7 + 0x44);
    uVar2 = CONCAT44(iVar19,plVar18);
    uVar1 = CONCAT44(iVar19,plVar18);
    iVar7 = Room::getMapID(plVar21,0);
    puVar5 = PTR_DAT_0127cb44;
    if (plVar15 != (longlong *)0x1) {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar5;
      }
      if (iVar19 != 0) {
        uVar12 = 9;
        iVar7 = (iVar7 - *(int *)(*(int *)(iVar17 + 0x50) + 0x60)) -
                *(int *)(*(int *)(iVar17 + 0x50) + 100);
        plVar21 = plStack_6c8;
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (iVar19 == 0) goto LAB_0008847e;
    uVar12 = 7;
    plVar21 = plStack_6c8;
LAB_00086cb2:
    plStack_700 = (longlong *)0x0;
    UIImage::SetTexture(iVar19,plVar21,uVar12,iVar7);
    uVar2 = uVar31;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar14);
    iVar7 = extraout_r2_00;
    if (iVar19 != 0) {
      iVar7 = *(int *)((int)plVar18 + 0x4c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088492;
    plVar23 = *(longlong **)(iVar19 + 0x44);
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar30 = (*(code *)*puStack_174)(uStack_178,plVar14);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
      plVar15 = plVar14;
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_00088496;
    plVar21 = (longlong *)&iStack_41c;
    UIImage::get_Rect(plVar21,iVar7,0);
    iStack_1d8 = iStack_41c;
    uStack_1d4 = uStack_418;
    plStack_1d0 = plStack_414;
    plStack_1cc = plStack_410;
    plVar14 = (longlong *)UnityEngine.Rect::get_x(&iStack_1d8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
    if (iVar7 == 0) goto LAB_000883c6;
    plStack_6c4 = plVar23;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883ca;
    plVar21 = (longlong *)&iStack_42c;
    uVar31 = CONCAT44(plVar21,plVar18);
    UIImage::get_Rect(plVar21,*(int *)(iVar7 + 0x3c),0);
    iStack_1e8 = iStack_42c;
    uStack_1e4 = uStack_428;
    plStack_1e0 = plStack_424;
    plStack_1dc = plStack_420;
    uVar12 = UnityEngine.Rect::get_width(&iStack_1e8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar30 = (*(code *)*puStack_174)(uStack_178,plVar15);
    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
    iVar19 = (int)uVar30;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_0008849a;
    UIImage::get_Rect(&uStack_43c,iVar7,0);
    uStack_1f8 = uStack_43c;
    uStack_1f4 = uStack_438;
    plStack_1f0 = plStack_434;
    plStack_1ec = plStack_430;
    plVar21 = (longlong *)UnityEngine.Rect::get_y(&uStack_1f8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
    if (iVar7 == 0) goto LAB_000883ce;
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000883d2;
    UIImage::get_Rect(&uStack_44c,*(int *)(iVar7 + 0x3c),0);
    uVar28 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar12,uVar12),2);
    uVar30 = FloatVectorAdd(CONCAT44(plVar21,plVar21),0x3f8000003f800000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    uStack_208 = uStack_44c;
    uStack_204 = uStack_448;
    plStack_200 = plStack_444;
    plStack_1fc = plStack_440;
    uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1,_UNK_00086c6c),2);
    plVar21 = (longlong *)UnityEngine.Rect::get_height(&uStack_208,0);
    plStack_6fc = (longlong *)0x0;
    plStack_700 = plVar21;
    uStack_45c = uVar11;
    uStack_458 = uVar24;
    plStack_454 = plVar25;
    plStack_450 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_45c,(int)uVar28,(int)uVar30,0x42b80000);
    plVar23 = plStack_450;
    if (plStack_6c4 == (longlong *)0x0) goto LAB_000883d2;
    plStack_700 = plStack_450;
    plStack_6fc = (longlong *)0x0;
    UIImage::set_Rect(plStack_6c4,uStack_45c,uStack_458,plStack_454);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_178,0x1f);
    plVar23 = (longlong *)(*(code *)*puStack_174)(uStack_178,plVar15);
    uVar31 = CONCAT44(plVar23,plVar15);
    iVar7 = Room::getRoomName(plStack_6c0,0);
    plVar22 = plVar15;
    if (plVar23 == (longlong *)0x0) goto LAB_000883d6;
    *(int *)((int)plVar23 + 0x4c) = iVar7;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar32 = (*(code *)*puStack_174)(uStack_178,plVar15);
    iVar19 = (int)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    plVar21 = plVar14;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
      plVar21 = plVar15;
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_0008849e;
    plVar23 = (longlong *)&iStack_46c;
    UIImage::get_Rect(plVar23,iVar19,0);
    iStack_218 = iStack_46c;
    uStack_214 = uStack_468;
    plStack_210 = plStack_464;
    plStack_20c = plStack_460;
    uVar12 = UnityEngine.Rect::get_x(&iStack_218,0);
    plStack_6c4 = (longlong *)PTR_DAT_0127ccd8;
    iVar19 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = (int)*plStack_6c4;
    }
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883de;
    uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar21);
    if (iVar19 == 0) goto LAB_000883de;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883e2;
    plVar23 = (longlong *)&iStack_47c;
    UIImage::get_Rect(plVar23,*(int *)(iVar19 + 0x3c),0);
    iStack_228 = iStack_47c;
    uStack_224 = uStack_478;
    plStack_220 = plStack_474;
    plStack_21c = plStack_470;
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&iStack_228,0);
    uVar31 = CONCAT44(plVar23,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar32 = (*(code *)*puStack_174)(uStack_178,plVar21);
    iVar19 = (int)((ulonglong)uVar32 >> 0x20);
    iVar17 = (int)uVar32;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_000884a2;
    UIImage::get_Rect(&uStack_48c,iVar19,0);
    uStack_238 = uStack_48c;
    uStack_234 = uStack_488;
    plStack_230 = plStack_484;
    plStack_22c = plStack_480;
    plVar23 = (longlong *)UnityEngine.Rect::get_height(&uStack_238,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar21);
    if (iVar19 == 0) goto LAB_000883e6;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883ea;
    uVar32 = CONCAT44(plVar15,plVar15);
    plVar15 = (longlong *)0x0;
    UIImage::get_Rect(&lStack_49c,*(int *)(iVar19 + 0x3c),0);
    uVar32 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar13),uVar32,2,0x20);
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),_UNK_00086c70);
    uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar30,2);
    uVar32 = FloatVectorAdd(uVar32,0x4180000041800000,2);
    lStack_248 = lStack_49c;
    uStack_240 = uStack_494;
    uVar32 = FloatVectorSub(uVar32,CONCAT44(plVar23,plVar23),2,0x20);
    plStack_700 = (longlong *)UnityEngine.Rect::get_height(&lStack_248,0);
    plStack_6fc = (longlong *)0x0;
    uStack_4ac = uVar11;
    uStack_4a8 = uVar24;
    plStack_4a4 = plVar25;
    plStack_4a0 = plVar26;
    UnityEngine.Rect::_ctor(&uStack_4ac,(int)uVar28,(int)uVar32,0x43c80000);
    plStack_700 = plStack_4a4;
    plStack_6fc = plStack_4a0;
    uStack_6f8 = 0;
    UIConstant::GetRectForScreenAdaptived(&uStack_4bc,0,uStack_4ac,uStack_4a8);
    plVar23 = (longlong *)&uStack_4bc;
    if (iVar7 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar7 + 0x50) = uStack_4bc;
    *(undefined4 *)(iVar7 + 0x54) = uStack_4b8;
    *(undefined4 *)(iVar7 + 0x58) = uStack_4b4;
    *(undefined4 *)(iVar7 + 0x5c) = uStack_4b0;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
    if (iVar7 == 0) goto LAB_000883ee;
    if ((*(int *)(iVar7 + 100) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar7 + 100),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883f2;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
    plVar14 = plVar21;
    if (iVar7 == 0) goto LAB_0008843a;
    if (*(int *)(iVar7 + 100) == 0) {
LAB_00087380:
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
      plVar14 = plStack_6c0;
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x60) == 0)) goto LAB_000883f6;
      UIControl::set_Visible(*(int *)(iVar7 + 0x60),1,0);
      plVar23 = plVar21;
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_178,0x1f);
      plStack_6b8 = plVar21;
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
      if (iVar7 == 0) goto LAB_000883fa;
      iVar7 = *(int *)(iVar7 + 0x60);
      plStack_6bc = plVar18;
      auStack_500[0] = Room::getJoinedPlayer(plVar14,0);
      puVar5 = PTR_DAT_0127ca3c;
      plVar15 = (longlong *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_500);
      auStack_504[0] = Room::getMaxPlayer(plVar14,0);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar5,auStack_504);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plStack_700 = (longlong *)0x0;
      uVar12 = System.String::Concat(0,plVar15,*(undefined4 *)PTR_DAT_0127c93c,uVar12);
      iVar19 = (int)*plStack_6c4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = (int)*plStack_6c4;
      }
      puVar5 = PTR_DAT_0127d408;
      plVar23 = (longlong *)0x0;
      if (iVar7 == 0) goto LAB_000883fe;
      iVar19 = *(int *)(iVar19 + 0x50);
      plVar15 = (longlong *)0x42800000;
      plStack_700 = *(longlong **)(iVar19 + 0xf8);
      plStack_6fc = *(longlong **)(iVar19 + 0xfc);
      uStack_6f8 = *(undefined4 *)(iVar19 + 0x100);
      uStack_6f4 = 0x42800000;
      uStack_6f0 = 0;
      FrUIText::Set(iVar7,*(undefined4 *)PTR_DAT_0127d408,uVar12,*(undefined4 *)(iVar19 + 0xf4));
      plVar23 = plStack_6bc;
      if (*(int *)((int)plStack_6bc + 0x4c) == 0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_178,0x1f);
      plVar15 = plStack_6b8;
      uVar31 = CONCAT44(plVar23,plStack_6b8);
      iVar19 = (*(code *)*puStack_174)(uStack_178,plStack_6b8);
      iVar7 = 0;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x60);
      }
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(iVar7,3,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_00088402;
      plVar18 = plVar15;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088406;
      uVar16 = *(uint *)(iVar7 + 0x60);
      puStack_6d0 = (undefined4 *)puVar5;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_00088406;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_0008840a;
      UIImage::get_Rect(&uStack_514,*(int *)(iVar7 + 0x3c),0);
      uStack_288 = uStack_514;
      uStack_284 = uStack_510;
      plStack_280 = plStack_50c;
      plStack_27c = plStack_508;
      plVar18 = (longlong *)UnityEngine.Rect::get_x(&uStack_288,0);
      uVar31 = CONCAT44(plVar23,plVar18);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar32 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar19 = (int)uVar32;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x3c);
        uStack_6cc = uVar16;
      }
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884aa;
      UIImage::get_Rect(&uStack_524,iVar7,0);
      uStack_298 = uStack_524;
      uStack_294 = uStack_520;
      plStack_290 = plStack_51c;
      plStack_28c = plStack_518;
      uVar12 = UnityEngine.Rect::get_y(&uStack_298,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_0008840e;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00088412;
      uVar32 = CONCAT44(plVar18,plVar18);
      plVar18 = &lStack_534;
      UIImage::get_Rect(plVar18,*(int *)(iVar7 + 0x3c),0);
      uVar28 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),_UNK_00087650);
      uVar27 = FloatVectorAdd(uVar32,uVar28,2);
      uVar32 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0xc0000000c0000000,2);
      lStack_2a8 = lStack_534;
      uStack_2a0 = uStack_52c;
      plStack_700 = (longlong *)UnityEngine.Rect::get_height(&lStack_2a8,0);
      plStack_6fc = (longlong *)0x0;
      uStack_544 = uVar11;
      uStack_540 = uVar24;
      plStack_53c = plVar25;
      plStack_538 = plVar26;
      UnityEngine.Rect::_ctor(&uStack_544,(int)uVar27,(int)uVar32,0x42800000);
      if (uStack_6cc == 0) goto LAB_00088412;
      plStack_700 = plStack_538;
      plStack_6fc = (longlong *)0x0;
      FrUIText::set_Rect(uStack_6cc,uStack_544,uStack_540,plStack_53c);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_00088416;
      plVar14 = plVar15;
      if ((*(int *)(iVar7 + 0x68) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar7 + 0x68),1,0), *(int *)((int)plVar23 + 0x4c) == 0))
      goto LAB_0008841a;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_0008841e;
      plVar14 = *(longlong **)(iVar7 + 0x68);
      auStack_2ac[0] = Room::getPing(plStack_6c0,0);
      uVar12 = System.Int16::ToString(auStack_2ac,0);
      if (plVar14 == (longlong *)0x0) goto LAB_0008841e;
      iVar7 = *(int *)((int)*plStack_6c4 + 0x50);
      plStack_700 = *(longlong **)(iVar7 + 0xf8);
      plVar18 = *(longlong **)(iVar7 + 0xfc);
      uStack_6f8 = *(undefined4 *)(iVar7 + 0x100);
      uStack_6f4 = 0x42a00000;
      uStack_6f0 = 0;
      plStack_6fc = plVar18;
      FrUIText::Set(plVar14,*puStack_6d0,uVar12,*(undefined4 *)(iVar7 + 0xf4));
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      plVar14 = plVar15;
      if (iVar7 == 0) goto LAB_00088422;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088426;
      iVar19 = *(int *)(iVar7 + 0x68);
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_00088426;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_0008842a;
      plVar14 = (longlong *)&iStack_554;
      uVar31 = CONCAT44(plVar14,plVar15);
      UIImage::get_Rect(plVar14,*(int *)(iVar7 + 0x3c),0);
      iStack_2bc = iStack_554;
      uStack_2b8 = uStack_550;
      plStack_2b4 = plStack_54c;
      plStack_2b0 = plStack_548;
      uVar12 = UnityEngine.Rect::get_x(&iStack_2bc,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar32 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar17 = (int)uVar32;
      if (iVar17 != 0) {
        iVar7 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar7 == 0) goto LAB_000884ae;
      plVar14 = (longlong *)&iStack_564;
      UIImage::get_Rect(plVar14,iVar7,0);
      iStack_2cc = iStack_564;
      uStack_2c8 = uStack_560;
      plStack_2c4 = plStack_55c;
      plStack_2c0 = plStack_558;
      uVar13 = UnityEngine.Rect::get_width(&iStack_2cc,0);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_0008842e;
      if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_00088432;
      UIImage::get_Rect(&uStack_574,*(int *)(iVar7 + 0x3c),0);
      uStack_2dc = uStack_574;
      uStack_2d8 = uStack_570;
      plStack_2d4 = plStack_56c;
      plStack_2d0 = plStack_568;
      plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_2dc,0);
      uVar31 = CONCAT44(plVar14,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar32 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      iVar17 = (int)uVar32;
      if (iVar17 != 0) {
        iVar7 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar7 == 0) goto LAB_000884b2;
      UIImage::get_Rect(&lStack_584,iVar7,0);
      uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
      uVar32 = FloatVectorAdd(CONCAT44(plVar14,plVar14),0xc1700000c1700000,2);
      uVar29 = FloatVectorAdd(uVar27,uVar29,2);
      lStack_2ec = lStack_584;
      uStack_2e4 = uStack_57c;
      uVar29 = FloatVectorAdd(uVar29,0x41a0000041a00000,2);
      plVar14 = (longlong *)UnityEngine.Rect::get_height(&lStack_2ec,0);
      plStack_6fc = (longlong *)0x0;
      plStack_700 = plVar14;
      uStack_594 = uVar11;
      uStack_590 = uVar24;
      plStack_58c = plVar25;
      plStack_588 = plVar26;
      UnityEngine.Rect::_ctor(&uStack_594,(int)uVar29,(int)uVar32,0x42a00000);
      plVar18 = plStack_588;
      if (iVar19 == 0) goto LAB_00088436;
      plStack_700 = plStack_588;
      plStack_6fc = (longlong *)0x0;
      FrUIText::set_Rect(iVar19,uStack_594,uStack_590,plStack_58c);
      plVar14 = plVar18;
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088436;
      func_0x00e97d5c(&uStack_178,0x1f);
      plVar21 = (longlong *)(*(code *)*puStack_174)(uStack_178,plVar15);
      plVar18 = plStack_6c0;
      uVar31 = CONCAT44(plVar21,plVar15);
      uVar6 = Room::isHasPassword(plStack_6c0,0);
      plVar14 = plStack_6c8;
      iVar7 = extraout_r2_02;
      if (plVar21 != (longlong *)0x0) {
        *(undefined1 *)((int)plVar21 + 0x6c) = uVar6;
        iVar7 = *(int *)((int)plVar23 + 0x4c);
      }
      if (plVar21 == (longlong *)0x0 || iVar7 == 0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      if (iVar7 == 0) goto LAB_0008843e;
      plVar22 = plVar15;
      if (*(char *)(iVar7 + 0x6c) == '\0') {
LAB_00087b1c:
        if (*(int *)((int)plVar23 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_178,0x1f);
          iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
          iVar7 = 0;
          if (iVar19 != 0) {
            iVar7 = *(int *)(iVar19 + 0x78);
          }
          if (iVar19 != 0 && iVar7 != 0) {
            UIControl::set_Visible(iVar7,1,0);
            iVar7 = Room::getGameMode(plVar18,0);
            if (iVar7 == 2) {
              if (*(int *)((int)plVar23 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_178,0x1f);
                iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                iVar7 = 0;
                if (iVar19 != 0) {
                  iVar7 = *(int *)(iVar19 + 0x78);
                }
                if (iVar19 != 0 && iVar7 != 0) {
                  uVar12 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              iVar7 = Room::getGameMode(plVar18,0);
              if (iVar7 == 1) {
                if (*(int *)((int)plVar23 + 0x4c) != 0) {
                  func_0x00e97d5c(&uStack_178,0x1f);
                  iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                  iVar7 = 0;
                  if (iVar19 != 0) {
                    iVar7 = *(int *)(iVar19 + 0x78);
                  }
                  if (iVar19 != 0 && iVar7 != 0) {
                    uVar12 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                iVar7 = Room::getGameMode(plVar18,0);
                if (iVar7 == 4) {
                  if (*(int *)((int)plVar23 + 0x4c) != 0) {
                    func_0x00e97d5c(&uStack_178,0x1f);
                    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                    iVar7 = 0;
                    if (iVar19 != 0) {
                      iVar7 = *(int *)(iVar19 + 0x78);
                    }
                    if (iVar19 != 0 && iVar7 != 0) {
                      uVar12 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  iVar7 = Room::getGameMode(plVar18,0);
                  if (iVar7 == 3) {
                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                      func_0x00e97d5c(&uStack_178,0x1f);
                      iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                      iVar7 = 0;
                      if (iVar19 != 0) {
                        iVar7 = *(int *)(iVar19 + 0x78);
                      }
                      if (iVar19 != 0 && iVar7 != 0) {
                        uVar12 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    iVar7 = Room::getGameMode(plVar18,0);
                    if (iVar7 == 5) {
                      if (*(int *)((int)plVar23 + 0x4c) != 0) {
                        func_0x00e97d5c(&uStack_178,0x1f);
                        iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                        iVar7 = 0;
                        if (iVar19 != 0) {
                          iVar7 = *(int *)(iVar19 + 0x78);
                        }
                        if (iVar19 != 0 && iVar7 != 0) {
                          uVar12 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      iVar7 = Room::getGameMode(plVar18,0);
                      if (iVar7 == 8) {
                        if (*(int *)((int)plVar23 + 0x4c) != 0) {
                          func_0x00e97d5c(&uStack_178,0x1f);
                          iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                          iVar7 = 0;
                          if (iVar19 != 0) {
                            iVar7 = *(int *)(iVar19 + 0x78);
                          }
                          if (iVar19 != 0 && iVar7 != 0) {
LAB_00087d7c:
                            uVar12 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        iVar7 = Room::getGameMode(plVar18,0);
                        if (iVar7 == 6) {
                          if (*(int *)((int)plVar23 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_178,0x1f);
                            iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                            iVar7 = 0;
                            if (iVar19 != 0) {
                              iVar7 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar7 != 0) {
                              uVar12 = 0x2a;
LAB_00087d86:
                              plStack_700 = (longlong *)0x0;
                              UIImage::SetTexture(iVar7,plVar14,0,uVar12);
                              if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                func_0x00e97d5c(&uStack_178,0x1f);
                                iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                                iVar7 = extraout_r2_04;
                                if (iVar19 != 0) {
                                  iVar7 = *(int *)((int)plVar23 + 0x4c);
                                }
                                if (iVar19 != 0 && iVar7 != 0) {
                                  plVar21 = *(longlong **)(iVar19 + 0x78);
                                  func_0x00e97d5c(&uStack_178,0x1f);
                                  uVar29 = (*(code *)*puStack_174)(uStack_178,plVar22);
                                  iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                  iVar19 = (int)uVar29;
                                  if (iVar19 != 0) {
                                    iVar7 = *(int *)(iVar19 + 0x3c);
                                    plVar18 = plVar22;
                                  }
                                  if (iVar19 != 0 && iVar7 != 0) {
                                    UIImage::get_Rect(&uStack_5e4,iVar7,0);
                                    uStack_32c = uStack_5e4;
                                    uStack_328 = uStack_5e0;
                                    plStack_324 = plStack_5dc;
                                    plStack_320 = plStack_5d8;
                                    plVar22 = (longlong *)UnityEngine.Rect::get_x(&uStack_32c,0);
                                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                      func_0x00e97d5c(&uStack_178,0x1f);
                                      uVar29 = (*(code *)*puStack_174)(uStack_178,plVar18);
                                      iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                      iVar19 = (int)uVar29;
                                      if (iVar19 != 0) {
                                        iVar7 = *(int *)(iVar19 + 0x3c);
                                        plStack_6c4 = plVar21;
                                      }
                                      if (iVar19 != 0 && iVar7 != 0) {
                                        UIImage::get_Rect(&uStack_5f4,iVar7,0);
                                        uStack_33c = uStack_5f4;
                                        uStack_338 = uStack_5f0;
                                        plStack_334 = plStack_5ec;
                                        plStack_330 = plStack_5e8;
                                        uVar12 = UnityEngine.Rect::get_y(&uStack_33c,0);
                                        if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                          func_0x00e97d5c(&uStack_178,0x1f);
                                          uVar29 = (*(code *)*puStack_174)(uStack_178,plVar18);
                                          iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                          iVar19 = (int)uVar29;
                                          plVar14 = plVar21;
                                          if (iVar19 != 0) {
                                            iVar7 = *(int *)(iVar19 + 0x3c);
                                            plVar14 = plVar23;
                                          }
                                          plVar21 = plVar14;
                                          if (iVar19 != 0 && iVar7 != 0) {
                                            UIImage::get_Rect(&lStack_604,iVar7,0);
                                            uVar28 = FloatVectorAdd(CONCAT44(plVar22,plVar22),uVar28
                                                                    ,2);
                                            uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                    0x41a0000041a00000,2);
                                            uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_s1_00,
                                                                                    _UNK_00087d78),2
                                                                   );
                                            lStack_34c = lStack_604;
                                            uStack_344 = uStack_5fc;
                                            plStack_700 = (longlong *)
                                                          UnityEngine.Rect::get_height
                                                                    (&lStack_34c,0);
                                            plStack_6fc = (longlong *)0x0;
                                            uStack_614 = uVar11;
                                            uStack_610 = uVar24;
                                            plStack_60c = plVar25;
                                            plStack_608 = plVar26;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_614,(int)uVar28,(int)uVar29,
                                                       0x42c80000);
                                            plVar22 = &lStack_604;
                                            if (plStack_6c4 != (longlong *)0x0) {
                                              plStack_700 = plStack_608;
                                              plStack_6fc = (longlong *)0x0;
                                              UIImage::set_Rect(plStack_6c4,uStack_614,uStack_610,
                                                                plStack_60c);
                                              plVar21 = plVar18;
                                              plVar22 = plVar14;
                                              if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                func_0x00e97d5c(&uStack_178,0x1f);
                                                iVar19 = (*(code *)*puStack_174)(uStack_178,plVar18)
                                                ;
                                                plVar23 = plStack_6c8;
                                                iVar7 = 0;
                                                if (iVar19 != 0) {
                                                  iVar7 = *(int *)(iVar19 + 0x70);
                                                }
                                                if ((iVar19 != 0 && iVar7 != 0) &&
                                                   (UIControl::set_Visible(iVar7,1,0),
                                                   *(int *)((int)plVar14 + 0x4c) != 0)) {
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  iVar19 = (*(code *)*puStack_174)
                                                                     (uStack_178,plVar18);
                                                  iVar7 = 0;
                                                  if (iVar19 != 0) {
                                                    iVar7 = *(int *)(iVar19 + 0x70);
                                                  }
                                                  if (iVar19 != 0 && iVar7 != 0) {
                                                    plStack_700 = (longlong *)0x0;
                                                    UIImage::SetTexture(iVar7,plVar23,0,0x19);
                                                    if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_178,0x1f);
                                                      iVar19 = (*(code *)*puStack_174)
                                                                         (uStack_178,plVar18);
                                                      iVar7 = extraout_r2_05;
                                                      if (iVar19 != 0) {
                                                        iVar7 = *(int *)((int)plVar14 + 0x4c);
                                                      }
                                                      if (iVar19 != 0 && iVar7 != 0) {
                                                        plStack_6c4 = *(longlong **)(iVar19 + 0x70);
                                                        func_0x00e97d5c(&uStack_178,0x1f);
                                                        uVar29 = (*(code *)*puStack_174)
                                                                           (uStack_178,plVar18);
                                                        iVar7 = (int)((ulonglong)uVar29 >> 0x20);
                                                        iVar19 = (int)uVar29;
                                                        if (iVar19 != 0) {
                                                          iVar7 = *(int *)(iVar19 + 0x3c);
                                                        }
                                                        if (iVar19 != 0 && iVar7 != 0) {
                                                          UIImage::get_Rect(&iStack_624,iVar7,0);
                                                          iStack_35c = iStack_624;
                                                          uStack_358 = uStack_620;
                                                          plStack_354 = plStack_61c;
                                                          plStack_350 = plStack_618;
                                                          uVar12 = UnityEngine.Rect::get_x
                                                                             (&iStack_35c,0);
                                                          plVar21 = (longlong *)&iStack_624;
                                                          if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                            func_0x00e97d5c(&uStack_178,0x1f);
                                                            uVar29 = (*(code *)*puStack_174)
                                                                               (uStack_178,plVar18);
                                                            iVar7 = (int)((ulonglong)uVar29 >> 0x20)
                                                            ;
                                                            iVar19 = (int)uVar29;
                                                            if (iVar19 != 0) {
                                                              iVar7 = *(int *)(iVar19 + 0x3c);
                                                            }
                                                            if (iVar19 != 0 && iVar7 != 0) {
                                                              UIImage::get_Rect(&iStack_634,iVar7,0)
                                                              ;
                                                              iStack_36c = iStack_634;
                                                              uStack_368 = uStack_630;
                                                              plStack_364 = plStack_62c;
                                                              plStack_360 = plStack_628;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_36c,0);
                                                              plVar21 = (longlong *)&iStack_634;
                                                              if (*(int *)((int)plVar14 + 0x4c) != 0
                                                                 ) {
                                                                func_0x00e97d5c(&uStack_178,0x1f);
                                                                uVar29 = (*(code *)*puStack_174)
                                                                                   (uStack_178,
                                                                                    plVar18);
                                                                iVar7 = (int)((ulonglong)uVar29 >>
                                                                             0x20);
                                                                iVar19 = (int)uVar29;
                                                                if (iVar19 != 0) {
                                                                  iVar7 = *(int *)(iVar19 + 0x70);
                                                                }
                                                                if (iVar19 != 0 && iVar7 != 0) {
                                                                  UIImage::GetObjectRect
                                                                            (&uStack_644,iVar7,0);
                                                                  uStack_37c = uStack_644;
                                                                  uStack_378 = uStack_640;
                                                                  plStack_374 = plStack_63c;
                                                                  plStack_370 = plStack_638;
                                                                  plVar21 = (longlong *)
                                                                            UnityEngine.Rect::
                                                                            get_width(&uStack_37c,0)
                                                                  ;
                                                                  if (*(int *)((int)plVar14 + 0x4c)
                                                                      != 0) {
                                                                    func_0x00e97d5c(&uStack_178,0x1f
                                                                                   );
                                                                    uVar29 = (*(code *)*puStack_174)
                                                                                       (uStack_178,
                                                                                        plVar18);
                                                                    iVar7 = (int)((ulonglong)uVar29
                                                                                 >> 0x20);
                                                                    iVar19 = (int)uVar29;
                                                                    if (iVar19 != 0) {
                                                                      iVar7 = *(int *)(iVar19 + 0x3c
                                                                                      );
                                                                      plVar23 = plVar14;
                                                                    }
                                                                    if (iVar19 != 0 && iVar7 != 0) {
                                                                      plVar22 = &lStack_654;
                                                                      UIImage::get_Rect(plVar22,
                                                  iVar7,0);
                                                  uVar29 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                          0xc1c80000c1c80000,2);
                                                  uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                          uVar30,2);
                                                  lStack_38c = lStack_654;
                                                  uStack_384 = uStack_64c;
                                                  plStack_700 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&lStack_38c,0);
                                                  plStack_6fc = (longlong *)0x0;
                                                  uStack_664 = uVar11;
                                                  uStack_660 = uVar24;
                                                  plStack_65c = plVar25;
                                                  plStack_658 = plVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_664,(int)uVar28,(int)uVar29,
                                                             plVar21);
                                                  if (plStack_6c4 != (longlong *)0x0) {
                                                    plStack_700 = plStack_658;
                                                    plStack_6fc = (longlong *)0x0;
                                                    UIImage::set_Rect(plStack_6c4,uStack_664,
                                                                      uStack_660,plStack_65c);
                                                    plVar14 = plStack_6c0;
                                                    uVar16 = Room::getMinJoinRankID(plStack_6c0,0);
                                                    uStack_6cc = Room::getMaxJoinRankID(plVar14,0);
                                                    plVar21 = plVar18;
                                                    plStack_6bc = plVar23;
                                                    if (*(int *)((int)plVar23 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_178,0x1f);
                                                      iVar19 = (*(code *)*puStack_174)
                                                                         (uStack_178,plVar18);
                                                      plVar14 = plStack_6c8;
                                                      iVar7 = extraout_r2_06;
                                                      if (iVar19 != 0) {
                                                        iVar7 = *(int *)(iVar19 + 0x74);
                                                      }
                                                      if (iVar19 != 0 && iVar7 != 0) {
                                                        func_0x00e97d5c(&uStack_178,0x17);
                                                        (*(code *)*puStack_174)(uStack_178);
                                                        if (plVar14 != (longlong *)0x0) {
                                                          plStack_700 = (longlong *)0x0;
                                                          plStack_6fc = (longlong *)0x0;
                                                          UnitUI::GetModuleRect
                                                                    (&uStack_674,plVar14,0,3);
                                                          uStack_188 = uStack_674;
                                                          uStack_184 = uStack_670;
                                                          plStack_180 = plStack_66c;
                                                          plStack_17c = plStack_668;
                                                          if (uVar16 <= uStack_6cc) {
                                                            plVar21 = (longlong *)(uVar16 - 1);
                                                            puStack_6d0 = (undefined4 *)
                                                                          PTR_DAT_0127d3a0;
                                                            do {
                                                              plVar22 = (longlong *)
                                                                        func_0x00e919f4(*puStack_6d0
                                                                                       );
                                                              UIImage::_ctor(plVar22,0);
                                                              if (plVar22 == (longlong *)0x0)
                                                              goto LAB_000883a2;
                                                              plVar21 = (longlong *)
                                                                        ((int)plVar21 + 1);
                                                              plStack_700 = (longlong *)0x0;
                                                              UIImage::SetTexture(plVar22,plVar14,3,
                                                                                  plVar21);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_178,0x1f);
                                                              uVar29 = (*(code *)*puStack_174)
                                                                                 (uStack_178,
                                                                                  plStack_6b8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                                plStack_6c4 = plVar21;
                                                                plStack_6c0 = plVar22;
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              plVar22 = (longlong *)&iStack_684;
                                                              UIImage::get_Rect(plVar22,iVar7,0);
                                                              iStack_39c = iStack_684;
                                                              uStack_398 = uStack_680;
                                                              plStack_394 = plStack_67c;
                                                              plStack_390 = plStack_678;
                                                              plVar21 = (longlong *)
                                                                        UnityEngine.Rect::get_x
                                                                                  (&iStack_39c,0);
                                                              uVar12 = UnityEngine.Rect::get_width
                                                                                 (&uStack_188,0);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_178,0x1f);
                                                              uVar29 = (*(code *)*puStack_174)
                                                                                 (uStack_178,
                                                                                  plStack_6b8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              plVar22 = (longlong *)&iStack_694;
                                                              UIImage::get_Rect(plVar22,iVar7,0);
                                                              iStack_3ac = iStack_694;
                                                              uStack_3a8 = uStack_690;
                                                              plStack_3a4 = plStack_68c;
                                                              plStack_3a0 = plStack_688;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_3ac,0);
                                                              uVar8 = UnityEngine.Rect::get_width
                                                                                (&uStack_188,0);
                                                              if (*(int *)((int)plVar23 + 0x4c) == 0
                                                                 ) goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_178,0x1f);
                                                              uVar29 = (*(code *)*puStack_174)
                                                                                 (uStack_178,
                                                                                  plStack_6b8);
                                                              iVar7 = (int)((ulonglong)uVar29 >>
                                                                           0x20);
                                                              iVar19 = (int)uVar29;
                                                              if (iVar19 != 0) {
                                                                iVar7 = *(int *)(iVar19 + 0x3c);
                                                              }
                                                              if (iVar19 == 0 || iVar7 == 0)
                                                              goto LAB_000883a2;
                                                              uVar29 = CONCAT44(plVar21,plVar21);
                                                              UIImage::get_Rect(&uStack_6a4,iVar7,0)
                                                              ;
                                                              plVar21 = plStack_6c4;
                                                              uVar32 = FloatVectorAdd(uVar29,uVar30,
                                                                                      2);
                                                              uVar29 = FloatVectorAdd(CONCAT44(
                                                  uVar13,uVar13),0xc1c80000c1c80000,2);
                                                  uVar28 = FixedToFP(CONCAT44(plStack_6c4,
                                                                              plStack_6c4),0,0,0,
                                                                     0x20);
                                                  uVar28 = FloatVectorMult(uVar28,CONCAT44(uVar12,
                                                  uVar12),2,0x20);
                                                  uVar28 = FloatVectorAdd(uVar32,uVar28,2);
                                                  uStack_3bc = uStack_6a4;
                                                  uStack_3b8 = uStack_6a0;
                                                  plStack_3b4 = plStack_69c;
                                                  plStack_3b0 = plStack_698;
                                                  plStack_700 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&uStack_3bc,0);
                                                  plStack_6fc = (longlong *)0x0;
                                                  uStack_6b4 = uVar11;
                                                  uStack_6b0 = uVar24;
                                                  plStack_6ac = plVar25;
                                                  plStack_6a8 = plVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_6b4,(int)uVar28,(int)uVar29,
                                                             uVar8);
                                                  plVar22 = plStack_6c0;
                                                  plStack_700 = plStack_6a8;
                                                  plStack_6fc = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_6c0,uStack_6b4,
                                                                    uStack_6b0,plStack_6ac);
                                                  if (*(int *)((int)plStack_6bc + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  iVar7 = (*(code *)*puStack_174)
                                                                    (uStack_178,plStack_6b8);
                                                  plVar23 = plStack_6bc;
                                                  plVar14 = plStack_6c8;
                                                  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x16);
                                                  (*(code *)*puStack_174)(uStack_178,plVar22);
                                                  if (*(int *)((int)plVar23 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  uVar12 = (*(code *)*puStack_174)
                                                                     (uStack_178,plStack_6b8);
                                                  UIControl::SetParent(plVar22,uVar12,0);
                                                  } while ((int)plVar21 < (int)uStack_6cc);
                                                  }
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
                        else {
                          plVar21 = (longlong *)Room::getGameMode(plVar18,0);
                          if (*(int *)((int)plVar23 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_178,0x1f);
                            iVar19 = (*(code *)*puStack_174)(uStack_178,plVar22);
                            iVar7 = 0;
                            if (iVar19 != 0) {
                              iVar7 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar7 != 0) {
                              if (plVar21 != (longlong *)0x9) goto LAB_00087d7c;
                              uVar12 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar19 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = 0;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x48);
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884ba;
      UIControl::set_Visible(iVar7,1,0);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar15);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (iVar7 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)(iVar7 + 0x48) == 0) goto LAB_0008844e;
      plStack_700 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)(iVar7 + 0x48),plVar14,0,0x18);
      uVar2 = CONCAT44(plVar21,plVar15);
      if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar19 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = extraout_r2_03;
      if (iVar19 != 0) {
        iVar7 = *(int *)((int)plVar23 + 0x4c);
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 == 0 || iVar7 == 0) goto LAB_000884be;
      plVar14 = *(longlong **)(iVar19 + 0x48);
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar29 = (*(code *)*puStack_174)(uStack_178,plVar15);
      iVar7 = (int)((ulonglong)uVar29 >> 0x20);
      iVar19 = (int)uVar29;
      if (iVar19 != 0) {
        iVar7 = *(int *)(iVar19 + 0x3c);
        plVar21 = plVar15;
      }
      uVar31 = CONCAT44(plVar21,plVar15);
      if (iVar19 != 0 && iVar7 != 0) {
        UIImage::get_Rect(&uStack_5a4,iVar7,0);
        uStack_2fc = uStack_5a4;
        uStack_2f8 = uStack_5a0;
        plStack_2f4 = plStack_59c;
        plStack_2f0 = plStack_598;
        plVar22 = (longlong *)UnityEngine.Rect::get_x(&uStack_2fc,0);
        uVar31 = CONCAT44(plVar21,plVar22);
        uVar2 = CONCAT44(plVar21,plVar22);
        if (*(int *)((int)plVar23 + 0x4c) == 0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_178,0x1f);
        iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
        uVar2 = uVar31;
        if (iVar7 == 0) goto LAB_00088452;
        plStack_6c4 = plVar14;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_5b4,*(int *)(iVar7 + 0x3c),0);
          uStack_30c = uStack_5b4;
          uStack_308 = uStack_5b0;
          plStack_304 = plStack_5ac;
          plStack_300 = plStack_5a8;
          uVar12 = UnityEngine.Rect::get_y(&uStack_30c,0);
          if (*(int *)((int)plVar23 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_178,0x1f);
            uVar29 = (*(code *)*puStack_174)(uStack_178,plVar21);
            iVar7 = (int)((ulonglong)uVar29 >> 0x20);
            iVar19 = (int)uVar29;
            plVar14 = plVar18;
            if (iVar19 != 0) {
              iVar7 = *(int *)(iVar19 + 0x3c);
              plVar14 = plVar23;
              plVar23 = plVar18;
            }
            plVar18 = plVar23;
            plVar23 = plVar14;
            if (iVar19 != 0 && iVar7 != 0) {
              UIImage::get_Rect(&lStack_5c4,iVar7,0);
              uVar29 = FloatVectorAdd(CONCAT44(plVar22,plVar22),0x41a0000041a00000,2);
              lStack_31c = lStack_5c4;
              uStack_314 = uStack_5bc;
              plStack_700 = (longlong *)UnityEngine.Rect::get_height(&lStack_31c,0);
              plStack_6fc = (longlong *)0x0;
              uStack_5d4 = uVar11;
              uStack_5d0 = uVar24;
              plStack_5cc = plVar25;
              plStack_5c8 = plVar26;
              UnityEngine.Rect::_ctor(&uStack_5d4,(int)uVar29,uVar12,0x41c00000);
              plVar22 = (longlong *)0x0;
              if (plStack_6c4 != (longlong *)0x0) {
                plStack_700 = plStack_5c8;
                plStack_6fc = (longlong *)0x0;
                UIImage::set_Rect(plStack_6c4,uStack_5d4,uStack_5d0,plStack_5cc);
                plVar22 = plVar21;
                plVar14 = plStack_6c8;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    plVar15 = *(longlong **)((int)plVar18 + 0x5c);
    plVar14 = (longlong *)Room::getMapID(plStack_6c0,0);
    if (plVar15 == (longlong *)0x0) goto LAB_0008843a;
    if (*(longlong **)((int)plVar15 + 0xc) <= plVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)plVar15 + (int)((int)plVar14 + 4) * 4) == 0) goto LAB_00087380;
    plStack_6bc = plVar18;
    uVar1 = CONCAT44(plVar21,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_178,0x1f);
    plStack_6b8 = plVar21;
    iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
    uVar1 = CONCAT44(plVar21,plVar15);
    if (iVar7 == 0) goto LAB_00088466;
    iVar19 = *(int *)(iVar7 + 100);
    iVar7 = *(int *)((int)plStack_6bc + 0x5c);
    uVar16 = Room::getMapID(plStack_6c0,0);
    uVar1 = CONCAT44(plVar21,iVar7);
    if (iVar7 == 0) goto LAB_0008846a;
    if (*(uint *)(iVar7 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar17 = (int)*plStack_6c4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = (int)*plStack_6c4;
    }
    uVar1 = CONCAT44(plVar21,iVar7);
    if (iVar19 == 0) goto LAB_0008846a;
    iVar17 = *(int *)(iVar17 + 0x50);
    plStack_700 = *(longlong **)(iVar17 + 0xf8);
    plStack_6fc = *(longlong **)(iVar17 + 0xfc);
    uVar1 = ZEXT48(plStack_700) << 0x20;
    uStack_6f8 = *(undefined4 *)(iVar17 + 0x100);
    uStack_6f4 = 0x43c80000;
    uStack_6f0 = 0;
    FrUIText::Set(iVar19,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)(iVar7 + (uVar16 + 4) * 4),
                  *(undefined4 *)(iVar17 + 0xf4));
    if (*(int *)((int)plStack_6bc + 0x4c) == 0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_178,0x1f);
    plVar21 = plStack_6b8;
    uVar4 = ZEXT48(plStack_6b8);
    uVar3 = ZEXT48(plStack_6b8);
    uVar1 = ZEXT48(plStack_6b8) << 0x20;
    uVar2 = ZEXT48(plStack_6b8);
    uVar31 = ZEXT48(plStack_6b8) << 0x20;
    iVar7 = (*(code *)*puStack_174)(uStack_178,plStack_6b8);
    plVar14 = plStack_6bc;
    if (iVar7 == 0) goto LAB_0008846e;
    uVar1 = uVar3 << 0x20;
    if (*(int *)(iVar7 + 100) == 0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(int *)(iVar7 + 100),0,0);
    uVar1 = uVar4 << 0x20;
    if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar19 = (*(code *)*puStack_174)(uStack_178,plVar21);
    iVar7 = extraout_r2_01;
    if (iVar19 != 0) {
      iVar7 = *(int *)((int)plVar14 + 0x4c);
    }
    if (iVar19 == 0 || iVar7 == 0) goto LAB_000884c6;
    uVar16 = *(uint *)(iVar19 + 100);
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar28 = (*(code *)*puStack_174)(uStack_178,plVar21);
    iVar7 = (int)((ulonglong)uVar28 >> 0x20);
    iVar19 = (int)uVar28;
    if (iVar19 != 0) {
      iVar7 = *(int *)(iVar19 + 0x3c);
    }
    uVar31 = uVar2 << 0x20;
    if (iVar19 != 0 && iVar7 != 0) {
      UIImage::get_Rect(&uStack_4cc,iVar7,0);
      uStack_258 = uStack_4cc;
      uStack_254 = uStack_4c8;
      plStack_250 = plStack_4c4;
      plStack_24c = plStack_4c0;
      uVar12 = UnityEngine.Rect::get_x(&uStack_258,0);
      uVar31 = CONCAT44(plVar21,uVar12);
      uVar1 = uVar31;
      if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar7 = (*(code *)*puStack_174)(uStack_178,plVar21);
      if (iVar7 == 0) goto LAB_00088476;
      uStack_6cc = uVar16;
      if (*(int *)(iVar7 + 0x3c) != 0) {
        UIImage::get_Rect(&iStack_4dc,*(int *)(iVar7 + 0x3c),0);
        iStack_268 = iStack_4dc;
        uStack_264 = uStack_4d8;
        plStack_260 = plStack_4d4;
        plStack_25c = plStack_4d0;
        uVar13 = UnityEngine.Rect::get_y(&iStack_268,0);
        if (*(int *)((int)plVar14 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_178,0x1f);
          uVar28 = (*(code *)*puStack_174)(uStack_178,plVar21);
          iVar7 = (int)((ulonglong)uVar28 >> 0x20);
          iVar19 = (int)uVar28;
          plVar18 = (longlong *)&iStack_268;
          if (iVar19 != 0) {
            iVar7 = *(int *)(iVar19 + 0x3c);
            plVar18 = plVar14;
          }
          if (iVar19 == 0 || iVar7 == 0) goto LAB_000884ce;
          plVar15 = &lStack_4ec;
          UIImage::get_Rect(plVar15,iVar7,0);
          uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar30,2);
          uVar32 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1f00000c1f00000,2);
          lStack_278 = lStack_4ec;
          uStack_270 = uStack_4e4;
          plStack_700 = (longlong *)UnityEngine.Rect::get_height(&lStack_278,0);
          plStack_6fc = (longlong *)0x0;
          uStack_4fc = uVar11;
          uStack_4f8 = uVar24;
          plStack_4f4 = plVar25;
          plStack_4f0 = plVar26;
          UnityEngine.Rect::_ctor(&uStack_4fc,(int)uVar28,(int)uVar32,0x43c80000);
          if (uStack_6cc != 0) {
            plStack_700 = plStack_4f0;
            plStack_6fc = (longlong *)0x0;
            FrUIText::set_Rect(uStack_6cc,uStack_4fc,uStack_4f8,plStack_4f4);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar7 = func_0x00e899f0();
  uStack_704 = 0x884d3;
  uStack_71c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_718 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_720 = 0;
  uStack_710 = (int)(uVar31 >> 0x20);
  uStack_70c = (int)uVar31;
  pppiStack_708 = (int ***)&pppiStack_118;
  UnityEngine.Rect::_ctor(plStack_700,&uStack_720);
  *(undefined4 *)(iVar7 + 0x3c) = uStack_720;
  *(undefined4 *)(iVar7 + 0x40) = uStack_71c;
  *(undefined4 *)(iVar7 + 0x44) = uStack_718;
  *(undefined4 *)(iVar7 + 0x48) = uStack_714;
  return;
}



// void UIListRoom__Clear (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x8252c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListRoom::Clear(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  undefined *puVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  int iVar20;
  longlong *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  longlong *extraout_r3;
  int iVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  uint unaff_s17;
  uint uVar25;
  undefined4 unaff_s18;
  longlong *plVar26;
  undefined4 unaff_s19;
  longlong *plVar27;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  undefined8 uVar33;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  int ***pppiStack_6f8;
  undefined4 uStack_6f4;
  longlong *plStack_6f0;
  longlong *plStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 *puStack_6c0;
  uint uStack_6bc;
  longlong *plStack_6b8;
  longlong *plStack_6b4;
  longlong *plStack_6b0;
  longlong *plStack_6ac;
  longlong *plStack_6a8;
  undefined4 uStack_6a4;
  uint uStack_6a0;
  longlong *plStack_69c;
  longlong *plStack_698;
  undefined4 uStack_694;
  uint uStack_690;
  longlong *plStack_68c;
  longlong *plStack_688;
  int iStack_684;
  uint uStack_680;
  longlong *plStack_67c;
  longlong *plStack_678;
  int iStack_674;
  uint uStack_670;
  longlong *plStack_66c;
  longlong *plStack_668;
  undefined4 uStack_664;
  uint uStack_660;
  longlong *plStack_65c;
  longlong *plStack_658;
  undefined4 uStack_654;
  uint uStack_650;
  longlong *plStack_64c;
  longlong *plStack_648;
  longlong lStack_644;
  undefined8 uStack_63c;
  undefined4 uStack_634;
  uint uStack_630;
  longlong *plStack_62c;
  longlong *plStack_628;
  int iStack_624;
  uint uStack_620;
  longlong *plStack_61c;
  longlong *plStack_618;
  int iStack_614;
  uint uStack_610;
  longlong *plStack_60c;
  longlong *plStack_608;
  undefined4 uStack_604;
  uint uStack_600;
  longlong *plStack_5fc;
  longlong *plStack_5f8;
  longlong lStack_5f4;
  undefined8 uStack_5ec;
  undefined4 uStack_5e4;
  uint uStack_5e0;
  longlong *plStack_5dc;
  longlong *plStack_5d8;
  undefined4 uStack_5d4;
  uint uStack_5d0;
  longlong *plStack_5cc;
  longlong *plStack_5c8;
  undefined4 uStack_5c4;
  uint uStack_5c0;
  longlong *plStack_5bc;
  longlong *plStack_5b8;
  longlong lStack_5b4;
  undefined8 uStack_5ac;
  undefined4 uStack_5a4;
  uint uStack_5a0;
  longlong *plStack_59c;
  longlong *plStack_598;
  undefined4 uStack_594;
  uint uStack_590;
  longlong *plStack_58c;
  longlong *plStack_588;
  undefined4 uStack_584;
  uint uStack_580;
  longlong *plStack_57c;
  longlong *plStack_578;
  longlong lStack_574;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  uint uStack_560;
  longlong *plStack_55c;
  longlong *plStack_558;
  int iStack_554;
  uint uStack_550;
  longlong *plStack_54c;
  longlong *plStack_548;
  int iStack_544;
  uint uStack_540;
  longlong *plStack_53c;
  longlong *plStack_538;
  undefined4 uStack_534;
  uint uStack_530;
  longlong *plStack_52c;
  longlong *plStack_528;
  longlong lStack_524;
  undefined8 uStack_51c;
  undefined4 uStack_514;
  uint uStack_510;
  longlong *plStack_50c;
  longlong *plStack_508;
  undefined4 uStack_504;
  uint uStack_500;
  longlong *plStack_4fc;
  longlong *plStack_4f8;
  undefined1 auStack_4f4 [4];
  undefined1 auStack_4f0 [4];
  undefined4 uStack_4ec;
  uint uStack_4e8;
  longlong *plStack_4e4;
  longlong *plStack_4e0;
  longlong lStack_4dc;
  undefined8 uStack_4d4;
  int iStack_4cc;
  uint uStack_4c8;
  longlong *plStack_4c4;
  longlong *plStack_4c0;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  longlong *plStack_4b4;
  longlong *plStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  longlong *plStack_494;
  longlong *plStack_490;
  longlong lStack_48c;
  undefined8 uStack_484;
  undefined4 uStack_47c;
  uint uStack_478;
  longlong *plStack_474;
  longlong *plStack_470;
  int iStack_46c;
  uint uStack_468;
  longlong *plStack_464;
  longlong *plStack_460;
  int iStack_45c;
  uint uStack_458;
  longlong *plStack_454;
  longlong *plStack_450;
  undefined4 uStack_44c;
  uint uStack_448;
  longlong *plStack_444;
  longlong *plStack_440;
  undefined4 uStack_43c;
  uint uStack_438;
  longlong *plStack_434;
  longlong *plStack_430;
  undefined4 uStack_42c;
  uint uStack_428;
  longlong *plStack_424;
  longlong *plStack_420;
  int iStack_41c;
  uint uStack_418;
  longlong *plStack_414;
  longlong *plStack_410;
  int iStack_40c;
  uint uStack_408;
  longlong *plStack_404;
  longlong *plStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  longlong *plStack_3f4;
  longlong *plStack_3f0;
  longlong lStack_3ec;
  undefined8 uStack_3e4;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  longlong *plStack_3d4;
  longlong *plStack_3d0;
  int iStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  longlong *plStack_3c0;
  int iStack_3bc;
  uint uStack_3b8;
  longlong *plStack_3b4;
  longlong *plStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  longlong *plStack_3a4;
  longlong *plStack_3a0;
  int iStack_39c;
  uint uStack_398;
  longlong *plStack_394;
  longlong *plStack_390;
  int iStack_38c;
  uint uStack_388;
  longlong *plStack_384;
  longlong *plStack_380;
  longlong lStack_37c;
  undefined8 uStack_374;
  undefined4 uStack_36c;
  uint uStack_368;
  longlong *plStack_364;
  longlong *plStack_360;
  int iStack_35c;
  uint uStack_358;
  longlong *plStack_354;
  longlong *plStack_350;
  int iStack_34c;
  uint uStack_348;
  longlong *plStack_344;
  longlong *plStack_340;
  longlong lStack_33c;
  undefined8 uStack_334;
  undefined4 uStack_32c;
  uint uStack_328;
  longlong *plStack_324;
  longlong *plStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  longlong *plStack_314;
  longlong *plStack_310;
  longlong lStack_30c;
  undefined8 uStack_304;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  longlong *plStack_2f4;
  longlong *plStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  longlong *plStack_2e4;
  longlong *plStack_2e0;
  longlong lStack_2dc;
  undefined8 uStack_2d4;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  longlong *plStack_2c4;
  longlong *plStack_2c0;
  int iStack_2bc;
  uint uStack_2b8;
  longlong *plStack_2b4;
  longlong *plStack_2b0;
  int iStack_2ac;
  uint uStack_2a8;
  longlong *plStack_2a4;
  longlong *plStack_2a0;
  undefined2 auStack_29c [2];
  longlong lStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  uint uStack_284;
  longlong *plStack_280;
  longlong *plStack_27c;
  undefined4 uStack_278;
  uint uStack_274;
  longlong *plStack_270;
  longlong *plStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  int iStack_258;
  uint uStack_254;
  longlong *plStack_250;
  longlong *plStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
  longlong *plStack_240;
  longlong *plStack_23c;
  longlong lStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  uint uStack_224;
  longlong *plStack_220;
  longlong *plStack_21c;
  int iStack_218;
  uint uStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  int iStack_208;
  uint uStack_204;
  longlong *plStack_200;
  longlong *plStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  longlong *plStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  longlong *plStack_1e0;
  longlong *plStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  longlong *plStack_1d0;
  longlong *plStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  longlong *plStack_1c0;
  longlong *plStack_1bc;
  longlong lStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  longlong *plStack_1a0;
  longlong *plStack_19c;
  int iStack_198;
  uint uStack_194;
  longlong *plStack_190;
  longlong *plStack_18c;
  int iStack_188;
  uint uStack_184;
  longlong *plStack_180;
  longlong *plStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  longlong *plStack_170;
  longlong *plStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  piVar5 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(param_1 + 0x4c) != 0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
  }
  uVar31 = func_0x00e899f0();
  uVar16 = (uint)((ulonglong)uVar31 >> 0x20);
  iVar20 = (int)uVar31;
  uStack_18 = 0x86555;
  uVar11 = 0;
  uVar25 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  lStack_98 = (ulonglong)uVar25 << 0x20;
  uStack_90 = CONCAT44(uVar13,uVar12);
  uStack_84 = uVar25;
  uStack_80 = uVar12;
  uStack_7c = uVar13;
  uStack_74 = uVar25;
  uStack_70 = uVar12;
  uStack_6c = uVar13;
  uStack_64 = uVar25;
  uStack_60 = uVar12;
  uStack_5c = uVar13;
  piStack_1c = piVar5;
  if (uVar16 == 0xffffffff) {
    *(undefined4 *)(iVar20 + 0x58) = 0xffffffff;
    if (*(int *)(iVar20 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar20 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar20 + 0x58) = uVar16 & 0xff;
    unaff_s16 = uVar11;
    unaff_s17 = uVar25;
    unaff_s18 = uVar12;
    unaff_s19 = uVar13;
    if ((*(int *)(iVar20 + 0x54) != 0) &&
       (UIControl::set_Visible(*(int *)(iVar20 + 0x54),1,0), unaff_s16 = uVar11, unaff_s17 = uVar25,
       unaff_s18 = uVar12, unaff_s19 = uVar13, *(int *)(iVar20 + 0x4c) != 0)) {
      iVar21 = *(int *)(iVar20 + 0x54);
      func_0x00e97d5c(&uStack_58,0x1f);
      uVar31 = (*(code *)*puStack_54)(uStack_58,uVar16);
      iVar19 = (int)((ulonglong)uVar31 >> 0x20);
      iVar17 = (int)uVar31;
      if (iVar17 != 0) {
        iVar19 = *(int *)(iVar17 + 0x3c);
        iStack_ec = iVar21;
      }
      unaff_s16 = uVar11;
      unaff_s17 = uVar25;
      unaff_s18 = uVar12;
      unaff_s19 = uVar13;
      if (iVar17 != 0 && iVar19 != 0) {
        UIImage::get_Rect(&uStack_a8,iVar19,0);
        uStack_68 = uStack_a8;
        uStack_64 = uStack_a4;
        uStack_60 = uStack_a0;
        uStack_5c = uStack_9c;
        uVar8 = UnityEngine.Rect::get_x(&uStack_68,0);
        unaff_s16 = uVar11;
        unaff_s17 = uVar25;
        unaff_s18 = uVar12;
        unaff_s19 = uVar13;
        if (*(int *)(iVar20 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_58,0x1f);
          uVar31 = (*(code *)*puStack_54)(uStack_58,uVar16);
          iVar19 = (int)((ulonglong)uVar31 >> 0x20);
          iVar17 = (int)uVar31;
          if (iVar17 != 0) {
            iVar19 = *(int *)(iVar17 + 0x3c);
          }
          unaff_s16 = uVar11;
          unaff_s17 = uVar25;
          unaff_s18 = uVar12;
          unaff_s19 = uVar13;
          if (iVar17 != 0 && iVar19 != 0) {
            UIImage::get_Rect(&uStack_b8,iVar19,0);
            uStack_78 = uStack_b8;
            uStack_74 = uStack_b4;
            uStack_70 = uStack_b0;
            uStack_6c = uStack_ac;
            uVar9 = UnityEngine.Rect::get_y(&uStack_78,0);
            unaff_s16 = uVar11;
            unaff_s17 = uVar25;
            unaff_s18 = uVar12;
            unaff_s19 = uVar13;
            if (*(int *)(iVar20 + 0x54) != 0) {
              UIImage::get_Rect(&uStack_c8,*(int *)(iVar20 + 0x54),0);
              uStack_88 = uStack_c8;
              uStack_84 = uStack_c4;
              uStack_80 = uStack_c0;
              uStack_7c = uStack_bc;
              uVar10 = UnityEngine.Rect::get_width(&uStack_88,0);
              unaff_s16 = uVar11;
              unaff_s17 = uVar25;
              unaff_s18 = uVar12;
              unaff_s19 = uVar13;
              if (*(int *)(iVar20 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar31 = (*(code *)*puStack_54)(uStack_58,uVar16);
                iVar20 = (int)((ulonglong)uVar31 >> 0x20);
                iVar19 = (int)uVar31;
                if (iVar19 != 0) {
                  iVar20 = *(int *)(iVar19 + 0x3c);
                }
                unaff_s16 = uVar11;
                unaff_s17 = uVar25;
                unaff_s18 = uVar12;
                unaff_s19 = uVar13;
                if (iVar19 != 0 && iVar20 != 0) {
                  UIImage::get_Rect(&lStack_d8,iVar20,0);
                  unaff_d10 = FloatVectorAdd(CONCAT44(uVar8,uVar8),0xc1200000c1200000,2);
                  lStack_98 = lStack_d8;
                  uStack_90 = uStack_d0;
                  uStack_100 = UnityEngine.Rect::get_height(&lStack_98,0);
                  uStack_fc = 0;
                  uStack_e8 = uVar11;
                  uStack_e4 = uVar25;
                  uStack_e0 = uVar12;
                  uStack_dc = uVar13;
                  UnityEngine.Rect::_ctor(&uStack_e8,(int)unaff_d10,uVar9,uVar10);
                  unaff_s16 = uVar11;
                  unaff_s17 = uVar25;
                  unaff_s18 = uVar12;
                  unaff_s19 = uVar13;
                  if (iStack_ec != 0) {
                    uStack_100 = uStack_dc;
                    uStack_fc = 0;
                    UIImage::set_Rect(iStack_ec,uStack_e8,uStack_e4,uStack_e0);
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
  uVar32 = func_0x00e899f0();
  plVar14 = (longlong *)(uVar32 >> 0x20);
  plVar18 = (longlong *)uVar32;
  uStack_104 = 0x86721;
  plStack_6b8 = extraout_r2;
  uStack_160 = unaff_s16;
  uStack_15c = unaff_s17;
  uStack_158 = unaff_s18;
  uStack_154 = unaff_s19;
  uStack_150 = unaff_d10;
  ppiStack_108 = &piStack_1c;
  if (cRam0141c658 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
  }
  uVar11 = 0;
  uVar25 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  plVar26 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar27 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_178 = 0;
  iStack_198 = 0;
  uStack_1a8 = 0;
  lStack_1b8 = (ulonglong)uVar25 << 0x20;
  uStack_1b0 = CONCAT44(plVar27,plVar26);
  iStack_1c8 = 0;
  iStack_1d8 = 0;
  uStack_1e8 = 0;
  uStack_1f8 = 0;
  iStack_208 = 0;
  iStack_218 = 0;
  uStack_228 = 0;
  lStack_238 = (ulonglong)uVar25 << 0x20;
  uStack_230 = CONCAT44(plVar27,plVar26);
  uStack_248 = 0;
  iStack_258 = 0;
  lStack_268 = (ulonglong)uVar25 << 0x20;
  uStack_260 = CONCAT44(plVar27,plVar26);
  uStack_278 = 0;
  uStack_288 = 0;
  lStack_298 = (ulonglong)uVar25 << 0x20;
  uStack_290 = CONCAT44(plVar27,plVar26);
  auStack_29c[0] = 0;
  iStack_188 = 0;
  iStack_2ac = 0;
  iStack_2bc = 0;
  uStack_2cc = 0;
  lStack_2dc = (ulonglong)uVar25 << 0x20;
  uStack_2d4 = CONCAT44(plVar27,plVar26);
  uStack_2ec = 0;
  uStack_2fc = 0;
  lStack_30c = (ulonglong)uVar25 << 0x20;
  uStack_304 = CONCAT44(plVar27,plVar26);
  uStack_31c = 0;
  uStack_32c = 0;
  lStack_33c = (ulonglong)uVar25 << 0x20;
  uStack_334 = CONCAT44(plVar27,plVar26);
  iStack_34c = 0;
  iStack_35c = 0;
  uStack_36c = 0;
  lStack_37c = (ulonglong)uVar25 << 0x20;
  uStack_374 = CONCAT44(plVar27,plVar26);
  iStack_38c = 0;
  iStack_39c = 0;
  uStack_3ac = 0;
  uStack_3a8 = uVar25;
  plStack_3a4 = plVar26;
  plStack_3a0 = plVar27;
  uStack_398 = uVar25;
  plStack_394 = plVar26;
  plStack_390 = plVar27;
  uStack_388 = uVar25;
  plStack_384 = plVar26;
  plStack_380 = plVar27;
  uStack_368 = uVar25;
  plStack_364 = plVar26;
  plStack_360 = plVar27;
  uStack_358 = uVar25;
  plStack_354 = plVar26;
  plStack_350 = plVar27;
  uStack_348 = uVar25;
  plStack_344 = plVar26;
  plStack_340 = plVar27;
  uStack_328 = uVar25;
  plStack_324 = plVar26;
  plStack_320 = plVar27;
  uStack_318 = uVar25;
  plStack_314 = plVar26;
  plStack_310 = plVar27;
  uStack_2f8 = uVar25;
  plStack_2f4 = plVar26;
  plStack_2f0 = plVar27;
  uStack_2e8 = uVar25;
  plStack_2e4 = plVar26;
  plStack_2e0 = plVar27;
  uStack_2c8 = uVar25;
  plStack_2c4 = plVar26;
  plStack_2c0 = plVar27;
  uStack_2b8 = uVar25;
  plStack_2b4 = plVar26;
  plStack_2b0 = plVar27;
  uStack_2a8 = uVar25;
  plStack_2a4 = plVar26;
  plStack_2a0 = plVar27;
  uStack_284 = uVar25;
  plStack_280 = plVar26;
  plStack_27c = plVar27;
  uStack_274 = uVar25;
  plStack_270 = plVar26;
  plStack_26c = plVar27;
  uStack_254 = uVar25;
  plStack_250 = plVar26;
  plStack_24c = plVar27;
  uStack_244 = uVar25;
  plStack_240 = plVar26;
  plStack_23c = plVar27;
  uStack_224 = uVar25;
  plStack_220 = plVar26;
  plStack_21c = plVar27;
  uStack_214 = uVar25;
  plStack_210 = plVar26;
  plStack_20c = plVar27;
  uStack_204 = uVar25;
  plStack_200 = plVar26;
  plStack_1fc = plVar27;
  uStack_1f4 = uVar25;
  plStack_1f0 = plVar26;
  plStack_1ec = plVar27;
  uStack_1e4 = uVar25;
  plStack_1e0 = plVar26;
  plStack_1dc = plVar27;
  uStack_1d4 = uVar25;
  plStack_1d0 = plVar26;
  plStack_1cc = plVar27;
  uStack_1c4 = uVar25;
  plStack_1c0 = plVar26;
  plStack_1bc = plVar27;
  uStack_1a4 = uVar25;
  plStack_1a0 = plVar26;
  plStack_19c = plVar27;
  uStack_194 = uVar25;
  plStack_190 = plVar26;
  plStack_18c = plVar27;
  uStack_184 = uVar25;
  plStack_180 = plVar26;
  plStack_17c = plVar27;
  uStack_174 = uVar25;
  plStack_170 = plVar26;
  plStack_16c = plVar27;
  uVar2 = CONCAT44(0x141c658,extraout_r3);
  if (extraout_r3 == (longlong *)0x0) {
LAB_0008845a:
    uVar32 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar32;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar32 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    plVar22 = (longlong *)0x0;
    iVar20 = Room::getPing(extraout_r3,0);
    if (0x32 < iVar20) {
      if (iVar20 < 0x65) {
        plVar22 = (longlong *)0x1;
      }
      else if (iVar20 < 0xc9) {
        plVar22 = (longlong *)0x2;
      }
      else {
        plVar22 = (longlong *)0x3;
        if (0x15e < iVar20) {
          plVar22 = (longlong *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(plVar22,extraout_r3);
    plVar23 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      plVar24 = plVar22;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      plVar15 = plVar23;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      plVar22 = plVar24;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      plVar24 = plVar22;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      plVar18 = plVar15;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
LAB_00088412:
      plVar15 = plVar24;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      plVar14 = plVar15;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      plVar15 = plVar18;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
LAB_0008843a:
      plVar22 = plVar14;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
LAB_00088442:
      uVar2 = CONCAT44(plVar22,plVar15);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
    if (iVar20 == 0) goto LAB_000883a6;
    if ((*(int *)(iVar20 + 0x40) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar20 + 0x40),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883aa;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar14);
    iVar20 = 0;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x40);
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_00088482;
    plStack_6f0 = (longlong *)0x0;
    UIImage::SetTexture(iVar20,plStack_6b8,10,plVar22);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
    if (iVar20 == 0) goto LAB_000883ae;
    plStack_6b0 = extraout_r3;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b2;
    plVar23 = *(longlong **)(iVar20 + 0x40);
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
    if (iVar20 == 0) goto LAB_000883b2;
    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000883b6;
    plVar22 = (longlong *)&iStack_3bc;
    uVar1 = CONCAT44(plVar22,plVar23);
    UIImage::get_Rect(plVar22,*(int *)(iVar20 + 0x3c),0);
    iStack_188 = iStack_3bc;
    uStack_184 = uStack_3b8;
    plStack_180 = plStack_3b4;
    plStack_17c = plStack_3b0;
    uVar12 = UnityEngine.Rect::get_x(&iStack_188,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar31 = (*(code *)*puStack_164)(uStack_168,plVar14);
    iVar20 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x3c);
      plStack_6b4 = plVar23;
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_00088486;
    plVar22 = (longlong *)&iStack_3cc;
    UIImage::get_Rect(plVar22,iVar20,0);
    iStack_198 = iStack_3cc;
    uStack_194 = uStack_3c8;
    plStack_190 = plStack_3c4;
    plStack_18c = plStack_3c0;
    uVar13 = UnityEngine.Rect::get_width(&iStack_198,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
    if (iVar20 == 0) goto LAB_000883ba;
    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000883be;
    UIImage::get_Rect(&uStack_3dc,*(int *)(iVar20 + 0x3c),0);
    uStack_1a8 = uStack_3dc;
    uStack_1a4 = uStack_3d8;
    plStack_1a0 = plStack_3d4;
    plStack_19c = plStack_3d0;
    plVar22 = (longlong *)UnityEngine.Rect::get_y(&uStack_1a8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar31 = (*(code *)*puStack_164)(uStack_168,plVar14);
    iVar20 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x3c);
    }
    uVar1 = CONCAT44(plVar22,plVar23);
    if (iVar19 == 0 || iVar20 == 0) goto LAB_0008848a;
    UIImage::get_Rect(&lStack_3ec,iVar20,0);
    uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
    uVar30 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00086c68);
    uVar31 = FloatVectorAdd(CONCAT44(plVar22,plVar22),0xc1a00000c1a00000,2);
    uVar29 = FloatVectorAdd(uVar29,uVar30,2);
    lStack_1b8 = lStack_3ec;
    uStack_1b0 = uStack_3e4;
    plVar22 = (longlong *)UnityEngine.Rect::get_height(&lStack_1b8,0);
    plStack_6ec = (longlong *)0x0;
    plStack_6f0 = plVar22;
    uStack_3fc = uVar11;
    uStack_3f8 = uVar25;
    plStack_3f4 = plVar26;
    plStack_3f0 = plVar27;
    UnityEngine.Rect::_ctor(&uStack_3fc,(int)uVar29,(int)uVar31,0x42a00000);
    plVar24 = plStack_3f0;
    plVar23 = (longlong *)0x0;
    if (plStack_6b4 == (longlong *)0x0) goto LAB_000883c2;
    plStack_6f0 = plStack_3f0;
    plStack_6ec = (longlong *)0x0;
    UIImage::set_Rect(plStack_6b4,uStack_3fc,uStack_3f8,plStack_3f4);
    plVar15 = plStack_6b8;
    plVar22 = plVar24;
    plVar23 = plVar18;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar14);
    plVar22 = plStack_6b0;
    iVar20 = 0;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x44);
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_0008848e;
    UIControl::set_Visible(iVar20,1,0);
    iVar20 = Room::getGameMode(plVar22,0);
    if (iVar20 == 2) {
      if (*(int *)((int)plVar18 + 0x4c) != 0) {
        func_0x00e97d5c(&uStack_168,0x1f);
        iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
        if (iVar20 != 0) {
          iVar19 = *(int *)(iVar20 + 0x44);
          iVar20 = Room::getMapID(plVar22,0);
          puVar6 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar32 & 0xffffffff;
          if (iVar19 != 0) {
            uVar12 = 8;
            iVar20 = iVar20 - *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 100);
            plVar22 = plVar15;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    plVar15 = (longlong *)Room::getGameMode(plVar22,0);
    uVar1 = uVar32;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar14);
    if (iVar20 == 0) goto LAB_0008847e;
    iVar19 = *(int *)(iVar20 + 0x44);
    uVar2 = CONCAT44(iVar19,plVar18);
    uVar1 = CONCAT44(iVar19,plVar18);
    iVar20 = Room::getMapID(plVar22,0);
    puVar6 = PTR_DAT_0127cb44;
    if (plVar15 != (longlong *)0x1) {
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar6;
      }
      if (iVar19 != 0) {
        uVar12 = 9;
        iVar20 = (iVar20 - *(int *)(*(int *)(iVar17 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar17 + 0x50) + 100);
        plVar22 = plStack_6b8;
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (iVar19 == 0) goto LAB_0008847e;
    uVar12 = 7;
    plVar22 = plStack_6b8;
LAB_00086cb2:
    plStack_6f0 = (longlong *)0x0;
    UIImage::SetTexture(iVar19,plVar22,uVar12,iVar20);
    uVar2 = uVar32;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar14);
    iVar20 = extraout_r2_00;
    if (iVar19 != 0) {
      iVar20 = *(int *)((int)plVar18 + 0x4c);
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_00088492;
    plVar24 = *(longlong **)(iVar19 + 0x44);
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar31 = (*(code *)*puStack_164)(uStack_168,plVar14);
    iVar20 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x3c);
      plVar15 = plVar14;
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_00088496;
    plVar22 = (longlong *)&iStack_40c;
    UIImage::get_Rect(plVar22,iVar20,0);
    iStack_1c8 = iStack_40c;
    uStack_1c4 = uStack_408;
    plStack_1c0 = plStack_404;
    plStack_1bc = plStack_400;
    plVar14 = (longlong *)UnityEngine.Rect::get_x(&iStack_1c8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
    if (iVar20 == 0) goto LAB_000883c6;
    plStack_6b4 = plVar24;
    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000883ca;
    plVar22 = (longlong *)&iStack_41c;
    uVar32 = CONCAT44(plVar22,plVar18);
    UIImage::get_Rect(plVar22,*(int *)(iVar20 + 0x3c),0);
    iStack_1d8 = iStack_41c;
    uStack_1d4 = uStack_418;
    plStack_1d0 = plStack_414;
    plStack_1cc = plStack_410;
    uVar12 = UnityEngine.Rect::get_width(&iStack_1d8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar31 = (*(code *)*puStack_164)(uStack_168,plVar15);
    iVar20 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_0008849a;
    UIImage::get_Rect(&uStack_42c,iVar20,0);
    uStack_1e8 = uStack_42c;
    uStack_1e4 = uStack_428;
    plStack_1e0 = plStack_424;
    plStack_1dc = plStack_420;
    plVar22 = (longlong *)UnityEngine.Rect::get_y(&uStack_1e8,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
    if (iVar20 == 0) goto LAB_000883ce;
    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_000883d2;
    UIImage::get_Rect(&uStack_43c,*(int *)(iVar20 + 0x3c),0);
    uVar29 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar12,uVar12),2);
    uVar31 = FloatVectorAdd(CONCAT44(plVar22,plVar22),0x3f8000003f800000,2);
    uVar29 = FloatVectorAdd(uVar29,uVar30,2);
    uStack_1f8 = uStack_43c;
    uStack_1f4 = uStack_438;
    plStack_1f0 = plStack_434;
    plStack_1ec = plStack_430;
    uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_s1,_UNK_00086c6c),2);
    plVar22 = (longlong *)UnityEngine.Rect::get_height(&uStack_1f8,0);
    plStack_6ec = (longlong *)0x0;
    plStack_6f0 = plVar22;
    uStack_44c = uVar11;
    uStack_448 = uVar25;
    plStack_444 = plVar26;
    plStack_440 = plVar27;
    UnityEngine.Rect::_ctor(&uStack_44c,(int)uVar29,(int)uVar31,0x42b80000);
    plVar24 = plStack_440;
    if (plStack_6b4 == (longlong *)0x0) goto LAB_000883d2;
    plStack_6f0 = plStack_440;
    plStack_6ec = (longlong *)0x0;
    UIImage::set_Rect(plStack_6b4,uStack_44c,uStack_448,plStack_444);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_168,0x1f);
    plVar24 = (longlong *)(*(code *)*puStack_164)(uStack_168,plVar15);
    uVar32 = CONCAT44(plVar24,plVar15);
    iVar20 = Room::getRoomName(plStack_6b0,0);
    plVar23 = plVar15;
    if (plVar24 == (longlong *)0x0) goto LAB_000883d6;
    *(int *)((int)plVar24 + 0x4c) = iVar20;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar33 = (*(code *)*puStack_164)(uStack_168,plVar15);
    iVar19 = (int)((ulonglong)uVar33 >> 0x20);
    iVar17 = (int)uVar33;
    plVar22 = plVar14;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
      plVar22 = plVar15;
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_0008849e;
    plVar24 = (longlong *)&iStack_45c;
    UIImage::get_Rect(plVar24,iVar19,0);
    iStack_208 = iStack_45c;
    uStack_204 = uStack_458;
    plStack_200 = plStack_454;
    plStack_1fc = plStack_450;
    uVar12 = UnityEngine.Rect::get_x(&iStack_208,0);
    plStack_6b4 = (longlong *)PTR_DAT_0127ccd8;
    iVar19 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = (int)*plStack_6b4;
    }
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883de;
    uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar22);
    if (iVar19 == 0) goto LAB_000883de;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883e2;
    plVar24 = (longlong *)&iStack_46c;
    UIImage::get_Rect(plVar24,*(int *)(iVar19 + 0x3c),0);
    iStack_218 = iStack_46c;
    uStack_214 = uStack_468;
    plStack_210 = plStack_464;
    plStack_20c = plStack_460;
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&iStack_218,0);
    uVar32 = CONCAT44(plVar24,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar33 = (*(code *)*puStack_164)(uStack_168,plVar22);
    iVar19 = (int)((ulonglong)uVar33 >> 0x20);
    iVar17 = (int)uVar33;
    if (iVar17 != 0) {
      iVar19 = *(int *)(iVar17 + 0x3c);
    }
    if (iVar17 == 0 || iVar19 == 0) goto LAB_000884a2;
    UIImage::get_Rect(&uStack_47c,iVar19,0);
    uStack_228 = uStack_47c;
    uStack_224 = uStack_478;
    plStack_220 = plStack_474;
    plStack_21c = plStack_470;
    plVar24 = (longlong *)UnityEngine.Rect::get_height(&uStack_228,0);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar22);
    if (iVar19 == 0) goto LAB_000883e6;
    if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_000883ea;
    uVar33 = CONCAT44(plVar15,plVar15);
    plVar15 = (longlong *)0x0;
    UIImage::get_Rect(&lStack_48c,*(int *)(iVar19 + 0x3c),0);
    uVar33 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar29 >> 0x20),uVar13),uVar33,2,0x20);
    uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),_UNK_00086c70);
    uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar31,2);
    uVar33 = FloatVectorAdd(uVar33,0x4180000041800000,2);
    lStack_238 = lStack_48c;
    uStack_230 = uStack_484;
    uVar33 = FloatVectorSub(uVar33,CONCAT44(plVar24,plVar24),2,0x20);
    plStack_6f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_238,0);
    plStack_6ec = (longlong *)0x0;
    uStack_49c = uVar11;
    uStack_498 = uVar25;
    plStack_494 = plVar26;
    plStack_490 = plVar27;
    UnityEngine.Rect::_ctor(&uStack_49c,(int)uVar29,(int)uVar33,0x43c80000);
    plStack_6f0 = plStack_494;
    plStack_6ec = plStack_490;
    uStack_6e8 = 0;
    UIConstant::GetRectForScreenAdaptived(&uStack_4ac,0,uStack_49c,uStack_498);
    plVar24 = (longlong *)&uStack_4ac;
    if (iVar20 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar20 + 0x50) = uStack_4ac;
    *(undefined4 *)(iVar20 + 0x54) = uStack_4a8;
    *(undefined4 *)(iVar20 + 0x58) = uStack_4a4;
    *(undefined4 *)(iVar20 + 0x5c) = uStack_4a0;
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
    if (iVar20 == 0) goto LAB_000883ee;
    if ((*(int *)(iVar20 + 100) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar20 + 100),1,0), *(int *)((int)plVar18 + 0x4c) == 0))
    goto LAB_000883f2;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
    plVar14 = plVar22;
    if (iVar20 == 0) goto LAB_0008843a;
    if (*(int *)(iVar20 + 100) == 0) {
LAB_00087380:
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
      plVar14 = plStack_6b0;
      if ((iVar20 == 0) || (*(int *)(iVar20 + 0x60) == 0)) goto LAB_000883f6;
      UIControl::set_Visible(*(int *)(iVar20 + 0x60),1,0);
      plVar24 = plVar22;
      if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_168,0x1f);
      plStack_6a8 = plVar22;
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
      if (iVar20 == 0) goto LAB_000883fa;
      iVar20 = *(int *)(iVar20 + 0x60);
      plStack_6ac = plVar18;
      auStack_4f0[0] = Room::getJoinedPlayer(plVar14,0);
      puVar6 = PTR_DAT_0127ca3c;
      plVar15 = (longlong *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_4f0);
      auStack_4f4[0] = Room::getMaxPlayer(plVar14,0);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar6,auStack_4f4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plStack_6f0 = (longlong *)0x0;
      uVar12 = System.String::Concat(0,plVar15,*(undefined4 *)PTR_DAT_0127c93c,uVar12);
      iVar19 = (int)*plStack_6b4;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = (int)*plStack_6b4;
      }
      puVar6 = PTR_DAT_0127d408;
      plVar24 = (longlong *)0x0;
      if (iVar20 == 0) goto LAB_000883fe;
      iVar19 = *(int *)(iVar19 + 0x50);
      plVar15 = (longlong *)0x42800000;
      plStack_6f0 = *(longlong **)(iVar19 + 0xf8);
      plStack_6ec = *(longlong **)(iVar19 + 0xfc);
      uStack_6e8 = *(undefined4 *)(iVar19 + 0x100);
      uStack_6e4 = 0x42800000;
      uStack_6e0 = 0;
      FrUIText::Set(iVar20,*(undefined4 *)PTR_DAT_0127d408,uVar12,*(undefined4 *)(iVar19 + 0xf4));
      plVar24 = plStack_6ac;
      if (*(int *)((int)plStack_6ac + 0x4c) == 0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_168,0x1f);
      plVar15 = plStack_6a8;
      uVar32 = CONCAT44(plVar24,plStack_6a8);
      iVar19 = (*(code *)*puStack_164)(uStack_168,plStack_6a8);
      iVar20 = 0;
      if (iVar19 != 0) {
        iVar20 = *(int *)(iVar19 + 0x60);
      }
      if (iVar19 == 0 || iVar20 == 0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(iVar20,3,0);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_00088402;
      plVar18 = plVar15;
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088406;
      uVar16 = *(uint *)(iVar20 + 0x60);
      puStack_6c0 = (undefined4 *)puVar6;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_00088406;
      if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0008840a;
      UIImage::get_Rect(&uStack_504,*(int *)(iVar20 + 0x3c),0);
      uStack_278 = uStack_504;
      uStack_274 = uStack_500;
      plStack_270 = plStack_4fc;
      plStack_26c = plStack_4f8;
      plVar18 = (longlong *)UnityEngine.Rect::get_x(&uStack_278,0);
      uVar32 = CONCAT44(plVar24,plVar18);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar33 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = (int)((ulonglong)uVar33 >> 0x20);
      iVar19 = (int)uVar33;
      if (iVar19 != 0) {
        iVar20 = *(int *)(iVar19 + 0x3c);
        uStack_6bc = uVar16;
      }
      if (iVar19 == 0 || iVar20 == 0) goto LAB_000884aa;
      UIImage::get_Rect(&uStack_514,iVar20,0);
      uStack_288 = uStack_514;
      uStack_284 = uStack_510;
      plStack_280 = plStack_50c;
      plStack_27c = plStack_508;
      uVar12 = UnityEngine.Rect::get_y(&uStack_288,0);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_0008840e;
      if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_00088412;
      uVar33 = CONCAT44(plVar18,plVar18);
      plVar18 = &lStack_524;
      UIImage::get_Rect(plVar18,*(int *)(iVar20 + 0x3c),0);
      uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),_UNK_00087650);
      uVar28 = FloatVectorAdd(uVar33,uVar29,2);
      uVar33 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0xc0000000c0000000,2);
      lStack_298 = lStack_524;
      uStack_290 = uStack_51c;
      plStack_6f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_298,0);
      plStack_6ec = (longlong *)0x0;
      uStack_534 = uVar11;
      uStack_530 = uVar25;
      plStack_52c = plVar26;
      plStack_528 = plVar27;
      UnityEngine.Rect::_ctor(&uStack_534,(int)uVar28,(int)uVar33,0x42800000);
      if (uStack_6bc == 0) goto LAB_00088412;
      plStack_6f0 = plStack_528;
      plStack_6ec = (longlong *)0x0;
      FrUIText::set_Rect(uStack_6bc,uStack_534,uStack_530,plStack_52c);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_00088416;
      plVar14 = plVar15;
      if ((*(int *)(iVar20 + 0x68) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar20 + 0x68),1,0), *(int *)((int)plVar24 + 0x4c) == 0))
      goto LAB_0008841a;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_0008841e;
      plVar14 = *(longlong **)(iVar20 + 0x68);
      auStack_29c[0] = Room::getPing(plStack_6b0,0);
      uVar12 = System.Int16::ToString(auStack_29c,0);
      if (plVar14 == (longlong *)0x0) goto LAB_0008841e;
      iVar20 = *(int *)((int)*plStack_6b4 + 0x50);
      plStack_6f0 = *(longlong **)(iVar20 + 0xf8);
      plVar18 = *(longlong **)(iVar20 + 0xfc);
      uStack_6e8 = *(undefined4 *)(iVar20 + 0x100);
      uStack_6e4 = 0x42a00000;
      uStack_6e0 = 0;
      plStack_6ec = plVar18;
      FrUIText::Set(plVar14,*puStack_6c0,uVar12,*(undefined4 *)(iVar20 + 0xf4));
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      plVar14 = plVar15;
      if (iVar20 == 0) goto LAB_00088422;
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088426;
      iVar19 = *(int *)(iVar20 + 0x68);
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_00088426;
      if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_0008842a;
      plVar14 = (longlong *)&iStack_544;
      uVar32 = CONCAT44(plVar14,plVar15);
      UIImage::get_Rect(plVar14,*(int *)(iVar20 + 0x3c),0);
      iStack_2ac = iStack_544;
      uStack_2a8 = uStack_540;
      plStack_2a4 = plStack_53c;
      plStack_2a0 = plStack_538;
      uVar12 = UnityEngine.Rect::get_x(&iStack_2ac,0);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar33 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = (int)((ulonglong)uVar33 >> 0x20);
      iVar17 = (int)uVar33;
      if (iVar17 != 0) {
        iVar20 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar20 == 0) goto LAB_000884ae;
      plVar14 = (longlong *)&iStack_554;
      UIImage::get_Rect(plVar14,iVar20,0);
      iStack_2bc = iStack_554;
      uStack_2b8 = uStack_550;
      plStack_2b4 = plStack_54c;
      plStack_2b0 = plStack_548;
      uVar13 = UnityEngine.Rect::get_width(&iStack_2bc,0);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_0008842e;
      if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_00088432;
      UIImage::get_Rect(&uStack_564,*(int *)(iVar20 + 0x3c),0);
      uStack_2cc = uStack_564;
      uStack_2c8 = uStack_560;
      plStack_2c4 = plStack_55c;
      plStack_2c0 = plStack_558;
      plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_2cc,0);
      uVar32 = CONCAT44(plVar14,plVar15);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar33 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = (int)((ulonglong)uVar33 >> 0x20);
      iVar17 = (int)uVar33;
      if (iVar17 != 0) {
        iVar20 = *(int *)(iVar17 + 0x3c);
      }
      if (iVar17 == 0 || iVar20 == 0) goto LAB_000884b2;
      UIImage::get_Rect(&lStack_574,iVar20,0);
      uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
      uVar33 = FloatVectorAdd(CONCAT44(plVar14,plVar14),0xc1700000c1700000,2);
      uVar30 = FloatVectorAdd(uVar28,uVar30,2);
      lStack_2dc = lStack_574;
      uStack_2d4 = uStack_56c;
      uVar30 = FloatVectorAdd(uVar30,0x41a0000041a00000,2);
      plVar14 = (longlong *)UnityEngine.Rect::get_height(&lStack_2dc,0);
      plStack_6ec = (longlong *)0x0;
      plStack_6f0 = plVar14;
      uStack_584 = uVar11;
      uStack_580 = uVar25;
      plStack_57c = plVar26;
      plStack_578 = plVar27;
      UnityEngine.Rect::_ctor(&uStack_584,(int)uVar30,(int)uVar33,0x42a00000);
      plVar18 = plStack_578;
      if (iVar19 == 0) goto LAB_00088436;
      plStack_6f0 = plStack_578;
      plStack_6ec = (longlong *)0x0;
      FrUIText::set_Rect(iVar19,uStack_584,uStack_580,plStack_57c);
      plVar14 = plVar18;
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088436;
      func_0x00e97d5c(&uStack_168,0x1f);
      plVar22 = (longlong *)(*(code *)*puStack_164)(uStack_168,plVar15);
      plVar18 = plStack_6b0;
      uVar32 = CONCAT44(plVar22,plVar15);
      uVar7 = Room::isHasPassword(plStack_6b0,0);
      plVar14 = plStack_6b8;
      iVar20 = extraout_r2_02;
      if (plVar22 != (longlong *)0x0) {
        *(undefined1 *)((int)plVar22 + 0x6c) = uVar7;
        iVar20 = *(int *)((int)plVar24 + 0x4c);
      }
      if (plVar22 == (longlong *)0x0 || iVar20 == 0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      if (iVar20 == 0) goto LAB_0008843e;
      plVar23 = plVar15;
      if (*(char *)(iVar20 + 0x6c) == '\0') {
LAB_00087b1c:
        if (*(int *)((int)plVar24 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_168,0x1f);
          iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
          iVar20 = 0;
          if (iVar19 != 0) {
            iVar20 = *(int *)(iVar19 + 0x78);
          }
          if (iVar19 != 0 && iVar20 != 0) {
            UIControl::set_Visible(iVar20,1,0);
            iVar20 = Room::getGameMode(plVar18,0);
            if (iVar20 == 2) {
              if (*(int *)((int)plVar24 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_168,0x1f);
                iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                iVar20 = 0;
                if (iVar19 != 0) {
                  iVar20 = *(int *)(iVar19 + 0x78);
                }
                if (iVar19 != 0 && iVar20 != 0) {
                  uVar12 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              iVar20 = Room::getGameMode(plVar18,0);
              if (iVar20 == 1) {
                if (*(int *)((int)plVar24 + 0x4c) != 0) {
                  func_0x00e97d5c(&uStack_168,0x1f);
                  iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                  iVar20 = 0;
                  if (iVar19 != 0) {
                    iVar20 = *(int *)(iVar19 + 0x78);
                  }
                  if (iVar19 != 0 && iVar20 != 0) {
                    uVar12 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                iVar20 = Room::getGameMode(plVar18,0);
                if (iVar20 == 4) {
                  if (*(int *)((int)plVar24 + 0x4c) != 0) {
                    func_0x00e97d5c(&uStack_168,0x1f);
                    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                    iVar20 = 0;
                    if (iVar19 != 0) {
                      iVar20 = *(int *)(iVar19 + 0x78);
                    }
                    if (iVar19 != 0 && iVar20 != 0) {
                      uVar12 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  iVar20 = Room::getGameMode(plVar18,0);
                  if (iVar20 == 3) {
                    if (*(int *)((int)plVar24 + 0x4c) != 0) {
                      func_0x00e97d5c(&uStack_168,0x1f);
                      iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                      iVar20 = 0;
                      if (iVar19 != 0) {
                        iVar20 = *(int *)(iVar19 + 0x78);
                      }
                      if (iVar19 != 0 && iVar20 != 0) {
                        uVar12 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    iVar20 = Room::getGameMode(plVar18,0);
                    if (iVar20 == 5) {
                      if (*(int *)((int)plVar24 + 0x4c) != 0) {
                        func_0x00e97d5c(&uStack_168,0x1f);
                        iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                        iVar20 = 0;
                        if (iVar19 != 0) {
                          iVar20 = *(int *)(iVar19 + 0x78);
                        }
                        if (iVar19 != 0 && iVar20 != 0) {
                          uVar12 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      iVar20 = Room::getGameMode(plVar18,0);
                      if (iVar20 == 8) {
                        if (*(int *)((int)plVar24 + 0x4c) != 0) {
                          func_0x00e97d5c(&uStack_168,0x1f);
                          iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                          iVar20 = 0;
                          if (iVar19 != 0) {
                            iVar20 = *(int *)(iVar19 + 0x78);
                          }
                          if (iVar19 != 0 && iVar20 != 0) {
LAB_00087d7c:
                            uVar12 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        iVar20 = Room::getGameMode(plVar18,0);
                        if (iVar20 == 6) {
                          if (*(int *)((int)plVar24 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_168,0x1f);
                            iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                            iVar20 = 0;
                            if (iVar19 != 0) {
                              iVar20 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar20 != 0) {
                              uVar12 = 0x2a;
LAB_00087d86:
                              plStack_6f0 = (longlong *)0x0;
                              UIImage::SetTexture(iVar20,plVar14,0,uVar12);
                              if (*(int *)((int)plVar24 + 0x4c) != 0) {
                                func_0x00e97d5c(&uStack_168,0x1f);
                                iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                                iVar20 = extraout_r2_04;
                                if (iVar19 != 0) {
                                  iVar20 = *(int *)((int)plVar24 + 0x4c);
                                }
                                if (iVar19 != 0 && iVar20 != 0) {
                                  plVar22 = *(longlong **)(iVar19 + 0x78);
                                  func_0x00e97d5c(&uStack_168,0x1f);
                                  uVar30 = (*(code *)*puStack_164)(uStack_168,plVar23);
                                  iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                  iVar19 = (int)uVar30;
                                  if (iVar19 != 0) {
                                    iVar20 = *(int *)(iVar19 + 0x3c);
                                    plVar18 = plVar23;
                                  }
                                  if (iVar19 != 0 && iVar20 != 0) {
                                    UIImage::get_Rect(&uStack_5d4,iVar20,0);
                                    uStack_31c = uStack_5d4;
                                    uStack_318 = uStack_5d0;
                                    plStack_314 = plStack_5cc;
                                    plStack_310 = plStack_5c8;
                                    plVar23 = (longlong *)UnityEngine.Rect::get_x(&uStack_31c,0);
                                    if (*(int *)((int)plVar24 + 0x4c) != 0) {
                                      func_0x00e97d5c(&uStack_168,0x1f);
                                      uVar30 = (*(code *)*puStack_164)(uStack_168,plVar18);
                                      iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                      iVar19 = (int)uVar30;
                                      if (iVar19 != 0) {
                                        iVar20 = *(int *)(iVar19 + 0x3c);
                                        plStack_6b4 = plVar22;
                                      }
                                      if (iVar19 != 0 && iVar20 != 0) {
                                        UIImage::get_Rect(&uStack_5e4,iVar20,0);
                                        uStack_32c = uStack_5e4;
                                        uStack_328 = uStack_5e0;
                                        plStack_324 = plStack_5dc;
                                        plStack_320 = plStack_5d8;
                                        uVar12 = UnityEngine.Rect::get_y(&uStack_32c,0);
                                        if (*(int *)((int)plVar24 + 0x4c) != 0) {
                                          func_0x00e97d5c(&uStack_168,0x1f);
                                          uVar30 = (*(code *)*puStack_164)(uStack_168,plVar18);
                                          iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                          iVar19 = (int)uVar30;
                                          plVar14 = plVar22;
                                          if (iVar19 != 0) {
                                            iVar20 = *(int *)(iVar19 + 0x3c);
                                            plVar14 = plVar24;
                                          }
                                          plVar22 = plVar14;
                                          if (iVar19 != 0 && iVar20 != 0) {
                                            UIImage::get_Rect(&lStack_5f4,iVar20,0);
                                            uVar29 = FloatVectorAdd(CONCAT44(plVar23,plVar23),uVar29
                                                                    ,2);
                                            uVar30 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                    0x41a0000041a00000,2);
                                            uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_s1_00,
                                                                                    _UNK_00087d78),2
                                                                   );
                                            lStack_33c = lStack_5f4;
                                            uStack_334 = uStack_5ec;
                                            plStack_6f0 = (longlong *)
                                                          UnityEngine.Rect::get_height
                                                                    (&lStack_33c,0);
                                            plStack_6ec = (longlong *)0x0;
                                            uStack_604 = uVar11;
                                            uStack_600 = uVar25;
                                            plStack_5fc = plVar26;
                                            plStack_5f8 = plVar27;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_604,(int)uVar29,(int)uVar30,
                                                       0x42c80000);
                                            plVar23 = &lStack_5f4;
                                            if (plStack_6b4 != (longlong *)0x0) {
                                              plStack_6f0 = plStack_5f8;
                                              plStack_6ec = (longlong *)0x0;
                                              UIImage::set_Rect(plStack_6b4,uStack_604,uStack_600,
                                                                plStack_5fc);
                                              plVar22 = plVar18;
                                              plVar23 = plVar14;
                                              if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                func_0x00e97d5c(&uStack_168,0x1f);
                                                iVar19 = (*(code *)*puStack_164)(uStack_168,plVar18)
                                                ;
                                                plVar24 = plStack_6b8;
                                                iVar20 = 0;
                                                if (iVar19 != 0) {
                                                  iVar20 = *(int *)(iVar19 + 0x70);
                                                }
                                                if ((iVar19 != 0 && iVar20 != 0) &&
                                                   (UIControl::set_Visible(iVar20,1,0),
                                                   *(int *)((int)plVar14 + 0x4c) != 0)) {
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  iVar19 = (*(code *)*puStack_164)
                                                                     (uStack_168,plVar18);
                                                  iVar20 = 0;
                                                  if (iVar19 != 0) {
                                                    iVar20 = *(int *)(iVar19 + 0x70);
                                                  }
                                                  if (iVar19 != 0 && iVar20 != 0) {
                                                    plStack_6f0 = (longlong *)0x0;
                                                    UIImage::SetTexture(iVar20,plVar24,0,0x19);
                                                    if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_168,0x1f);
                                                      iVar19 = (*(code *)*puStack_164)
                                                                         (uStack_168,plVar18);
                                                      iVar20 = extraout_r2_05;
                                                      if (iVar19 != 0) {
                                                        iVar20 = *(int *)((int)plVar14 + 0x4c);
                                                      }
                                                      if (iVar19 != 0 && iVar20 != 0) {
                                                        plStack_6b4 = *(longlong **)(iVar19 + 0x70);
                                                        func_0x00e97d5c(&uStack_168,0x1f);
                                                        uVar30 = (*(code *)*puStack_164)
                                                                           (uStack_168,plVar18);
                                                        iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                                        iVar19 = (int)uVar30;
                                                        if (iVar19 != 0) {
                                                          iVar20 = *(int *)(iVar19 + 0x3c);
                                                        }
                                                        if (iVar19 != 0 && iVar20 != 0) {
                                                          UIImage::get_Rect(&iStack_614,iVar20,0);
                                                          iStack_34c = iStack_614;
                                                          uStack_348 = uStack_610;
                                                          plStack_344 = plStack_60c;
                                                          plStack_340 = plStack_608;
                                                          uVar12 = UnityEngine.Rect::get_x
                                                                             (&iStack_34c,0);
                                                          plVar22 = (longlong *)&iStack_614;
                                                          if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                            func_0x00e97d5c(&uStack_168,0x1f);
                                                            uVar30 = (*(code *)*puStack_164)
                                                                               (uStack_168,plVar18);
                                                            iVar20 = (int)((ulonglong)uVar30 >> 0x20
                                                                          );
                                                            iVar19 = (int)uVar30;
                                                            if (iVar19 != 0) {
                                                              iVar20 = *(int *)(iVar19 + 0x3c);
                                                            }
                                                            if (iVar19 != 0 && iVar20 != 0) {
                                                              UIImage::get_Rect(&iStack_624,iVar20,0
                                                                               );
                                                              iStack_35c = iStack_624;
                                                              uStack_358 = uStack_620;
                                                              plStack_354 = plStack_61c;
                                                              plStack_350 = plStack_618;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_35c,0);
                                                              plVar22 = (longlong *)&iStack_624;
                                                              if (*(int *)((int)plVar14 + 0x4c) != 0
                                                                 ) {
                                                                func_0x00e97d5c(&uStack_168,0x1f);
                                                                uVar30 = (*(code *)*puStack_164)
                                                                                   (uStack_168,
                                                                                    plVar18);
                                                                iVar20 = (int)((ulonglong)uVar30 >>
                                                                              0x20);
                                                                iVar19 = (int)uVar30;
                                                                if (iVar19 != 0) {
                                                                  iVar20 = *(int *)(iVar19 + 0x70);
                                                                }
                                                                if (iVar19 != 0 && iVar20 != 0) {
                                                                  UIImage::GetObjectRect
                                                                            (&uStack_634,iVar20,0);
                                                                  uStack_36c = uStack_634;
                                                                  uStack_368 = uStack_630;
                                                                  plStack_364 = plStack_62c;
                                                                  plStack_360 = plStack_628;
                                                                  plVar22 = (longlong *)
                                                                            UnityEngine.Rect::
                                                                            get_width(&uStack_36c,0)
                                                                  ;
                                                                  if (*(int *)((int)plVar14 + 0x4c)
                                                                      != 0) {
                                                                    func_0x00e97d5c(&uStack_168,0x1f
                                                                                   );
                                                                    uVar30 = (*(code *)*puStack_164)
                                                                                       (uStack_168,
                                                                                        plVar18);
                                                                    iVar20 = (int)((ulonglong)uVar30
                                                                                  >> 0x20);
                                                                    iVar19 = (int)uVar30;
                                                                    if (iVar19 != 0) {
                                                                      iVar20 = *(int *)(iVar19 + 
                                                  0x3c);
                                                  plVar24 = plVar14;
                                                  }
                                                  if (iVar19 != 0 && iVar20 != 0) {
                                                    plVar23 = &lStack_644;
                                                    UIImage::get_Rect(plVar23,iVar20,0);
                                                    uVar30 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                            0xc1c80000c1c80000,2);
                                                    uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                            uVar31,2);
                                                    lStack_37c = lStack_644;
                                                    uStack_374 = uStack_63c;
                                                    plStack_6f0 = (longlong *)
                                                                  UnityEngine.Rect::get_height
                                                                            (&lStack_37c,0);
                                                    plStack_6ec = (longlong *)0x0;
                                                    uStack_654 = uVar11;
                                                    uStack_650 = uVar25;
                                                    plStack_64c = plVar26;
                                                    plStack_648 = plVar27;
                                                    UnityEngine.Rect::_ctor
                                                              (&uStack_654,(int)uVar29,(int)uVar30,
                                                               plVar22);
                                                    if (plStack_6b4 != (longlong *)0x0) {
                                                      plStack_6f0 = plStack_648;
                                                      plStack_6ec = (longlong *)0x0;
                                                      UIImage::set_Rect(plStack_6b4,uStack_654,
                                                                        uStack_650,plStack_64c);
                                                      plVar14 = plStack_6b0;
                                                      uVar16 = Room::getMinJoinRankID(plStack_6b0,0)
                                                      ;
                                                      uStack_6bc = Room::getMaxJoinRankID(plVar14,0)
                                                      ;
                                                      plVar22 = plVar18;
                                                      plStack_6ac = plVar24;
                                                      if (*(int *)((int)plVar24 + 0x4c) != 0) {
                                                        func_0x00e97d5c(&uStack_168,0x1f);
                                                        iVar19 = (*(code *)*puStack_164)
                                                                           (uStack_168,plVar18);
                                                        plVar14 = plStack_6b8;
                                                        iVar20 = extraout_r2_06;
                                                        if (iVar19 != 0) {
                                                          iVar20 = *(int *)(iVar19 + 0x74);
                                                        }
                                                        if (iVar19 != 0 && iVar20 != 0) {
                                                          func_0x00e97d5c(&uStack_168,0x17);
                                                          (*(code *)*puStack_164)(uStack_168);
                                                          if (plVar14 != (longlong *)0x0) {
                                                            plStack_6f0 = (longlong *)0x0;
                                                            plStack_6ec = (longlong *)0x0;
                                                            UnitUI::GetModuleRect
                                                                      (&uStack_664,plVar14,0,3);
                                                            uStack_178 = uStack_664;
                                                            uStack_174 = uStack_660;
                                                            plStack_170 = plStack_65c;
                                                            plStack_16c = plStack_658;
                                                            if (uVar16 <= uStack_6bc) {
                                                              plVar22 = (longlong *)(uVar16 - 1);
                                                              puStack_6c0 = (undefined4 *)
                                                                            PTR_DAT_0127d3a0;
                                                              do {
                                                                plVar23 = (longlong *)
                                                                          func_0x00e919f4(*
                                                  puStack_6c0);
                                                  UIImage::_ctor(plVar23,0);
                                                  if (plVar23 == (longlong *)0x0) goto LAB_000883a2;
                                                  plVar22 = (longlong *)((int)plVar22 + 1);
                                                  plStack_6f0 = (longlong *)0x0;
                                                  UIImage::SetTexture(plVar23,plVar14,3,plVar22);
                                                  if (*(int *)((int)plVar24 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar30 = (*(code *)*puStack_164)
                                                                     (uStack_168,plStack_6a8);
                                                  iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                                  iVar19 = (int)uVar30;
                                                  if (iVar19 != 0) {
                                                    iVar20 = *(int *)(iVar19 + 0x3c);
                                                    plStack_6b4 = plVar22;
                                                    plStack_6b0 = plVar23;
                                                  }
                                                  if (iVar19 == 0 || iVar20 == 0) goto LAB_000883a2;
                                                  plVar23 = (longlong *)&iStack_674;
                                                  UIImage::get_Rect(plVar23,iVar20,0);
                                                  iStack_38c = iStack_674;
                                                  uStack_388 = uStack_670;
                                                  plStack_384 = plStack_66c;
                                                  plStack_380 = plStack_668;
                                                  plVar22 = (longlong *)
                                                            UnityEngine.Rect::get_x(&iStack_38c,0);
                                                  uVar12 = UnityEngine.Rect::get_width
                                                                     (&uStack_178,0);
                                                  if (*(int *)((int)plVar24 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar30 = (*(code *)*puStack_164)
                                                                     (uStack_168,plStack_6a8);
                                                  iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                                  iVar19 = (int)uVar30;
                                                  if (iVar19 != 0) {
                                                    iVar20 = *(int *)(iVar19 + 0x3c);
                                                  }
                                                  if (iVar19 == 0 || iVar20 == 0) goto LAB_000883a2;
                                                  plVar23 = (longlong *)&iStack_684;
                                                  UIImage::get_Rect(plVar23,iVar20,0);
                                                  iStack_39c = iStack_684;
                                                  uStack_398 = uStack_680;
                                                  plStack_394 = plStack_67c;
                                                  plStack_390 = plStack_678;
                                                  uVar13 = UnityEngine.Rect::get_y(&iStack_39c,0);
                                                  uVar8 = UnityEngine.Rect::get_width(&uStack_178,0)
                                                  ;
                                                  if (*(int *)((int)plVar24 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar30 = (*(code *)*puStack_164)
                                                                     (uStack_168,plStack_6a8);
                                                  iVar20 = (int)((ulonglong)uVar30 >> 0x20);
                                                  iVar19 = (int)uVar30;
                                                  if (iVar19 != 0) {
                                                    iVar20 = *(int *)(iVar19 + 0x3c);
                                                  }
                                                  if (iVar19 == 0 || iVar20 == 0) goto LAB_000883a2;
                                                  uVar30 = CONCAT44(plVar22,plVar22);
                                                  UIImage::get_Rect(&uStack_694,iVar20,0);
                                                  plVar22 = plStack_6b4;
                                                  uVar33 = FloatVectorAdd(uVar30,uVar31,2);
                                                  uVar30 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                          0xc1c80000c1c80000,2);
                                                  uVar29 = FixedToFP(CONCAT44(plStack_6b4,
                                                                              plStack_6b4),0,0,0,
                                                                     0x20);
                                                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar12,
                                                  uVar12),2,0x20);
                                                  uVar29 = FloatVectorAdd(uVar33,uVar29,2);
                                                  uStack_3ac = uStack_694;
                                                  uStack_3a8 = uStack_690;
                                                  plStack_3a4 = plStack_68c;
                                                  plStack_3a0 = plStack_688;
                                                  plStack_6f0 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&uStack_3ac,0);
                                                  plStack_6ec = (longlong *)0x0;
                                                  uStack_6a4 = uVar11;
                                                  uStack_6a0 = uVar25;
                                                  plStack_69c = plVar26;
                                                  plStack_698 = plVar27;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_6a4,(int)uVar29,(int)uVar30,
                                                             uVar8);
                                                  plVar23 = plStack_6b0;
                                                  plStack_6f0 = plStack_698;
                                                  plStack_6ec = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_6b0,uStack_6a4,
                                                                    uStack_6a0,plStack_69c);
                                                  if (*(int *)((int)plStack_6ac + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  iVar20 = (*(code *)*puStack_164)
                                                                     (uStack_168,plStack_6a8);
                                                  plVar24 = plStack_6ac;
                                                  plVar14 = plStack_6b8;
                                                  if ((iVar20 == 0) ||
                                                     (*(int *)(iVar20 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x16);
                                                  (*(code *)*puStack_164)(uStack_168,plVar23);
                                                  if (*(int *)((int)plVar24 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar12 = (*(code *)*puStack_164)
                                                                     (uStack_168,plStack_6a8);
                                                  UIControl::SetParent(plVar23,uVar12,0);
                                                  } while ((int)plVar22 < (int)uStack_6bc);
                                                  }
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
                        else {
                          plVar22 = (longlong *)Room::getGameMode(plVar18,0);
                          if (*(int *)((int)plVar24 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_168,0x1f);
                            iVar19 = (*(code *)*puStack_164)(uStack_168,plVar23);
                            iVar20 = 0;
                            if (iVar19 != 0) {
                              iVar20 = *(int *)(iVar19 + 0x78);
                            }
                            if (iVar19 != 0 && iVar20 != 0) {
                              if (plVar22 != (longlong *)0x9) goto LAB_00087d7c;
                              uVar12 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar19 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = 0;
      if (iVar19 != 0) {
        iVar20 = *(int *)(iVar19 + 0x48);
      }
      uVar32 = CONCAT44(plVar22,plVar15);
      if (iVar19 == 0 || iVar20 == 0) goto LAB_000884ba;
      UIControl::set_Visible(iVar20,1,0);
      uVar2 = CONCAT44(plVar22,plVar15);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar15);
      uVar2 = CONCAT44(plVar22,plVar15);
      if (iVar20 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(plVar22,plVar15);
      if (*(int *)(iVar20 + 0x48) == 0) goto LAB_0008844e;
      plStack_6f0 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)(iVar20 + 0x48),plVar14,0,0x18);
      uVar2 = CONCAT44(plVar22,plVar15);
      if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar19 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = extraout_r2_03;
      if (iVar19 != 0) {
        iVar20 = *(int *)((int)plVar24 + 0x4c);
      }
      uVar32 = CONCAT44(plVar22,plVar15);
      if (iVar19 == 0 || iVar20 == 0) goto LAB_000884be;
      plVar14 = *(longlong **)(iVar19 + 0x48);
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar30 = (*(code *)*puStack_164)(uStack_168,plVar15);
      iVar20 = (int)((ulonglong)uVar30 >> 0x20);
      iVar19 = (int)uVar30;
      if (iVar19 != 0) {
        iVar20 = *(int *)(iVar19 + 0x3c);
        plVar22 = plVar15;
      }
      uVar32 = CONCAT44(plVar22,plVar15);
      if (iVar19 != 0 && iVar20 != 0) {
        UIImage::get_Rect(&uStack_594,iVar20,0);
        uStack_2ec = uStack_594;
        uStack_2e8 = uStack_590;
        plStack_2e4 = plStack_58c;
        plStack_2e0 = plStack_588;
        plVar23 = (longlong *)UnityEngine.Rect::get_x(&uStack_2ec,0);
        uVar32 = CONCAT44(plVar22,plVar23);
        uVar2 = CONCAT44(plVar22,plVar23);
        if (*(int *)((int)plVar24 + 0x4c) == 0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_168,0x1f);
        iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
        uVar2 = uVar32;
        if (iVar20 == 0) goto LAB_00088452;
        plStack_6b4 = plVar14;
        if (*(int *)(iVar20 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_5a4,*(int *)(iVar20 + 0x3c),0);
          uStack_2fc = uStack_5a4;
          uStack_2f8 = uStack_5a0;
          plStack_2f4 = plStack_59c;
          plStack_2f0 = plStack_598;
          uVar12 = UnityEngine.Rect::get_y(&uStack_2fc,0);
          if (*(int *)((int)plVar24 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_168,0x1f);
            uVar30 = (*(code *)*puStack_164)(uStack_168,plVar22);
            iVar20 = (int)((ulonglong)uVar30 >> 0x20);
            iVar19 = (int)uVar30;
            plVar14 = plVar18;
            if (iVar19 != 0) {
              iVar20 = *(int *)(iVar19 + 0x3c);
              plVar14 = plVar24;
              plVar24 = plVar18;
            }
            plVar18 = plVar24;
            plVar24 = plVar14;
            if (iVar19 != 0 && iVar20 != 0) {
              UIImage::get_Rect(&lStack_5b4,iVar20,0);
              uVar30 = FloatVectorAdd(CONCAT44(plVar23,plVar23),0x41a0000041a00000,2);
              lStack_30c = lStack_5b4;
              uStack_304 = uStack_5ac;
              plStack_6f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_30c,0);
              plStack_6ec = (longlong *)0x0;
              uStack_5c4 = uVar11;
              uStack_5c0 = uVar25;
              plStack_5bc = plVar26;
              plStack_5b8 = plVar27;
              UnityEngine.Rect::_ctor(&uStack_5c4,(int)uVar30,uVar12,0x41c00000);
              plVar23 = (longlong *)0x0;
              if (plStack_6b4 != (longlong *)0x0) {
                plStack_6f0 = plStack_5b8;
                plStack_6ec = (longlong *)0x0;
                UIImage::set_Rect(plStack_6b4,uStack_5c4,uStack_5c0,plStack_5bc);
                plVar23 = plVar22;
                plVar14 = plStack_6b8;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    plVar15 = *(longlong **)((int)plVar18 + 0x5c);
    plVar14 = (longlong *)Room::getMapID(plStack_6b0,0);
    if (plVar15 == (longlong *)0x0) goto LAB_0008843a;
    if (*(longlong **)((int)plVar15 + 0xc) <= plVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)plVar15 + (int)((int)plVar14 + 4) * 4) == 0) goto LAB_00087380;
    plStack_6ac = plVar18;
    uVar1 = CONCAT44(plVar22,plVar15);
    if (*(int *)((int)plVar18 + 0x4c) == 0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_168,0x1f);
    plStack_6a8 = plVar22;
    iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
    uVar1 = CONCAT44(plVar22,plVar15);
    if (iVar20 == 0) goto LAB_00088466;
    iVar19 = *(int *)(iVar20 + 100);
    iVar20 = *(int *)((int)plStack_6ac + 0x5c);
    uVar16 = Room::getMapID(plStack_6b0,0);
    uVar1 = CONCAT44(plVar22,iVar20);
    if (iVar20 == 0) goto LAB_0008846a;
    if (*(uint *)(iVar20 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar17 = (int)*plStack_6b4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = (int)*plStack_6b4;
    }
    uVar1 = CONCAT44(plVar22,iVar20);
    if (iVar19 == 0) goto LAB_0008846a;
    iVar17 = *(int *)(iVar17 + 0x50);
    plStack_6f0 = *(longlong **)(iVar17 + 0xf8);
    plStack_6ec = *(longlong **)(iVar17 + 0xfc);
    uVar1 = ZEXT48(plStack_6f0) << 0x20;
    uStack_6e8 = *(undefined4 *)(iVar17 + 0x100);
    uStack_6e4 = 0x43c80000;
    uStack_6e0 = 0;
    FrUIText::Set(iVar19,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)(iVar20 + (uVar16 + 4) * 4),
                  *(undefined4 *)(iVar17 + 0xf4));
    if (*(int *)((int)plStack_6ac + 0x4c) == 0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_168,0x1f);
    plVar22 = plStack_6a8;
    uVar4 = ZEXT48(plStack_6a8);
    uVar3 = ZEXT48(plStack_6a8);
    uVar1 = ZEXT48(plStack_6a8) << 0x20;
    uVar2 = ZEXT48(plStack_6a8);
    uVar32 = ZEXT48(plStack_6a8) << 0x20;
    iVar20 = (*(code *)*puStack_164)(uStack_168,plStack_6a8);
    plVar14 = plStack_6ac;
    if (iVar20 == 0) goto LAB_0008846e;
    uVar1 = uVar3 << 0x20;
    if (*(int *)(iVar20 + 100) == 0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(int *)(iVar20 + 100),0,0);
    uVar1 = uVar4 << 0x20;
    if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar19 = (*(code *)*puStack_164)(uStack_168,plVar22);
    iVar20 = extraout_r2_01;
    if (iVar19 != 0) {
      iVar20 = *(int *)((int)plVar14 + 0x4c);
    }
    if (iVar19 == 0 || iVar20 == 0) goto LAB_000884c6;
    uVar16 = *(uint *)(iVar19 + 100);
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar29 = (*(code *)*puStack_164)(uStack_168,plVar22);
    iVar20 = (int)((ulonglong)uVar29 >> 0x20);
    iVar19 = (int)uVar29;
    if (iVar19 != 0) {
      iVar20 = *(int *)(iVar19 + 0x3c);
    }
    uVar32 = uVar2 << 0x20;
    if (iVar19 != 0 && iVar20 != 0) {
      UIImage::get_Rect(&uStack_4bc,iVar20,0);
      uStack_248 = uStack_4bc;
      uStack_244 = uStack_4b8;
      plStack_240 = plStack_4b4;
      plStack_23c = plStack_4b0;
      uVar12 = UnityEngine.Rect::get_x(&uStack_248,0);
      uVar32 = CONCAT44(plVar22,uVar12);
      uVar1 = uVar32;
      if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar20 = (*(code *)*puStack_164)(uStack_168,plVar22);
      if (iVar20 == 0) goto LAB_00088476;
      uStack_6bc = uVar16;
      if (*(int *)(iVar20 + 0x3c) != 0) {
        UIImage::get_Rect(&iStack_4cc,*(int *)(iVar20 + 0x3c),0);
        iStack_258 = iStack_4cc;
        uStack_254 = uStack_4c8;
        plStack_250 = plStack_4c4;
        plStack_24c = plStack_4c0;
        uVar13 = UnityEngine.Rect::get_y(&iStack_258,0);
        if (*(int *)((int)plVar14 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_168,0x1f);
          uVar29 = (*(code *)*puStack_164)(uStack_168,plVar22);
          iVar20 = (int)((ulonglong)uVar29 >> 0x20);
          iVar19 = (int)uVar29;
          plVar18 = (longlong *)&iStack_258;
          if (iVar19 != 0) {
            iVar20 = *(int *)(iVar19 + 0x3c);
            plVar18 = plVar14;
          }
          if (iVar19 == 0 || iVar20 == 0) goto LAB_000884ce;
          plVar15 = &lStack_4dc;
          UIImage::get_Rect(plVar15,iVar20,0);
          uVar29 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar31,2);
          uVar33 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1f00000c1f00000,2);
          lStack_268 = lStack_4dc;
          uStack_260 = uStack_4d4;
          plStack_6f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_268,0);
          plStack_6ec = (longlong *)0x0;
          uStack_4ec = uVar11;
          uStack_4e8 = uVar25;
          plStack_4e4 = plVar26;
          plStack_4e0 = plVar27;
          UnityEngine.Rect::_ctor(&uStack_4ec,(int)uVar29,(int)uVar33,0x43c80000);
          if (uStack_6bc != 0) {
            plStack_6f0 = plStack_4e0;
            plStack_6ec = (longlong *)0x0;
            FrUIText::set_Rect(uStack_6bc,uStack_4ec,uStack_4e8,plStack_4e4);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar20 = func_0x00e899f0();
  uStack_6f4 = 0x884d3;
  uStack_70c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_710 = 0;
  uStack_700 = (int)(uVar32 >> 0x20);
  uStack_6fc = (int)uVar32;
  pppiStack_6f8 = &ppiStack_108;
  UnityEngine.Rect::_ctor(plStack_6f0,&uStack_710);
  *(undefined4 *)(iVar20 + 0x3c) = uStack_710;
  *(undefined4 *)(iVar20 + 0x40) = uStack_70c;
  *(undefined4 *)(iVar20 + 0x44) = uStack_708;
  *(undefined4 *)(iVar20 + 0x48) = uStack_704;
  return;
}



// void UIListRoom__SetSelection (UIListRoom_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x82554

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListRoom::SetSelection(int param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong *plVar17;
  int iVar18;
  longlong *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  longlong *extraout_r3;
  int iVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 unaff_s16;
  uint unaff_s17;
  uint uVar23;
  undefined4 unaff_s18;
  longlong *plVar24;
  undefined4 unaff_s19;
  longlong *plVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined1 **ppuStack_6e8;
  undefined4 uStack_6e4;
  longlong *plStack_6e0;
  longlong *plStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 *puStack_6b0;
  uint uStack_6ac;
  longlong *plStack_6a8;
  longlong *plStack_6a4;
  longlong *plStack_6a0;
  longlong *plStack_69c;
  longlong *plStack_698;
  undefined4 uStack_694;
  uint uStack_690;
  longlong *plStack_68c;
  longlong *plStack_688;
  undefined4 uStack_684;
  uint uStack_680;
  longlong *plStack_67c;
  longlong *plStack_678;
  int iStack_674;
  uint uStack_670;
  longlong *plStack_66c;
  longlong *plStack_668;
  int iStack_664;
  uint uStack_660;
  longlong *plStack_65c;
  longlong *plStack_658;
  undefined4 uStack_654;
  uint uStack_650;
  longlong *plStack_64c;
  longlong *plStack_648;
  undefined4 uStack_644;
  uint uStack_640;
  longlong *plStack_63c;
  longlong *plStack_638;
  longlong lStack_634;
  undefined8 uStack_62c;
  undefined4 uStack_624;
  uint uStack_620;
  longlong *plStack_61c;
  longlong *plStack_618;
  int iStack_614;
  uint uStack_610;
  longlong *plStack_60c;
  longlong *plStack_608;
  int iStack_604;
  uint uStack_600;
  longlong *plStack_5fc;
  longlong *plStack_5f8;
  undefined4 uStack_5f4;
  uint uStack_5f0;
  longlong *plStack_5ec;
  longlong *plStack_5e8;
  longlong lStack_5e4;
  undefined8 uStack_5dc;
  undefined4 uStack_5d4;
  uint uStack_5d0;
  longlong *plStack_5cc;
  longlong *plStack_5c8;
  undefined4 uStack_5c4;
  uint uStack_5c0;
  longlong *plStack_5bc;
  longlong *plStack_5b8;
  undefined4 uStack_5b4;
  uint uStack_5b0;
  longlong *plStack_5ac;
  longlong *plStack_5a8;
  longlong lStack_5a4;
  undefined8 uStack_59c;
  undefined4 uStack_594;
  uint uStack_590;
  longlong *plStack_58c;
  longlong *plStack_588;
  undefined4 uStack_584;
  uint uStack_580;
  longlong *plStack_57c;
  longlong *plStack_578;
  undefined4 uStack_574;
  uint uStack_570;
  longlong *plStack_56c;
  longlong *plStack_568;
  longlong lStack_564;
  undefined8 uStack_55c;
  undefined4 uStack_554;
  uint uStack_550;
  longlong *plStack_54c;
  longlong *plStack_548;
  int iStack_544;
  uint uStack_540;
  longlong *plStack_53c;
  longlong *plStack_538;
  int iStack_534;
  uint uStack_530;
  longlong *plStack_52c;
  longlong *plStack_528;
  undefined4 uStack_524;
  uint uStack_520;
  longlong *plStack_51c;
  longlong *plStack_518;
  longlong lStack_514;
  undefined8 uStack_50c;
  undefined4 uStack_504;
  uint uStack_500;
  longlong *plStack_4fc;
  longlong *plStack_4f8;
  undefined4 uStack_4f4;
  uint uStack_4f0;
  longlong *plStack_4ec;
  longlong *plStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined1 auStack_4e0 [4];
  undefined4 uStack_4dc;
  uint uStack_4d8;
  longlong *plStack_4d4;
  longlong *plStack_4d0;
  longlong lStack_4cc;
  undefined8 uStack_4c4;
  int iStack_4bc;
  uint uStack_4b8;
  longlong *plStack_4b4;
  longlong *plStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  longlong *plStack_4a4;
  longlong *plStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  longlong *plStack_484;
  longlong *plStack_480;
  longlong lStack_47c;
  undefined8 uStack_474;
  undefined4 uStack_46c;
  uint uStack_468;
  longlong *plStack_464;
  longlong *plStack_460;
  int iStack_45c;
  uint uStack_458;
  longlong *plStack_454;
  longlong *plStack_450;
  int iStack_44c;
  uint uStack_448;
  longlong *plStack_444;
  longlong *plStack_440;
  undefined4 uStack_43c;
  uint uStack_438;
  longlong *plStack_434;
  longlong *plStack_430;
  undefined4 uStack_42c;
  uint uStack_428;
  longlong *plStack_424;
  longlong *plStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  longlong *plStack_414;
  longlong *plStack_410;
  int iStack_40c;
  uint uStack_408;
  longlong *plStack_404;
  longlong *plStack_400;
  int iStack_3fc;
  uint uStack_3f8;
  longlong *plStack_3f4;
  longlong *plStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  longlong *plStack_3e4;
  longlong *plStack_3e0;
  longlong lStack_3dc;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  longlong *plStack_3c0;
  int iStack_3bc;
  uint uStack_3b8;
  longlong *plStack_3b4;
  longlong *plStack_3b0;
  int iStack_3ac;
  uint uStack_3a8;
  longlong *plStack_3a4;
  longlong *plStack_3a0;
  undefined4 uStack_39c;
  uint uStack_398;
  longlong *plStack_394;
  longlong *plStack_390;
  int iStack_38c;
  uint uStack_388;
  longlong *plStack_384;
  longlong *plStack_380;
  int iStack_37c;
  uint uStack_378;
  longlong *plStack_374;
  longlong *plStack_370;
  longlong lStack_36c;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  uint uStack_358;
  longlong *plStack_354;
  longlong *plStack_350;
  int iStack_34c;
  uint uStack_348;
  longlong *plStack_344;
  longlong *plStack_340;
  int iStack_33c;
  uint uStack_338;
  longlong *plStack_334;
  longlong *plStack_330;
  longlong lStack_32c;
  undefined8 uStack_324;
  undefined4 uStack_31c;
  uint uStack_318;
  longlong *plStack_314;
  longlong *plStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  longlong *plStack_304;
  longlong *plStack_300;
  longlong lStack_2fc;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  longlong *plStack_2e4;
  longlong *plStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  longlong *plStack_2d4;
  longlong *plStack_2d0;
  longlong lStack_2cc;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  longlong *plStack_2b4;
  longlong *plStack_2b0;
  int iStack_2ac;
  uint uStack_2a8;
  longlong *plStack_2a4;
  longlong *plStack_2a0;
  int iStack_29c;
  uint uStack_298;
  longlong *plStack_294;
  longlong *plStack_290;
  undefined2 auStack_28c [2];
  longlong lStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  uint uStack_274;
  longlong *plStack_270;
  longlong *plStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  longlong *plStack_260;
  longlong *plStack_25c;
  longlong lStack_258;
  undefined8 uStack_250;
  int iStack_248;
  uint uStack_244;
  longlong *plStack_240;
  longlong *plStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  longlong *plStack_230;
  longlong *plStack_22c;
  longlong lStack_228;
  undefined8 uStack_220;
  undefined4 uStack_218;
  uint uStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  int iStack_208;
  uint uStack_204;
  longlong *plStack_200;
  longlong *plStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  longlong *plStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  longlong *plStack_1e0;
  longlong *plStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  longlong *plStack_1d0;
  longlong *plStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  longlong *plStack_1c0;
  longlong *plStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  longlong *plStack_1b0;
  longlong *plStack_1ac;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  uint uStack_194;
  longlong *plStack_190;
  longlong *plStack_18c;
  int iStack_188;
  uint uStack_184;
  longlong *plStack_180;
  longlong *plStack_17c;
  int iStack_178;
  uint uStack_174;
  longlong *plStack_170;
  longlong *plStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  longlong *plStack_160;
  longlong *plStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  uVar10 = 0;
  uVar23 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  lStack_88 = (ulonglong)uVar23 << 0x20;
  uStack_80 = CONCAT44(uVar13,uVar12);
  uStack_74 = uVar23;
  uStack_70 = uVar12;
  uStack_6c = uVar13;
  uStack_64 = uVar23;
  uStack_60 = uVar12;
  uStack_5c = uVar13;
  uStack_54 = uVar23;
  uStack_50 = uVar12;
  uStack_4c = uVar13;
  if (param_2 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0x58) = param_2 & 0xff;
    unaff_s16 = uVar10;
    unaff_s17 = uVar23;
    unaff_s18 = uVar12;
    unaff_s19 = uVar13;
    if ((*(int *)(param_1 + 0x54) != 0) &&
       (UIControl::set_Visible(*(int *)(param_1 + 0x54),1,0), unaff_s16 = uVar10, unaff_s17 = uVar23
       , unaff_s18 = uVar12, unaff_s19 = uVar13, *(int *)(param_1 + 0x4c) != 0)) {
      iVar19 = *(int *)(param_1 + 0x54);
      func_0x00e97d5c(&uStack_48,0x1f);
      uVar29 = (*(code *)*puStack_44)(uStack_48,param_2);
      iVar18 = (int)((ulonglong)uVar29 >> 0x20);
      iVar11 = (int)uVar29;
      if (iVar11 != 0) {
        iVar18 = *(int *)(iVar11 + 0x3c);
        iStack_dc = iVar19;
      }
      unaff_s16 = uVar10;
      unaff_s17 = uVar23;
      unaff_s18 = uVar12;
      unaff_s19 = uVar13;
      if (iVar11 != 0 && iVar18 != 0) {
        UIImage::get_Rect(&uStack_98,iVar18,0);
        uStack_58 = uStack_98;
        uStack_54 = uStack_94;
        uStack_50 = uStack_90;
        uStack_4c = uStack_8c;
        uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
        unaff_s16 = uVar10;
        unaff_s17 = uVar23;
        unaff_s18 = uVar12;
        unaff_s19 = uVar13;
        if (*(int *)(param_1 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_48,0x1f);
          uVar29 = (*(code *)*puStack_44)(uStack_48,param_2);
          iVar18 = (int)((ulonglong)uVar29 >> 0x20);
          iVar11 = (int)uVar29;
          if (iVar11 != 0) {
            iVar18 = *(int *)(iVar11 + 0x3c);
          }
          unaff_s16 = uVar10;
          unaff_s17 = uVar23;
          unaff_s18 = uVar12;
          unaff_s19 = uVar13;
          if (iVar11 != 0 && iVar18 != 0) {
            UIImage::get_Rect(&uStack_a8,iVar18,0);
            uStack_68 = uStack_a8;
            uStack_64 = uStack_a4;
            uStack_60 = uStack_a0;
            uStack_5c = uStack_9c;
            uVar8 = UnityEngine.Rect::get_y(&uStack_68,0);
            unaff_s16 = uVar10;
            unaff_s17 = uVar23;
            unaff_s18 = uVar12;
            unaff_s19 = uVar13;
            if (*(int *)(param_1 + 0x54) != 0) {
              UIImage::get_Rect(&uStack_b8,*(int *)(param_1 + 0x54),0);
              uStack_78 = uStack_b8;
              uStack_74 = uStack_b4;
              uStack_70 = uStack_b0;
              uStack_6c = uStack_ac;
              uVar9 = UnityEngine.Rect::get_width(&uStack_78,0);
              unaff_s16 = uVar10;
              unaff_s17 = uVar23;
              unaff_s18 = uVar12;
              unaff_s19 = uVar13;
              if (*(int *)(param_1 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                uVar29 = (*(code *)*puStack_44)(uStack_48,param_2);
                iVar18 = (int)((ulonglong)uVar29 >> 0x20);
                iVar11 = (int)uVar29;
                if (iVar11 != 0) {
                  iVar18 = *(int *)(iVar11 + 0x3c);
                }
                unaff_s16 = uVar10;
                unaff_s17 = uVar23;
                unaff_s18 = uVar12;
                unaff_s19 = uVar13;
                if (iVar11 != 0 && iVar18 != 0) {
                  UIImage::get_Rect(&lStack_c8,iVar18,0);
                  unaff_d10 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1200000c1200000,2);
                  lStack_88 = lStack_c8;
                  uStack_80 = uStack_c0;
                  uStack_f0 = UnityEngine.Rect::get_height(&lStack_88,0);
                  uStack_ec = 0;
                  uStack_d8 = uVar10;
                  uStack_d4 = uVar23;
                  uStack_d0 = uVar12;
                  uStack_cc = uVar13;
                  UnityEngine.Rect::_ctor(&uStack_d8,(int)unaff_d10,uVar8,uVar9);
                  unaff_s16 = uVar10;
                  unaff_s17 = uVar23;
                  unaff_s18 = uVar12;
                  unaff_s19 = uVar13;
                  if (iStack_dc != 0) {
                    uStack_f0 = uStack_cc;
                    uStack_ec = 0;
                    UIImage::set_Rect(iStack_dc,uStack_d8,uStack_d4,uStack_d0);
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
  uVar30 = func_0x00e899f0();
  plVar14 = (longlong *)(uVar30 >> 0x20);
  plVar17 = (longlong *)uVar30;
  uStack_f4 = 0x86721;
  plStack_6a8 = extraout_r2;
  uStack_150 = unaff_s16;
  uStack_14c = unaff_s17;
  uStack_148 = unaff_s18;
  uStack_144 = unaff_s19;
  uStack_140 = unaff_d10;
  puStack_f8 = auStack_40 + 0x38;
  if (cRam0141c658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
  }
  uVar10 = 0;
  uVar23 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  plVar24 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar25 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_168 = 0;
  iStack_188 = 0;
  uStack_198 = 0;
  lStack_1a8 = (ulonglong)uVar23 << 0x20;
  uStack_1a0 = CONCAT44(plVar25,plVar24);
  iStack_1b8 = 0;
  iStack_1c8 = 0;
  uStack_1d8 = 0;
  uStack_1e8 = 0;
  iStack_1f8 = 0;
  iStack_208 = 0;
  uStack_218 = 0;
  lStack_228 = (ulonglong)uVar23 << 0x20;
  uStack_220 = CONCAT44(plVar25,plVar24);
  uStack_238 = 0;
  iStack_248 = 0;
  lStack_258 = (ulonglong)uVar23 << 0x20;
  uStack_250 = CONCAT44(plVar25,plVar24);
  uStack_268 = 0;
  uStack_278 = 0;
  lStack_288 = (ulonglong)uVar23 << 0x20;
  uStack_280 = CONCAT44(plVar25,plVar24);
  auStack_28c[0] = 0;
  iStack_178 = 0;
  iStack_29c = 0;
  iStack_2ac = 0;
  uStack_2bc = 0;
  lStack_2cc = (ulonglong)uVar23 << 0x20;
  uStack_2c4 = CONCAT44(plVar25,plVar24);
  uStack_2dc = 0;
  uStack_2ec = 0;
  lStack_2fc = (ulonglong)uVar23 << 0x20;
  uStack_2f4 = CONCAT44(plVar25,plVar24);
  uStack_30c = 0;
  uStack_31c = 0;
  lStack_32c = (ulonglong)uVar23 << 0x20;
  uStack_324 = CONCAT44(plVar25,plVar24);
  iStack_33c = 0;
  iStack_34c = 0;
  uStack_35c = 0;
  lStack_36c = (ulonglong)uVar23 << 0x20;
  uStack_364 = CONCAT44(plVar25,plVar24);
  iStack_37c = 0;
  iStack_38c = 0;
  uStack_39c = 0;
  uStack_398 = uVar23;
  plStack_394 = plVar24;
  plStack_390 = plVar25;
  uStack_388 = uVar23;
  plStack_384 = plVar24;
  plStack_380 = plVar25;
  uStack_378 = uVar23;
  plStack_374 = plVar24;
  plStack_370 = plVar25;
  uStack_358 = uVar23;
  plStack_354 = plVar24;
  plStack_350 = plVar25;
  uStack_348 = uVar23;
  plStack_344 = plVar24;
  plStack_340 = plVar25;
  uStack_338 = uVar23;
  plStack_334 = plVar24;
  plStack_330 = plVar25;
  uStack_318 = uVar23;
  plStack_314 = plVar24;
  plStack_310 = plVar25;
  uStack_308 = uVar23;
  plStack_304 = plVar24;
  plStack_300 = plVar25;
  uStack_2e8 = uVar23;
  plStack_2e4 = plVar24;
  plStack_2e0 = plVar25;
  uStack_2d8 = uVar23;
  plStack_2d4 = plVar24;
  plStack_2d0 = plVar25;
  uStack_2b8 = uVar23;
  plStack_2b4 = plVar24;
  plStack_2b0 = plVar25;
  uStack_2a8 = uVar23;
  plStack_2a4 = plVar24;
  plStack_2a0 = plVar25;
  uStack_298 = uVar23;
  plStack_294 = plVar24;
  plStack_290 = plVar25;
  uStack_274 = uVar23;
  plStack_270 = plVar24;
  plStack_26c = plVar25;
  uStack_264 = uVar23;
  plStack_260 = plVar24;
  plStack_25c = plVar25;
  uStack_244 = uVar23;
  plStack_240 = plVar24;
  plStack_23c = plVar25;
  uStack_234 = uVar23;
  plStack_230 = plVar24;
  plStack_22c = plVar25;
  uStack_214 = uVar23;
  plStack_210 = plVar24;
  plStack_20c = plVar25;
  uStack_204 = uVar23;
  plStack_200 = plVar24;
  plStack_1fc = plVar25;
  uStack_1f4 = uVar23;
  plStack_1f0 = plVar24;
  plStack_1ec = plVar25;
  uStack_1e4 = uVar23;
  plStack_1e0 = plVar24;
  plStack_1dc = plVar25;
  uStack_1d4 = uVar23;
  plStack_1d0 = plVar24;
  plStack_1cc = plVar25;
  uStack_1c4 = uVar23;
  plStack_1c0 = plVar24;
  plStack_1bc = plVar25;
  uStack_1b4 = uVar23;
  plStack_1b0 = plVar24;
  plStack_1ac = plVar25;
  uStack_194 = uVar23;
  plStack_190 = plVar24;
  plStack_18c = plVar25;
  uStack_184 = uVar23;
  plStack_180 = plVar24;
  plStack_17c = plVar25;
  uStack_174 = uVar23;
  plStack_170 = plVar24;
  plStack_16c = plVar25;
  uStack_164 = uVar23;
  plStack_160 = plVar24;
  plStack_15c = plVar25;
  uVar2 = CONCAT44(0x141c658,extraout_r3);
  if (extraout_r3 == (longlong *)0x0) {
LAB_0008845a:
    uVar30 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar30;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar30 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    plVar20 = (longlong *)0x0;
    iVar18 = Room::getPing(extraout_r3,0);
    if (0x32 < iVar18) {
      if (iVar18 < 0x65) {
        plVar20 = (longlong *)0x1;
      }
      else if (iVar18 < 0xc9) {
        plVar20 = (longlong *)0x2;
      }
      else {
        plVar20 = (longlong *)0x3;
        if (0x15e < iVar18) {
          plVar20 = (longlong *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(plVar20,extraout_r3);
    plVar21 = extraout_r3;
    if (*(int *)((int)plVar17 + 0x4c) == 0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      plVar22 = plVar20;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      plVar15 = plVar21;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      plVar20 = plVar22;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      plVar22 = plVar20;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      plVar17 = plVar15;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
LAB_00088412:
      plVar15 = plVar22;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      plVar14 = plVar15;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      plVar15 = plVar17;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
LAB_0008843a:
      plVar20 = plVar14;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
LAB_00088442:
      uVar2 = CONCAT44(plVar20,plVar15);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
    if (iVar18 == 0) goto LAB_000883a6;
    if ((*(int *)(iVar18 + 0x40) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar18 + 0x40),1,0), *(int *)((int)plVar17 + 0x4c) == 0))
    goto LAB_000883aa;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar14);
    iVar18 = 0;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x40);
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_00088482;
    plStack_6e0 = (longlong *)0x0;
    UIImage::SetTexture(iVar18,plStack_6a8,10,plVar20);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
    if (iVar18 == 0) goto LAB_000883ae;
    plStack_6a0 = extraout_r3;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883b2;
    plVar21 = *(longlong **)(iVar18 + 0x40);
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
    if (iVar18 == 0) goto LAB_000883b2;
    if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_000883b6;
    plVar20 = (longlong *)&iStack_3ac;
    uVar1 = CONCAT44(plVar20,plVar21);
    UIImage::get_Rect(plVar20,*(int *)(iVar18 + 0x3c),0);
    iStack_178 = iStack_3ac;
    uStack_174 = uStack_3a8;
    plStack_170 = plStack_3a4;
    plStack_16c = plStack_3a0;
    uVar12 = UnityEngine.Rect::get_x(&iStack_178,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar29 = (*(code *)*puStack_154)(uStack_158,plVar14);
    iVar18 = (int)((ulonglong)uVar29 >> 0x20);
    iVar11 = (int)uVar29;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x3c);
      plStack_6a4 = plVar21;
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_00088486;
    plVar20 = (longlong *)&iStack_3bc;
    UIImage::get_Rect(plVar20,iVar18,0);
    iStack_188 = iStack_3bc;
    uStack_184 = uStack_3b8;
    plStack_180 = plStack_3b4;
    plStack_17c = plStack_3b0;
    uVar13 = UnityEngine.Rect::get_width(&iStack_188,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
    if (iVar18 == 0) goto LAB_000883ba;
    if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_000883be;
    UIImage::get_Rect(&uStack_3cc,*(int *)(iVar18 + 0x3c),0);
    uStack_198 = uStack_3cc;
    uStack_194 = uStack_3c8;
    plStack_190 = plStack_3c4;
    plStack_18c = plStack_3c0;
    plVar20 = (longlong *)UnityEngine.Rect::get_y(&uStack_198,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar29 = (*(code *)*puStack_154)(uStack_158,plVar14);
    iVar18 = (int)((ulonglong)uVar29 >> 0x20);
    iVar11 = (int)uVar29;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x3c);
    }
    uVar1 = CONCAT44(plVar20,plVar21);
    if (iVar11 == 0 || iVar18 == 0) goto LAB_0008848a;
    UIImage::get_Rect(&lStack_3dc,iVar18,0);
    uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
    uVar28 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00086c68);
    uVar29 = FloatVectorAdd(CONCAT44(plVar20,plVar20),0xc1a00000c1a00000,2);
    uVar27 = FloatVectorAdd(uVar27,uVar28,2);
    lStack_1a8 = lStack_3dc;
    uStack_1a0 = uStack_3d4;
    plVar20 = (longlong *)UnityEngine.Rect::get_height(&lStack_1a8,0);
    plStack_6dc = (longlong *)0x0;
    plStack_6e0 = plVar20;
    uStack_3ec = uVar10;
    uStack_3e8 = uVar23;
    plStack_3e4 = plVar24;
    plStack_3e0 = plVar25;
    UnityEngine.Rect::_ctor(&uStack_3ec,(int)uVar27,(int)uVar29,0x42a00000);
    plVar22 = plStack_3e0;
    plVar21 = (longlong *)0x0;
    if (plStack_6a4 == (longlong *)0x0) goto LAB_000883c2;
    plStack_6e0 = plStack_3e0;
    plStack_6dc = (longlong *)0x0;
    UIImage::set_Rect(plStack_6a4,uStack_3ec,uStack_3e8,plStack_3e4);
    plVar15 = plStack_6a8;
    plVar20 = plVar22;
    plVar21 = plVar17;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar14);
    plVar20 = plStack_6a0;
    iVar18 = 0;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x44);
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_0008848e;
    UIControl::set_Visible(iVar18,1,0);
    iVar18 = Room::getGameMode(plVar20,0);
    if (iVar18 == 2) {
      if (*(int *)((int)plVar17 + 0x4c) != 0) {
        func_0x00e97d5c(&uStack_158,0x1f);
        iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
        if (iVar18 != 0) {
          iVar11 = *(int *)(iVar18 + 0x44);
          iVar18 = Room::getMapID(plVar20,0);
          puVar5 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar30 & 0xffffffff;
          if (iVar11 != 0) {
            uVar12 = 8;
            iVar18 = iVar18 - *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100);
            plVar20 = plVar15;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    plVar15 = (longlong *)Room::getGameMode(plVar20,0);
    uVar1 = uVar30;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar14);
    if (iVar18 == 0) goto LAB_0008847e;
    iVar11 = *(int *)(iVar18 + 0x44);
    uVar2 = CONCAT44(iVar11,plVar17);
    uVar1 = CONCAT44(iVar11,plVar17);
    iVar18 = Room::getMapID(plVar20,0);
    puVar5 = PTR_DAT_0127cb44;
    if (plVar15 != (longlong *)0x1) {
      iVar19 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar5;
      }
      if (iVar11 != 0) {
        uVar12 = 9;
        iVar18 = (iVar18 - *(int *)(*(int *)(iVar19 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar19 + 0x50) + 100);
        plVar20 = plStack_6a8;
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (iVar11 == 0) goto LAB_0008847e;
    uVar12 = 7;
    plVar20 = plStack_6a8;
LAB_00086cb2:
    plStack_6e0 = (longlong *)0x0;
    UIImage::SetTexture(iVar11,plVar20,uVar12,iVar18);
    uVar2 = uVar30;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar14);
    iVar18 = extraout_r2_00;
    if (iVar11 != 0) {
      iVar18 = *(int *)((int)plVar17 + 0x4c);
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_00088492;
    plVar22 = *(longlong **)(iVar11 + 0x44);
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar29 = (*(code *)*puStack_154)(uStack_158,plVar14);
    iVar18 = (int)((ulonglong)uVar29 >> 0x20);
    iVar11 = (int)uVar29;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x3c);
      plVar15 = plVar14;
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_00088496;
    plVar20 = (longlong *)&iStack_3fc;
    UIImage::get_Rect(plVar20,iVar18,0);
    iStack_1b8 = iStack_3fc;
    uStack_1b4 = uStack_3f8;
    plStack_1b0 = plStack_3f4;
    plStack_1ac = plStack_3f0;
    plVar14 = (longlong *)UnityEngine.Rect::get_x(&iStack_1b8,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
    if (iVar18 == 0) goto LAB_000883c6;
    plStack_6a4 = plVar22;
    if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_000883ca;
    plVar20 = (longlong *)&iStack_40c;
    uVar30 = CONCAT44(plVar20,plVar17);
    UIImage::get_Rect(plVar20,*(int *)(iVar18 + 0x3c),0);
    iStack_1c8 = iStack_40c;
    uStack_1c4 = uStack_408;
    plStack_1c0 = plStack_404;
    plStack_1bc = plStack_400;
    uVar12 = UnityEngine.Rect::get_width(&iStack_1c8,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar29 = (*(code *)*puStack_154)(uStack_158,plVar15);
    iVar18 = (int)((ulonglong)uVar29 >> 0x20);
    iVar11 = (int)uVar29;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x3c);
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_0008849a;
    UIImage::get_Rect(&uStack_41c,iVar18,0);
    uStack_1d8 = uStack_41c;
    uStack_1d4 = uStack_418;
    plStack_1d0 = plStack_414;
    plStack_1cc = plStack_410;
    plVar20 = (longlong *)UnityEngine.Rect::get_y(&uStack_1d8,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
    if (iVar18 == 0) goto LAB_000883ce;
    if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_000883d2;
    UIImage::get_Rect(&uStack_42c,*(int *)(iVar18 + 0x3c),0);
    uVar27 = FloatVectorAdd(CONCAT44(plVar14,plVar14),CONCAT44(uVar12,uVar12),2);
    uVar29 = FloatVectorAdd(CONCAT44(plVar20,plVar20),0x3f8000003f800000,2);
    uVar27 = FloatVectorAdd(uVar27,uVar28,2);
    uStack_1e8 = uStack_42c;
    uStack_1e4 = uStack_428;
    plStack_1e0 = plStack_424;
    plStack_1dc = plStack_420;
    uVar27 = FloatVectorAdd(uVar27,CONCAT44(extraout_s1,_UNK_00086c6c),2);
    plVar20 = (longlong *)UnityEngine.Rect::get_height(&uStack_1e8,0);
    plStack_6dc = (longlong *)0x0;
    plStack_6e0 = plVar20;
    uStack_43c = uVar10;
    uStack_438 = uVar23;
    plStack_434 = plVar24;
    plStack_430 = plVar25;
    UnityEngine.Rect::_ctor(&uStack_43c,(int)uVar27,(int)uVar29,0x42b80000);
    plVar22 = plStack_430;
    if (plStack_6a4 == (longlong *)0x0) goto LAB_000883d2;
    plStack_6e0 = plStack_430;
    plStack_6dc = (longlong *)0x0;
    UIImage::set_Rect(plStack_6a4,uStack_43c,uStack_438,plStack_434);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_158,0x1f);
    plVar22 = (longlong *)(*(code *)*puStack_154)(uStack_158,plVar15);
    uVar30 = CONCAT44(plVar22,plVar15);
    iVar18 = Room::getRoomName(plStack_6a0,0);
    plVar21 = plVar15;
    if (plVar22 == (longlong *)0x0) goto LAB_000883d6;
    *(int *)((int)plVar22 + 0x4c) = iVar18;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar31 = (*(code *)*puStack_154)(uStack_158,plVar15);
    iVar11 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    plVar20 = plVar14;
    if (iVar19 != 0) {
      iVar11 = *(int *)(iVar19 + 0x3c);
      plVar20 = plVar15;
    }
    if (iVar19 == 0 || iVar11 == 0) goto LAB_0008849e;
    plVar22 = (longlong *)&iStack_44c;
    UIImage::get_Rect(plVar22,iVar11,0);
    iStack_1f8 = iStack_44c;
    uStack_1f4 = uStack_448;
    plStack_1f0 = plStack_444;
    plStack_1ec = plStack_440;
    uVar12 = UnityEngine.Rect::get_x(&iStack_1f8,0);
    plStack_6a4 = (longlong *)PTR_DAT_0127ccd8;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = (int)*plStack_6a4;
    }
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883de;
    uVar13 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar20);
    if (iVar11 == 0) goto LAB_000883de;
    if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_000883e2;
    plVar22 = (longlong *)&iStack_45c;
    UIImage::get_Rect(plVar22,*(int *)(iVar11 + 0x3c),0);
    iStack_208 = iStack_45c;
    uStack_204 = uStack_458;
    plStack_200 = plStack_454;
    plStack_1fc = plStack_450;
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&iStack_208,0);
    uVar30 = CONCAT44(plVar22,plVar15);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar31 = (*(code *)*puStack_154)(uStack_158,plVar20);
    iVar11 = (int)((ulonglong)uVar31 >> 0x20);
    iVar19 = (int)uVar31;
    if (iVar19 != 0) {
      iVar11 = *(int *)(iVar19 + 0x3c);
    }
    if (iVar19 == 0 || iVar11 == 0) goto LAB_000884a2;
    UIImage::get_Rect(&uStack_46c,iVar11,0);
    uStack_218 = uStack_46c;
    uStack_214 = uStack_468;
    plStack_210 = plStack_464;
    plStack_20c = plStack_460;
    plVar22 = (longlong *)UnityEngine.Rect::get_height(&uStack_218,0);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar20);
    if (iVar11 == 0) goto LAB_000883e6;
    if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_000883ea;
    uVar31 = CONCAT44(plVar15,plVar15);
    plVar15 = (longlong *)0x0;
    UIImage::get_Rect(&lStack_47c,*(int *)(iVar11 + 0x3c),0);
    uVar31 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar27 >> 0x20),uVar13),uVar31,2,0x20);
    uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),_UNK_00086c70);
    uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar29,2);
    uVar31 = FloatVectorAdd(uVar31,0x4180000041800000,2);
    lStack_228 = lStack_47c;
    uStack_220 = uStack_474;
    uVar31 = FloatVectorSub(uVar31,CONCAT44(plVar22,plVar22),2,0x20);
    plStack_6e0 = (longlong *)UnityEngine.Rect::get_height(&lStack_228,0);
    plStack_6dc = (longlong *)0x0;
    uStack_48c = uVar10;
    uStack_488 = uVar23;
    plStack_484 = plVar24;
    plStack_480 = plVar25;
    UnityEngine.Rect::_ctor(&uStack_48c,(int)uVar27,(int)uVar31,0x43c80000);
    plStack_6e0 = plStack_484;
    plStack_6dc = plStack_480;
    uStack_6d8 = 0;
    UIConstant::GetRectForScreenAdaptived(&uStack_49c,0,uStack_48c,uStack_488);
    plVar22 = (longlong *)&uStack_49c;
    if (iVar18 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar18 + 0x50) = uStack_49c;
    *(undefined4 *)(iVar18 + 0x54) = uStack_498;
    *(undefined4 *)(iVar18 + 0x58) = uStack_494;
    *(undefined4 *)(iVar18 + 0x5c) = uStack_490;
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
    if (iVar18 == 0) goto LAB_000883ee;
    if ((*(int *)(iVar18 + 100) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar18 + 100),1,0), *(int *)((int)plVar17 + 0x4c) == 0))
    goto LAB_000883f2;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
    plVar14 = plVar20;
    if (iVar18 == 0) goto LAB_0008843a;
    if (*(int *)(iVar18 + 100) == 0) {
LAB_00087380:
      if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
      plVar14 = plStack_6a0;
      if ((iVar18 == 0) || (*(int *)(iVar18 + 0x60) == 0)) goto LAB_000883f6;
      UIControl::set_Visible(*(int *)(iVar18 + 0x60),1,0);
      plVar22 = plVar20;
      if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_158,0x1f);
      plStack_698 = plVar20;
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
      if (iVar18 == 0) goto LAB_000883fa;
      iVar18 = *(int *)(iVar18 + 0x60);
      plStack_69c = plVar17;
      auStack_4e0[0] = Room::getJoinedPlayer(plVar14,0);
      puVar5 = PTR_DAT_0127ca3c;
      plVar15 = (longlong *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_4e0);
      auStack_4e4[0] = Room::getMaxPlayer(plVar14,0);
      uVar12 = func_0x00e91990(*(undefined4 *)puVar5,auStack_4e4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plStack_6e0 = (longlong *)0x0;
      uVar12 = System.String::Concat(0,plVar15,*(undefined4 *)PTR_DAT_0127c93c,uVar12);
      iVar11 = (int)*plStack_6a4;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = (int)*plStack_6a4;
      }
      puVar5 = PTR_DAT_0127d408;
      plVar22 = (longlong *)0x0;
      if (iVar18 == 0) goto LAB_000883fe;
      iVar11 = *(int *)(iVar11 + 0x50);
      plVar15 = (longlong *)0x42800000;
      plStack_6e0 = *(longlong **)(iVar11 + 0xf8);
      plStack_6dc = *(longlong **)(iVar11 + 0xfc);
      uStack_6d8 = *(undefined4 *)(iVar11 + 0x100);
      uStack_6d4 = 0x42800000;
      uStack_6d0 = 0;
      FrUIText::Set(iVar18,*(undefined4 *)PTR_DAT_0127d408,uVar12,*(undefined4 *)(iVar11 + 0xf4));
      plVar22 = plStack_69c;
      if (*(int *)((int)plStack_69c + 0x4c) == 0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_158,0x1f);
      plVar15 = plStack_698;
      uVar30 = CONCAT44(plVar22,plStack_698);
      iVar11 = (*(code *)*puStack_154)(uStack_158,plStack_698);
      iVar18 = 0;
      if (iVar11 != 0) {
        iVar18 = *(int *)(iVar11 + 0x60);
      }
      if (iVar11 == 0 || iVar18 == 0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(iVar18,3,0);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_00088402;
      plVar17 = plVar15;
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088406;
      uVar16 = *(uint *)(iVar18 + 0x60);
      puStack_6b0 = (undefined4 *)puVar5;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_00088406;
      if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0008840a;
      UIImage::get_Rect(&uStack_4f4,*(int *)(iVar18 + 0x3c),0);
      uStack_268 = uStack_4f4;
      uStack_264 = uStack_4f0;
      plStack_260 = plStack_4ec;
      plStack_25c = plStack_4e8;
      plVar17 = (longlong *)UnityEngine.Rect::get_x(&uStack_268,0);
      uVar30 = CONCAT44(plVar22,plVar17);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar31 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = (int)((ulonglong)uVar31 >> 0x20);
      iVar11 = (int)uVar31;
      if (iVar11 != 0) {
        iVar18 = *(int *)(iVar11 + 0x3c);
        uStack_6ac = uVar16;
      }
      if (iVar11 == 0 || iVar18 == 0) goto LAB_000884aa;
      UIImage::get_Rect(&uStack_504,iVar18,0);
      uStack_278 = uStack_504;
      uStack_274 = uStack_500;
      plStack_270 = plStack_4fc;
      plStack_26c = plStack_4f8;
      uVar12 = UnityEngine.Rect::get_y(&uStack_278,0);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_0008840e;
      if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00088412;
      uVar31 = CONCAT44(plVar17,plVar17);
      plVar17 = &lStack_514;
      UIImage::get_Rect(plVar17,*(int *)(iVar18 + 0x3c),0);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),_UNK_00087650);
      uVar26 = FloatVectorAdd(uVar31,uVar27,2);
      uVar31 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0xc0000000c0000000,2);
      lStack_288 = lStack_514;
      uStack_280 = uStack_50c;
      plStack_6e0 = (longlong *)UnityEngine.Rect::get_height(&lStack_288,0);
      plStack_6dc = (longlong *)0x0;
      uStack_524 = uVar10;
      uStack_520 = uVar23;
      plStack_51c = plVar24;
      plStack_518 = plVar25;
      UnityEngine.Rect::_ctor(&uStack_524,(int)uVar26,(int)uVar31,0x42800000);
      if (uStack_6ac == 0) goto LAB_00088412;
      plStack_6e0 = plStack_518;
      plStack_6dc = (longlong *)0x0;
      FrUIText::set_Rect(uStack_6ac,uStack_524,uStack_520,plStack_51c);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_00088416;
      plVar14 = plVar15;
      if ((*(int *)(iVar18 + 0x68) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar18 + 0x68),1,0), *(int *)((int)plVar22 + 0x4c) == 0))
      goto LAB_0008841a;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_0008841e;
      plVar14 = *(longlong **)(iVar18 + 0x68);
      auStack_28c[0] = Room::getPing(plStack_6a0,0);
      uVar12 = System.Int16::ToString(auStack_28c,0);
      if (plVar14 == (longlong *)0x0) goto LAB_0008841e;
      iVar18 = *(int *)((int)*plStack_6a4 + 0x50);
      plStack_6e0 = *(longlong **)(iVar18 + 0xf8);
      plVar17 = *(longlong **)(iVar18 + 0xfc);
      uStack_6d8 = *(undefined4 *)(iVar18 + 0x100);
      uStack_6d4 = 0x42a00000;
      uStack_6d0 = 0;
      plStack_6dc = plVar17;
      FrUIText::Set(plVar14,*puStack_6b0,uVar12,*(undefined4 *)(iVar18 + 0xf4));
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      plVar14 = plVar15;
      if (iVar18 == 0) goto LAB_00088422;
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088426;
      iVar11 = *(int *)(iVar18 + 0x68);
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_00088426;
      if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_0008842a;
      plVar14 = (longlong *)&iStack_534;
      uVar30 = CONCAT44(plVar14,plVar15);
      UIImage::get_Rect(plVar14,*(int *)(iVar18 + 0x3c),0);
      iStack_29c = iStack_534;
      uStack_298 = uStack_530;
      plStack_294 = plStack_52c;
      plStack_290 = plStack_528;
      uVar12 = UnityEngine.Rect::get_x(&iStack_29c,0);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar31 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = (int)((ulonglong)uVar31 >> 0x20);
      iVar19 = (int)uVar31;
      if (iVar19 != 0) {
        iVar18 = *(int *)(iVar19 + 0x3c);
      }
      if (iVar19 == 0 || iVar18 == 0) goto LAB_000884ae;
      plVar14 = (longlong *)&iStack_544;
      UIImage::get_Rect(plVar14,iVar18,0);
      iStack_2ac = iStack_544;
      uStack_2a8 = uStack_540;
      plStack_2a4 = plStack_53c;
      plStack_2a0 = plStack_538;
      uVar13 = UnityEngine.Rect::get_width(&iStack_2ac,0);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_0008842e;
      if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_00088432;
      UIImage::get_Rect(&uStack_554,*(int *)(iVar18 + 0x3c),0);
      uStack_2bc = uStack_554;
      uStack_2b8 = uStack_550;
      plStack_2b4 = plStack_54c;
      plStack_2b0 = plStack_548;
      plVar14 = (longlong *)UnityEngine.Rect::get_y(&uStack_2bc,0);
      uVar30 = CONCAT44(plVar14,plVar15);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar31 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = (int)((ulonglong)uVar31 >> 0x20);
      iVar19 = (int)uVar31;
      if (iVar19 != 0) {
        iVar18 = *(int *)(iVar19 + 0x3c);
      }
      if (iVar19 == 0 || iVar18 == 0) goto LAB_000884b2;
      UIImage::get_Rect(&lStack_564,iVar18,0);
      uVar26 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
      uVar31 = FloatVectorAdd(CONCAT44(plVar14,plVar14),0xc1700000c1700000,2);
      uVar28 = FloatVectorAdd(uVar26,uVar28,2);
      lStack_2cc = lStack_564;
      uStack_2c4 = uStack_55c;
      uVar28 = FloatVectorAdd(uVar28,0x41a0000041a00000,2);
      plVar14 = (longlong *)UnityEngine.Rect::get_height(&lStack_2cc,0);
      plStack_6dc = (longlong *)0x0;
      plStack_6e0 = plVar14;
      uStack_574 = uVar10;
      uStack_570 = uVar23;
      plStack_56c = plVar24;
      plStack_568 = plVar25;
      UnityEngine.Rect::_ctor(&uStack_574,(int)uVar28,(int)uVar31,0x42a00000);
      plVar17 = plStack_568;
      if (iVar11 == 0) goto LAB_00088436;
      plStack_6e0 = plStack_568;
      plStack_6dc = (longlong *)0x0;
      FrUIText::set_Rect(iVar11,uStack_574,uStack_570,plStack_56c);
      plVar14 = plVar17;
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088436;
      func_0x00e97d5c(&uStack_158,0x1f);
      plVar20 = (longlong *)(*(code *)*puStack_154)(uStack_158,plVar15);
      plVar17 = plStack_6a0;
      uVar30 = CONCAT44(plVar20,plVar15);
      uVar6 = Room::isHasPassword(plStack_6a0,0);
      plVar14 = plStack_6a8;
      iVar18 = extraout_r2_02;
      if (plVar20 != (longlong *)0x0) {
        *(undefined1 *)((int)plVar20 + 0x6c) = uVar6;
        iVar18 = *(int *)((int)plVar22 + 0x4c);
      }
      if (plVar20 == (longlong *)0x0 || iVar18 == 0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      if (iVar18 == 0) goto LAB_0008843e;
      plVar21 = plVar15;
      if (*(char *)(iVar18 + 0x6c) == '\0') {
LAB_00087b1c:
        if (*(int *)((int)plVar22 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_158,0x1f);
          iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
          iVar18 = 0;
          if (iVar11 != 0) {
            iVar18 = *(int *)(iVar11 + 0x78);
          }
          if (iVar11 != 0 && iVar18 != 0) {
            UIControl::set_Visible(iVar18,1,0);
            iVar18 = Room::getGameMode(plVar17,0);
            if (iVar18 == 2) {
              if (*(int *)((int)plVar22 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_158,0x1f);
                iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                iVar18 = 0;
                if (iVar11 != 0) {
                  iVar18 = *(int *)(iVar11 + 0x78);
                }
                if (iVar11 != 0 && iVar18 != 0) {
                  uVar12 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              iVar18 = Room::getGameMode(plVar17,0);
              if (iVar18 == 1) {
                if (*(int *)((int)plVar22 + 0x4c) != 0) {
                  func_0x00e97d5c(&uStack_158,0x1f);
                  iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                  iVar18 = 0;
                  if (iVar11 != 0) {
                    iVar18 = *(int *)(iVar11 + 0x78);
                  }
                  if (iVar11 != 0 && iVar18 != 0) {
                    uVar12 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                iVar18 = Room::getGameMode(plVar17,0);
                if (iVar18 == 4) {
                  if (*(int *)((int)plVar22 + 0x4c) != 0) {
                    func_0x00e97d5c(&uStack_158,0x1f);
                    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                    iVar18 = 0;
                    if (iVar11 != 0) {
                      iVar18 = *(int *)(iVar11 + 0x78);
                    }
                    if (iVar11 != 0 && iVar18 != 0) {
                      uVar12 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  iVar18 = Room::getGameMode(plVar17,0);
                  if (iVar18 == 3) {
                    if (*(int *)((int)plVar22 + 0x4c) != 0) {
                      func_0x00e97d5c(&uStack_158,0x1f);
                      iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                      iVar18 = 0;
                      if (iVar11 != 0) {
                        iVar18 = *(int *)(iVar11 + 0x78);
                      }
                      if (iVar11 != 0 && iVar18 != 0) {
                        uVar12 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    iVar18 = Room::getGameMode(plVar17,0);
                    if (iVar18 == 5) {
                      if (*(int *)((int)plVar22 + 0x4c) != 0) {
                        func_0x00e97d5c(&uStack_158,0x1f);
                        iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                        iVar18 = 0;
                        if (iVar11 != 0) {
                          iVar18 = *(int *)(iVar11 + 0x78);
                        }
                        if (iVar11 != 0 && iVar18 != 0) {
                          uVar12 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      iVar18 = Room::getGameMode(plVar17,0);
                      if (iVar18 == 8) {
                        if (*(int *)((int)plVar22 + 0x4c) != 0) {
                          func_0x00e97d5c(&uStack_158,0x1f);
                          iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                          iVar18 = 0;
                          if (iVar11 != 0) {
                            iVar18 = *(int *)(iVar11 + 0x78);
                          }
                          if (iVar11 != 0 && iVar18 != 0) {
LAB_00087d7c:
                            uVar12 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        iVar18 = Room::getGameMode(plVar17,0);
                        if (iVar18 == 6) {
                          if (*(int *)((int)plVar22 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_158,0x1f);
                            iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                            iVar18 = 0;
                            if (iVar11 != 0) {
                              iVar18 = *(int *)(iVar11 + 0x78);
                            }
                            if (iVar11 != 0 && iVar18 != 0) {
                              uVar12 = 0x2a;
LAB_00087d86:
                              plStack_6e0 = (longlong *)0x0;
                              UIImage::SetTexture(iVar18,plVar14,0,uVar12);
                              if (*(int *)((int)plVar22 + 0x4c) != 0) {
                                func_0x00e97d5c(&uStack_158,0x1f);
                                iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                                iVar18 = extraout_r2_04;
                                if (iVar11 != 0) {
                                  iVar18 = *(int *)((int)plVar22 + 0x4c);
                                }
                                if (iVar11 != 0 && iVar18 != 0) {
                                  plVar20 = *(longlong **)(iVar11 + 0x78);
                                  func_0x00e97d5c(&uStack_158,0x1f);
                                  uVar28 = (*(code *)*puStack_154)(uStack_158,plVar21);
                                  iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                  iVar11 = (int)uVar28;
                                  if (iVar11 != 0) {
                                    iVar18 = *(int *)(iVar11 + 0x3c);
                                    plVar17 = plVar21;
                                  }
                                  if (iVar11 != 0 && iVar18 != 0) {
                                    UIImage::get_Rect(&uStack_5c4,iVar18,0);
                                    uStack_30c = uStack_5c4;
                                    uStack_308 = uStack_5c0;
                                    plStack_304 = plStack_5bc;
                                    plStack_300 = plStack_5b8;
                                    plVar21 = (longlong *)UnityEngine.Rect::get_x(&uStack_30c,0);
                                    if (*(int *)((int)plVar22 + 0x4c) != 0) {
                                      func_0x00e97d5c(&uStack_158,0x1f);
                                      uVar28 = (*(code *)*puStack_154)(uStack_158,plVar17);
                                      iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                      iVar11 = (int)uVar28;
                                      if (iVar11 != 0) {
                                        iVar18 = *(int *)(iVar11 + 0x3c);
                                        plStack_6a4 = plVar20;
                                      }
                                      if (iVar11 != 0 && iVar18 != 0) {
                                        UIImage::get_Rect(&uStack_5d4,iVar18,0);
                                        uStack_31c = uStack_5d4;
                                        uStack_318 = uStack_5d0;
                                        plStack_314 = plStack_5cc;
                                        plStack_310 = plStack_5c8;
                                        uVar12 = UnityEngine.Rect::get_y(&uStack_31c,0);
                                        if (*(int *)((int)plVar22 + 0x4c) != 0) {
                                          func_0x00e97d5c(&uStack_158,0x1f);
                                          uVar28 = (*(code *)*puStack_154)(uStack_158,plVar17);
                                          iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                          iVar11 = (int)uVar28;
                                          plVar14 = plVar20;
                                          if (iVar11 != 0) {
                                            iVar18 = *(int *)(iVar11 + 0x3c);
                                            plVar14 = plVar22;
                                          }
                                          plVar20 = plVar14;
                                          if (iVar11 != 0 && iVar18 != 0) {
                                            UIImage::get_Rect(&lStack_5e4,iVar18,0);
                                            uVar27 = FloatVectorAdd(CONCAT44(plVar21,plVar21),uVar27
                                                                    ,2);
                                            uVar28 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                    0x41a0000041a00000,2);
                                            uVar27 = FloatVectorAdd(uVar27,CONCAT44(extraout_s1_00,
                                                                                    _UNK_00087d78),2
                                                                   );
                                            lStack_32c = lStack_5e4;
                                            uStack_324 = uStack_5dc;
                                            plStack_6e0 = (longlong *)
                                                          UnityEngine.Rect::get_height
                                                                    (&lStack_32c,0);
                                            plStack_6dc = (longlong *)0x0;
                                            uStack_5f4 = uVar10;
                                            uStack_5f0 = uVar23;
                                            plStack_5ec = plVar24;
                                            plStack_5e8 = plVar25;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_5f4,(int)uVar27,(int)uVar28,
                                                       0x42c80000);
                                            plVar21 = &lStack_5e4;
                                            if (plStack_6a4 != (longlong *)0x0) {
                                              plStack_6e0 = plStack_5e8;
                                              plStack_6dc = (longlong *)0x0;
                                              UIImage::set_Rect(plStack_6a4,uStack_5f4,uStack_5f0,
                                                                plStack_5ec);
                                              plVar20 = plVar17;
                                              plVar21 = plVar14;
                                              if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                func_0x00e97d5c(&uStack_158,0x1f);
                                                iVar11 = (*(code *)*puStack_154)(uStack_158,plVar17)
                                                ;
                                                plVar22 = plStack_6a8;
                                                iVar18 = 0;
                                                if (iVar11 != 0) {
                                                  iVar18 = *(int *)(iVar11 + 0x70);
                                                }
                                                if ((iVar11 != 0 && iVar18 != 0) &&
                                                   (UIControl::set_Visible(iVar18,1,0),
                                                   *(int *)((int)plVar14 + 0x4c) != 0)) {
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  iVar11 = (*(code *)*puStack_154)
                                                                     (uStack_158,plVar17);
                                                  iVar18 = 0;
                                                  if (iVar11 != 0) {
                                                    iVar18 = *(int *)(iVar11 + 0x70);
                                                  }
                                                  if (iVar11 != 0 && iVar18 != 0) {
                                                    plStack_6e0 = (longlong *)0x0;
                                                    UIImage::SetTexture(iVar18,plVar22,0,0x19);
                                                    if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_158,0x1f);
                                                      iVar11 = (*(code *)*puStack_154)
                                                                         (uStack_158,plVar17);
                                                      iVar18 = extraout_r2_05;
                                                      if (iVar11 != 0) {
                                                        iVar18 = *(int *)((int)plVar14 + 0x4c);
                                                      }
                                                      if (iVar11 != 0 && iVar18 != 0) {
                                                        plStack_6a4 = *(longlong **)(iVar11 + 0x70);
                                                        func_0x00e97d5c(&uStack_158,0x1f);
                                                        uVar28 = (*(code *)*puStack_154)
                                                                           (uStack_158,plVar17);
                                                        iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                                        iVar11 = (int)uVar28;
                                                        if (iVar11 != 0) {
                                                          iVar18 = *(int *)(iVar11 + 0x3c);
                                                        }
                                                        if (iVar11 != 0 && iVar18 != 0) {
                                                          UIImage::get_Rect(&iStack_604,iVar18,0);
                                                          iStack_33c = iStack_604;
                                                          uStack_338 = uStack_600;
                                                          plStack_334 = plStack_5fc;
                                                          plStack_330 = plStack_5f8;
                                                          uVar12 = UnityEngine.Rect::get_x
                                                                             (&iStack_33c,0);
                                                          plVar20 = (longlong *)&iStack_604;
                                                          if (*(int *)((int)plVar14 + 0x4c) != 0) {
                                                            func_0x00e97d5c(&uStack_158,0x1f);
                                                            uVar28 = (*(code *)*puStack_154)
                                                                               (uStack_158,plVar17);
                                                            iVar18 = (int)((ulonglong)uVar28 >> 0x20
                                                                          );
                                                            iVar11 = (int)uVar28;
                                                            if (iVar11 != 0) {
                                                              iVar18 = *(int *)(iVar11 + 0x3c);
                                                            }
                                                            if (iVar11 != 0 && iVar18 != 0) {
                                                              UIImage::get_Rect(&iStack_614,iVar18,0
                                                                               );
                                                              iStack_34c = iStack_614;
                                                              uStack_348 = uStack_610;
                                                              plStack_344 = plStack_60c;
                                                              plStack_340 = plStack_608;
                                                              uVar13 = UnityEngine.Rect::get_y
                                                                                 (&iStack_34c,0);
                                                              plVar20 = (longlong *)&iStack_614;
                                                              if (*(int *)((int)plVar14 + 0x4c) != 0
                                                                 ) {
                                                                func_0x00e97d5c(&uStack_158,0x1f);
                                                                uVar28 = (*(code *)*puStack_154)
                                                                                   (uStack_158,
                                                                                    plVar17);
                                                                iVar18 = (int)((ulonglong)uVar28 >>
                                                                              0x20);
                                                                iVar11 = (int)uVar28;
                                                                if (iVar11 != 0) {
                                                                  iVar18 = *(int *)(iVar11 + 0x70);
                                                                }
                                                                if (iVar11 != 0 && iVar18 != 0) {
                                                                  UIImage::GetObjectRect
                                                                            (&uStack_624,iVar18,0);
                                                                  uStack_35c = uStack_624;
                                                                  uStack_358 = uStack_620;
                                                                  plStack_354 = plStack_61c;
                                                                  plStack_350 = plStack_618;
                                                                  plVar20 = (longlong *)
                                                                            UnityEngine.Rect::
                                                                            get_width(&uStack_35c,0)
                                                                  ;
                                                                  if (*(int *)((int)plVar14 + 0x4c)
                                                                      != 0) {
                                                                    func_0x00e97d5c(&uStack_158,0x1f
                                                                                   );
                                                                    uVar28 = (*(code *)*puStack_154)
                                                                                       (uStack_158,
                                                                                        plVar17);
                                                                    iVar18 = (int)((ulonglong)uVar28
                                                                                  >> 0x20);
                                                                    iVar11 = (int)uVar28;
                                                                    if (iVar11 != 0) {
                                                                      iVar18 = *(int *)(iVar11 + 
                                                  0x3c);
                                                  plVar22 = plVar14;
                                                  }
                                                  if (iVar11 != 0 && iVar18 != 0) {
                                                    plVar21 = &lStack_634;
                                                    UIImage::get_Rect(plVar21,iVar18,0);
                                                    uVar28 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                            0xc1c80000c1c80000,2);
                                                    uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),
                                                                            uVar29,2);
                                                    lStack_36c = lStack_634;
                                                    uStack_364 = uStack_62c;
                                                    plStack_6e0 = (longlong *)
                                                                  UnityEngine.Rect::get_height
                                                                            (&lStack_36c,0);
                                                    plStack_6dc = (longlong *)0x0;
                                                    uStack_644 = uVar10;
                                                    uStack_640 = uVar23;
                                                    plStack_63c = plVar24;
                                                    plStack_638 = plVar25;
                                                    UnityEngine.Rect::_ctor
                                                              (&uStack_644,(int)uVar27,(int)uVar28,
                                                               plVar20);
                                                    if (plStack_6a4 != (longlong *)0x0) {
                                                      plStack_6e0 = plStack_638;
                                                      plStack_6dc = (longlong *)0x0;
                                                      UIImage::set_Rect(plStack_6a4,uStack_644,
                                                                        uStack_640,plStack_63c);
                                                      plVar14 = plStack_6a0;
                                                      uVar16 = Room::getMinJoinRankID(plStack_6a0,0)
                                                      ;
                                                      uStack_6ac = Room::getMaxJoinRankID(plVar14,0)
                                                      ;
                                                      plVar20 = plVar17;
                                                      plStack_69c = plVar22;
                                                      if (*(int *)((int)plVar22 + 0x4c) != 0) {
                                                        func_0x00e97d5c(&uStack_158,0x1f);
                                                        iVar11 = (*(code *)*puStack_154)
                                                                           (uStack_158,plVar17);
                                                        plVar14 = plStack_6a8;
                                                        iVar18 = extraout_r2_06;
                                                        if (iVar11 != 0) {
                                                          iVar18 = *(int *)(iVar11 + 0x74);
                                                        }
                                                        if (iVar11 != 0 && iVar18 != 0) {
                                                          func_0x00e97d5c(&uStack_158,0x17);
                                                          (*(code *)*puStack_154)(uStack_158);
                                                          if (plVar14 != (longlong *)0x0) {
                                                            plStack_6e0 = (longlong *)0x0;
                                                            plStack_6dc = (longlong *)0x0;
                                                            UnitUI::GetModuleRect
                                                                      (&uStack_654,plVar14,0,3);
                                                            uStack_168 = uStack_654;
                                                            uStack_164 = uStack_650;
                                                            plStack_160 = plStack_64c;
                                                            plStack_15c = plStack_648;
                                                            if (uVar16 <= uStack_6ac) {
                                                              plVar20 = (longlong *)(uVar16 - 1);
                                                              puStack_6b0 = (undefined4 *)
                                                                            PTR_DAT_0127d3a0;
                                                              do {
                                                                plVar21 = (longlong *)
                                                                          func_0x00e919f4(*
                                                  puStack_6b0);
                                                  UIImage::_ctor(plVar21,0);
                                                  if (plVar21 == (longlong *)0x0) goto LAB_000883a2;
                                                  plVar20 = (longlong *)((int)plVar20 + 1);
                                                  plStack_6e0 = (longlong *)0x0;
                                                  UIImage::SetTexture(plVar21,plVar14,3,plVar20);
                                                  if (*(int *)((int)plVar22 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar28 = (*(code *)*puStack_154)
                                                                     (uStack_158,plStack_698);
                                                  iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                                  iVar11 = (int)uVar28;
                                                  if (iVar11 != 0) {
                                                    iVar18 = *(int *)(iVar11 + 0x3c);
                                                    plStack_6a4 = plVar20;
                                                    plStack_6a0 = plVar21;
                                                  }
                                                  if (iVar11 == 0 || iVar18 == 0) goto LAB_000883a2;
                                                  plVar21 = (longlong *)&iStack_664;
                                                  UIImage::get_Rect(plVar21,iVar18,0);
                                                  iStack_37c = iStack_664;
                                                  uStack_378 = uStack_660;
                                                  plStack_374 = plStack_65c;
                                                  plStack_370 = plStack_658;
                                                  plVar20 = (longlong *)
                                                            UnityEngine.Rect::get_x(&iStack_37c,0);
                                                  uVar12 = UnityEngine.Rect::get_width
                                                                     (&uStack_168,0);
                                                  if (*(int *)((int)plVar22 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar28 = (*(code *)*puStack_154)
                                                                     (uStack_158,plStack_698);
                                                  iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                                  iVar11 = (int)uVar28;
                                                  if (iVar11 != 0) {
                                                    iVar18 = *(int *)(iVar11 + 0x3c);
                                                  }
                                                  if (iVar11 == 0 || iVar18 == 0) goto LAB_000883a2;
                                                  plVar21 = (longlong *)&iStack_674;
                                                  UIImage::get_Rect(plVar21,iVar18,0);
                                                  iStack_38c = iStack_674;
                                                  uStack_388 = uStack_670;
                                                  plStack_384 = plStack_66c;
                                                  plStack_380 = plStack_668;
                                                  uVar13 = UnityEngine.Rect::get_y(&iStack_38c,0);
                                                  uVar7 = UnityEngine.Rect::get_width(&uStack_168,0)
                                                  ;
                                                  if (*(int *)((int)plVar22 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar28 = (*(code *)*puStack_154)
                                                                     (uStack_158,plStack_698);
                                                  iVar18 = (int)((ulonglong)uVar28 >> 0x20);
                                                  iVar11 = (int)uVar28;
                                                  if (iVar11 != 0) {
                                                    iVar18 = *(int *)(iVar11 + 0x3c);
                                                  }
                                                  if (iVar11 == 0 || iVar18 == 0) goto LAB_000883a2;
                                                  uVar28 = CONCAT44(plVar20,plVar20);
                                                  UIImage::get_Rect(&uStack_684,iVar18,0);
                                                  plVar20 = plStack_6a4;
                                                  uVar31 = FloatVectorAdd(uVar28,uVar29,2);
                                                  uVar28 = FloatVectorAdd(CONCAT44(uVar13,uVar13),
                                                                          0xc1c80000c1c80000,2);
                                                  uVar27 = FixedToFP(CONCAT44(plStack_6a4,
                                                                              plStack_6a4),0,0,0,
                                                                     0x20);
                                                  uVar27 = FloatVectorMult(uVar27,CONCAT44(uVar12,
                                                  uVar12),2,0x20);
                                                  uVar27 = FloatVectorAdd(uVar31,uVar27,2);
                                                  uStack_39c = uStack_684;
                                                  uStack_398 = uStack_680;
                                                  plStack_394 = plStack_67c;
                                                  plStack_390 = plStack_678;
                                                  plStack_6e0 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&uStack_39c,0);
                                                  plStack_6dc = (longlong *)0x0;
                                                  uStack_694 = uVar10;
                                                  uStack_690 = uVar23;
                                                  plStack_68c = plVar24;
                                                  plStack_688 = plVar25;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_694,(int)uVar27,(int)uVar28,
                                                             uVar7);
                                                  plVar21 = plStack_6a0;
                                                  plStack_6e0 = plStack_688;
                                                  plStack_6dc = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_6a0,uStack_694,
                                                                    uStack_690,plStack_68c);
                                                  if (*(int *)((int)plStack_69c + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  iVar18 = (*(code *)*puStack_154)
                                                                     (uStack_158,plStack_698);
                                                  plVar22 = plStack_69c;
                                                  plVar14 = plStack_6a8;
                                                  if ((iVar18 == 0) ||
                                                     (*(int *)(iVar18 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x16);
                                                  (*(code *)*puStack_154)(uStack_158,plVar21);
                                                  if (*(int *)((int)plVar22 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar12 = (*(code *)*puStack_154)
                                                                     (uStack_158,plStack_698);
                                                  UIControl::SetParent(plVar21,uVar12,0);
                                                  } while ((int)plVar20 < (int)uStack_6ac);
                                                  }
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
                        else {
                          plVar20 = (longlong *)Room::getGameMode(plVar17,0);
                          if (*(int *)((int)plVar22 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_158,0x1f);
                            iVar11 = (*(code *)*puStack_154)(uStack_158,plVar21);
                            iVar18 = 0;
                            if (iVar11 != 0) {
                              iVar18 = *(int *)(iVar11 + 0x78);
                            }
                            if (iVar11 != 0 && iVar18 != 0) {
                              if (plVar20 != (longlong *)0x9) goto LAB_00087d7c;
                              uVar12 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar11 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = 0;
      if (iVar11 != 0) {
        iVar18 = *(int *)(iVar11 + 0x48);
      }
      uVar30 = CONCAT44(plVar20,plVar15);
      if (iVar11 == 0 || iVar18 == 0) goto LAB_000884ba;
      UIControl::set_Visible(iVar18,1,0);
      uVar2 = CONCAT44(plVar20,plVar15);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar15);
      uVar2 = CONCAT44(plVar20,plVar15);
      if (iVar18 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(plVar20,plVar15);
      if (*(int *)(iVar18 + 0x48) == 0) goto LAB_0008844e;
      plStack_6e0 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)(iVar18 + 0x48),plVar14,0,0x18);
      uVar2 = CONCAT44(plVar20,plVar15);
      if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar11 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = extraout_r2_03;
      if (iVar11 != 0) {
        iVar18 = *(int *)((int)plVar22 + 0x4c);
      }
      uVar30 = CONCAT44(plVar20,plVar15);
      if (iVar11 == 0 || iVar18 == 0) goto LAB_000884be;
      plVar14 = *(longlong **)(iVar11 + 0x48);
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar28 = (*(code *)*puStack_154)(uStack_158,plVar15);
      iVar18 = (int)((ulonglong)uVar28 >> 0x20);
      iVar11 = (int)uVar28;
      if (iVar11 != 0) {
        iVar18 = *(int *)(iVar11 + 0x3c);
        plVar20 = plVar15;
      }
      uVar30 = CONCAT44(plVar20,plVar15);
      if (iVar11 != 0 && iVar18 != 0) {
        UIImage::get_Rect(&uStack_584,iVar18,0);
        uStack_2dc = uStack_584;
        uStack_2d8 = uStack_580;
        plStack_2d4 = plStack_57c;
        plStack_2d0 = plStack_578;
        plVar21 = (longlong *)UnityEngine.Rect::get_x(&uStack_2dc,0);
        uVar30 = CONCAT44(plVar20,plVar21);
        uVar2 = CONCAT44(plVar20,plVar21);
        if (*(int *)((int)plVar22 + 0x4c) == 0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_158,0x1f);
        iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
        uVar2 = uVar30;
        if (iVar18 == 0) goto LAB_00088452;
        plStack_6a4 = plVar14;
        if (*(int *)(iVar18 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_594,*(int *)(iVar18 + 0x3c),0);
          uStack_2ec = uStack_594;
          uStack_2e8 = uStack_590;
          plStack_2e4 = plStack_58c;
          plStack_2e0 = plStack_588;
          uVar12 = UnityEngine.Rect::get_y(&uStack_2ec,0);
          if (*(int *)((int)plVar22 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_158,0x1f);
            uVar28 = (*(code *)*puStack_154)(uStack_158,plVar20);
            iVar18 = (int)((ulonglong)uVar28 >> 0x20);
            iVar11 = (int)uVar28;
            plVar14 = plVar17;
            if (iVar11 != 0) {
              iVar18 = *(int *)(iVar11 + 0x3c);
              plVar14 = plVar22;
              plVar22 = plVar17;
            }
            plVar17 = plVar22;
            plVar22 = plVar14;
            if (iVar11 != 0 && iVar18 != 0) {
              UIImage::get_Rect(&lStack_5a4,iVar18,0);
              uVar28 = FloatVectorAdd(CONCAT44(plVar21,plVar21),0x41a0000041a00000,2);
              lStack_2fc = lStack_5a4;
              uStack_2f4 = uStack_59c;
              plStack_6e0 = (longlong *)UnityEngine.Rect::get_height(&lStack_2fc,0);
              plStack_6dc = (longlong *)0x0;
              uStack_5b4 = uVar10;
              uStack_5b0 = uVar23;
              plStack_5ac = plVar24;
              plStack_5a8 = plVar25;
              UnityEngine.Rect::_ctor(&uStack_5b4,(int)uVar28,uVar12,0x41c00000);
              plVar21 = (longlong *)0x0;
              if (plStack_6a4 != (longlong *)0x0) {
                plStack_6e0 = plStack_5a8;
                plStack_6dc = (longlong *)0x0;
                UIImage::set_Rect(plStack_6a4,uStack_5b4,uStack_5b0,plStack_5ac);
                plVar21 = plVar20;
                plVar14 = plStack_6a8;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    plVar15 = *(longlong **)((int)plVar17 + 0x5c);
    plVar14 = (longlong *)Room::getMapID(plStack_6a0,0);
    if (plVar15 == (longlong *)0x0) goto LAB_0008843a;
    if (*(longlong **)((int)plVar15 + 0xc) <= plVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)plVar15 + (int)((int)plVar14 + 4) * 4) == 0) goto LAB_00087380;
    plStack_69c = plVar17;
    uVar1 = CONCAT44(plVar20,plVar15);
    if (*(int *)((int)plVar17 + 0x4c) == 0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_158,0x1f);
    plStack_698 = plVar20;
    iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
    uVar1 = CONCAT44(plVar20,plVar15);
    if (iVar18 == 0) goto LAB_00088466;
    iVar11 = *(int *)(iVar18 + 100);
    iVar18 = *(int *)((int)plStack_69c + 0x5c);
    uVar16 = Room::getMapID(plStack_6a0,0);
    uVar1 = CONCAT44(plVar20,iVar18);
    if (iVar18 == 0) goto LAB_0008846a;
    if (*(uint *)(iVar18 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar19 = (int)*plStack_6a4;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = (int)*plStack_6a4;
    }
    uVar1 = CONCAT44(plVar20,iVar18);
    if (iVar11 == 0) goto LAB_0008846a;
    iVar19 = *(int *)(iVar19 + 0x50);
    plStack_6e0 = *(longlong **)(iVar19 + 0xf8);
    plStack_6dc = *(longlong **)(iVar19 + 0xfc);
    uVar1 = ZEXT48(plStack_6e0) << 0x20;
    uStack_6d8 = *(undefined4 *)(iVar19 + 0x100);
    uStack_6d4 = 0x43c80000;
    uStack_6d0 = 0;
    FrUIText::Set(iVar11,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)(iVar18 + (uVar16 + 4) * 4),
                  *(undefined4 *)(iVar19 + 0xf4));
    if (*(int *)((int)plStack_69c + 0x4c) == 0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_158,0x1f);
    plVar20 = plStack_698;
    uVar4 = ZEXT48(plStack_698);
    uVar3 = ZEXT48(plStack_698);
    uVar1 = ZEXT48(plStack_698) << 0x20;
    uVar2 = ZEXT48(plStack_698);
    uVar30 = ZEXT48(plStack_698) << 0x20;
    iVar18 = (*(code *)*puStack_154)(uStack_158,plStack_698);
    plVar14 = plStack_69c;
    if (iVar18 == 0) goto LAB_0008846e;
    uVar1 = uVar3 << 0x20;
    if (*(int *)(iVar18 + 100) == 0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(int *)(iVar18 + 100),0,0);
    uVar1 = uVar4 << 0x20;
    if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar11 = (*(code *)*puStack_154)(uStack_158,plVar20);
    iVar18 = extraout_r2_01;
    if (iVar11 != 0) {
      iVar18 = *(int *)((int)plVar14 + 0x4c);
    }
    if (iVar11 == 0 || iVar18 == 0) goto LAB_000884c6;
    uVar16 = *(uint *)(iVar11 + 100);
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar27 = (*(code *)*puStack_154)(uStack_158,plVar20);
    iVar18 = (int)((ulonglong)uVar27 >> 0x20);
    iVar11 = (int)uVar27;
    if (iVar11 != 0) {
      iVar18 = *(int *)(iVar11 + 0x3c);
    }
    uVar30 = uVar2 << 0x20;
    if (iVar11 != 0 && iVar18 != 0) {
      UIImage::get_Rect(&uStack_4ac,iVar18,0);
      uStack_238 = uStack_4ac;
      uStack_234 = uStack_4a8;
      plStack_230 = plStack_4a4;
      plStack_22c = plStack_4a0;
      uVar12 = UnityEngine.Rect::get_x(&uStack_238,0);
      uVar30 = CONCAT44(plVar20,uVar12);
      uVar1 = uVar30;
      if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar18 = (*(code *)*puStack_154)(uStack_158,plVar20);
      if (iVar18 == 0) goto LAB_00088476;
      uStack_6ac = uVar16;
      if (*(int *)(iVar18 + 0x3c) != 0) {
        UIImage::get_Rect(&iStack_4bc,*(int *)(iVar18 + 0x3c),0);
        iStack_248 = iStack_4bc;
        uStack_244 = uStack_4b8;
        plStack_240 = plStack_4b4;
        plStack_23c = plStack_4b0;
        uVar13 = UnityEngine.Rect::get_y(&iStack_248,0);
        if (*(int *)((int)plVar14 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_158,0x1f);
          uVar27 = (*(code *)*puStack_154)(uStack_158,plVar20);
          iVar18 = (int)((ulonglong)uVar27 >> 0x20);
          iVar11 = (int)uVar27;
          plVar17 = (longlong *)&iStack_248;
          if (iVar11 != 0) {
            iVar18 = *(int *)(iVar11 + 0x3c);
            plVar17 = plVar14;
          }
          if (iVar11 == 0 || iVar18 == 0) goto LAB_000884ce;
          plVar15 = &lStack_4cc;
          UIImage::get_Rect(plVar15,iVar18,0);
          uVar27 = FloatVectorAdd(CONCAT44(uVar12,uVar12),uVar29,2);
          uVar31 = FloatVectorAdd(CONCAT44(uVar13,uVar13),0xc1f00000c1f00000,2);
          lStack_258 = lStack_4cc;
          uStack_250 = uStack_4c4;
          plStack_6e0 = (longlong *)UnityEngine.Rect::get_height(&lStack_258,0);
          plStack_6dc = (longlong *)0x0;
          uStack_4dc = uVar10;
          uStack_4d8 = uVar23;
          plStack_4d4 = plVar24;
          plStack_4d0 = plVar25;
          UnityEngine.Rect::_ctor(&uStack_4dc,(int)uVar27,(int)uVar31,0x43c80000);
          if (uStack_6ac != 0) {
            plStack_6e0 = plStack_4d0;
            plStack_6dc = (longlong *)0x0;
            FrUIText::set_Rect(uStack_6ac,uStack_4dc,uStack_4d8,plStack_4d4);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar18 = func_0x00e899f0();
  uStack_6e4 = 0x884d3;
  uStack_6fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_700 = 0;
  uStack_6f0 = (int)(uVar30 >> 0x20);
  uStack_6ec = (int)uVar30;
  ppuStack_6e8 = &puStack_f8;
  UnityEngine.Rect::_ctor(plStack_6e0,&uStack_700);
  *(undefined4 *)(iVar18 + 0x3c) = uStack_700;
  *(undefined4 *)(iVar18 + 0x40) = uStack_6fc;
  *(undefined4 *)(iVar18 + 0x44) = uStack_6f8;
  *(undefined4 *)(iVar18 + 0x48) = uStack_6f4;
  return;
}



// void UIListRoom__SetRoomTexture (UIListRoom_o* __this, int32_t listID, UnitUI_o* ui, Room_o* room, const MethodInfo* method);
// RVA 0x82720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UIListRoom::SetRoomTexture
               (longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined *puVar1;
  longlong *plVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint uVar16;
  longlong *plVar17;
  longlong *plVar18;
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  longlong *plStack_600;
  longlong *plStack_5fc;
  undefined1 *puStack_5f8;
  undefined4 uStack_5f4;
  longlong *plStack_5f0;
  longlong *plStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5c0;
  uint uStack_5bc;
  longlong *plStack_5b8;
  longlong *plStack_5b4;
  longlong *plStack_5b0;
  longlong *plStack_5ac;
  longlong *plStack_5a8;
  undefined4 uStack_5a4;
  uint uStack_5a0;
  longlong *plStack_59c;
  longlong *plStack_598;
  undefined4 uStack_594;
  uint uStack_590;
  longlong *plStack_58c;
  longlong *plStack_588;
  int iStack_584;
  uint uStack_580;
  longlong *plStack_57c;
  longlong *plStack_578;
  int iStack_574;
  uint uStack_570;
  longlong *plStack_56c;
  longlong *plStack_568;
  undefined4 uStack_564;
  uint uStack_560;
  longlong *plStack_55c;
  longlong *plStack_558;
  undefined4 uStack_554;
  uint uStack_550;
  longlong *plStack_54c;
  longlong *plStack_548;
  longlong lStack_544;
  undefined8 uStack_53c;
  undefined4 uStack_534;
  uint uStack_530;
  longlong *plStack_52c;
  longlong *plStack_528;
  int iStack_524;
  uint uStack_520;
  longlong *plStack_51c;
  longlong *plStack_518;
  int iStack_514;
  uint uStack_510;
  longlong *plStack_50c;
  longlong *plStack_508;
  undefined4 uStack_504;
  uint uStack_500;
  longlong *plStack_4fc;
  longlong *plStack_4f8;
  longlong lStack_4f4;
  undefined8 uStack_4ec;
  undefined4 uStack_4e4;
  uint uStack_4e0;
  longlong *plStack_4dc;
  longlong *plStack_4d8;
  undefined4 uStack_4d4;
  uint uStack_4d0;
  longlong *plStack_4cc;
  longlong *plStack_4c8;
  undefined4 uStack_4c4;
  uint uStack_4c0;
  longlong *plStack_4bc;
  longlong *plStack_4b8;
  longlong lStack_4b4;
  undefined8 uStack_4ac;
  undefined4 uStack_4a4;
  uint uStack_4a0;
  longlong *plStack_49c;
  longlong *plStack_498;
  undefined4 uStack_494;
  uint uStack_490;
  longlong *plStack_48c;
  longlong *plStack_488;
  undefined4 uStack_484;
  uint uStack_480;
  longlong *plStack_47c;
  longlong *plStack_478;
  longlong lStack_474;
  undefined8 uStack_46c;
  undefined4 uStack_464;
  uint uStack_460;
  longlong *plStack_45c;
  longlong *plStack_458;
  int iStack_454;
  uint uStack_450;
  longlong *plStack_44c;
  longlong *plStack_448;
  int iStack_444;
  uint uStack_440;
  longlong *plStack_43c;
  longlong *plStack_438;
  undefined4 uStack_434;
  uint uStack_430;
  longlong *plStack_42c;
  longlong *plStack_428;
  longlong lStack_424;
  undefined8 uStack_41c;
  undefined4 uStack_414;
  uint uStack_410;
  longlong *plStack_40c;
  longlong *plStack_408;
  undefined4 uStack_404;
  uint uStack_400;
  longlong *plStack_3fc;
  longlong *plStack_3f8;
  undefined1 auStack_3f4 [4];
  undefined1 auStack_3f0 [4];
  undefined4 uStack_3ec;
  uint uStack_3e8;
  longlong *plStack_3e4;
  longlong *plStack_3e0;
  longlong lStack_3dc;
  undefined8 uStack_3d4;
  int iStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  longlong *plStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  longlong *plStack_3b4;
  longlong *plStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  uint uStack_398;
  longlong *plStack_394;
  longlong *plStack_390;
  longlong lStack_38c;
  undefined8 uStack_384;
  undefined4 uStack_37c;
  uint uStack_378;
  longlong *plStack_374;
  longlong *plStack_370;
  int iStack_36c;
  uint uStack_368;
  longlong *plStack_364;
  longlong *plStack_360;
  int iStack_35c;
  uint uStack_358;
  longlong *plStack_354;
  longlong *plStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  longlong *plStack_344;
  longlong *plStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  longlong *plStack_334;
  longlong *plStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
  longlong *plStack_324;
  longlong *plStack_320;
  int iStack_31c;
  uint uStack_318;
  longlong *plStack_314;
  longlong *plStack_310;
  int iStack_30c;
  uint uStack_308;
  longlong *plStack_304;
  longlong *plStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  longlong *plStack_2f4;
  longlong *plStack_2f0;
  longlong lStack_2ec;
  undefined8 uStack_2e4;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  longlong *plStack_2d4;
  longlong *plStack_2d0;
  int iStack_2cc;
  uint uStack_2c8;
  longlong *plStack_2c4;
  longlong *plStack_2c0;
  int iStack_2bc;
  uint uStack_2b8;
  longlong *plStack_2b4;
  longlong *plStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  longlong *plStack_2a4;
  longlong *plStack_2a0;
  int iStack_29c;
  uint uStack_298;
  longlong *plStack_294;
  longlong *plStack_290;
  int iStack_28c;
  uint uStack_288;
  longlong *plStack_284;
  longlong *plStack_280;
  longlong lStack_27c;
  undefined8 uStack_274;
  undefined4 uStack_26c;
  uint uStack_268;
  longlong *plStack_264;
  longlong *plStack_260;
  int iStack_25c;
  uint uStack_258;
  longlong *plStack_254;
  longlong *plStack_250;
  int iStack_24c;
  uint uStack_248;
  longlong *plStack_244;
  longlong *plStack_240;
  longlong lStack_23c;
  undefined8 uStack_234;
  undefined4 uStack_22c;
  uint uStack_228;
  longlong *plStack_224;
  longlong *plStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  longlong *plStack_214;
  longlong *plStack_210;
  longlong lStack_20c;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  uint uStack_1f8;
  longlong *plStack_1f4;
  longlong *plStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  longlong *plStack_1e4;
  longlong *plStack_1e0;
  longlong lStack_1dc;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  longlong *plStack_1c4;
  longlong *plStack_1c0;
  int iStack_1bc;
  uint uStack_1b8;
  longlong *plStack_1b4;
  longlong *plStack_1b0;
  int iStack_1ac;
  uint uStack_1a8;
  longlong *plStack_1a4;
  longlong *plStack_1a0;
  undefined2 auStack_19c [2];
  longlong lStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  uint uStack_184;
  longlong *plStack_180;
  longlong *plStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  longlong *plStack_170;
  longlong *plStack_16c;
  longlong lStack_168;
  undefined8 uStack_160;
  int iStack_158;
  uint uStack_154;
  longlong *plStack_150;
  longlong *plStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  longlong *plStack_140;
  longlong *plStack_13c;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  uint uStack_124;
  longlong *plStack_120;
  longlong *plStack_11c;
  int iStack_118;
  uint uStack_114;
  longlong *plStack_110;
  longlong *plStack_10c;
  int iStack_108;
  uint uStack_104;
  longlong *plStack_100;
  longlong *plStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  longlong *plStack_f0;
  longlong *plStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  longlong *plStack_e0;
  longlong *plStack_dc;
  int iStack_d8;
  uint uStack_d4;
  longlong *plStack_d0;
  longlong *plStack_cc;
  int iStack_c8;
  uint uStack_c4;
  longlong *plStack_c0;
  longlong *plStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  uint uStack_a4;
  longlong *plStack_a0;
  longlong *plStack_9c;
  int iStack_98;
  uint uStack_94;
  longlong *plStack_90;
  longlong *plStack_8c;
  int iStack_88;
  uint uStack_84;
  longlong *plStack_80;
  longlong *plStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  longlong *plStack_70;
  longlong *plStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  plStack_5b8 = param_3;
  if (cRam0141c658 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  uVar4 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  plVar17 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar18 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  iStack_98 = 0;
  uStack_a8 = 0;
  lStack_b8 = (ulonglong)uVar16 << 0x20;
  uStack_b0 = CONCAT44(plVar18,plVar17);
  iStack_c8 = 0;
  iStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  iStack_108 = 0;
  iStack_118 = 0;
  uStack_128 = 0;
  lStack_138 = (ulonglong)uVar16 << 0x20;
  uStack_130 = CONCAT44(plVar18,plVar17);
  uStack_148 = 0;
  iStack_158 = 0;
  lStack_168 = (ulonglong)uVar16 << 0x20;
  uStack_160 = CONCAT44(plVar18,plVar17);
  uStack_178 = 0;
  uStack_188 = 0;
  lStack_198 = (ulonglong)uVar16 << 0x20;
  uStack_190 = CONCAT44(plVar18,plVar17);
  auStack_19c[0] = 0;
  iStack_88 = 0;
  iStack_1ac = 0;
  iStack_1bc = 0;
  uStack_1cc = 0;
  lStack_1dc = (ulonglong)uVar16 << 0x20;
  uStack_1d4 = CONCAT44(plVar18,plVar17);
  uStack_1ec = 0;
  uStack_1fc = 0;
  lStack_20c = (ulonglong)uVar16 << 0x20;
  uStack_204 = CONCAT44(plVar18,plVar17);
  uStack_21c = 0;
  uStack_22c = 0;
  lStack_23c = (ulonglong)uVar16 << 0x20;
  uStack_234 = CONCAT44(plVar18,plVar17);
  iStack_24c = 0;
  iStack_25c = 0;
  uStack_26c = 0;
  lStack_27c = (ulonglong)uVar16 << 0x20;
  uStack_274 = CONCAT44(plVar18,plVar17);
  iStack_28c = 0;
  iStack_29c = 0;
  uStack_2ac = 0;
  plVar13 = (longlong *)0x141c658;
  uStack_2a8 = uVar16;
  plStack_2a4 = plVar17;
  plStack_2a0 = plVar18;
  uStack_298 = uVar16;
  plStack_294 = plVar17;
  plStack_290 = plVar18;
  uStack_288 = uVar16;
  plStack_284 = plVar17;
  plStack_280 = plVar18;
  uStack_268 = uVar16;
  plStack_264 = plVar17;
  plStack_260 = plVar18;
  uStack_258 = uVar16;
  plStack_254 = plVar17;
  plStack_250 = plVar18;
  uStack_248 = uVar16;
  plStack_244 = plVar17;
  plStack_240 = plVar18;
  uStack_228 = uVar16;
  plStack_224 = plVar17;
  plStack_220 = plVar18;
  uStack_218 = uVar16;
  plStack_214 = plVar17;
  plStack_210 = plVar18;
  uStack_1f8 = uVar16;
  plStack_1f4 = plVar17;
  plStack_1f0 = plVar18;
  uStack_1e8 = uVar16;
  plStack_1e4 = plVar17;
  plStack_1e0 = plVar18;
  uStack_1c8 = uVar16;
  plStack_1c4 = plVar17;
  plStack_1c0 = plVar18;
  uStack_1b8 = uVar16;
  plStack_1b4 = plVar17;
  plStack_1b0 = plVar18;
  uStack_1a8 = uVar16;
  plStack_1a4 = plVar17;
  plStack_1a0 = plVar18;
  uStack_184 = uVar16;
  plStack_180 = plVar17;
  plStack_17c = plVar18;
  uStack_174 = uVar16;
  plStack_170 = plVar17;
  plStack_16c = plVar18;
  uStack_154 = uVar16;
  plStack_150 = plVar17;
  plStack_14c = plVar18;
  uStack_144 = uVar16;
  plStack_140 = plVar17;
  plStack_13c = plVar18;
  uStack_124 = uVar16;
  plStack_120 = plVar17;
  plStack_11c = plVar18;
  uStack_114 = uVar16;
  plStack_110 = plVar17;
  plStack_10c = plVar18;
  uStack_104 = uVar16;
  plStack_100 = plVar17;
  plStack_fc = plVar18;
  uStack_f4 = uVar16;
  plStack_f0 = plVar17;
  plStack_ec = plVar18;
  uStack_e4 = uVar16;
  plStack_e0 = plVar17;
  plStack_dc = plVar18;
  uStack_d4 = uVar16;
  plStack_d0 = plVar17;
  plStack_cc = plVar18;
  uStack_c4 = uVar16;
  plStack_c0 = plVar17;
  plStack_bc = plVar18;
  uStack_a4 = uVar16;
  plStack_a0 = plVar17;
  plStack_9c = plVar18;
  uStack_94 = uVar16;
  plStack_90 = plVar17;
  plStack_8c = plVar18;
  uStack_84 = uVar16;
  plStack_80 = plVar17;
  plStack_7c = plVar18;
  uStack_74 = uVar16;
  plStack_70 = plVar17;
  plStack_6c = plVar18;
  if (param_4 == (longlong *)0x0) {
LAB_0008845a:
    param_1 = param_4;
    param_2 = plVar13;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    plVar2 = param_2;
    param_4 = param_1;
LAB_00088462:
    plVar13 = plVar2;
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
    param_1 = param_4;
LAB_0008847e:
    func_0x00e899f0();
    plVar14 = param_1;
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    param_1 = plVar14;
    param_2 = plVar13;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    param_4 = param_1;
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
    plVar13 = param_2;
    plVar14 = param_4;
LAB_000884aa:
    param_4 = plVar14;
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    plVar13 = (longlong *)0x0;
    iVar5 = Room::getPing(param_4,0);
    if (0x32 < iVar5) {
      if (iVar5 < 0x65) {
        plVar13 = (longlong *)0x1;
      }
      else if (iVar5 < 0xc9) {
        plVar13 = (longlong *)0x2;
      }
      else {
        plVar13 = (longlong *)0x3;
        if (0x15e < iVar5) {
          plVar13 = (longlong *)0x4;
        }
      }
    }
    if (*(int *)((int)param_1 + 0x4c) == 0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
      plVar14 = param_4;
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      param_2 = plVar13;
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
      plVar15 = param_2;
LAB_000883d2:
      param_2 = plVar15;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      param_4 = plVar14;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      plVar13 = param_2;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      param_2 = plVar13;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      plVar14 = param_4;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
LAB_00088412:
      param_4 = param_2;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      plVar13 = param_4;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      param_4 = plVar14;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      plVar14 = plVar13;
LAB_0008843a:
      plVar13 = plVar14;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
LAB_00088442:
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
    if (iVar5 == 0) goto LAB_000883a6;
    if ((*(int *)(iVar5 + 0x40) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar5 + 0x40),1,0), *(int *)((int)param_1 + 0x4c) == 0))
    goto LAB_000883aa;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,param_2);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x40);
    }
    plVar14 = param_4;
    if (iVar6 == 0 || iVar5 == 0) goto LAB_00088482;
    plStack_5f0 = (longlong *)0x0;
    UIImage::SetTexture(iVar5,plStack_5b8,10,plVar13);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
    if (iVar5 == 0) goto LAB_000883ae;
    plStack_5b0 = param_4;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883b2;
    plVar14 = *(longlong **)(iVar5 + 0x40);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
    if (iVar5 == 0) goto LAB_000883b2;
    if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000883b6;
    plVar13 = (longlong *)&iStack_2bc;
    UIImage::get_Rect(plVar13,*(int *)(iVar5 + 0x3c),0);
    iStack_88 = iStack_2bc;
    uStack_84 = uStack_2b8;
    plStack_80 = plStack_2b4;
    plStack_7c = plStack_2b0;
    uVar7 = UnityEngine.Rect::get_x(&iStack_88,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar22 = (*(code *)*puStack_64)(uStack_68,param_2);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    iVar6 = (int)uVar22;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x3c);
      plStack_5b4 = plVar14;
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_00088486;
    plVar13 = (longlong *)&iStack_2cc;
    UIImage::get_Rect(plVar13,iVar5,0);
    iStack_98 = iStack_2cc;
    uStack_94 = uStack_2c8;
    plStack_90 = plStack_2c4;
    plStack_8c = plStack_2c0;
    uVar8 = UnityEngine.Rect::get_width(&iStack_98,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
    if (iVar5 == 0) goto LAB_000883ba;
    if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000883be;
    UIImage::get_Rect(&uStack_2dc,*(int *)(iVar5 + 0x3c),0);
    uStack_a8 = uStack_2dc;
    uStack_a4 = uStack_2d8;
    plStack_a0 = plStack_2d4;
    plStack_9c = plStack_2d0;
    plVar13 = (longlong *)UnityEngine.Rect::get_y(&uStack_a8,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar22 = (*(code *)*puStack_64)(uStack_68,param_2);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    iVar6 = (int)uVar22;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_0008848a;
    UIImage::get_Rect(&lStack_2ec,iVar5,0);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),CONCAT44(uVar8,uVar8),2);
    uVar21 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_00086c68);
    uVar22 = FloatVectorAdd(CONCAT44(plVar13,plVar13),0xc1a00000c1a00000,2);
    uVar20 = FloatVectorAdd(uVar20,uVar21,2);
    lStack_b8 = lStack_2ec;
    uStack_b0 = uStack_2e4;
    plVar13 = (longlong *)UnityEngine.Rect::get_height(&lStack_b8,0);
    plStack_5ec = (longlong *)0x0;
    plStack_5f0 = plVar13;
    uStack_2fc = uVar4;
    uStack_2f8 = uVar16;
    plStack_2f4 = plVar17;
    plStack_2f0 = plVar18;
    UnityEngine.Rect::_ctor(&uStack_2fc,(int)uVar20,(int)uVar22,0x42a00000);
    plVar15 = plStack_2f0;
    plVar14 = (longlong *)0x0;
    if (plStack_5b4 == (longlong *)0x0) goto LAB_000883c2;
    plStack_5f0 = plStack_2f0;
    plStack_5ec = (longlong *)0x0;
    UIImage::set_Rect(plStack_5b4,uStack_2fc,uStack_2f8,plStack_2f4);
    plVar9 = plStack_5b8;
    plVar13 = plVar15;
    plVar14 = param_1;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,param_2);
    plVar15 = plStack_5b0;
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x44);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_0008848e;
    UIControl::set_Visible(iVar5,1,0);
    iVar5 = Room::getGameMode(plVar15,0);
    param_4 = param_1;
    if (iVar5 == 2) {
      if (*(int *)((int)param_1 + 0x4c) != 0) {
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
        if (iVar5 != 0) {
          plVar13 = *(longlong **)(iVar5 + 0x44);
          iVar5 = Room::getMapID(plVar15,0);
          puVar1 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          plVar2 = (longlong *)0x0;
          if (plVar13 != (longlong *)0x0) {
            uVar7 = 8;
            iVar5 = iVar5 - *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 100);
            plVar15 = plVar9;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    plVar9 = (longlong *)Room::getGameMode(plVar15,0);
    plVar2 = param_2;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_2);
    plVar13 = param_2;
    if (iVar5 == 0) goto LAB_0008847e;
    plVar13 = *(longlong **)(iVar5 + 0x44);
    iVar5 = Room::getMapID(plVar15,0);
    puVar1 = PTR_DAT_0127cb44;
    if (plVar9 != (longlong *)0x1) {
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (plVar13 != (longlong *)0x0) {
        uVar7 = 9;
        iVar5 = (iVar5 - *(int *)(*(int *)(iVar6 + 0x50) + 0x60)) -
                *(int *)(*(int *)(iVar6 + 0x50) + 100);
        plVar15 = plStack_5b8;
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (plVar13 == (longlong *)0x0) goto LAB_0008847e;
    uVar7 = 7;
    plVar15 = plStack_5b8;
LAB_00086cb2:
    plStack_5f0 = (longlong *)0x0;
    UIImage::SetTexture(plVar13,plVar15,uVar7,iVar5);
    plVar13 = param_2;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,param_2);
    iVar5 = extraout_r2;
    if (iVar6 != 0) {
      iVar5 = *(int *)((int)param_1 + 0x4c);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_00088492;
    plVar15 = *(longlong **)(iVar6 + 0x44);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar22 = (*(code *)*puStack_64)(uStack_68,param_2);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    iVar6 = (int)uVar22;
    param_4 = plVar9;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x3c);
      param_4 = param_2;
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_00088496;
    param_2 = (longlong *)&iStack_30c;
    UIImage::get_Rect(param_2,iVar5,0);
    iStack_c8 = iStack_30c;
    uStack_c4 = uStack_308;
    plStack_c0 = plStack_304;
    plStack_bc = plStack_300;
    plVar13 = (longlong *)UnityEngine.Rect::get_x(&iStack_c8,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
    if (iVar5 == 0) goto LAB_000883c6;
    plStack_5b4 = plVar15;
    if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000883ca;
    param_2 = (longlong *)&iStack_31c;
    UIImage::get_Rect(param_2,*(int *)(iVar5 + 0x3c),0);
    iStack_d8 = iStack_31c;
    uStack_d4 = uStack_318;
    plStack_d0 = plStack_314;
    plStack_cc = plStack_310;
    uVar7 = UnityEngine.Rect::get_width(&iStack_d8,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar22 = (*(code *)*puStack_64)(uStack_68,param_4);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    iVar6 = (int)uVar22;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_0008849a;
    UIImage::get_Rect(&uStack_32c,iVar5,0);
    uStack_e8 = uStack_32c;
    uStack_e4 = uStack_328;
    plStack_e0 = plStack_324;
    plStack_dc = plStack_320;
    param_2 = (longlong *)UnityEngine.Rect::get_y(&uStack_e8,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
    if (iVar5 == 0) goto LAB_000883ce;
    plVar15 = param_2;
    if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_000883d2;
    UIImage::get_Rect(&uStack_33c,*(int *)(iVar5 + 0x3c),0);
    uVar20 = FloatVectorAdd(CONCAT44(plVar13,plVar13),CONCAT44(uVar7,uVar7),2);
    uVar22 = FloatVectorAdd(CONCAT44(param_2,param_2),0x3f8000003f800000,2);
    uVar20 = FloatVectorAdd(uVar20,uVar21,2);
    uStack_f8 = uStack_33c;
    uStack_f4 = uStack_338;
    plStack_f0 = plStack_334;
    plStack_ec = plStack_330;
    uVar20 = FloatVectorAdd(uVar20,CONCAT44(extraout_s1,_UNK_00086c6c),2);
    plVar15 = (longlong *)UnityEngine.Rect::get_height(&uStack_f8,0);
    plStack_5ec = (longlong *)0x0;
    plStack_5f0 = plVar15;
    uStack_34c = uVar4;
    uStack_348 = uVar16;
    plStack_344 = plVar17;
    plStack_340 = plVar18;
    UnityEngine.Rect::_ctor(&uStack_34c,(int)uVar20,(int)uVar22,0x42b80000);
    param_2 = plStack_340;
    if (plStack_5b4 == (longlong *)0x0) goto LAB_000883d2;
    plStack_5f0 = plStack_340;
    plStack_5ec = (longlong *)0x0;
    UIImage::set_Rect(plStack_5b4,uStack_34c,uStack_348,plStack_344);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_68,0x1f);
    param_2 = (longlong *)(*(code *)*puStack_64)(uStack_68,param_4);
    iVar5 = Room::getRoomName(plStack_5b0,0);
    plVar14 = param_4;
    if (param_2 == (longlong *)0x0) goto LAB_000883d6;
    *(int *)((int)param_2 + 0x4c) = iVar5;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar23 = (*(code *)*puStack_64)(uStack_68,param_4);
    iVar6 = (int)((ulonglong)uVar23 >> 0x20);
    iVar10 = (int)uVar23;
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar10 + 0x3c);
      plVar13 = param_4;
    }
    if (iVar10 == 0 || iVar6 == 0) goto LAB_0008849e;
    param_2 = (longlong *)&iStack_35c;
    UIImage::get_Rect(param_2,iVar6,0);
    iStack_108 = iStack_35c;
    uStack_104 = uStack_358;
    plStack_100 = plStack_354;
    plStack_fc = plStack_350;
    uVar7 = UnityEngine.Rect::get_x(&iStack_108,0);
    plStack_5b4 = (longlong *)PTR_DAT_0127ccd8;
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = (int)*plStack_5b4;
    }
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883de;
    uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,plVar13);
    if (iVar6 == 0) goto LAB_000883de;
    if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_000883e2;
    param_2 = (longlong *)&iStack_36c;
    UIImage::get_Rect(param_2,*(int *)(iVar6 + 0x3c),0);
    iStack_118 = iStack_36c;
    uStack_114 = uStack_368;
    plStack_110 = plStack_364;
    plStack_10c = plStack_360;
    param_4 = (longlong *)UnityEngine.Rect::get_y(&iStack_118,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar23 = (*(code *)*puStack_64)(uStack_68,plVar13);
    iVar6 = (int)((ulonglong)uVar23 >> 0x20);
    iVar10 = (int)uVar23;
    if (iVar10 != 0) {
      iVar6 = *(int *)(iVar10 + 0x3c);
    }
    if (iVar10 == 0 || iVar6 == 0) goto LAB_000884a2;
    UIImage::get_Rect(&uStack_37c,iVar6,0);
    uStack_128 = uStack_37c;
    uStack_124 = uStack_378;
    plStack_120 = plStack_374;
    plStack_11c = plStack_370;
    param_2 = (longlong *)UnityEngine.Rect::get_height(&uStack_128,0);
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,plVar13);
    if (iVar6 == 0) goto LAB_000883e6;
    if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_000883ea;
    uVar23 = CONCAT44(param_4,param_4);
    param_4 = (longlong *)0x0;
    UIImage::get_Rect(&lStack_38c,*(int *)(iVar6 + 0x3c),0);
    uVar23 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar20 >> 0x20),uVar8),uVar23,2,0x20);
    uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),_UNK_00086c70);
    uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar22,2);
    uVar23 = FloatVectorAdd(uVar23,0x4180000041800000,2);
    lStack_138 = lStack_38c;
    uStack_130 = uStack_384;
    uVar23 = FloatVectorSub(uVar23,CONCAT44(param_2,param_2),2,0x20);
    plStack_5f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_138,0);
    plStack_5ec = (longlong *)0x0;
    uStack_39c = uVar4;
    uStack_398 = uVar16;
    plStack_394 = plVar17;
    plStack_390 = plVar18;
    UnityEngine.Rect::_ctor(&uStack_39c,(int)uVar20,(int)uVar23,0x43c80000);
    plStack_5f0 = plStack_394;
    plStack_5ec = plStack_390;
    uStack_5e8 = 0;
    UIConstant::GetRectForScreenAdaptived(&uStack_3ac,0,uStack_39c,uStack_398);
    param_2 = (longlong *)&uStack_3ac;
    if (iVar5 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar5 + 0x50) = uStack_3ac;
    *(undefined4 *)(iVar5 + 0x54) = uStack_3a8;
    *(undefined4 *)(iVar5 + 0x58) = uStack_3a4;
    *(undefined4 *)(iVar5 + 0x5c) = uStack_3a0;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
    if (iVar5 == 0) goto LAB_000883ee;
    if ((*(int *)(iVar5 + 100) == 0) ||
       (UIControl::set_Visible(*(int *)(iVar5 + 100),1,0), *(int *)((int)param_1 + 0x4c) == 0))
    goto LAB_000883f2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
    plVar14 = plVar13;
    if (iVar5 == 0) goto LAB_0008843a;
    if (*(int *)(iVar5 + 100) == 0) {
LAB_00087380:
      if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
      plVar14 = plStack_5b0;
      if ((iVar5 == 0) || (*(int *)(iVar5 + 0x60) == 0)) goto LAB_000883f6;
      UIControl::set_Visible(*(int *)(iVar5 + 0x60),1,0);
      param_2 = plVar13;
      if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_68,0x1f);
      plStack_5a8 = plVar13;
      iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
      if (iVar5 == 0) goto LAB_000883fa;
      iVar5 = *(int *)(iVar5 + 0x60);
      plStack_5ac = param_1;
      auStack_3f0[0] = Room::getJoinedPlayer(plVar14,0);
      puVar1 = PTR_DAT_0127ca3c;
      param_4 = (longlong *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_3f0);
      auStack_3f4[0] = Room::getMaxPlayer(plVar14,0);
      uVar7 = func_0x00e91990(*(undefined4 *)puVar1,auStack_3f4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      plStack_5f0 = (longlong *)0x0;
      uVar7 = System.String::Concat(0,param_4,*(undefined4 *)PTR_DAT_0127c93c,uVar7);
      iVar6 = (int)*plStack_5b4;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = (int)*plStack_5b4;
      }
      puVar1 = PTR_DAT_0127d408;
      param_2 = (longlong *)0x0;
      if (iVar5 == 0) goto LAB_000883fe;
      iVar6 = *(int *)(iVar6 + 0x50);
      param_4 = (longlong *)0x42800000;
      plStack_5f0 = *(longlong **)(iVar6 + 0xf8);
      plStack_5ec = *(longlong **)(iVar6 + 0xfc);
      uStack_5e8 = *(undefined4 *)(iVar6 + 0x100);
      uStack_5e4 = 0x42800000;
      uStack_5e0 = 0;
      FrUIText::Set(iVar5,*(undefined4 *)PTR_DAT_0127d408,uVar7,*(undefined4 *)(iVar6 + 0xf4));
      param_2 = plStack_5ac;
      if (*(int *)((int)plStack_5ac + 0x4c) == 0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_68,0x1f);
      param_4 = plStack_5a8;
      iVar6 = (*(code *)*puStack_64)(uStack_68,plStack_5a8);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x60);
      }
      if (iVar6 == 0 || iVar5 == 0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(iVar5,3,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_00088402;
      plVar14 = param_4;
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088406;
      uVar11 = *(uint *)(iVar5 + 0x60);
      puStack_5c0 = (undefined4 *)puVar1;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_00088406;
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_0008840a;
      UIImage::get_Rect(&uStack_404,*(int *)(iVar5 + 0x3c),0);
      uStack_178 = uStack_404;
      uStack_174 = uStack_400;
      plStack_170 = plStack_3fc;
      plStack_16c = plStack_3f8;
      plVar14 = (longlong *)UnityEngine.Rect::get_x(&uStack_178,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar23 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      iVar6 = (int)uVar23;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x3c);
        uStack_5bc = uVar11;
      }
      plVar13 = param_2;
      if (iVar6 == 0 || iVar5 == 0) goto LAB_000884aa;
      UIImage::get_Rect(&uStack_414,iVar5,0);
      uStack_188 = uStack_414;
      uStack_184 = uStack_410;
      plStack_180 = plStack_40c;
      plStack_17c = plStack_408;
      uVar7 = UnityEngine.Rect::get_y(&uStack_188,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_0008840e;
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00088412;
      uVar23 = CONCAT44(plVar14,plVar14);
      plVar14 = &lStack_424;
      UIImage::get_Rect(plVar14,*(int *)(iVar5 + 0x3c),0);
      uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),_UNK_00087650);
      uVar19 = FloatVectorAdd(uVar23,uVar20,2);
      uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc0000000c0000000,2);
      lStack_198 = lStack_424;
      uStack_190 = uStack_41c;
      plStack_5f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_198,0);
      plStack_5ec = (longlong *)0x0;
      uStack_434 = uVar4;
      uStack_430 = uVar16;
      plStack_42c = plVar17;
      plStack_428 = plVar18;
      UnityEngine.Rect::_ctor(&uStack_434,(int)uVar19,(int)uVar23,0x42800000);
      if (uStack_5bc == 0) goto LAB_00088412;
      plStack_5f0 = plStack_428;
      plStack_5ec = (longlong *)0x0;
      FrUIText::set_Rect(uStack_5bc,uStack_434,uStack_430,plStack_42c);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_00088416;
      plVar13 = param_4;
      if ((*(int *)(iVar5 + 0x68) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar5 + 0x68),1,0), *(int *)((int)param_2 + 0x4c) == 0))
      goto LAB_0008841a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_0008841e;
      plVar13 = *(longlong **)(iVar5 + 0x68);
      auStack_19c[0] = Room::getPing(plStack_5b0,0);
      uVar7 = System.Int16::ToString(auStack_19c,0);
      if (plVar13 == (longlong *)0x0) goto LAB_0008841e;
      iVar5 = *(int *)((int)*plStack_5b4 + 0x50);
      plStack_5f0 = *(longlong **)(iVar5 + 0xf8);
      plVar14 = *(longlong **)(iVar5 + 0xfc);
      uStack_5e8 = *(undefined4 *)(iVar5 + 0x100);
      uStack_5e4 = 0x42a00000;
      uStack_5e0 = 0;
      plStack_5ec = plVar14;
      FrUIText::Set(plVar13,*puStack_5c0,uVar7,*(undefined4 *)(iVar5 + 0xf4));
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      plVar13 = param_4;
      if (iVar5 == 0) goto LAB_00088422;
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088426;
      iVar6 = *(int *)(iVar5 + 0x68);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_00088426;
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_0008842a;
      plVar13 = (longlong *)&iStack_444;
      UIImage::get_Rect(plVar13,*(int *)(iVar5 + 0x3c),0);
      iStack_1ac = iStack_444;
      uStack_1a8 = uStack_440;
      plStack_1a4 = plStack_43c;
      plStack_1a0 = plStack_438;
      uVar7 = UnityEngine.Rect::get_x(&iStack_1ac,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar23 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      iVar10 = (int)uVar23;
      if (iVar10 != 0) {
        iVar5 = *(int *)(iVar10 + 0x3c);
      }
      if (iVar10 == 0 || iVar5 == 0) goto LAB_000884ae;
      plVar13 = (longlong *)&iStack_454;
      UIImage::get_Rect(plVar13,iVar5,0);
      iStack_1bc = iStack_454;
      uStack_1b8 = uStack_450;
      plStack_1b4 = plStack_44c;
      plStack_1b0 = plStack_448;
      uVar8 = UnityEngine.Rect::get_width(&iStack_1bc,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_0008842e;
      if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_00088432;
      UIImage::get_Rect(&uStack_464,*(int *)(iVar5 + 0x3c),0);
      uStack_1cc = uStack_464;
      uStack_1c8 = uStack_460;
      plStack_1c4 = plStack_45c;
      plStack_1c0 = plStack_458;
      plVar13 = (longlong *)UnityEngine.Rect::get_y(&uStack_1cc,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar23 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      iVar10 = (int)uVar23;
      if (iVar10 != 0) {
        iVar5 = *(int *)(iVar10 + 0x3c);
      }
      if (iVar10 == 0 || iVar5 == 0) goto LAB_000884b2;
      UIImage::get_Rect(&lStack_474,iVar5,0);
      uVar19 = FloatVectorAdd(CONCAT44(uVar7,uVar7),CONCAT44(uVar8,uVar8),2);
      uVar23 = FloatVectorAdd(CONCAT44(plVar13,plVar13),0xc1700000c1700000,2);
      uVar21 = FloatVectorAdd(uVar19,uVar21,2);
      lStack_1dc = lStack_474;
      uStack_1d4 = uStack_46c;
      uVar21 = FloatVectorAdd(uVar21,0x41a0000041a00000,2);
      plVar13 = (longlong *)UnityEngine.Rect::get_height(&lStack_1dc,0);
      plStack_5ec = (longlong *)0x0;
      plStack_5f0 = plVar13;
      uStack_484 = uVar4;
      uStack_480 = uVar16;
      plStack_47c = plVar17;
      plStack_478 = plVar18;
      UnityEngine.Rect::_ctor(&uStack_484,(int)uVar21,(int)uVar23,0x42a00000);
      plVar14 = plStack_478;
      if (iVar6 == 0) goto LAB_00088436;
      plStack_5f0 = plStack_478;
      plStack_5ec = (longlong *)0x0;
      FrUIText::set_Rect(iVar6,uStack_484,uStack_480,plStack_47c);
      plVar13 = plVar14;
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088436;
      func_0x00e97d5c(&uStack_68,0x1f);
      plVar13 = (longlong *)(*(code *)*puStack_64)(uStack_68,param_4);
      plVar14 = plStack_5b0;
      uVar3 = Room::isHasPassword(plStack_5b0,0);
      plVar15 = plStack_5b8;
      iVar5 = extraout_r2_01;
      if (plVar13 != (longlong *)0x0) {
        *(undefined1 *)((int)plVar13 + 0x6c) = uVar3;
        iVar5 = *(int *)((int)param_2 + 0x4c);
      }
      if (plVar13 == (longlong *)0x0 || iVar5 == 0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_0008843e;
      if (*(char *)(iVar5 + 0x6c) == '\0') {
LAB_00087b1c:
        if (*(int *)((int)param_2 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x78);
          }
          if (iVar6 != 0 && iVar5 != 0) {
            UIControl::set_Visible(iVar5,1,0);
            iVar5 = Room::getGameMode(plVar14,0);
            if (iVar5 == 2) {
              if (*(int *)((int)param_2 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                iVar5 = 0;
                if (iVar6 != 0) {
                  iVar5 = *(int *)(iVar6 + 0x78);
                }
                if (iVar6 != 0 && iVar5 != 0) {
                  uVar7 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              iVar5 = Room::getGameMode(plVar14,0);
              if (iVar5 == 1) {
                if (*(int *)((int)param_2 + 0x4c) != 0) {
                  func_0x00e97d5c(&uStack_68,0x1f);
                  iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                  iVar5 = 0;
                  if (iVar6 != 0) {
                    iVar5 = *(int *)(iVar6 + 0x78);
                  }
                  if (iVar6 != 0 && iVar5 != 0) {
                    uVar7 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                iVar5 = Room::getGameMode(plVar14,0);
                if (iVar5 == 4) {
                  if (*(int *)((int)param_2 + 0x4c) != 0) {
                    func_0x00e97d5c(&uStack_68,0x1f);
                    iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                    iVar5 = 0;
                    if (iVar6 != 0) {
                      iVar5 = *(int *)(iVar6 + 0x78);
                    }
                    if (iVar6 != 0 && iVar5 != 0) {
                      uVar7 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  iVar5 = Room::getGameMode(plVar14,0);
                  if (iVar5 == 3) {
                    if (*(int *)((int)param_2 + 0x4c) != 0) {
                      func_0x00e97d5c(&uStack_68,0x1f);
                      iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                      iVar5 = 0;
                      if (iVar6 != 0) {
                        iVar5 = *(int *)(iVar6 + 0x78);
                      }
                      if (iVar6 != 0 && iVar5 != 0) {
                        uVar7 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    iVar5 = Room::getGameMode(plVar14,0);
                    if (iVar5 == 5) {
                      if (*(int *)((int)param_2 + 0x4c) != 0) {
                        func_0x00e97d5c(&uStack_68,0x1f);
                        iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                        iVar5 = 0;
                        if (iVar6 != 0) {
                          iVar5 = *(int *)(iVar6 + 0x78);
                        }
                        if (iVar6 != 0 && iVar5 != 0) {
                          uVar7 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      iVar5 = Room::getGameMode(plVar14,0);
                      if (iVar5 == 8) {
                        if (*(int *)((int)param_2 + 0x4c) != 0) {
                          func_0x00e97d5c(&uStack_68,0x1f);
                          iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                          iVar5 = 0;
                          if (iVar6 != 0) {
                            iVar5 = *(int *)(iVar6 + 0x78);
                          }
                          if (iVar6 != 0 && iVar5 != 0) {
LAB_00087d7c:
                            uVar7 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        iVar5 = Room::getGameMode(plVar14,0);
                        if (iVar5 == 6) {
                          if (*(int *)((int)param_2 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                            iVar5 = 0;
                            if (iVar6 != 0) {
                              iVar5 = *(int *)(iVar6 + 0x78);
                            }
                            if (iVar6 != 0 && iVar5 != 0) {
                              uVar7 = 0x2a;
LAB_00087d86:
                              plStack_5f0 = (longlong *)0x0;
                              UIImage::SetTexture(iVar5,plVar15,0,uVar7);
                              if (*(int *)((int)param_2 + 0x4c) != 0) {
                                func_0x00e97d5c(&uStack_68,0x1f);
                                iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                                iVar5 = extraout_r2_03;
                                if (iVar6 != 0) {
                                  iVar5 = *(int *)((int)param_2 + 0x4c);
                                }
                                if (iVar6 != 0 && iVar5 != 0) {
                                  plVar13 = *(longlong **)(iVar6 + 0x78);
                                  func_0x00e97d5c(&uStack_68,0x1f);
                                  uVar21 = (*(code *)*puStack_64)(uStack_68,param_4);
                                  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
                                  iVar6 = (int)uVar21;
                                  if (iVar6 != 0) {
                                    iVar5 = *(int *)(iVar6 + 0x3c);
                                    plVar14 = param_4;
                                  }
                                  if (iVar6 != 0 && iVar5 != 0) {
                                    UIImage::get_Rect(&uStack_4d4,iVar5,0);
                                    uStack_21c = uStack_4d4;
                                    uStack_218 = uStack_4d0;
                                    plStack_214 = plStack_4cc;
                                    plStack_210 = plStack_4c8;
                                    param_4 = (longlong *)UnityEngine.Rect::get_x(&uStack_21c,0);
                                    if (*(int *)((int)param_2 + 0x4c) != 0) {
                                      func_0x00e97d5c(&uStack_68,0x1f);
                                      uVar21 = (*(code *)*puStack_64)(uStack_68,plVar14);
                                      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
                                      iVar6 = (int)uVar21;
                                      if (iVar6 != 0) {
                                        iVar5 = *(int *)(iVar6 + 0x3c);
                                        plStack_5b4 = plVar13;
                                      }
                                      if (iVar6 != 0 && iVar5 != 0) {
                                        UIImage::get_Rect(&uStack_4e4,iVar5,0);
                                        uStack_22c = uStack_4e4;
                                        uStack_228 = uStack_4e0;
                                        plStack_224 = plStack_4dc;
                                        plStack_220 = plStack_4d8;
                                        uVar7 = UnityEngine.Rect::get_y(&uStack_22c,0);
                                        if (*(int *)((int)param_2 + 0x4c) != 0) {
                                          func_0x00e97d5c(&uStack_68,0x1f);
                                          uVar21 = (*(code *)*puStack_64)(uStack_68,plVar14);
                                          iVar5 = (int)((ulonglong)uVar21 >> 0x20);
                                          iVar6 = (int)uVar21;
                                          plVar15 = plVar13;
                                          if (iVar6 != 0) {
                                            iVar5 = *(int *)(iVar6 + 0x3c);
                                            plVar15 = param_2;
                                          }
                                          plVar13 = plVar15;
                                          if (iVar6 != 0 && iVar5 != 0) {
                                            UIImage::get_Rect(&lStack_4f4,iVar5,0);
                                            uVar20 = FloatVectorAdd(CONCAT44(param_4,param_4),uVar20
                                                                    ,2);
                                            uVar21 = FloatVectorAdd(CONCAT44(uVar7,uVar7),
                                                                    0x41a0000041a00000,2);
                                            uVar20 = FloatVectorAdd(uVar20,CONCAT44(extraout_s1_00,
                                                                                    _UNK_00087d78),2
                                                                   );
                                            lStack_23c = lStack_4f4;
                                            uStack_234 = uStack_4ec;
                                            plStack_5f0 = (longlong *)
                                                          UnityEngine.Rect::get_height
                                                                    (&lStack_23c,0);
                                            plStack_5ec = (longlong *)0x0;
                                            uStack_504 = uVar4;
                                            uStack_500 = uVar16;
                                            plStack_4fc = plVar17;
                                            plStack_4f8 = plVar18;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_504,(int)uVar20,(int)uVar21,
                                                       0x42c80000);
                                            param_4 = &lStack_4f4;
                                            if (plStack_5b4 != (longlong *)0x0) {
                                              plStack_5f0 = plStack_4f8;
                                              plStack_5ec = (longlong *)0x0;
                                              UIImage::set_Rect(plStack_5b4,uStack_504,uStack_500,
                                                                plStack_4fc);
                                              plVar13 = plVar14;
                                              param_4 = plVar15;
                                              if (*(int *)((int)plVar15 + 0x4c) != 0) {
                                                func_0x00e97d5c(&uStack_68,0x1f);
                                                iVar6 = (*(code *)*puStack_64)(uStack_68,plVar14);
                                                plVar9 = plStack_5b8;
                                                iVar5 = 0;
                                                if (iVar6 != 0) {
                                                  iVar5 = *(int *)(iVar6 + 0x70);
                                                }
                                                if ((iVar6 != 0 && iVar5 != 0) &&
                                                   (UIControl::set_Visible(iVar5,1,0),
                                                   *(int *)((int)plVar15 + 0x4c) != 0)) {
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  iVar6 = (*(code *)*puStack_64)(uStack_68,plVar14);
                                                  iVar5 = 0;
                                                  if (iVar6 != 0) {
                                                    iVar5 = *(int *)(iVar6 + 0x70);
                                                  }
                                                  if (iVar6 != 0 && iVar5 != 0) {
                                                    plStack_5f0 = (longlong *)0x0;
                                                    UIImage::SetTexture(iVar5,plVar9,0,0x19);
                                                    if (*(int *)((int)plVar15 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      iVar6 = (*(code *)*puStack_64)
                                                                        (uStack_68,plVar14);
                                                      iVar5 = extraout_r2_04;
                                                      if (iVar6 != 0) {
                                                        iVar5 = *(int *)((int)plVar15 + 0x4c);
                                                      }
                                                      if (iVar6 != 0 && iVar5 != 0) {
                                                        plStack_5b4 = *(longlong **)(iVar6 + 0x70);
                                                        func_0x00e97d5c(&uStack_68,0x1f);
                                                        uVar21 = (*(code *)*puStack_64)
                                                                           (uStack_68,plVar14);
                                                        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
                                                        iVar6 = (int)uVar21;
                                                        if (iVar6 != 0) {
                                                          iVar5 = *(int *)(iVar6 + 0x3c);
                                                        }
                                                        if (iVar6 != 0 && iVar5 != 0) {
                                                          UIImage::get_Rect(&iStack_514,iVar5,0);
                                                          iStack_24c = iStack_514;
                                                          uStack_248 = uStack_510;
                                                          plStack_244 = plStack_50c;
                                                          plStack_240 = plStack_508;
                                                          uVar7 = UnityEngine.Rect::get_x
                                                                            (&iStack_24c,0);
                                                          plVar13 = (longlong *)&iStack_514;
                                                          if (*(int *)((int)plVar15 + 0x4c) != 0) {
                                                            func_0x00e97d5c(&uStack_68,0x1f);
                                                            uVar21 = (*(code *)*puStack_64)
                                                                               (uStack_68,plVar14);
                                                            iVar5 = (int)((ulonglong)uVar21 >> 0x20)
                                                            ;
                                                            iVar6 = (int)uVar21;
                                                            if (iVar6 != 0) {
                                                              iVar5 = *(int *)(iVar6 + 0x3c);
                                                            }
                                                            if (iVar6 != 0 && iVar5 != 0) {
                                                              UIImage::get_Rect(&iStack_524,iVar5,0)
                                                              ;
                                                              iStack_25c = iStack_524;
                                                              uStack_258 = uStack_520;
                                                              plStack_254 = plStack_51c;
                                                              plStack_250 = plStack_518;
                                                              uVar8 = UnityEngine.Rect::get_y
                                                                                (&iStack_25c,0);
                                                              plVar13 = (longlong *)&iStack_524;
                                                              if (*(int *)((int)plVar15 + 0x4c) != 0
                                                                 ) {
                                                                func_0x00e97d5c(&uStack_68,0x1f);
                                                                uVar21 = (*(code *)*puStack_64)
                                                                                   (uStack_68,
                                                                                    plVar14);
                                                                iVar5 = (int)((ulonglong)uVar21 >>
                                                                             0x20);
                                                                iVar6 = (int)uVar21;
                                                                if (iVar6 != 0) {
                                                                  iVar5 = *(int *)(iVar6 + 0x70);
                                                                }
                                                                if (iVar6 != 0 && iVar5 != 0) {
                                                                  UIImage::GetObjectRect
                                                                            (&uStack_534,iVar5,0);
                                                                  uStack_26c = uStack_534;
                                                                  uStack_268 = uStack_530;
                                                                  plStack_264 = plStack_52c;
                                                                  plStack_260 = plStack_528;
                                                                  plVar13 = (longlong *)
                                                                            UnityEngine.Rect::
                                                                            get_width(&uStack_26c,0)
                                                                  ;
                                                                  if (*(int *)((int)plVar15 + 0x4c)
                                                                      != 0) {
                                                                    func_0x00e97d5c(&uStack_68,0x1f)
                                                                    ;
                                                                    uVar21 = (*(code *)*puStack_64)
                                                                                       (uStack_68,
                                                                                        plVar14);
                                                                    iVar5 = (int)((ulonglong)uVar21
                                                                                 >> 0x20);
                                                                    iVar6 = (int)uVar21;
                                                                    if (iVar6 != 0) {
                                                                      iVar5 = *(int *)(iVar6 + 0x3c)
                                                                      ;
                                                                      plVar9 = plVar15;
                                                                    }
                                                                    if (iVar6 != 0 && iVar5 != 0) {
                                                                      param_4 = &lStack_544;
                                                                      UIImage::get_Rect(param_4,
                                                  iVar5,0);
                                                  uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),
                                                                          0xc1c80000c1c80000,2);
                                                  uVar20 = FloatVectorAdd(CONCAT44(uVar7,uVar7),
                                                                          uVar22,2);
                                                  lStack_27c = lStack_544;
                                                  uStack_274 = uStack_53c;
                                                  plStack_5f0 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&lStack_27c,0);
                                                  plStack_5ec = (longlong *)0x0;
                                                  uStack_554 = uVar4;
                                                  uStack_550 = uVar16;
                                                  plStack_54c = plVar17;
                                                  plStack_548 = plVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_554,(int)uVar20,(int)uVar21,
                                                             plVar13);
                                                  if (plStack_5b4 != (longlong *)0x0) {
                                                    plStack_5f0 = plStack_548;
                                                    plStack_5ec = (longlong *)0x0;
                                                    UIImage::set_Rect(plStack_5b4,uStack_554,
                                                                      uStack_550,plStack_54c);
                                                    plVar13 = plStack_5b0;
                                                    uVar11 = Room::getMinJoinRankID(plStack_5b0,0);
                                                    uStack_5bc = Room::getMaxJoinRankID(plVar13,0);
                                                    plVar13 = plVar14;
                                                    plStack_5ac = plVar9;
                                                    if (*(int *)((int)plVar9 + 0x4c) != 0) {
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      iVar6 = (*(code *)*puStack_64)
                                                                        (uStack_68,plVar14);
                                                      plVar15 = plStack_5b8;
                                                      iVar5 = extraout_r2_05;
                                                      if (iVar6 != 0) {
                                                        iVar5 = *(int *)(iVar6 + 0x74);
                                                      }
                                                      if (iVar6 != 0 && iVar5 != 0) {
                                                        func_0x00e97d5c(&uStack_68,0x17);
                                                        (*(code *)*puStack_64)(uStack_68);
                                                        if (plVar15 != (longlong *)0x0) {
                                                          plStack_5f0 = (longlong *)0x0;
                                                          plStack_5ec = (longlong *)0x0;
                                                          UnitUI::GetModuleRect
                                                                    (&uStack_564,plVar15,0,3);
                                                          uStack_78 = uStack_564;
                                                          uStack_74 = uStack_560;
                                                          plStack_70 = plStack_55c;
                                                          plStack_6c = plStack_558;
                                                          if (uVar11 <= uStack_5bc) {
                                                            plVar13 = (longlong *)(uVar11 - 1);
                                                            puStack_5c0 = (undefined4 *)
                                                                          PTR_DAT_0127d3a0;
                                                            do {
                                                              param_4 = (longlong *)
                                                                        func_0x00e919f4(*puStack_5c0
                                                                                       );
                                                              UIImage::_ctor(param_4,0);
                                                              if (param_4 == (longlong *)0x0)
                                                              goto LAB_000883a2;
                                                              plVar13 = (longlong *)
                                                                        ((int)plVar13 + 1);
                                                              plStack_5f0 = (longlong *)0x0;
                                                              UIImage::SetTexture(param_4,plVar15,3,
                                                                                  plVar13);
                                                              if (*(int *)((int)plVar9 + 0x4c) == 0)
                                                              goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              uVar21 = (*(code *)*puStack_64)
                                                                                 (uStack_68,
                                                                                  plStack_5a8);
                                                              iVar5 = (int)((ulonglong)uVar21 >>
                                                                           0x20);
                                                              iVar6 = (int)uVar21;
                                                              if (iVar6 != 0) {
                                                                iVar5 = *(int *)(iVar6 + 0x3c);
                                                                plStack_5b4 = plVar13;
                                                                plStack_5b0 = param_4;
                                                              }
                                                              if (iVar6 == 0 || iVar5 == 0)
                                                              goto LAB_000883a2;
                                                              param_4 = (longlong *)&iStack_574;
                                                              UIImage::get_Rect(param_4,iVar5,0);
                                                              iStack_28c = iStack_574;
                                                              uStack_288 = uStack_570;
                                                              plStack_284 = plStack_56c;
                                                              plStack_280 = plStack_568;
                                                              plVar13 = (longlong *)
                                                                        UnityEngine.Rect::get_x
                                                                                  (&iStack_28c,0);
                                                              uVar7 = UnityEngine.Rect::get_width
                                                                                (&uStack_78,0);
                                                              if (*(int *)((int)plVar9 + 0x4c) == 0)
                                                              goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              uVar21 = (*(code *)*puStack_64)
                                                                                 (uStack_68,
                                                                                  plStack_5a8);
                                                              iVar5 = (int)((ulonglong)uVar21 >>
                                                                           0x20);
                                                              iVar6 = (int)uVar21;
                                                              if (iVar6 != 0) {
                                                                iVar5 = *(int *)(iVar6 + 0x3c);
                                                              }
                                                              if (iVar6 == 0 || iVar5 == 0)
                                                              goto LAB_000883a2;
                                                              param_4 = (longlong *)&iStack_584;
                                                              UIImage::get_Rect(param_4,iVar5,0);
                                                              iStack_29c = iStack_584;
                                                              uStack_298 = uStack_580;
                                                              plStack_294 = plStack_57c;
                                                              plStack_290 = plStack_578;
                                                              uVar8 = UnityEngine.Rect::get_y
                                                                                (&iStack_29c,0);
                                                              uVar12 = UnityEngine.Rect::get_width
                                                                                 (&uStack_78,0);
                                                              if (*(int *)((int)plVar9 + 0x4c) == 0)
                                                              goto LAB_000883a2;
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              uVar21 = (*(code *)*puStack_64)
                                                                                 (uStack_68,
                                                                                  plStack_5a8);
                                                              iVar5 = (int)((ulonglong)uVar21 >>
                                                                           0x20);
                                                              iVar6 = (int)uVar21;
                                                              if (iVar6 != 0) {
                                                                iVar5 = *(int *)(iVar6 + 0x3c);
                                                              }
                                                              if (iVar6 == 0 || iVar5 == 0)
                                                              goto LAB_000883a2;
                                                              uVar21 = CONCAT44(plVar13,plVar13);
                                                              UIImage::get_Rect(&uStack_594,iVar5,0)
                                                              ;
                                                              plVar13 = plStack_5b4;
                                                              uVar23 = FloatVectorAdd(uVar21,uVar22,
                                                                                      2);
                                                              uVar21 = FloatVectorAdd(CONCAT44(uVar8
                                                  ,uVar8),0xc1c80000c1c80000,2);
                                                  uVar20 = FixedToFP(CONCAT44(plStack_5b4,
                                                                              plStack_5b4),0,0,0,
                                                                     0x20);
                                                  uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar7,
                                                  uVar7),2,0x20);
                                                  uVar20 = FloatVectorAdd(uVar23,uVar20,2);
                                                  uStack_2ac = uStack_594;
                                                  uStack_2a8 = uStack_590;
                                                  plStack_2a4 = plStack_58c;
                                                  plStack_2a0 = plStack_588;
                                                  plStack_5f0 = (longlong *)
                                                                UnityEngine.Rect::get_height
                                                                          (&uStack_2ac,0);
                                                  plStack_5ec = (longlong *)0x0;
                                                  uStack_5a4 = uVar4;
                                                  uStack_5a0 = uVar16;
                                                  plStack_59c = plVar17;
                                                  plStack_598 = plVar18;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_5a4,(int)uVar20,(int)uVar21,
                                                             uVar12);
                                                  param_4 = plStack_5b0;
                                                  plStack_5f0 = plStack_598;
                                                  plStack_5ec = (longlong *)0x0;
                                                  UIImage::set_Rect(plStack_5b0,uStack_5a4,
                                                                    uStack_5a0,plStack_59c);
                                                  if (*(int *)((int)plStack_5ac + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  iVar5 = (*(code *)*puStack_64)
                                                                    (uStack_68,plStack_5a8);
                                                  plVar9 = plStack_5ac;
                                                  plVar15 = plStack_5b8;
                                                  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x16);
                                                  (*(code *)*puStack_64)(uStack_68,param_4);
                                                  if (*(int *)((int)plVar9 + 0x4c) == 0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar7 = (*(code *)*puStack_64)
                                                                    (uStack_68,plStack_5a8);
                                                  UIControl::SetParent(param_4,uVar7,0);
                                                  } while ((int)plVar13 < (int)uStack_5bc);
                                                  }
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
                        else {
                          plVar13 = (longlong *)Room::getGameMode(plVar14,0);
                          if (*(int *)((int)param_2 + 0x4c) != 0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
                            iVar5 = 0;
                            if (iVar6 != 0) {
                              iVar5 = *(int *)(iVar6 + 0x78);
                            }
                            if (iVar6 != 0 && iVar5 != 0) {
                              if (plVar13 != (longlong *)0x9) goto LAB_00087d7c;
                              uVar7 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x48);
      }
      if (iVar6 == 0 || iVar5 == 0) goto LAB_000884ba;
      UIControl::set_Visible(iVar5,1,0);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,param_4);
      if (iVar5 == 0) goto LAB_0008844a;
      if (*(int *)(iVar5 + 0x48) == 0) goto LAB_0008844e;
      plStack_5f0 = (longlong *)0x0;
      UIImage::SetTexture(*(int *)(iVar5 + 0x48),plVar15,0,0x18);
      if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar6 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = extraout_r2_02;
      if (iVar6 != 0) {
        iVar5 = *(int *)((int)param_2 + 0x4c);
      }
      if (iVar6 == 0 || iVar5 == 0) goto LAB_000884be;
      plVar15 = *(longlong **)(iVar6 + 0x48);
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar21 = (*(code *)*puStack_64)(uStack_68,param_4);
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      iVar6 = (int)uVar21;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x3c);
        plVar13 = param_4;
      }
      if (iVar6 != 0 && iVar5 != 0) {
        UIImage::get_Rect(&uStack_494,iVar5,0);
        uStack_1ec = uStack_494;
        uStack_1e8 = uStack_490;
        plStack_1e4 = plStack_48c;
        plStack_1e0 = plStack_488;
        param_4 = (longlong *)UnityEngine.Rect::get_x(&uStack_1ec,0);
        if (*(int *)((int)param_2 + 0x4c) == 0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
        if (iVar5 == 0) goto LAB_00088452;
        plStack_5b4 = plVar15;
        if (*(int *)(iVar5 + 0x3c) != 0) {
          UIImage::get_Rect(&uStack_4a4,*(int *)(iVar5 + 0x3c),0);
          uStack_1fc = uStack_4a4;
          uStack_1f8 = uStack_4a0;
          plStack_1f4 = plStack_49c;
          plStack_1f0 = plStack_498;
          uVar7 = UnityEngine.Rect::get_y(&uStack_1fc,0);
          if (*(int *)((int)param_2 + 0x4c) != 0) {
            func_0x00e97d5c(&uStack_68,0x1f);
            uVar21 = (*(code *)*puStack_64)(uStack_68,plVar13);
            iVar5 = (int)((ulonglong)uVar21 >> 0x20);
            iVar6 = (int)uVar21;
            plVar15 = plVar14;
            if (iVar6 != 0) {
              iVar5 = *(int *)(iVar6 + 0x3c);
              plVar15 = param_2;
              param_2 = plVar14;
            }
            plVar14 = param_2;
            param_2 = plVar15;
            if (iVar6 != 0 && iVar5 != 0) {
              UIImage::get_Rect(&lStack_4b4,iVar5,0);
              uVar21 = FloatVectorAdd(CONCAT44(param_4,param_4),0x41a0000041a00000,2);
              lStack_20c = lStack_4b4;
              uStack_204 = uStack_4ac;
              plStack_5f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_20c,0);
              plStack_5ec = (longlong *)0x0;
              uStack_4c4 = uVar4;
              uStack_4c0 = uVar16;
              plStack_4bc = plVar17;
              plStack_4b8 = plVar18;
              UnityEngine.Rect::_ctor(&uStack_4c4,(int)uVar21,uVar7,0x41c00000);
              param_4 = (longlong *)0x0;
              if (plStack_5b4 != (longlong *)0x0) {
                plStack_5f0 = plStack_4b8;
                plStack_5ec = (longlong *)0x0;
                UIImage::set_Rect(plStack_5b4,uStack_4c4,uStack_4c0,plStack_4bc);
                param_4 = plVar13;
                plVar15 = plStack_5b8;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    param_4 = *(longlong **)((int)param_1 + 0x5c);
    plVar14 = (longlong *)Room::getMapID(plStack_5b0,0);
    if (param_4 == (longlong *)0x0) goto LAB_0008843a;
    if (*(longlong **)((int)param_4 + 0xc) <= plVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)param_4 + (int)((int)plVar14 + 4) * 4) == 0) goto LAB_00087380;
    plStack_5ac = param_1;
    if (*(int *)((int)param_1 + 0x4c) == 0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_68,0x1f);
    plStack_5a8 = plVar13;
    iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
    if (iVar5 == 0) goto LAB_00088466;
    iVar5 = *(int *)(iVar5 + 100);
    plVar14 = *(longlong **)((int)plStack_5ac + 0x5c);
    uVar11 = Room::getMapID(plStack_5b0,0);
    param_4 = plVar14;
    if (plVar14 == (longlong *)0x0) goto LAB_0008846a;
    if (*(uint *)((int)plVar14 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar6 = (int)*plStack_5b4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = (int)*plStack_5b4;
    }
    if (iVar5 == 0) goto LAB_0008846a;
    iVar6 = *(int *)(iVar6 + 0x50);
    plVar13 = *(longlong **)(iVar6 + 0xf8);
    plStack_5ec = *(longlong **)(iVar6 + 0xfc);
    param_4 = (longlong *)0x0;
    uStack_5e8 = *(undefined4 *)(iVar6 + 0x100);
    uStack_5e4 = 0x43c80000;
    uStack_5e0 = 0;
    plStack_5f0 = plVar13;
    FrUIText::Set(iVar5,*(undefined4 *)PTR_DAT_0127d408,*(int *)((int)plVar14 + (uVar11 + 4) * 4),
                  *(undefined4 *)(iVar6 + 0xf4));
    if (*(int *)((int)plStack_5ac + 0x4c) == 0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_68,0x1f);
    plVar13 = plStack_5a8;
    iVar5 = (*(code *)*puStack_64)(uStack_68,plStack_5a8);
    plVar14 = plStack_5ac;
    if (iVar5 == 0) goto LAB_0008846e;
    if (*(int *)(iVar5 + 100) == 0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(int *)(iVar5 + 100),0,0);
    if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar6 = (*(code *)*puStack_64)(uStack_68,plVar13);
    iVar5 = extraout_r2_00;
    if (iVar6 != 0) {
      iVar5 = *(int *)((int)plVar14 + 0x4c);
    }
    if (iVar6 == 0 || iVar5 == 0) goto LAB_000884c6;
    uVar11 = *(uint *)(iVar6 + 100);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar20 = (*(code *)*puStack_64)(uStack_68,plVar13);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    iVar6 = (int)uVar20;
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar6 + 0x3c);
    }
    if (iVar6 != 0 && iVar5 != 0) {
      UIImage::get_Rect(&uStack_3bc,iVar5,0);
      uStack_148 = uStack_3bc;
      uStack_144 = uStack_3b8;
      plStack_140 = plStack_3b4;
      plStack_13c = plStack_3b0;
      param_4 = (longlong *)UnityEngine.Rect::get_x(&uStack_148,0);
      if (*(int *)((int)plVar14 + 0x4c) == 0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar5 = (*(code *)*puStack_64)(uStack_68,plVar13);
      if (iVar5 == 0) goto LAB_00088476;
      uStack_5bc = uVar11;
      if (*(int *)(iVar5 + 0x3c) != 0) {
        UIImage::get_Rect(&iStack_3cc,*(int *)(iVar5 + 0x3c),0);
        iStack_158 = iStack_3cc;
        uStack_154 = uStack_3c8;
        plStack_150 = plStack_3c4;
        plStack_14c = plStack_3c0;
        uVar7 = UnityEngine.Rect::get_y(&iStack_158,0);
        if (*(int *)((int)plVar14 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          uVar20 = (*(code *)*puStack_64)(uStack_68,plVar13);
          iVar5 = (int)((ulonglong)uVar20 >> 0x20);
          iVar6 = (int)uVar20;
          param_1 = (longlong *)&iStack_158;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 0x3c);
            param_1 = plVar14;
          }
          if (iVar6 == 0 || iVar5 == 0) goto LAB_000884ce;
          uVar20 = CONCAT44(param_4,param_4);
          param_4 = &lStack_3dc;
          UIImage::get_Rect(param_4,iVar5,0);
          uVar20 = FloatVectorAdd(uVar20,uVar22,2);
          uVar23 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0xc1f00000c1f00000,2);
          lStack_168 = lStack_3dc;
          uStack_160 = uStack_3d4;
          plStack_5f0 = (longlong *)UnityEngine.Rect::get_height(&lStack_168,0);
          plStack_5ec = (longlong *)0x0;
          uStack_3ec = uVar4;
          uStack_3e8 = uVar16;
          plStack_3e4 = plVar17;
          plStack_3e0 = plVar18;
          UnityEngine.Rect::_ctor(&uStack_3ec,(int)uVar20,(int)uVar23,0x43c80000);
          if (uStack_5bc != 0) {
            plStack_5f0 = plStack_3e0;
            plStack_5ec = (longlong *)0x0;
            FrUIText::set_Rect(uStack_5bc,uStack_3ec,uStack_3e8,plStack_3e4);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar5 = func_0x00e899f0();
  uStack_5f4 = 0x884d3;
  uStack_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_610 = 0;
  plStack_600 = plVar13;
  plStack_5fc = param_4;
  puStack_5f8 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(plStack_5f0,&uStack_610);
  *(undefined4 *)(iVar5 + 0x3c) = uStack_610;
  *(undefined4 *)(iVar5 + 0x40) = uStack_60c;
  *(undefined4 *)(iVar5 + 0x44) = uStack_608;
  *(undefined4 *)(iVar5 + 0x48) = uStack_604;
  return;
}



// void UIListRoom__SetClipRect (UIListRoom_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x844d4

void UIListRoom::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x3c) = uStack_20;
  *(undefined4 *)(param_1 + 0x40) = uStack_1c;
  *(undefined4 *)(param_1 + 0x44) = uStack_18;
  *(undefined4 *)(param_1 + 0x48) = uStack_14;
  return;
}



// void UIListRoom__Draw (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x8450c

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UIListRoom::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(iStack_1c);
      if (iVar3 <= iVar5) goto LAB_00088568;
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_000885a8;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(iStack_1c,iVar5);
      if (iVar3 == 0) goto LAB_000885a8;
      func_0x00e97d5c(&iStack_1c,5);
      (*(code *)*puStack_18)(iStack_1c);
      iVar5 = iVar5 + 1;
    } while (*(int *)(param_1 + 0x4c) != 0);
  }
  func_0x00e899f0();
LAB_00088568:
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&iStack_1c,5);
    (*(code *)*puStack_18)(iStack_1c);
    if (*(int *)(param_1 + 0x54) != 0) {
      iVar5 = UIControl::get_Visible(*(int *)(param_1 + 0x54),0);
      if (iVar5 != 1) {
LAB_0008859e:
        uVar4 = UIPanelX::Draw(param_1);
        return uVar4;
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        func_0x00e97d5c(&iStack_1c,5);
        (*(code *)*puStack_18)(iStack_1c);
        goto LAB_0008859e;
      }
    }
  }
LAB_000885a8:
  iVar5 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStack_20 = 0x885ad;
  puStack_8c = auStack_f0;
  iStack_98 = iRam000887fc + 0x885e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(iVar5,0);
  uStack_b0 = 0xffffffff;
  iVar3 = UIControl::get_Visible(iVar5,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar5 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_188 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      iStack_168 = iRam00088aac + 0x8883e;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      iStack_160 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_f8 = &piStack_24;
      func_0x00e0bfbc(auStack_184);
      if (cVar2 == '\0') {
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar4;
        uStack_180 = 0xffffffff;
        uVar4 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar4;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(iStack_188);
      if (*(int *)(iStack_188 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_188 + 0x50) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (*(int *)(iStack_188 + 0x54) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        uVar4 = func_0x00e0bfa4(auStack_184);
        return uVar4;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1a8,*(int *)(iStack_188 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,*puStack_1bc);
        if (iVar5 != 1) break;
        uStack_180 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1a8,*puStack_1c0);
        if (iVar5 != 0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iStack_188 + 0x4c) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar5 = (*(code *)*puStack_c4)(uStack_c8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar4 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      iVar5 = func_0x0008a690(uVar4,*puStack_e0);
      if (iVar5 == 0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_b0 = 5;
      iStack_e4 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,iStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  uVar4 = func_0x00e0bfa4(auStack_b4);
  return uVar4;
}



// void UIListRoom__Destory (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x84804

undefined4 UIListRoom::Destory(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  
  cVar1 = cRam0141c65c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam00088aac + 0x8883e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088ab0 | 1) + 0x88850;
  iStack_98 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x46e);
    *(undefined4 *)PTR_DAT_0127d1d8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000026e);
    *(undefined4 *)PTR_DAT_0127d2ac = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000026f);
    *(undefined4 *)PTR_DAT_0127d18c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000270);
    *(undefined4 *)PTR_DAT_0127d140 = uVar2;
    cRam0141c65c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x4c) == 0) {
LAB_00088a24:
    if (*(int *)(iStack_98 + 0x50) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if (*(int *)(iStack_98 + 0x54) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    uVar2 = func_0x00e0bfa4(auStack_94);
    return uVar2;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
  puStack_cc = (undefined4 *)PTR_DAT_0127d140;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d18c;
  while( true ) {
    uStack_90 = 3;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar3 != 1) break;
    uStack_90 = 4;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar3 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x4c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00088a24;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return *(undefined4 *)(extraout_r2 + 0x11c);
}



// void UIListRoom__Update (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x84ab4

void UIListRoom::Update(void)

{
  return;
}



// bool UIListRoom__HandleInput (UIListRoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ab8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
UIListRoom::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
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
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)&uStack_110;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c660;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar4 = (uint)bRam0141c660;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = _DAT_00088dd4 + 0x88b34;
  iStack_94 = (_DAT_00088dd8 | 1) + 0x88b3c;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  func_0x00e0bfbc(auStack_b8);
  if (uVar4 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x46e);
    *(undefined4 *)PTR_DAT_0127d1d8 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000026e);
    *(undefined4 *)PTR_DAT_0127d2ac = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000026f);
    *(undefined4 *)PTR_DAT_0127d18c = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000270);
    *(undefined4 *)PTR_DAT_0127d140 = uVar1;
    bRam0141c660 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x4c) == 0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_bc + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d140;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d18c;
    do {
      uStack_b4 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f4);
      if (iVar2 != 1) goto LAB_00088d96;
      uStack_b4 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f0);
      if (iVar2 == 0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      uStack_110 = uStack_78;
      uStack_10c = uStack_74;
      uStack_108 = uStack_70;
      uStack_104 = uStack_6c;
      uStack_100 = uStack_68;
      puStack_fc = puStack_c8;
      iVar2 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
    } while (iVar2 == 0);
    uVar1 = 1;
    iVar2 = 0x59;
    while( true ) {
      uVar5 = 0;
      uVar4 = 0xffffffff;
      uStack_ec = uStack_dc;
      uStack_e8 = uStack_d8;
      uStack_e4 = uStack_d4;
      uStack_e0 = uStack_d0;
      uStack_b4 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar3 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar2 == 0x49) || (iVar2 != 0x59)) {
        uStack_b4 = 0xffffffff;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        uVar1 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return uVar1;
      }
      func_0x00e0bf54();
LAB_00088d96:
      iVar2 = 0x49;
      uVar1 = 0;
    }
  }
  uStack_b4 = uVar4;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  func_0x00085808(uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__HandleEvent (UIListRoom_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x84ec0

void UIListRoom::HandleEvent
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c664 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c664 = '\x01';
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar3 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar3,uStack_24,param_1,0,(int)uVar3,param_5,puStack_20);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  UIControl::_ctor(iVar2,0);
  UIControl::set_Visible(iVar2,0,0);
  *(undefined1 *)(iVar2 + 0x21) = 0;
  return;
}



