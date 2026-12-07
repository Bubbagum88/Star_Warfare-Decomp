// NavigationMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void NavigationMenuUI___ctor (NavigationMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1d15f0

void NavigationMenuUI::_ctor(int param_1,undefined4 param_2)

{
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void NavigationMenuUI__Create (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1d1604

void NavigationMenuUI::Create(int param_1)

{
  undefined *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int ***pppiVar9;
  undefined4 uVar10;
  int ****ppppiVar11;
  int ****ppppiVar12;
  longlong *unaff_r6;
  int ****ppppiVar13;
  int extraout_s0;
  int iVar14;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  int extraout_s0_04;
  int extraout_s0_05;
  int extraout_s0_06;
  int extraout_s0_07;
  int extraout_s0_08;
  int extraout_s0_09;
  int extraout_s0_10;
  int extraout_s0_11;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar16;
  undefined4 extraout_s3;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined8 uVar21;
  int ***pppiVar22;
  int ****ppppiStack_39c;
  int ****ppppiStack_398;
  undefined4 uStack_394;
  longlong *plStack_390;
  undefined4 uStack_38c;
  int ****ppppiStack_384;
  longlong *plStack_380;
  undefined4 *puStack_37c;
  undefined4 *puStack_378;
  int ****ppppiStack_374;
  undefined4 *puStack_370;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  uint uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  longlong lStack_30c;
  undefined8 uStack_304;
  longlong lStack_2fc;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  longlong lStack_2dc;
  undefined8 uStack_2d4;
  longlong lStack_2cc;
  undefined8 uStack_2c4;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int ****ppppiStack_2b0;
  longlong lStack_2ac;
  undefined8 uStack_2a4;
  longlong lStack_29c;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int ****ppppiStack_280;
  longlong lStack_27c;
  undefined8 uStack_274;
  longlong lStack_26c;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int ****ppppiStack_250;
  longlong lStack_24c;
  undefined8 uStack_244;
  longlong lStack_23c;
  undefined8 uStack_234;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int ****ppppiStack_220;
  longlong lStack_21c;
  undefined8 uStack_214;
  longlong lStack_20c;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int ****ppppiStack_1f0;
  longlong lStack_1ec;
  undefined8 uStack_1e4;
  longlong lStack_1dc;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int ****ppppiStack_1c0;
  longlong lStack_1bc;
  undefined8 uStack_1b4;
  longlong lStack_1ac;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int ****ppppiStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int ****ppppiStack_178;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int ****ppppiStack_15c;
  longlong lStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  longlong lStack_128;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int ***apppiStack_40 [4];
  
  pppiVar22 = (int ***)(apppiStack_40 + 0xe);
  ppppiVar11 = apppiStack_40;
  if (cRam0141e488 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4e0);
    *(undefined4 *)PTR_DAT_0127f15c = uVar3;
    uVar3 = func_0x00e8f1d0(0x4c2);
    *(undefined4 *)PTR_DAT_0127f0e4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4a2);
    *(undefined4 *)PTR_DAT_0127f06c = uVar3;
    uVar3 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar3;
    cRam0141e488 = '\x01';
  }
  uVar3 = 0;
  uVar17 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  lStack_68 = (ulonglong)uVar17 << 0x20;
  uStack_60 = CONCAT44(uVar18,uVar10);
  lStack_78 = (ulonglong)uVar17 << 0x20;
  uStack_70 = CONCAT44(uVar18,uVar10);
  lStack_88 = (ulonglong)uVar17 << 0x20;
  uStack_80 = CONCAT44(uVar18,uVar10);
  lStack_98 = (ulonglong)uVar17 << 0x20;
  uStack_90 = CONCAT44(uVar18,uVar10);
  lStack_a8 = (ulonglong)uVar17 << 0x20;
  uStack_a0 = CONCAT44(uVar18,uVar10);
  lStack_b8 = (ulonglong)uVar17 << 0x20;
  uStack_b0 = CONCAT44(uVar18,uVar10);
  lStack_c8 = (ulonglong)uVar17 << 0x20;
  uStack_c0 = CONCAT44(uVar18,uVar10);
  lStack_d8 = (ulonglong)uVar17 << 0x20;
  uStack_d0 = CONCAT44(uVar18,uVar10);
  lStack_e8 = (ulonglong)uVar17 << 0x20;
  uStack_e0 = CONCAT44(uVar18,uVar10);
  lStack_f8 = (ulonglong)uVar17 << 0x20;
  uStack_f0 = CONCAT44(uVar18,uVar10);
  lStack_108 = (ulonglong)uVar17 << 0x20;
  uStack_100 = CONCAT44(uVar18,uVar10);
  lStack_118 = (ulonglong)uVar17 << 0x20;
  uStack_110 = CONCAT44(uVar18,uVar10);
  lStack_128 = (ulonglong)uVar17 << 0x20;
  uStack_120 = CONCAT44(uVar18,uVar10);
  lStack_138 = (ulonglong)uVar17 << 0x20;
  uStack_130 = CONCAT44(uVar18,uVar10);
  lStack_148 = (ulonglong)uVar17 << 0x20;
  uStack_140 = CONCAT44(uVar18,uVar10);
  lStack_158 = (ulonglong)uVar17 << 0x20;
  uStack_150 = CONCAT44(uVar18,uVar10);
  *(undefined1 *)(param_1 + 0xb4) = 0;
  uStack_54 = uVar17;
  uStack_50 = uVar10;
  uStack_4c = uVar18;
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    ppppiVar11 = *(int *****)(iVar4 + 0x1c);
  }
  ppppiVar12 = (int ****)0x141e488;
  iVar14 = extraout_s0;
  if (iVar4 == 0 || ppppiVar11 == (int ****)0x0) {
LAB_001d6902:
    uVar15 = func_0x00e899f0(iVar14);
    iVar4 = (int)uVar15;
    uVar3 = 0x1d6907;
    if (cRam0141e570 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127f198;
    }
    else {
      uVar10 = func_0x00e8f1d0(0x4ef);
      *(undefined4 *)PTR_DAT_0127f198 = uVar10;
      cRam0141e570 = '\x01';
    }
    *(undefined4 *)(iVar4 + 0x80) = uVar10;
    *(undefined4 *)(iVar4 + 0x6c) = 0x36;
    *(undefined4 *)(iVar4 + 0x70) = 0x18;
    UIPanelX::_ctor(iVar4,0,0x36,0x18,ppppiVar11,ppppiVar12,unaff_r6,pppiVar22,uVar3);
    *(int *)(iVar4 + 0x3c) = (int)((ulonglong)uVar15 >> 0x20);
    return;
  }
  if (ppppiVar11[3] < (int ***)0xf) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
  }
  ppppiVar13 = (int ****)ppppiVar11[0x12];
  if (ppppiVar13 == (int ****)0x0) goto LAB_001d6902;
  UnitUI::GetFramePosition(&uStack_160,ppppiVar13,0,0,0);
  UnitUI::GetFrameSize(&uStack_168,ppppiVar13,0,0,0);
  ppppiStack_39c = (int ****)0x0;
  UnityEngine.Rect::_ctor(uStack_164,&uStack_58,uStack_160,ppppiStack_15c,uStack_168,uStack_164);
  *(undefined1 *)(param_1 + 0xcd) = 2;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  puVar1 = PTR_DAT_0127c1ec;
  *(undefined4 *)(param_1 + 0xb8) = 0x437f0000;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&uStack_174,0,0);
  *(undefined4 *)(param_1 + 200) = uStack_16c;
  puStack_370 = (undefined4 *)PTR_DAT_0127d3a0;
  *(undefined8 *)(param_1 + 0xc0) = uStack_174;
  iVar4 = func_0x00e919f4(*puStack_370);
  iVar14 = UIImage::_ctor(iVar4,0);
  *(int *)(param_1 + 0x44) = iVar4;
  ppppiVar11 = (int ****)0x0;
  ppppiVar12 = ppppiStack_15c;
  unaff_r6 = (longlong *)0x0;
  if (iVar4 == 0) goto LAB_001d6902;
  iVar14 = UIImage::AddObject(iVar4,ppppiVar13,1,0,0);
  iVar4 = *(int *)(param_1 + 0x44);
  unaff_r6 = (longlong *)0x0;
  if (iVar4 == 0) goto LAB_001d6902;
  UIImage::GetObjectRect(&uStack_184,iVar4,0);
  ppppiStack_39c = (int ****)0x0;
  UIImage::set_Rect(iVar4,uStack_184,uStack_180,uStack_17c,ppppiStack_178);
  unaff_r6 = *(longlong **)(param_1 + 0x44);
  plStack_380 = (longlong *)PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = (int)*plStack_380;
  }
  uStack_188 = 0;
  uStack_18c = 0;
  iVar14 = UnityEngine.Vector2::_ctor
                     (&uStack_18c,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8),
                      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc),0);
  ppppiVar11 = ppppiStack_178;
  ppppiVar12 = (int ****)0x0;
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  iVar14 = UIImage::SetSize(unaff_r6,uStack_18c,uStack_188,0);
  ppppiVar12 = ppppiVar13;
  if (*(int *)(param_1 + 0x44) == 0) goto LAB_001d6902;
  UIControl::set_Visible(*(int *)(param_1 + 0x44),0,0);
  iVar4 = func_0x00e919f4(*puStack_370);
  iVar14 = UIImage::_ctor(iVar4,0);
  *(int *)(param_1 + 0x48) = iVar4;
  ppppiVar11 = (int ****)PTR_DAT_0127ee64;
  iVar5 = *(int *)PTR_DAT_0127ee64;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    iVar14 = func_0x00e97f1c();
    iVar5 = (int)*ppppiVar11;
  }
  if (iVar4 == 0) goto LAB_001d6902;
  ppppiVar11 = (int ****)(uint)(byte)(*(undefined1 **)(iVar5 + 0x50))[1];
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIImage::AddObject(iVar4,ppppiVar13,0,**(undefined1 **)(iVar5 + 0x50),ppppiVar11);
  unaff_r6 = *(longlong **)(param_1 + 0x48);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  UIImage::GetObjectRect(&uStack_19c,unaff_r6,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIImage::set_Rect(unaff_r6,uStack_19c,uStack_198,uStack_194,ppppiStack_190);
  ppppiVar11 = ppppiStack_190;
  if (*(int *)(param_1 + 0x48) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_1ac;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x48),0);
  lStack_68 = lStack_1ac;
  uStack_60 = uStack_1a4;
  uVar6 = UnityEngine.Rect::get_x(&lStack_68,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x6c) = iVar14;
  ppppiVar11 = ppppiVar13;
  unaff_r6 = &lStack_78;
  if (*(int *)(param_1 + 0x48) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_1bc;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x48),0);
  lStack_78 = lStack_1bc;
  uStack_70 = uStack_1b4;
  uVar6 = UnityEngine.Rect::get_y(&lStack_78,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0x70) = (int)uVar15;
  iVar4 = func_0x00e919f4((int)uVar15,*puStack_370);
  iVar14 = UIImage::_ctor(iVar4,0);
  *(int *)(param_1 + 0x4c) = iVar4;
  unaff_r6 = (longlong *)0x0;
  if (iVar4 == 0) goto LAB_001d6902;
  iVar14 = UIImage::AddObject(iVar4,ppppiVar13,0,3,0);
  unaff_r6 = *(longlong **)(param_1 + 0x4c);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  ppppiVar12 = (int ****)0x0;
  UIImage::GetObjectRect(&uStack_1cc,unaff_r6,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIImage::set_Rect(unaff_r6,uStack_1cc,uStack_1c8,uStack_1c4,ppppiStack_1c0);
  ppppiVar11 = ppppiStack_1c0;
  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001d6902;
  iVar14 = UIControl::set_Enable(*(int *)(param_1 + 0x4c),1,0);
  ppppiVar11 = ppppiStack_1c0;
  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_1dc;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x4c),0);
  lStack_88 = lStack_1dc;
  uStack_80 = uStack_1d4;
  uVar6 = UnityEngine.Rect::get_x(&lStack_88,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x74) = iVar14;
  ppppiVar11 = ppppiStack_1c0;
  if (*(int *)(param_1 + 0x4c) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_1ec;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x4c),0);
  lStack_98 = lStack_1ec;
  uStack_90 = uStack_1e4;
  uVar6 = UnityEngine.Rect::get_y(&lStack_98,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  puVar1 = PTR_DAT_0127cb14;
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  uVar6 = (undefined4)uVar15;
  *(undefined4 *)(param_1 + 0x78) = uVar6;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    uVar6 = func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(uVar6,0,0);
  ppppiVar11 = ppppiStack_1c0;
  iVar14 = extraout_s0_00;
  if (((iVar4 == 0) ||
      (iVar4 = GameApp::GetUserState(iVar4,0), ppppiVar11 = ppppiStack_1c0, iVar14 = extraout_s0_01,
      iVar4 == 0)) ||
     (iVar4 = UserState::GetRank(iVar4,0), ppppiVar11 = ppppiStack_1c0, iVar14 = extraout_s0_02,
     iVar4 == 0)) goto LAB_001d6902;
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(iVar4 + 0x10);
  iVar4 = func_0x00e919f4(*puStack_370);
  iVar14 = UIImage::_ctor(iVar4,0);
  *(int *)(param_1 + 0x50) = iVar4;
  ppppiVar11 = (int ****)0x0;
  unaff_r6 = (longlong *)0x0;
  if (iVar4 == 0) goto LAB_001d6902;
  iVar14 = UIImage::AddObject(iVar4,ppppiVar13,0,*(byte *)(param_1 + 0xb5) + 0x15,0);
  unaff_r6 = *(longlong **)(param_1 + 0x50);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  ppppiVar12 = (int ****)0x0;
  UIImage::GetObjectRect(&uStack_1fc,unaff_r6,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIImage::set_Rect(unaff_r6,uStack_1fc,uStack_1f8,uStack_1f4,ppppiStack_1f0);
  ppppiVar11 = ppppiStack_1f0;
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_20c;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x50),0);
  lStack_a8 = lStack_20c;
  uStack_a0 = uStack_204;
  uVar6 = UnityEngine.Rect::get_x(&lStack_a8,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0xa4) = iVar14;
  ppppiVar11 = ppppiVar13;
  if (*(int *)(param_1 + 0x50) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_21c;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x50),0);
  lStack_b8 = lStack_21c;
  uStack_b0 = uStack_214;
  uVar6 = UnityEngine.Rect::get_y(&lStack_b8,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0xa8) = (int)uVar15;
  iVar4 = func_0x00e919f4((int)uVar15,*puStack_370);
  iVar14 = UIImage::_ctor(iVar4,0);
  *(int *)(param_1 + 0x54) = iVar4;
  unaff_r6 = (longlong *)0x0;
  if (iVar4 == 0) goto LAB_001d6902;
  iVar14 = UIImage::AddObject(iVar4,ppppiVar13,0,4,0);
  unaff_r6 = *(longlong **)(param_1 + 0x54);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  ppppiVar12 = (int ****)0x0;
  UIImage::GetObjectRect(&uStack_22c,unaff_r6,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIImage::set_Rect(unaff_r6,uStack_22c,uStack_228,uStack_224,ppppiStack_220);
  ppppiVar11 = ppppiStack_220;
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001d6902;
  iVar14 = UIControl::set_Enable(*(int *)(param_1 + 0x54),1,0);
  ppppiVar11 = ppppiStack_220;
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_23c;
  UIImage::get_Rect(ppppiVar12,*(int *)(param_1 + 0x54),0);
  lStack_c8 = lStack_23c;
  uStack_c0 = uStack_234;
  uVar6 = UnityEngine.Rect::get_x(&lStack_c8,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x7c) = iVar14;
  ppppiVar11 = ppppiStack_220;
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_001d6902;
  UIImage::get_Rect(&lStack_24c,*(int *)(param_1 + 0x54),0);
  lStack_d8 = lStack_24c;
  uStack_d0 = uStack_244;
  uVar6 = UnityEngine.Rect::get_y(&lStack_d8,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  puVar1 = PTR_DAT_0127d3c8;
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  puStack_378 = (undefined4 *)PTR_DAT_0127d3c8;
  *(int *)(param_1 + 0x80) = (int)uVar15;
  uVar6 = func_0x00e919f4((int)uVar15,*(undefined4 *)puVar1);
  UITextButton::_ctor(uVar6,0);
  *(undefined4 *)(param_1 + 0x58) = uVar6;
  ppppiVar11 = (int ****)PTR_DAT_0127ca38;
  ppppiVar12 = *(int *****)PTR_DAT_0127ca38;
  func_0x00e87108(ppppiVar12);
  iVar4 = func_0x00e860a0(ppppiVar12,2);
  iVar14 = extraout_s0_03;
  if (iVar4 == 0) goto LAB_001d6902;
  uVar8 = *(uint *)(iVar4 + 0xc);
  if (uVar8 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar8 = *(uint *)(iVar4 + 0xc);
  }
  *(undefined1 *)(iVar4 + 0x10) = 6;
  if (uVar8 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)(iVar4 + 0x11) = 8;
  uVar6 = *ppppiVar11;
  func_0x00e87108(uVar6);
  ppppiVar12 = (int ****)func_0x00e860a0(uVar6,2);
  iVar14 = extraout_s0_04;
  if (ppppiVar12 == (int ****)0x0) goto LAB_001d6902;
  pppiVar9 = ppppiVar12[3];
  if (pppiVar9 == (int ***)0x0) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
    pppiVar9 = ppppiVar12[3];
  }
  *(undefined1 *)(ppppiVar12 + 4) = 5;
  if (pppiVar9 < (int ***)0x2) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
  }
  ppppiStack_374 = ppppiVar11;
  *(undefined1 *)((int)ppppiVar12 + 0x11) = 7;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x58),0,ppppiVar13,0,iVar4);
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x58),1,ppppiVar13,0,ppppiVar12);
  unaff_r6 = *(longlong **)(param_1 + 0x58);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  UIButtonBase::GetObjectRect(&uStack_25c,unaff_r6,0,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UITextButton::set_Rect(unaff_r6,uStack_25c,uStack_258,uStack_254,ppppiStack_250);
  puVar1 = PTR_DAT_0127d408;
  ppppiVar11 = ppppiStack_250;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  iVar4 = *(int *)((int)*plStack_380 + 0x50);
  puStack_37c = (undefined4 *)PTR_DAT_0127d408;
  unaff_r6 = *(longlong **)(iVar4 + 0xf8);
  ppppiStack_39c = *(int *****)(iVar4 + 0xfc);
  ppppiVar12 = *(int *****)(iVar4 + 0x100);
  uStack_394 = 0;
  ppppiStack_398 = ppppiVar12;
  iVar14 = UITextButton::SetText
                     (*(int *)(param_1 + 0x58),*(undefined4 *)PTR_DAT_0127d408,
                      *(undefined4 *)PTR_DAT_0127f15c,*(undefined4 *)(iVar4 + 0xf4),unaff_r6);
  ppppiVar11 = (int ****)puVar1;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  iVar14 = UITextButton::SetTextOffset(*(int *)(param_1 + 0x58),0,0xc2200000,0);
  plVar2 = plStack_380;
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&ppppiStack_39c;
  iVar4 = *(int *)((int)*plStack_380 + 0x50);
  ppppiStack_39c = *(int *****)(iVar4 + 0xf4);
  ppppiStack_398 = *(int *****)(iVar4 + 0xf8);
  uStack_394 = *(undefined4 *)(iVar4 + 0xfc);
  unaff_r6 = *(longlong **)(iVar4 + 0x100);
  uStack_38c = 0;
  plStack_390 = unaff_r6;
  iVar14 = UITextButton::SetTextColor();
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_26c;
  UITextButton::get_Rect(ppppiVar12,*(int *)(param_1 + 0x58),0);
  lStack_e8 = lStack_26c;
  uStack_e0 = uStack_264;
  uVar6 = UnityEngine.Rect::get_x(&lStack_e8,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  ppppiVar11 = ppppiStack_374;
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x84) = iVar14;
  if (*(int *)(param_1 + 0x58) == 0) goto LAB_001d6902;
  UITextButton::get_Rect(&lStack_27c,*(int *)(param_1 + 0x58),0);
  lStack_f8 = lStack_27c;
  uStack_f0 = uStack_274;
  uVar6 = UnityEngine.Rect::get_y(&lStack_f8,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0x88) = (int)uVar15;
  uVar6 = func_0x00e919f4((int)uVar15,*puStack_378);
  UITextButton::_ctor(uVar6,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar6;
  ppppiVar12 = (int ****)*ppppiVar11;
  func_0x00e87108(ppppiVar12);
  unaff_r6 = (longlong *)func_0x00e860a0(ppppiVar12,2);
  iVar14 = extraout_s0_05;
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  if (uVar8 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  }
  *(undefined1 *)(unaff_r6 + 2) = 10;
  if (uVar8 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)unaff_r6 + 0x11) = 0xc;
  pppiVar9 = *ppppiVar11;
  func_0x00e87108(pppiVar9);
  ppppiVar12 = (int ****)func_0x00e860a0(pppiVar9,2);
  iVar14 = extraout_s0_06;
  if (ppppiVar12 == (int ****)0x0) goto LAB_001d6902;
  pppiVar9 = ppppiVar12[3];
  if (pppiVar9 == (int ***)0x0) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
    pppiVar9 = ppppiVar12[3];
  }
  *(undefined1 *)(ppppiVar12 + 4) = 9;
  if (pppiVar9 < (int ***)0x2) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
  }
  *(undefined1 *)((int)ppppiVar12 + 0x11) = 0xb;
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x5c),0,ppppiVar13,0,unaff_r6);
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  ppppiStack_384 = ppppiVar13;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x5c),1,ppppiVar13,0,ppppiVar12);
  unaff_r6 = *(longlong **)(param_1 + 0x5c);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  UIButtonBase::GetObjectRect(&uStack_28c,unaff_r6,0,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UITextButton::set_Rect(unaff_r6,uStack_28c,uStack_288,uStack_284,ppppiStack_280);
  ppppiVar11 = ppppiStack_280;
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  unaff_r6 = *(longlong **)(iVar4 + 0xf8);
  ppppiVar11 = *(int *****)(iVar4 + 0xfc);
  ppppiVar12 = *(int *****)(iVar4 + 0x100);
  uStack_394 = 0;
  ppppiStack_39c = ppppiVar11;
  ppppiStack_398 = ppppiVar12;
  iVar14 = UITextButton::SetText
                     (*(int *)(param_1 + 0x5c),*puStack_37c,*(undefined4 *)PTR_DAT_0127f0e4,
                      *(undefined4 *)(iVar4 + 0xf4),unaff_r6);
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  iVar14 = UITextButton::SetTextOffset(*(int *)(param_1 + 0x5c),0,0xc2200000,0);
  ppppiVar13 = ppppiStack_384;
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&ppppiStack_39c;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  ppppiStack_39c = *(int *****)(iVar4 + 0xf4);
  ppppiStack_398 = *(int *****)(iVar4 + 0xf8);
  uStack_394 = *(undefined4 *)(iVar4 + 0xfc);
  unaff_r6 = *(longlong **)(iVar4 + 0x100);
  uStack_38c = 0;
  plStack_390 = unaff_r6;
  iVar14 = UITextButton::SetTextColor();
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_29c;
  UITextButton::get_Rect(ppppiVar12,*(int *)(param_1 + 0x5c),0);
  lStack_108 = lStack_29c;
  uStack_100 = uStack_294;
  uVar6 = UnityEngine.Rect::get_x(&lStack_108,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  ppppiVar11 = ppppiStack_374;
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x8c) = iVar14;
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001d6902;
  UITextButton::get_Rect(&lStack_2ac,*(int *)(param_1 + 0x5c),0);
  lStack_118 = lStack_2ac;
  uStack_110 = uStack_2a4;
  uVar6 = UnityEngine.Rect::get_y(&lStack_118,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0x90) = (int)uVar15;
  uVar6 = func_0x00e919f4((int)uVar15,*puStack_378);
  UITextButton::_ctor(uVar6,0);
  *(undefined4 *)(param_1 + 0x60) = uVar6;
  ppppiVar12 = (int ****)*ppppiVar11;
  func_0x00e87108(ppppiVar12);
  unaff_r6 = (longlong *)func_0x00e860a0(ppppiVar12,2);
  iVar14 = extraout_s0_07;
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  if (uVar8 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  }
  *(undefined1 *)(unaff_r6 + 2) = 0x12;
  if (uVar8 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)unaff_r6 + 0x11) = 0x14;
  pppiVar9 = *ppppiVar11;
  func_0x00e87108(pppiVar9);
  ppppiVar12 = (int ****)func_0x00e860a0(pppiVar9,2);
  iVar14 = extraout_s0_08;
  if (ppppiVar12 == (int ****)0x0) goto LAB_001d6902;
  pppiVar9 = ppppiVar12[3];
  if (pppiVar9 == (int ***)0x0) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
    pppiVar9 = ppppiVar12[3];
  }
  *(undefined1 *)(ppppiVar12 + 4) = 0x11;
  if (pppiVar9 < (int ***)0x2) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
  }
  *(undefined1 *)((int)ppppiVar12 + 0x11) = 0x13;
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x60),0,ppppiVar13,0,unaff_r6);
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 0x60),1,ppppiVar13,0,ppppiVar12);
  unaff_r6 = *(longlong **)(param_1 + 0x60);
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  UIButtonBase::GetObjectRect(&uStack_2bc,unaff_r6,0,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UITextButton::set_Rect(unaff_r6,uStack_2bc,uStack_2b8,uStack_2b4,ppppiStack_2b0);
  ppppiVar11 = ppppiStack_2b0;
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  unaff_r6 = *(longlong **)(iVar4 + 0xf8);
  ppppiVar11 = *(int *****)(iVar4 + 0xfc);
  ppppiVar12 = *(int *****)(iVar4 + 0x100);
  uStack_394 = 0;
  ppppiStack_39c = ppppiVar11;
  ppppiStack_398 = ppppiVar12;
  iVar14 = UITextButton::SetText
                     (*(int *)(param_1 + 0x60),*puStack_37c,*(undefined4 *)PTR_DAT_0127f06c,
                      *(undefined4 *)(iVar4 + 0xf4),unaff_r6);
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  iVar14 = UITextButton::SetTextOffset(*(int *)(param_1 + 0x60),0,0xc2200000,0);
  ppppiVar11 = (int ****)0x0;
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&ppppiStack_39c;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  ppppiStack_39c = *(int *****)(iVar4 + 0xf4);
  ppppiStack_398 = *(int *****)(iVar4 + 0xf8);
  uStack_394 = *(undefined4 *)(iVar4 + 0xfc);
  unaff_r6 = *(longlong **)(iVar4 + 0x100);
  uStack_38c = 0;
  plStack_390 = unaff_r6;
  iVar14 = UITextButton::SetTextColor();
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_2cc;
  UITextButton::get_Rect(ppppiVar12,*(int *)(param_1 + 0x60),0);
  lStack_128 = lStack_2cc;
  uStack_120 = uStack_2c4;
  uVar6 = UnityEngine.Rect::get_x(&lStack_128,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  ppppiVar11 = ppppiStack_374;
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x94) = iVar14;
  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001d6902;
  UITextButton::get_Rect(&lStack_2dc,*(int *)(param_1 + 0x60),0);
  lStack_138 = lStack_2dc;
  uStack_130 = uStack_2d4;
  uVar6 = UnityEngine.Rect::get_y(&lStack_138,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0x98) = (int)uVar15;
  uVar6 = func_0x00e919f4((int)uVar15,*puStack_378);
  UITextButton::_ctor(uVar6,0);
  *(undefined4 *)(param_1 + 100) = uVar6;
  ppppiVar12 = (int ****)*ppppiVar11;
  func_0x00e87108(ppppiVar12);
  unaff_r6 = (longlong *)func_0x00e860a0(ppppiVar12,2);
  iVar14 = extraout_s0_09;
  if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
  uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  if (uVar8 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar8 = *(uint *)((int)unaff_r6 + 0xc);
  }
  *(undefined1 *)(unaff_r6 + 2) = 0xe;
  if (uVar8 < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined1 *)((int)unaff_r6 + 0x11) = 0x10;
  ppppiVar12 = (int ****)*ppppiVar11;
  func_0x00e87108(ppppiVar12);
  iVar4 = func_0x00e860a0(ppppiVar12,2);
  iVar14 = extraout_s0_10;
  if (iVar4 == 0) goto LAB_001d6902;
  uVar8 = *(uint *)(iVar4 + 0xc);
  if (uVar8 == 0) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
    uVar8 = *(uint *)(iVar4 + 0xc);
  }
  *(undefined1 *)(iVar4 + 0x10) = 0xd;
  if (uVar8 < 2) {
    func_0x00e89b48();
    iVar14 = func_0x00e89944();
  }
  ppppiVar13 = ppppiStack_384;
  *(undefined1 *)(iVar4 + 0x11) = 0xf;
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)0x0;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 100),0,ppppiStack_384,0,unaff_r6);
  ppppiVar11 = ppppiVar13;
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UIButtonBase::AddObject(*(int *)(param_1 + 100),1,ppppiVar13,0,iVar4);
  ppppiVar12 = *(int *****)(param_1 + 100);
  if (ppppiVar12 == (int ****)0x0) goto LAB_001d6902;
  UIButtonBase::GetObjectRect(&uStack_2ec,ppppiVar12,0,0);
  ppppiStack_39c = (int ****)0x0;
  iVar14 = UITextButton::set_Rect(ppppiVar12,uStack_2ec,uStack_2e8,uStack_2e4,uStack_2e0);
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  unaff_r6 = *(longlong **)(iVar4 + 0xf8);
  ppppiVar12 = *(int *****)(iVar4 + 0xfc);
  ppppiVar11 = *(int *****)(iVar4 + 0x100);
  uStack_394 = 0;
  ppppiStack_39c = ppppiVar12;
  ppppiStack_398 = ppppiVar11;
  iVar14 = UITextButton::SetText
                     (*(int *)(param_1 + 100),*puStack_37c,*(undefined4 *)PTR_DAT_0127f160,
                      *(undefined4 *)(iVar4 + 0xf4),unaff_r6);
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)0x0;
  iVar14 = UITextButton::SetTextOffset(*(int *)(param_1 + 100),0,0xc2200000,0);
  ppppiVar11 = (int ****)&lStack_148;
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  iVar4 = *(int *)((int)*plVar2 + 0x50);
  ppppiStack_39c = *(int *****)(iVar4 + 0xf4);
  ppppiStack_398 = *(int *****)(iVar4 + 0xf8);
  uStack_394 = *(undefined4 *)(iVar4 + 0xfc);
  unaff_r6 = *(longlong **)(iVar4 + 0x100);
  uStack_38c = 0;
  plStack_390 = unaff_r6;
  iVar14 = UITextButton::SetTextColor();
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  ppppiVar12 = (int ****)&lStack_2fc;
  UITextButton::get_Rect(ppppiVar12,*(int *)(param_1 + 100),0);
  lStack_148 = lStack_2fc;
  uStack_140 = uStack_2f4;
  uVar6 = UnityEngine.Rect::get_x(ppppiVar11,0);
  uVar7 = UnityEngine.Rect::get_x(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  iVar14 = (int)uVar15;
  *(int *)(param_1 + 0x9c) = iVar14;
  if (*(int *)(param_1 + 100) == 0) goto LAB_001d6902;
  UITextButton::get_Rect(&lStack_30c,*(int *)(param_1 + 100),0);
  lStack_158 = lStack_30c;
  uStack_150 = uStack_304;
  uVar6 = UnityEngine.Rect::get_y(&lStack_158,0);
  uVar7 = UnityEngine.Rect::get_y(&uStack_58,0);
  uVar15 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar7,uVar7),2,0x20);
  *(int *)(param_1 + 0xa0) = (int)uVar15;
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  func_0x00e97d5c((int)uVar15,&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x48);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x4c);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x50);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x58);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x5c);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x60);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 100);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x54);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x3c);
  unaff_r6 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
  IAPUI::_ctor(unaff_r6,uVar7);
  *(longlong **)(param_1 + 0x40) = unaff_r6;
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,unaff_r6);
  set_Rect(param_1,uStack_58,uStack_54,uStack_50,uStack_4c);
  ppppiVar12 = (int ****)UIConstant::Is16By9(0,0);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    ppppiVar11 = *(int *****)(iVar4 + 0x1c);
  }
  iVar14 = extraout_s0_11;
  if (iVar4 == 0 || ppppiVar11 == (int ****)0x0) goto LAB_001d6902;
  if (ppppiVar12 == (int ****)0x1) {
    if (ppppiVar11[3] < (int ***)0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppiStack_374 = (int ****)ppppiVar11[0x1a];
    uVar7 = UnityEngine.Screen::get_height(0,0);
    iVar4 = (int)*plVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = (int)*plVar2;
    }
    uVar19 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 8);
    fVar20 = *(float *)(*(int *)(iVar4 + 0x50) + 0xc);
    ppppiVar12 = (int ****)UnityEngine.Screen::get_width(0,0);
    iVar4 = func_0x00e919f4(*puStack_370);
    UIImage::_ctor(iVar4,0);
    *(int *)(param_1 + 0xd0) = iVar4;
    uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar6,uVar19),2,0x20);
    uVar21 = FixedToFP(CONCAT44(ppppiVar12,ppppiVar12),0,0,0,0x20);
    uVar15 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar15 / fVar20),uVar21
                            ,2,0x20);
    uVar15 = FloatVectorAbsolute(uVar15,4);
    uVar15 = FPToFixed(uVar15,0,0,3,0x20);
    iVar14 = (int)uVar15;
    uVar15 = FixedToFP(CONCAT44(iVar14 / 2,iVar14 / 2),0,0,0,0x20);
    unaff_r6 = (longlong *)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiVar11 = (int ****)0x0;
    UIImage::AddObject(iVar4,ppppiStack_374,0,0);
    iVar4 = *(int *)(param_1 + 0xd0);
    iVar14 = UnityEngine.Color::get_black(&uStack_31c,0,0);
    ppppiVar12 = (int ****)0x0;
    unaff_r6 = plVar2;
    if (iVar4 == 0) goto LAB_001d6902;
    uVar15 = FloatVectorMult(uVar15,0x3fc000003fc00000,2,0x20);
    ppppiStack_39c = (int ****)0x0;
    UIImage::SetColor(iVar4,uStack_31c,uStack_318,uStack_314,uStack_310);
    iVar4 = *(int *)(param_1 + 0xd0);
    uStack_320 = 0;
    uStack_324 = 0;
    iVar14 = UnityEngine.Vector2::_ctor
                       (&uStack_324,(int)uVar15,*(undefined4 *)(*(int *)((int)*plVar2 + 0x50) + 0xc)
                        ,0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiVar11 = (int ****)0x0;
    UIImage::SetSize(iVar4,uStack_324,uStack_320,0);
    iVar4 = *(int *)(param_1 + 0xd0);
    uVar16 = FloatVectorMult(uVar15,0xbf000000bf000000,2,0x20);
    uVar21 = FloatVectorMult(CONCAT44(extraout_s1,
                                      *(undefined4 *)(*(int *)((int)*plVar2 + 0x50) + 0xc)),
                             0x3f0000003f000000,2,0x20);
    ppppiStack_39c = (int ****)0x0;
    uStack_334 = uVar3;
    uStack_330 = uVar17;
    uStack_32c = uVar10;
    uStack_328 = uVar18;
    iVar14 = UnityEngine.Rect::_ctor(&uStack_334,(int)uVar16,(int)uVar21,0,0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiStack_39c = (int ****)0x0;
    UIImage::set_Rect(iVar4,uStack_334,uStack_330,uStack_32c,uStack_328);
    uVar6 = *(undefined4 *)(param_1 + 0xd0);
    func_0x00e97d5c(&uStack_48,0xf,param_1);
    (*(code *)*puStack_44)(uStack_48,uVar6);
    iVar4 = func_0x00e919f4(*puStack_370);
    iVar14 = UIImage::_ctor(iVar4,0);
    *(int *)(param_1 + 0xd0) = iVar4;
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiVar11 = (int ****)0x0;
    UIImage::AddObject(iVar4,ppppiStack_374,0,0);
    iVar4 = *(int *)(param_1 + 0xd0);
    iVar14 = UnityEngine.Color::get_black(&uStack_344,0,0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiStack_39c = (int ****)0x0;
    UIImage::SetColor(iVar4,uStack_344,uStack_340,uStack_33c,uStack_338);
    iVar4 = *(int *)(param_1 + 0xd0);
    uStack_348 = 0;
    uStack_34c = 0;
    iVar14 = UnityEngine.Vector2::_ctor
                       (&uStack_34c,(int)uVar15,*(undefined4 *)(*(int *)((int)*plVar2 + 0x50) + 0xc)
                        ,0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    ppppiVar11 = (int ****)0x0;
    UIImage::SetSize(iVar4,uStack_34c,uStack_348,0);
    iVar4 = *(int *)(param_1 + 0xd0);
    iVar14 = *(int *)((int)*plVar2 + 0x50);
    uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
    uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar14 + 8)),2);
    uVar21 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar14 + 0xc)),0x3f0000003f000000,
                             2,0x20);
    ppppiStack_39c = (int ****)0x0;
    uStack_35c = uVar3;
    uStack_358 = uVar17;
    uStack_354 = uVar10;
    uStack_350 = uVar18;
    iVar14 = UnityEngine.Rect::_ctor(&uStack_35c,(int)uVar15,(int)uVar21,0,0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    uStack_360 = uStack_350;
    uStack_36c = uStack_35c;
    uStack_368 = uStack_358;
    uStack_364 = uStack_354;
  }
  else {
    if (ppppiVar11[3] < (int ***)0x1b) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppiVar12 = (int ****)ppppiVar11[0x1e];
    if (ppppiVar12 == (int ****)0x0) goto LAB_001d68de;
    unaff_r6 = (longlong *)func_0x00e919f4(*puStack_370);
    iVar14 = UIImage::_ctor(unaff_r6,0);
    *(longlong **)(param_1 + 0xd0) = unaff_r6;
    if (unaff_r6 == (longlong *)0x0) goto LAB_001d6902;
    ppppiVar11 = (int ****)0x0;
    iVar14 = UIImage::AddObject(unaff_r6,ppppiVar12,0,0);
    iVar4 = *(int *)(param_1 + 0xd0);
    ppppiVar12 = (int ****)0x0;
    if (iVar4 == 0) goto LAB_001d6902;
    UIImage::GetObjectRect(&uStack_36c,iVar4,0);
  }
  ppppiStack_39c = (int ****)0x0;
  UIImage::set_Rect(iVar4,uStack_36c,uStack_368,uStack_364,uStack_360);
  uVar3 = *(undefined4 *)(param_1 + 0xd0);
  func_0x00e97d5c(&uStack_48,0xf,param_1);
  (*(code *)*puStack_44)(uStack_48,uVar3);
LAB_001d68de:
  UIPanelX::SetUIHandler(param_1,param_1,0);
  return;
}



// UnityEngine_Rect_o NavigationMenuUI__get_Rect (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e3790

void NavigationMenuUI::get_Rect(undefined4 param_1,undefined4 param_2)

{
  UIControl::get_Rect(param_1,param_2,0);
  return;
}



// void NavigationMenuUI__set_Rect (NavigationMenuUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x1e379c

void NavigationMenuUI::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  int iStack_320;
  undefined *puStack_31c;
  undefined1 **ppuStack_318;
  undefined4 uStack_314;
  int iStack_310;
  longlong *plStack_30c;
  undefined1 *puStack_308;
  undefined4 uStack_304;
  int iStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f0;
  uint uStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  longlong lStack_2e0;
  undefined8 uStack_2d8;
  longlong lStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  longlong lStack_2b0;
  undefined8 uStack_2a8;
  longlong lStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  longlong lStack_280;
  undefined8 uStack_278;
  longlong lStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  longlong lStack_250;
  undefined8 uStack_248;
  longlong lStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  longlong lStack_220;
  undefined8 uStack_218;
  longlong lStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  longlong lStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  longlong lStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  longlong lStack_160;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  longlong lStack_140;
  undefined8 uStack_138;
  longlong lStack_130;
  undefined8 uStack_128;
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
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  
  uStack_54 = param_5;
  uStack_60 = param_2;
  uStack_5c = param_3;
  uStack_58 = param_4;
  if (cRam0141e48c == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e48c = '\x01';
  }
  uVar2 = 0;
  uVar10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar10 << 0x20;
  uStack_68 = CONCAT44(iVar7,uVar11);
  lStack_80 = (ulonglong)uVar10 << 0x20;
  uStack_78 = CONCAT44(iVar7,uVar11);
  lStack_90 = (ulonglong)uVar10 << 0x20;
  uStack_88 = CONCAT44(iVar7,uVar11);
  lStack_a0 = (ulonglong)uVar10 << 0x20;
  uStack_98 = CONCAT44(iVar7,uVar11);
  lStack_b0 = (ulonglong)uVar10 << 0x20;
  uStack_a8 = CONCAT44(iVar7,uVar11);
  lStack_c0 = (ulonglong)uVar10 << 0x20;
  uStack_b8 = CONCAT44(iVar7,uVar11);
  lStack_d0 = (ulonglong)uVar10 << 0x20;
  uStack_c8 = CONCAT44(iVar7,uVar11);
  lStack_e0 = (ulonglong)uVar10 << 0x20;
  uStack_d8 = CONCAT44(iVar7,uVar11);
  lStack_f0 = (ulonglong)uVar10 << 0x20;
  uStack_e8 = CONCAT44(iVar7,uVar11);
  lStack_100 = (ulonglong)uVar10 << 0x20;
  uStack_f8 = CONCAT44(iVar7,uVar11);
  lStack_110 = (ulonglong)uVar10 << 0x20;
  uStack_108 = CONCAT44(iVar7,uVar11);
  lStack_120 = (ulonglong)uVar10 << 0x20;
  uStack_118 = CONCAT44(iVar7,uVar11);
  lStack_130 = (ulonglong)uVar10 << 0x20;
  uStack_128 = CONCAT44(iVar7,uVar11);
  lStack_140 = (ulonglong)uVar10 << 0x20;
  uStack_138 = CONCAT44(iVar7,uVar11);
  lStack_150 = (ulonglong)uVar10 << 0x20;
  uStack_148 = CONCAT44(iVar7,uVar11);
  lStack_160 = (ulonglong)uVar10 << 0x20;
  uStack_158 = CONCAT44(iVar7,uVar11);
  iStack_300 = param_5;
  uStack_2fc = 0;
  UIControl::set_Rect(param_1,param_2,param_3,param_4);
  puVar9 = PTR_DAT_0127ccd8;
  iVar8 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar9;
  }
  iStack_300 = *(int *)(*(int *)(iVar3 + 0x50) + 0xc);
  uStack_2fc = 0;
  uStack_170 = uVar2;
  uStack_16c = uVar10;
  uStack_168 = uVar11;
  iStack_164 = iVar7;
  UnityEngine.Rect::_ctor(iStack_300,&uStack_170,0,0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8));
  plVar6 = (longlong *)0x0;
  if (iVar8 != 0) {
    iStack_300 = iStack_164;
    uStack_2fc = 0;
    UIImage::set_Rect(iVar8,uStack_170,uStack_16c,uStack_168);
    plVar6 = (longlong *)&uStack_60;
    iVar3 = *(int *)(param_1 + 0x48);
    uVar4 = UnityEngine.Rect::get_x(plVar6,0);
    uVar12 = *(undefined4 *)(param_1 + 0x6c);
    uVar5 = UnityEngine.Rect::get_y(plVar6,0);
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x70);
      UIImage::get_Rect(&lStack_180,*(int *)(param_1 + 0x48),0);
      lStack_70 = lStack_180;
      uStack_68 = uStack_178;
      plVar6 = (longlong *)UnityEngine.Rect::get_width(&lStack_70,0);
      if (*(int *)(param_1 + 0x48) != 0) {
        UIImage::get_Rect(&lStack_190,*(int *)(param_1 + 0x48),0);
        uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar14),2);
        uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar12),2);
        lStack_80 = lStack_190;
        uStack_78 = uStack_188;
        iStack_300 = UnityEngine.Rect::get_height(&lStack_80,0);
        uStack_2fc = 0;
        uStack_1a0 = uVar2;
        uStack_19c = uVar10;
        uStack_198 = uVar11;
        iStack_194 = iVar7;
        UnityEngine.Rect::_ctor(&uStack_1a0,(int)uVar13,(int)uVar16,plVar6);
        if (iVar3 != 0) {
          iStack_300 = iStack_194;
          uStack_2fc = 0;
          UIImage::set_Rect(iVar3,uStack_1a0,uStack_19c,uStack_198);
          iVar3 = *(int *)(param_1 + 0x4c);
          uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
          uVar12 = *(undefined4 *)(param_1 + 0x74);
          uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
          if (*(int *)(param_1 + 0x4c) != 0) {
            plVar6 = &lStack_1b0;
            uVar15 = *(undefined4 *)(param_1 + 0x78);
            UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x4c),0);
            lStack_90 = lStack_1b0;
            uStack_88 = uStack_1a8;
            uVar14 = UnityEngine.Rect::get_width(&lStack_90,0);
            if (*(int *)(param_1 + 0x4c) != 0) {
              plVar6 = &lStack_1c0;
              UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x4c),0);
              uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                      CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar15),2);
              uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                      CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar12),2);
              lStack_a0 = lStack_1c0;
              uStack_98 = uStack_1b8;
              iStack_300 = UnityEngine.Rect::get_height(&lStack_a0,0);
              uStack_2fc = 0;
              uStack_1d0 = uVar2;
              uStack_1cc = uVar10;
              uStack_1c8 = uVar11;
              iStack_1c4 = iVar7;
              UnityEngine.Rect::_ctor(&uStack_1d0,(int)uVar13,(int)uVar16,uVar14);
              if (iVar3 != 0) {
                iStack_300 = iStack_1c4;
                uStack_2fc = 0;
                UIImage::set_Rect(iVar3,uStack_1d0,uStack_1cc,uStack_1c8);
                iVar3 = *(int *)(param_1 + 0x54);
                uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                uVar12 = *(undefined4 *)(param_1 + 0x7c);
                uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                if (*(int *)(param_1 + 0x54) != 0) {
                  plVar6 = &lStack_1e0;
                  uVar15 = *(undefined4 *)(param_1 + 0x80);
                  UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x54),0);
                  lStack_b0 = lStack_1e0;
                  uStack_a8 = uStack_1d8;
                  uVar14 = UnityEngine.Rect::get_width(&lStack_b0,0);
                  if (*(int *)(param_1 + 0x54) != 0) {
                    plVar6 = &lStack_1f0;
                    UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x54),0);
                    uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                            CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar15),2);
                    uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                            CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar12),2);
                    lStack_c0 = lStack_1f0;
                    uStack_b8 = uStack_1e8;
                    iStack_300 = UnityEngine.Rect::get_height(&lStack_c0,0);
                    uStack_2fc = 0;
                    uStack_200 = uVar2;
                    uStack_1fc = uVar10;
                    uStack_1f8 = uVar11;
                    iStack_1f4 = iVar7;
                    UnityEngine.Rect::_ctor(&uStack_200,(int)uVar13,(int)uVar16,uVar14);
                    if (iVar3 != 0) {
                      iStack_300 = iStack_1f4;
                      uStack_2fc = 0;
                      UIImage::set_Rect(iVar3,uStack_200,uStack_1fc,uStack_1f8);
                      iVar3 = *(int *)(param_1 + 0x58);
                      uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                      uVar12 = *(undefined4 *)(param_1 + 0x84);
                      uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                      if (*(int *)(param_1 + 0x58) != 0) {
                        plVar6 = &lStack_210;
                        uVar15 = *(undefined4 *)(param_1 + 0x88);
                        UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x58),0);
                        lStack_d0 = lStack_210;
                        uStack_c8 = uStack_208;
                        uVar14 = UnityEngine.Rect::get_width(&lStack_d0,0);
                        if (*(int *)(param_1 + 0x58) != 0) {
                          plVar6 = &lStack_220;
                          UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x58),0);
                          uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                  CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar15),
                                                  2);
                          uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                  CONCAT44((int)((ulonglong)uVar13 >> 0x20),uVar12),
                                                  2);
                          lStack_e0 = lStack_220;
                          uStack_d8 = uStack_218;
                          iStack_300 = UnityEngine.Rect::get_height(&lStack_e0,0);
                          uStack_2fc = 0;
                          uStack_230 = uVar2;
                          uStack_22c = uVar10;
                          uStack_228 = uVar11;
                          iStack_224 = iVar7;
                          UnityEngine.Rect::_ctor(&uStack_230,(int)uVar13,(int)uVar16,uVar14);
                          if (iVar3 != 0) {
                            iStack_300 = iStack_224;
                            uStack_2fc = 0;
                            UITextButton::set_Rect(iVar3,uStack_230,uStack_22c,uStack_228);
                            iVar3 = *(int *)(param_1 + 0x5c);
                            uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                            uVar12 = *(undefined4 *)(param_1 + 0x8c);
                            uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                            if (*(int *)(param_1 + 0x5c) != 0) {
                              plVar6 = &lStack_240;
                              uVar15 = *(undefined4 *)(param_1 + 0x90);
                              UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x5c),0);
                              lStack_f0 = lStack_240;
                              uStack_e8 = uStack_238;
                              uVar14 = UnityEngine.Rect::get_width(&lStack_f0,0);
                              if (*(int *)(param_1 + 0x5c) != 0) {
                                plVar6 = &lStack_250;
                                UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x5c),0);
                                uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                        CONCAT44((int)((ulonglong)uVar16 >> 0x20),
                                                                 uVar15),2);
                                uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                        CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                                                 uVar12),2);
                                lStack_100 = lStack_250;
                                uStack_f8 = uStack_248;
                                iStack_300 = UnityEngine.Rect::get_height(&lStack_100,0);
                                uStack_2fc = 0;
                                uStack_260 = uVar2;
                                uStack_25c = uVar10;
                                uStack_258 = uVar11;
                                iStack_254 = iVar7;
                                UnityEngine.Rect::_ctor(&uStack_260,(int)uVar13,(int)uVar16,uVar14);
                                if (iVar3 != 0) {
                                  iStack_300 = iStack_254;
                                  uStack_2fc = 0;
                                  UITextButton::set_Rect(iVar3,uStack_260,uStack_25c,uStack_258);
                                  iVar3 = *(int *)(param_1 + 0x60);
                                  uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                                  uVar12 = *(undefined4 *)(param_1 + 0x94);
                                  uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                                  if (*(int *)(param_1 + 0x60) != 0) {
                                    plVar6 = &lStack_270;
                                    uVar15 = *(undefined4 *)(param_1 + 0x98);
                                    UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x60),0);
                                    lStack_110 = lStack_270;
                                    uStack_108 = uStack_268;
                                    uVar14 = UnityEngine.Rect::get_width(&lStack_110,0);
                                    if (*(int *)(param_1 + 0x60) != 0) {
                                      plVar6 = &lStack_280;
                                      UITextButton::get_Rect(plVar6,*(int *)(param_1 + 0x60),0);
                                      uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                              CONCAT44((int)((ulonglong)uVar16 >>
                                                                            0x20),uVar15),2);
                                      uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                              CONCAT44((int)((ulonglong)uVar13 >>
                                                                            0x20),uVar12),2);
                                      lStack_120 = lStack_280;
                                      uStack_118 = uStack_278;
                                      iStack_300 = UnityEngine.Rect::get_height(&lStack_120,0);
                                      uStack_2fc = 0;
                                      uStack_290 = uVar2;
                                      uStack_28c = uVar10;
                                      uStack_288 = uVar11;
                                      iStack_284 = iVar7;
                                      UnityEngine.Rect::_ctor
                                                (&uStack_290,(int)uVar13,(int)uVar16,uVar14);
                                      if (iVar3 != 0) {
                                        iStack_300 = iStack_284;
                                        uStack_2fc = 0;
                                        UITextButton::set_Rect
                                                  (iVar3,uStack_290,uStack_28c,uStack_288);
                                        iVar3 = *(int *)(param_1 + 100);
                                        uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                                        uVar12 = *(undefined4 *)(param_1 + 0x9c);
                                        uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                                        if (*(int *)(param_1 + 100) != 0) {
                                          plVar6 = &lStack_2a0;
                                          uVar15 = *(undefined4 *)(param_1 + 0xa0);
                                          UITextButton::get_Rect(plVar6,*(int *)(param_1 + 100),0);
                                          lStack_130 = lStack_2a0;
                                          uStack_128 = uStack_298;
                                          uVar14 = UnityEngine.Rect::get_width(&lStack_130,0);
                                          if (*(int *)(param_1 + 100) != 0) {
                                            plVar6 = &lStack_2b0;
                                            UITextButton::get_Rect(plVar6,*(int *)(param_1 + 100),0)
                                            ;
                                            uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                                    CONCAT44((int)((ulonglong)uVar16
                                                                                  >> 0x20),uVar15),2
                                                                   );
                                            uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                                    CONCAT44((int)((ulonglong)uVar13
                                                                                  >> 0x20),uVar12),2
                                                                   );
                                            lStack_140 = lStack_2b0;
                                            uStack_138 = uStack_2a8;
                                            iStack_300 = UnityEngine.Rect::get_height(&lStack_140,0)
                                            ;
                                            uStack_2fc = 0;
                                            uStack_2c0 = uVar2;
                                            uStack_2bc = uVar10;
                                            uStack_2b8 = uVar11;
                                            iStack_2b4 = iVar7;
                                            UnityEngine.Rect::_ctor
                                                      (&uStack_2c0,(int)uVar13,(int)uVar16,uVar14);
                                            if (iVar3 != 0) {
                                              iStack_300 = iStack_2b4;
                                              uStack_2fc = 0;
                                              UITextButton::set_Rect
                                                        (iVar3,uStack_2c0,uStack_2bc,uStack_2b8);
                                              iVar3 = *(int *)(param_1 + 0x50);
                                              uVar4 = UnityEngine.Rect::get_x(&uStack_60,0);
                                              uVar12 = *(undefined4 *)(param_1 + 0xa4);
                                              uVar5 = UnityEngine.Rect::get_y(&uStack_60,0);
                                              if (*(int *)(param_1 + 0x50) != 0) {
                                                plVar6 = &lStack_2d0;
                                                uVar15 = *(undefined4 *)(param_1 + 0xa8);
                                                UIImage::get_Rect(plVar6,*(int *)(param_1 + 0x50),0)
                                                ;
                                                lStack_150 = lStack_2d0;
                                                uStack_148 = uStack_2c8;
                                                uVar14 = UnityEngine.Rect::get_width(&lStack_150,0);
                                                if (*(int *)(param_1 + 0x50) != 0) {
                                                  UIImage::get_Rect(&lStack_2e0,
                                                                    *(int *)(param_1 + 0x50),0);
                                                  uVar16 = FloatVectorAdd(CONCAT44(uVar5,uVar5),
                                                                          CONCAT44((int)((ulonglong)
                                                                                         uVar16 >>
                                                                                        0x20),uVar15
                                                                                  ),2);
                                                  uVar13 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                                                          CONCAT44((int)((ulonglong)
                                                                                         uVar13 >>
                                                                                        0x20),uVar12
                                                                                  ),2);
                                                  lStack_160 = lStack_2e0;
                                                  uStack_158 = uStack_2d8;
                                                  param_1 = UnityEngine.Rect::get_height
                                                                      (&lStack_160,0);
                                                  uStack_2fc = 0;
                                                  iStack_300 = param_1;
                                                  uStack_2f0 = uVar2;
                                                  uStack_2ec = uVar10;
                                                  uStack_2e8 = uVar11;
                                                  iStack_2e4 = iVar7;
                                                  UnityEngine.Rect::_ctor
                                                            (&uStack_2f0,(int)uVar13,(int)uVar16,
                                                             uVar14);
                                                  if (iVar3 != 0) {
                                                    iStack_300 = iStack_2e4;
                                                    uStack_2fc = 0;
                                                    UIImage::set_Rect(iVar3,uStack_2f0,uStack_2ec,
                                                                      uStack_2e8);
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
  iVar7 = func_0x00e899f0();
  uStack_304 = 0x1e7e73;
  puVar9 = (undefined *)0x141e3bc;
  iStack_310 = param_1;
  plStack_30c = plVar6;
  puStack_308 = auStack_50 + 0x48;
  if (cRam0141e3bc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e3bc = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  puStack_31c = puVar9;
  if (iVar3 != 0) {
    GameApp::GetUserState(iVar3,0);
    iVar3 = GameApp::GetInstance(0,0);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x41) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        puStack_31c = puVar1;
        if (iVar3 == 0) goto LAB_001e802a;
        iVar3 = GameApp::get_AppStatus(iVar3,0);
        iVar8 = *(int *)(iVar7 + 0x78);
        if (iVar8 == 0) goto LAB_001e802a;
        if (iVar3 == 1) {
          UIControl::set_Visible(iVar8,1,0);
          if (*(int *)(iVar7 + 0x78) == 0) goto LAB_001e802a;
          UIControl::set_Enable(*(int *)(iVar7 + 0x78),1,0);
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_001e802a;
          UIControl::set_Visible(*(int *)(iVar7 + 0x94),1,0);
          iVar3 = *(int *)(iVar7 + 0x94);
          if (iVar3 == 0) goto LAB_001e802a;
          uVar2 = 1;
        }
        else {
          UIControl::set_Visible(iVar8,0,0);
          if (*(int *)(iVar7 + 0x78) == 0) goto LAB_001e802a;
          UIControl::set_Enable(*(int *)(iVar7 + 0x78),0,0);
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_001e802a;
          UIControl::set_Visible(*(int *)(iVar7 + 0x94),0,0);
          iVar3 = *(int *)(iVar7 + 0x94);
          if (iVar3 == 0) goto LAB_001e802a;
          uVar2 = 0;
        }
        UIControl::set_Enable(iVar3,uVar2,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) goto LAB_001e802a;
        iVar3 = UserState::GetRewardStatus(iVar3,0);
        puVar9 = puVar1;
        if (iVar3 == 2) {
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_001e802a;
          UIControl::set_Visible(*(int *)(iVar7 + 0x94),0,0);
          if (*(int *)(iVar7 + 0x94) == 0) goto LAB_001e802a;
          UIControl::set_Enable(*(int *)(iVar7 + 0x94),0,0);
        }
      }
      puStack_31c = puVar9;
      if (*(int *)(iVar7 + 0x80) != 0) {
        UIControl::set_Visible(*(int *)(iVar7 + 0x80),0,0);
        if (*(int *)(iVar7 + 0x80) != 0) {
          UIControl::set_Enable(*(int *)(iVar7 + 0x80),0,0);
          if (*(int *)(iVar7 + 0x7c) != 0) {
            UIControl::set_Visible(*(int *)(iVar7 + 0x7c),0,0);
            if (*(int *)(iVar7 + 0x7c) != 0) {
              *(undefined1 *)(*(int *)(iVar7 + 0x7c) + 0x21) = 0;
              return;
            }
          }
        }
      }
    }
  }
LAB_001e802a:
  iVar3 = func_0x00e899f0();
  uStack_314 = 0x1e802f;
  iStack_320 = iVar7;
  ppuStack_318 = &puStack_308;
  if (cRam0141e3f4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar2;
    uVar2 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar2;
    cRam0141e3f4 = '\x01';
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    UserState::SetDiscountStatus(*(int *)(iVar3 + 0x10),0,0);
    if (*(int *)(iVar3 + 0x10) != 0) {
      UserState::SetDiscountTime(*(int *)(iVar3 + 0x10),*(undefined4 *)PTR_DAT_0127e640,0);
      if (*(int *)(iVar3 + 0x10) != 0) {
        UserState::SetShowNotify(*(int *)(iVar3 + 0x10),0,0);
        if (*(int *)(iVar3 + 0x10) != 0) {
          UserState::SetDiscountWeapon(*(int *)(iVar3 + 0x10),0xffffffff,0);
          if (*(int *)(iVar3 + 0x10) != 0) {
            UserState::SetGameTime(*(int *)(iVar3 + 0x10),0,0);
            iVar7 = *(int *)PTR_DAT_0127f030;
            if (cRam01424638 == '\0') {
              uVar2 = func_0x00e8f1d0(0x7c5,iVar7,0);
              *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
              cRam01424638 = '\x01';
            }
            if (iVar7 == 0) {
              uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
            }
            else {
              func_0x00e97d5c(&uStack_328,3,iVar7);
              uVar2 = (*(code *)*puStack_324)(uStack_328);
            }
            if (pcRam014249d8 == (code *)0x0) {
              pcRam014249d8 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                          );
            }
            (*pcRam014249d8)(0,uVar2,0);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool NavigationMenuUI__IsWorkingIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e5780

undefined1 NavigationMenuUI::IsWorkingIAP(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  return *(undefined1 *)(iVar1 + 0x20);
}



// void NavigationMenuUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f3ad0

void NavigationMenuUI::_cctor(void)

{
  int iVar1;
  
  if (cRam0141e484 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee64;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x394);
    *(int *)PTR_DAT_0127ee64 = iVar1;
    cRam0141e484 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined1 *)(iVar1 + 1) = 3;
  *(undefined4 *)(iVar1 + 4) = 0x5d;
  return;
}



// void NavigationMenuUI__Update (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f3b1c

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NavigationMenuUI::Update(undefined *param_1)

{
  bool bVar1;
  byte bVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  longlong *plVar10;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined *puVar11;
  undefined4 uVar12;
  undefined *unaff_r8;
  int extraout_r12;
  uint in_fpscr;
  float fVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar14;
  undefined4 extraout_s1_01;
  float fVar15;
  uint uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined4 *puStack_670;
  undefined4 *puStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 *puStack_644;
  undefined4 uStack_640;
  undefined4 *puStack_63c;
  int iStack_638;
  undefined1 auStack_634 [4];
  undefined4 uStack_630;
  undefined *puStack_61c;
  int iStack_618;
  int ***pppiStack_614;
  int iStack_610;
  undefined1 *puStack_60c;
  undefined4 uStack_600;
  uint uStack_5fc;
  undefined4 uStack_5f8;
  float fStack_5f4;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  int **ppiStack_5a8;
  undefined4 uStack_5a4;
  undefined1 auStack_5a0 [12];
  int iStack_594;
  undefined4 *puStack_590;
  undefined4 *puStack_58c;
  undefined4 uStack_588;
  undefined4 *puStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  undefined4 uStack_570;
  undefined4 *puStack_56c;
  int iStack_568;
  undefined1 auStack_564 [4];
  undefined4 uStack_560;
  undefined *puStack_54c;
  int iStack_548;
  int **ppiStack_544;
  int iStack_540;
  undefined1 *puStack_53c;
  undefined4 uStack_530;
  uint uStack_52c;
  undefined4 uStack_528;
  float fStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  int *piStack_4d8;
  undefined4 uStack_4d4;
  undefined *puStack_4d0;
  longlong *plStack_4cc;
  int aiStack_4c8 [2];
  undefined *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4a4;
  longlong lStack_4a0;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  float fStack_484;
  undefined4 uStack_480;
  uint uStack_47c;
  undefined4 uStack_478;
  float fStack_474;
  longlong lStack_470;
  undefined8 uStack_468;
  undefined4 uStack_460;
  uint uStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  float fStack_444;
  undefined4 uStack_440;
  uint uStack_43c;
  undefined4 uStack_438;
  float fStack_434;
  undefined4 uStack_430;
  uint uStack_42c;
  undefined4 uStack_428;
  float fStack_424;
  longlong lStack_420;
  undefined8 uStack_418;
  undefined4 uStack_410;
  uint uStack_40c;
  undefined4 uStack_408;
  float fStack_404;
  undefined4 uStack_400;
  uint uStack_3fc;
  undefined4 uStack_3f8;
  float fStack_3f4;
  undefined4 uStack_3f0;
  uint uStack_3ec;
  undefined4 uStack_3e8;
  float fStack_3e4;
  undefined4 uStack_3e0;
  uint uStack_3dc;
  undefined4 uStack_3d8;
  float fStack_3d4;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  undefined4 uStack_3c8;
  float fStack_3c4;
  longlong lStack_3c0;
  undefined8 uStack_3b8;
  undefined4 uStack_3b0;
  uint uStack_3ac;
  undefined4 uStack_3a8;
  float fStack_3a4;
  undefined4 uStack_3a0;
  uint uStack_39c;
  undefined4 uStack_398;
  float fStack_394;
  undefined4 uStack_390;
  uint uStack_38c;
  undefined4 uStack_388;
  float fStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  float fStack_374;
  longlong lStack_370;
  undefined8 uStack_368;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  float fStack_354;
  undefined4 uStack_350;
  uint uStack_34c;
  undefined4 uStack_348;
  float fStack_344;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  float fStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  float fStack_324;
  undefined4 uStack_320;
  uint uStack_31c;
  undefined4 uStack_318;
  float fStack_314;
  longlong lStack_310;
  undefined8 uStack_308;
  undefined4 uStack_300;
  uint uStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  uint uStack_2ec;
  undefined4 uStack_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2d4;
  undefined4 uStack_2d0;
  uint uStack_2cc;
  undefined4 uStack_2c8;
  float fStack_2c4;
  undefined4 uStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  float fStack_2b4;
  undefined4 uStack_2b0;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  float fStack_2a4;
  longlong lStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  undefined4 uStack_260;
  uint uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  float fStack_244;
  longlong lStack_240;
  undefined8 uStack_238;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  float fStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  float fStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  longlong lStack_200;
  undefined8 uStack_1f8;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  float fStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  float fStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  longlong lStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  longlong lStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  if (cRam0141e490 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    cRam0141e490 = '\x01';
  }
  uVar7 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_50 = 0;
  plVar10 = (longlong *)&uStack_130;
  uStack_60 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_b0 = 0;
  lStack_c0 = (ulonglong)uVar16 << 0x20;
  uStack_b8 = CONCAT44(fVar18,uVar17);
  uStack_d0 = 0;
  uStack_e0 = 0;
  uStack_f0 = 0;
  uStack_100 = 0;
  uStack_110 = 0;
  lStack_120 = (ulonglong)uVar16 << 0x20;
  uStack_118 = CONCAT44(fVar18,uVar17);
  uStack_140 = 0;
  uStack_150 = 0;
  uStack_160 = 0;
  lStack_170 = (ulonglong)uVar16 << 0x20;
  uStack_168 = CONCAT44(fVar18,uVar17);
  uStack_180 = 0;
  uStack_190 = 0;
  uStack_1a0 = 0;
  lStack_1b0 = (ulonglong)uVar16 << 0x20;
  uStack_1a8 = CONCAT44(fVar18,uVar17);
  uStack_1c0 = 0;
  uStack_1d0 = 0;
  uStack_1e0 = 0;
  uStack_1f0 = 0;
  lStack_200 = (ulonglong)uVar16 << 0x20;
  uStack_1f8 = CONCAT44(fVar18,uVar17);
  uStack_210 = 0;
  uStack_220 = 0;
  uStack_230 = 0;
  lStack_240 = (ulonglong)uVar16 << 0x20;
  uStack_238 = CONCAT44(fVar18,uVar17);
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_130 = 0;
  uStack_22c = uVar16;
  uStack_228 = uVar17;
  fStack_224 = fVar18;
  uStack_21c = uVar16;
  uStack_218 = uVar17;
  fStack_214 = fVar18;
  uStack_20c = uVar16;
  uStack_208 = uVar17;
  fStack_204 = fVar18;
  uStack_1ec = uVar16;
  uStack_1e8 = uVar17;
  fStack_1e4 = fVar18;
  uStack_1dc = uVar16;
  uStack_1d8 = uVar17;
  fStack_1d4 = fVar18;
  uStack_1cc = uVar16;
  uStack_1c8 = uVar17;
  fStack_1c4 = fVar18;
  uStack_1bc = uVar16;
  uStack_1b8 = uVar17;
  fStack_1b4 = fVar18;
  uStack_19c = uVar16;
  uStack_198 = uVar17;
  fStack_194 = fVar18;
  uStack_18c = uVar16;
  uStack_188 = uVar17;
  fStack_184 = fVar18;
  uStack_17c = uVar16;
  uStack_178 = uVar17;
  fStack_174 = fVar18;
  uStack_15c = uVar16;
  uStack_158 = uVar17;
  fStack_154 = fVar18;
  uStack_14c = uVar16;
  uStack_148 = uVar17;
  fStack_144 = fVar18;
  uStack_13c = uVar16;
  uStack_138 = uVar17;
  fStack_134 = fVar18;
  uStack_12c = uVar16;
  uStack_128 = uVar17;
  fStack_124 = fVar18;
  uStack_10c = uVar16;
  uStack_108 = uVar17;
  fStack_104 = fVar18;
  uStack_fc = uVar16;
  uStack_f8 = uVar17;
  fStack_f4 = fVar18;
  uStack_ec = uVar16;
  uStack_e8 = uVar17;
  fStack_e4 = fVar18;
  uStack_dc = uVar16;
  uStack_d8 = uVar17;
  fStack_d4 = fVar18;
  uStack_cc = uVar16;
  uStack_c8 = uVar17;
  fStack_c4 = fVar18;
  uStack_ac = uVar16;
  uStack_a8 = uVar17;
  fStack_a4 = fVar18;
  uStack_9c = uVar16;
  uStack_98 = uVar17;
  fStack_94 = fVar18;
  uStack_8c = uVar16;
  uStack_88 = uVar17;
  fStack_84 = fVar18;
  uStack_7c = uVar16;
  uStack_78 = uVar17;
  fStack_74 = fVar18;
  uStack_6c = uVar16;
  uStack_68 = uVar17;
  fStack_64 = fVar18;
  uStack_5c = uVar16;
  uStack_58 = uVar17;
  fStack_54 = fVar18;
  iVar8 = Res2DManager::GetInstance(0,0);
  puVar11 = param_1;
  if (iVar8 != 0) {
    puVar11 = *(undefined **)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && puVar11 != (undefined *)0x0) {
    if (*(uint *)(puVar11 + 0xc) < 0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = *(undefined **)(puVar11 + 0x48);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    puVar11 = param_1;
    if (iVar8 != 0) {
      iVar8 = GameApp::GetUserState(iVar8,0);
      if (iVar8 != 0) {
        iVar8 = UserState::GetRank(iVar8,0);
        if (iVar8 != 0) {
          bVar2 = *(byte *)(iVar8 + 0x10);
          if ((uint)bVar2 != (uint)(byte)param_1[0xb5]) {
            param_1[0xb5] = bVar2;
            if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f86ea;
            puStack_4c0 = (undefined *)0x0;
            UIImage::SetTexture(*(int *)(param_1 + 0x50),unaff_r8,0,bVar2 + 0x15);
          }
          uVar5 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          switch(param_1[0xb4]) {
          case 0:
code_r0x001f8544:
            param_1[0xb4] = 4;
            break;
          case 1:
            if (*(int *)(param_1 + 0x44) == 0) goto LAB_001f86ea;
            UIControl::set_Visible(*(int *)(param_1 + 0x44),1,0);
            break;
          case 2:
            UIControl::get_Rect(&uStack_250,param_1,0);
            uStack_70 = uStack_250;
            uStack_6c = uStack_24c;
            uStack_68 = uStack_248;
            fStack_64 = fStack_244;
            uVar5 = UnityEngine.Rect::get_y(&uStack_70,0);
            UIControl::get_Rect(&uStack_260,param_1,0);
            uStack_80 = uStack_260;
            uStack_7c = uStack_25c;
            uStack_78 = uStack_258;
            fStack_74 = fStack_254;
            uVar9 = UnityEngine.Rect::get_height(&uStack_80,0);
            puVar11 = PTR_DAT_0127ccd8;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            uVar21 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(uVar9,uVar9),2);
            if (*(float *)(*(int *)(iVar8 + 0x50) + 0xc) < (float)uVar21) {
              UIControl::get_Rect(&uStack_270,param_1,0);
              uStack_90 = uStack_270;
              uStack_8c = uStack_26c;
              uStack_88 = uStack_268;
              fStack_84 = fStack_264;
              unaff_r8 = (undefined *)UnityEngine.Rect::get_x(&uStack_90,0);
              UIControl::get_Rect(&uStack_280,param_1,0);
              uStack_a0 = uStack_280;
              uStack_9c = uStack_27c;
              uStack_98 = uStack_278;
              fStack_94 = fStack_274;
              uVar5 = UnityEngine.Rect::get_y(&uStack_a0,0);
              UIControl::get_Rect(&uStack_290,param_1,0);
              uStack_b0 = uStack_290;
              uStack_ac = uStack_28c;
              uStack_a8 = uStack_288;
              fStack_a4 = fStack_284;
              uVar9 = UnityEngine.Rect::get_width(&uStack_b0,0);
              UIControl::get_Rect(&lStack_2a0,param_1,0);
              unaff_d10 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,_UNK_001f81bc),2
                                        );
              lStack_c0 = lStack_2a0;
              uStack_b8 = uStack_298;
              puStack_4c0 = (undefined *)UnityEngine.Rect::get_height(&lStack_c0,0);
              uStack_4bc = 0;
              uStack_2b0 = uVar7;
              uStack_2ac = uVar16;
              uStack_2a8 = uVar17;
              fStack_2a4 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_2b0,unaff_r8,(int)unaff_d10,uVar9);
              puStack_4c0 = (undefined *)fStack_2a4;
              set_Rect(param_1,uStack_2b0,uStack_2ac,uStack_2a8);
            }
            UIControl::get_Rect(&uStack_2c0,param_1,0);
            uStack_d0 = uStack_2c0;
            uStack_cc = uStack_2bc;
            uStack_c8 = uStack_2b8;
            fStack_c4 = fStack_2b4;
            plVar10 = (longlong *)UnityEngine.Rect::get_y(&uStack_d0,0);
            UIControl::get_Rect(&uStack_2d0,param_1,0);
            uStack_e0 = uStack_2d0;
            uStack_dc = uStack_2cc;
            uStack_d8 = uStack_2c8;
            fStack_d4 = fStack_2c4;
            uVar5 = UnityEngine.Rect::get_height(&uStack_e0,0);
            iVar8 = *(int *)puVar11;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            uVar21 = FloatVectorAdd(CONCAT44(plVar10,plVar10),CONCAT44(uVar5,uVar5),2);
            if ((float)uVar21 <= *(float *)(*(int *)(iVar8 + 0x50) + 0xc)) {
              UIControl::get_Rect(&uStack_2e0,param_1,0);
              uStack_f0 = uStack_2e0;
              uStack_ec = uStack_2dc;
              uStack_e8 = uStack_2d8;
              fStack_e4 = fStack_2d4;
              unaff_r8 = (undefined *)UnityEngine.Rect::get_x(&uStack_f0,0);
              iVar8 = *(int *)puVar11;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar11;
              }
              uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
              UIControl::get_Rect(&uStack_2f0,param_1,0);
              uStack_100 = uStack_2f0;
              uStack_fc = uStack_2ec;
              uStack_f8 = uStack_2e8;
              fStack_f4 = fStack_2e4;
              plVar10 = (longlong *)UnityEngine.Rect::get_height(&uStack_100,0);
              UIControl::get_Rect(&uStack_300,param_1,0);
              uStack_110 = uStack_300;
              uStack_10c = uStack_2fc;
              uStack_108 = uStack_2f8;
              fStack_104 = fStack_2f4;
              uVar5 = UnityEngine.Rect::get_width(&uStack_110,0);
              UIControl::get_Rect(&lStack_310,param_1,0);
              unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),
                                         CONCAT44(plVar10,plVar10),2,0x20);
              lStack_120 = lStack_310;
              uStack_118 = uStack_308;
              puStack_4c0 = (undefined *)UnityEngine.Rect::get_height(&lStack_120,0);
              uStack_4bc = 0;
              uStack_320 = uVar7;
              uStack_31c = uVar16;
              uStack_318 = uVar17;
              fStack_314 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_320,unaff_r8,(int)unaff_d10,uVar5);
              puStack_4c0 = (undefined *)fStack_314;
              set_Rect(param_1,uStack_320,uStack_31c,uStack_318);
              param_1[0xb4] = 1;
            }
            break;
          case 3:
            UIControl::get_Rect(&uStack_330,param_1,0);
            uStack_130 = uStack_330;
            uStack_12c = uStack_32c;
            uStack_128 = uStack_328;
            fStack_124 = fStack_324;
            uVar9 = UnityEngine.Rect::get_y(plVar10,0);
            puVar11 = PTR_DAT_0127ee64;
            iVar8 = *(int *)PTR_DAT_0127ee64;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            unaff_r8 = PTR_DAT_0127ccd8;
            iVar6 = *(int *)PTR_DAT_0127ccd8;
            uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)unaff_r8;
            }
            uVar21 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar21,2);
            if ((float)uVar21 < *(float *)(*(int *)(iVar6 + 0x50) + 0xc)) {
              UIControl::get_Rect(&uStack_340,param_1,0);
              uStack_140 = uStack_340;
              uStack_13c = uStack_33c;
              uStack_138 = uStack_338;
              fStack_134 = fStack_334;
              uStack_4a4 = UnityEngine.Rect::get_x(&uStack_140,0);
              UIControl::get_Rect(&uStack_350,param_1,0);
              uStack_150 = uStack_350;
              uStack_14c = uStack_34c;
              uStack_148 = uStack_348;
              fStack_144 = fStack_344;
              uVar9 = UnityEngine.Rect::get_y(&uStack_150,0);
              UIControl::get_Rect(&uStack_360,param_1,0);
              uStack_160 = uStack_360;
              uStack_15c = uStack_35c;
              uStack_158 = uStack_358;
              fStack_154 = fStack_354;
              uVar12 = UnityEngine.Rect::get_width(&uStack_160,0);
              UIControl::get_Rect(&lStack_370,param_1,0);
              unaff_d10 = FloatVectorAdd(CONCAT44(uVar9,uVar9),
                                         CONCAT44(extraout_s1_00,_UNK_001f81c0),2);
              lStack_170 = lStack_370;
              uStack_168 = uStack_368;
              puStack_4c0 = (undefined *)UnityEngine.Rect::get_height(&lStack_170,0);
              uStack_4bc = 0;
              uStack_380 = uVar7;
              uStack_37c = uVar16;
              uStack_378 = uVar17;
              fStack_374 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_380,uStack_4a4,(int)unaff_d10,uVar12);
              puStack_4c0 = (undefined *)fStack_374;
              set_Rect(param_1,uStack_380,uStack_37c,uStack_378);
            }
            UIControl::get_Rect(&uStack_390,param_1,0);
            uStack_180 = uStack_390;
            uStack_17c = uStack_38c;
            uStack_178 = uStack_388;
            fStack_174 = fStack_384;
            plVar10 = (longlong *)UnityEngine.Rect::get_y(&uStack_180,0);
            iVar8 = *(int *)puVar11;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            iVar6 = *(int *)unaff_r8;
            uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)unaff_r8;
            }
            uVar21 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(plVar10,plVar10),uVar21,2);
            if (*(float *)(*(int *)(iVar6 + 0x50) + 0xc) <= (float)uVar21) {
              UIControl::get_Rect(&uStack_3a0,param_1,0);
              uStack_190 = uStack_3a0;
              uStack_18c = uStack_39c;
              uStack_188 = uStack_398;
              fStack_184 = fStack_394;
              uStack_4a4 = UnityEngine.Rect::get_x(&uStack_190,0);
              iVar8 = *(int *)unaff_r8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)unaff_r8;
              }
              iVar6 = *(int *)puVar11;
              uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar11;
              }
              unaff_d11 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4));
              UIControl::get_Rect(&uStack_3b0,param_1,0);
              uStack_1a0 = uStack_3b0;
              uStack_19c = uStack_3ac;
              uStack_198 = uStack_3a8;
              fStack_194 = fStack_3a4;
              uVar5 = UnityEngine.Rect::get_width(&uStack_1a0,0);
              plVar10 = &lStack_3c0;
              UIControl::get_Rect(plVar10,param_1,0);
              uVar21 = FixedToFP(unaff_d11,0,0,0,0x20);
              lStack_1b0 = lStack_3c0;
              uStack_1a8 = uStack_3b8;
              unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),uVar21,
                                         2,0x20);
              unaff_r8 = (undefined *)UnityEngine.Rect::get_height(&lStack_1b0,0);
              uStack_4bc = 0;
              puStack_4c0 = unaff_r8;
              uStack_3d0 = uVar7;
              uStack_3cc = uVar16;
              uStack_3c8 = uVar17;
              fStack_3c4 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_3d0,uStack_4a4,(int)unaff_d10,uVar5);
              puStack_4c0 = (undefined *)fStack_3c4;
              set_Rect(param_1,uStack_3d0,uStack_3cc,uStack_3c8);
              goto code_r0x001f8544;
            }
            break;
          case 4:
            if (*(int *)(param_1 + 0x44) == 0) goto LAB_001f86ea;
            unaff_r8 = (undefined *)0x0;
            UIControl::set_Visible(*(int *)(param_1 + 0x44),0,0);
            puVar11 = PTR_DAT_0127c1ec;
            if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_48c,0,0);
            plVar10 = (longlong *)(param_1 + 0xc0);
            uStack_4bc = (undefined4)*plVar10;
            uStack_4b8 = *(undefined4 *)(param_1 + 0xc4);
            uStack_4b4 = *(undefined4 *)(param_1 + 200);
            puStack_4c0 = (undefined *)fStack_484;
            uStack_4b0 = 0;
            System.DateTime::op_Subtraction(&uStack_494,0,uStack_48c,uStack_488);
            uStack_4c = uStack_490;
            uStack_50 = uStack_494;
            dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_50,0);
            fVar15 = fRam001f86f8;
            fVar3 = _UNK_001f81c4;
            dVar19 = (double)VectorUnsignedToFloat
                                       ((uint)(byte)param_1[0xcd],(byte)(in_fpscr >> 0x16) & 3);
            if (dVar19 <= dVar20) {
              uVar14 = (ulonglong)CONCAT14(param_1[0xcd],*(undefined4 *)(param_1 + 0xb8));
              if (param_1[0xbc] == '\0') {
                uVar21 = FloatVectorAdd(uVar14,0xc1200000c1200000,2);
                fVar13 = (float)uVar21;
                bVar1 = fVar13 < fRam001f86f8;
                *(float *)(param_1 + 0xb8) = fVar13;
                if (bVar1) {
                  param_1[0xbc] = 1;
                  *(undefined4 *)(param_1 + 0xb8) = 0x42480000;
                  goto code_r0x001f8576;
                }
              }
              else {
                uVar21 = FloatVectorAdd(uVar14,0x4120000041200000,2);
                fVar13 = (float)uVar21;
                *(float *)(param_1 + 0xb8) = fVar13;
                if (fVar3 < fVar13) {
                  param_1[0xbc] = 0;
                  *(undefined4 *)(param_1 + 0xb8) = 0x437f0000;
                  param_1[0xcc] = param_1[0xcc] + '\x01';
                  fVar15 = fVar3;
code_r0x001f8576:
                  fVar13 = fVar15;
                }
              }
              if (4 < (byte)param_1[0xcc]) {
                if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&lStack_4a0,0,0);
                *(undefined4 *)(param_1 + 200) = uStack_498;
                fVar13 = fRam001f86f4;
                *plVar10 = lStack_4a0;
                param_1[0xcc] = 0;
                *(undefined4 *)(param_1 + 0xb8) = 0x437f0000;
                param_1[0xbc] = 0;
                param_1[0xcd] = 5;
                unaff_r8 = param_1;
              }
              plVar10 = (longlong *)0x0;
              puStack_4c0 = (undefined *)(fVar13 / fRam001f86f4);
              uStack_4bc = 0;
              UnityEngine.Color::_ctor(&uStack_60,0x3f800000,0x3f800000,0x3f800000);
              puVar11 = param_1;
              if (*(int *)(param_1 + 0x50) == 0) goto LAB_001f86ea;
              puStack_4c0 = (undefined *)fStack_54;
              uStack_4bc = 0;
              UIImage::SetColor(*(int *)(param_1 + 0x50),uStack_60,uStack_5c,uStack_58);
            }
            break;
          case 5:
            UIControl::get_Rect(&uStack_3e0,param_1,0);
            uStack_1c0 = uStack_3e0;
            uStack_1bc = uStack_3dc;
            uStack_1b8 = uStack_3d8;
            fStack_1b4 = fStack_3d4;
            uVar9 = UnityEngine.Rect::get_y(&uStack_1c0,0);
            puVar11 = PTR_DAT_0127ee64;
            iVar8 = *(int *)PTR_DAT_0127ee64;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            unaff_r8 = PTR_DAT_0127ccd8;
            iVar6 = *(int *)PTR_DAT_0127ccd8;
            uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)unaff_r8;
            }
            uVar21 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar21,2);
            if ((float)uVar21 < *(float *)(*(int *)(iVar6 + 0x50) + 0xc)) {
              UIControl::get_Rect(&uStack_3f0,param_1,0);
              uStack_1d0 = uStack_3f0;
              uStack_1cc = uStack_3ec;
              uStack_1c8 = uStack_3e8;
              fStack_1c4 = fStack_3e4;
              uStack_4a4 = UnityEngine.Rect::get_x(&uStack_1d0,0);
              UIControl::get_Rect(&uStack_400,param_1,0);
              uStack_1e0 = uStack_400;
              uStack_1dc = uStack_3fc;
              uStack_1d8 = uStack_3f8;
              fStack_1d4 = fStack_3f4;
              uVar9 = UnityEngine.Rect::get_y(&uStack_1e0,0);
              UIControl::get_Rect(&uStack_410,param_1,0);
              uStack_1f0 = uStack_410;
              uStack_1ec = uStack_40c;
              uStack_1e8 = uStack_408;
              fStack_1e4 = fStack_404;
              uVar12 = UnityEngine.Rect::get_width(&uStack_1f0,0);
              UIControl::get_Rect(&lStack_420,param_1,0);
              unaff_d10 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(extraout_s1_01,uRam001f86f0)
                                         ,2);
              lStack_200 = lStack_420;
              uStack_1f8 = uStack_418;
              puStack_4c0 = (undefined *)UnityEngine.Rect::get_height(&lStack_200,0);
              uStack_4bc = 0;
              uStack_430 = uVar7;
              uStack_42c = uVar16;
              uStack_428 = uVar17;
              fStack_424 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_430,uStack_4a4,(int)unaff_d10,uVar12);
              puStack_4c0 = (undefined *)fStack_424;
              set_Rect(param_1,uStack_430,uStack_42c,uStack_428);
            }
            UIControl::get_Rect(&uStack_440,param_1,0);
            uStack_210 = uStack_440;
            uStack_20c = uStack_43c;
            uStack_208 = uStack_438;
            fStack_204 = fStack_434;
            plVar10 = (longlong *)UnityEngine.Rect::get_y(&uStack_210,0);
            iVar8 = *(int *)puVar11;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar11;
            }
            iVar6 = *(int *)unaff_r8;
            uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)unaff_r8;
            }
            uVar21 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            uVar21 = FloatVectorAdd(CONCAT44(plVar10,plVar10),uVar21,2);
            if (*(float *)(*(int *)(iVar6 + 0x50) + 0xc) <= (float)uVar21) {
              UIControl::get_Rect(&uStack_450,param_1,0);
              uStack_220 = uStack_450;
              uStack_21c = uStack_44c;
              uStack_218 = uStack_448;
              fStack_214 = fStack_444;
              uStack_4a4 = UnityEngine.Rect::get_x(&uStack_220,0);
              iVar8 = *(int *)unaff_r8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)unaff_r8;
              }
              iVar6 = *(int *)puVar11;
              uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar11;
              }
              unaff_d11 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4));
              UIControl::get_Rect(&uStack_460,param_1,0);
              uStack_230 = uStack_460;
              uStack_22c = uStack_45c;
              uStack_228 = uStack_458;
              fStack_224 = fStack_454;
              uVar5 = UnityEngine.Rect::get_width(&uStack_230,0);
              plVar10 = &lStack_470;
              UIControl::get_Rect(plVar10,param_1,0);
              uVar21 = FixedToFP(unaff_d11,0,0,0,0x20);
              lStack_240 = lStack_470;
              uStack_238 = uStack_468;
              unaff_d10 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar9),uVar21,
                                         2,0x20);
              unaff_r8 = (undefined *)UnityEngine.Rect::get_height(&lStack_240,0);
              uStack_4bc = 0;
              puStack_4c0 = unaff_r8;
              uStack_480 = uVar7;
              uStack_47c = uVar16;
              uStack_478 = uVar17;
              fStack_474 = fVar18;
              UnityEngine.Rect::_ctor(&uStack_480,uStack_4a4,(int)unaff_d10,uVar5);
              puStack_4c0 = (undefined *)fStack_474;
              set_Rect(param_1,uStack_480,uStack_47c,uStack_478);
            }
          }
          puVar11 = param_1;
          if (*(int *)(param_1 + 0x40) != 0) {
            iVar8 = UIControl::get_Visible(*(int *)(param_1 + 0x40),0);
            if (iVar8 != 1) {
              return iVar8;
            }
            if (*(int *)(param_1 + 0x40) != 0) {
              func_0x00e97d5c(&uStack_48,6);
              iVar8 = (*(code *)*puStack_44)(uStack_48);
              return iVar8;
            }
          }
        }
      }
    }
  }
LAB_001f86ea:
  func_0x00e899f0();
  aiStack_4c8[0] = (int)(auStack_40 + 0x38) * (int)(auStack_40 + 0x38);
  iVar8 = -extraout_r1;
  aiStack_4c8[1] = 0x1f86ef;
  puStack_4d0 = puVar11;
  plStack_4cc = plVar10;
  if (*(int *)(iVar8 + 0x58) != 0) {
    UIControl::set_Visible(*(int *)(iVar8 + 0x58),extraout_r1,0);
    if (*(int *)(iVar8 + 0x5c) != 0) {
      UIControl::set_Visible(*(int *)(iVar8 + 0x5c),extraout_r1,0);
      if (*(int *)(iVar8 + 0x60) != 0) {
        UIControl::set_Visible(*(int *)(iVar8 + 0x60),extraout_r1,0);
        iVar8 = *(int *)(iVar8 + 100);
        if (iVar8 != 0) {
          *(char *)(iVar8 + 0x20) = (char)extraout_r1;
          return iVar8;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  cVar4 = cRam0141c690;
  uStack_4d4 = 0x1f873f;
  puStack_53c = auStack_5a0;
  iStack_548 = iRam000887fc + 0x885e4;
  puStack_54c = PTR____gxx_personality_sj0_0127c070;
  iStack_540 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_544 = &piStack_4d8;
  uStack_530 = uVar7;
  uStack_52c = uVar16;
  uStack_528 = uVar17;
  fStack_524 = fVar18;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  piStack_4d8 = aiStack_4c8;
  func_0x00e0bfbc(auStack_564);
  if (cVar4 == '\0') {
    uStack_560 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_560 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStack_560 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStack_560 = 0xffffffff;
  UIControl::Draw(iVar8,0);
  uStack_560 = 0xffffffff;
  iVar6 = UIControl::get_Visible(iVar8,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar8 + 0x34) == 0) {
      uStack_560 = 0xffffffff;
      func_0x00e899f0();
      uStack_560 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_560 = 0xffffffff;
      iVar8 = func_0x00085808(unaff_r8);
      cVar4 = cRam0141c65c;
      iStack_638 = (iVar8 - extraout_r12 * extraout_r12) * 0x20;
      uStack_5a4 = 0x887fb;
      pppiStack_614 = &ppiStack_5a8;
      puStack_60c = (undefined1 *)&puStack_670;
      iStack_618 = iRam00088aac + 0x8883e;
      puStack_61c = PTR____gxx_personality_sj0_0127c070;
      iStack_610 = (uRam00088ab0 | 1) + 0x88850;
      uStack_600 = uVar7;
      uStack_5fc = uVar16;
      uStack_5f8 = uVar17;
      fStack_5f4 = fVar18;
      uStack_5f0 = unaff_d10;
      uStack_5e8 = unaff_d11;
      ppiStack_5a8 = &piStack_4d8;
      func_0x00e0bfbc(auStack_634);
      if (cVar4 == '\0') {
        uStack_630 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar7;
        uStack_630 = 0xffffffff;
        uVar7 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar7;
        uStack_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar7;
        uStack_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar7;
        uStack_630 = 0xffffffff;
        uVar7 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar7;
        cRam0141c65c = '\x01';
      }
      uStack_654 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_650 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_658 = 0;
      uStack_630 = 0xffffffff;
      UIPanelX::Destory(iStack_638);
      if (*(int *)(iStack_638 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_638 + 0x50) != 0) {
          uStack_630 = 0xffffffff;
          func_0x00e97d5c(&uStack_640,7);
          uStack_630 = 0xffffffff;
          (*(code *)*puStack_63c)(uStack_640);
        }
        if (*(int *)(iStack_638 + 0x54) != 0) {
          uStack_630 = 0xffffffff;
          func_0x00e97d5c(&uStack_640,7);
          uStack_630 = 0xffffffff;
          (*(code *)*puStack_63c)(uStack_640);
        }
        iVar8 = func_0x00e0bfa4(auStack_634);
        return iVar8;
      }
      uStack_630 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_658,*(int *)(iStack_638 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_66c = (undefined4 *)PTR_DAT_0127d140;
      puStack_670 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_630 = 3;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_658,*puStack_66c);
        if (iVar8 != 1) break;
        uStack_630 = 4;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_658,*puStack_670);
        if (iVar8 != 0) {
          uStack_630 = 1;
          func_0x00e97d5c(&uStack_648,7);
          uStack_630 = 2;
          (*(code *)*puStack_644)(uStack_648);
        }
      }
      uStack_668 = uStack_658;
      uStack_664 = uStack_654;
      uStack_660 = uStack_650;
      uStack_65c = uStack_64c;
      uStack_630 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar8 == 0) {
        uStack_630 = 0xffffffff;
        func_0x00e899f0();
        uStack_630 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_630 = 0xffffffff;
        func_0x00e97d9c(&uStack_640,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_630 = 0xffffffff;
        (*(code *)*puStack_63c)(uStack_640);
        if (*(int *)(iStack_638 + 0x4c) != 0) {
          uStack_630 = 0xffffffff;
          func_0x00e97d5c(&uStack_640,0x17);
          uStack_630 = 0xffffffff;
          (*(code *)*puStack_63c)(uStack_640);
          goto LAB_00088a24;
        }
      }
      uStack_630 = 0xffffffff;
      func_0x00e899f0();
      uStack_630 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_560 = 0xffffffff;
    func_0x00e97d5c(&uStack_570,0x2b);
    uStack_560 = 0xffffffff;
    iStack_568 = (*(code *)*puStack_56c)(uStack_570);
    if (iStack_568 == 0) {
      uStack_560 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_58c = (undefined4 *)PTR_DAT_0127c754;
      puStack_590 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_560 = 9;
      func_0x00e97d9c(&uStack_578,1,*puStack_58c,iStack_568);
      uStack_560 = 10;
      iVar8 = (*(code *)*puStack_574)(uStack_578);
      puVar11 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStack_560 = 1;
      func_0x00e97d9c(&uStack_588,0,*puStack_58c,iStack_568);
      uStack_560 = 2;
      uVar7 = (*(code *)*puStack_584)(uStack_588);
      uStack_560 = 3;
      iVar8 = func_0x0008a690(uVar7,*puStack_590);
      if (iVar8 == 0) {
        uStack_560 = 4;
        func_0x00e899f0();
        iVar8 = extraout_r2;
      }
      uStack_560 = 5;
      iStack_594 = iVar8;
      iVar8 = UIControl::get_Visible(iVar8,0);
      if (iVar8 != 0) {
        uStack_560 = 6;
        func_0x00e97d5c(&uStack_580,5,iStack_594);
        uStack_560 = 7;
        (*(code *)*puStack_57c)(uStack_580);
      }
    }
    uStack_560 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_568,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_560 = 0xffffffff;
      func_0x00e97d9c(&uStack_570,0,*(undefined4 *)puVar11);
      uStack_560 = 0xffffffff;
      (*(code *)*puStack_56c)(uStack_570);
    }
  }
  iVar8 = func_0x00e0bfa4(auStack_564);
  return iVar8;
}



// void NavigationMenuUI__SetNavVisable (NavigationMenuUI_o* __this, bool bVisable, const MethodInfo* method);
// RVA 0x1f46fc

/* WARNING: Removing unreachable block (ram,0x000887b0) */

int NavigationMenuUI::SetNavVisable(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  undefined1 **ppuStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined1 auStack_18 [8];
  
  if (*(int *)(param_1 + 0x58) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x58),param_2,0);
    if (*(int *)(param_1 + 0x5c) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x5c),param_2,0);
      if (*(int *)(param_1 + 0x60) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x60),param_2,0);
        iVar5 = *(int *)(param_1 + 100);
        if (iVar5 != 0) {
          *(char *)(iVar5 + 0x20) = (char)param_2;
          return iVar5;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_a0 = 0xffffffff;
  UIControl::Draw(iVar5,0);
  uStack_a0 = 0xffffffff;
  iVar4 = UIControl::get_Visible(iVar5,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_a0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_a0 = 0xffffffff;
      iVar5 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_178 = (iVar5 - extraout_r12 * extraout_r12) * 0x20;
      uStack_e4 = 0x887fb;
      ppuStack_154 = &puStack_e8;
      puStack_14c = (undefined1 *)&puStack_1b0;
      iStack_158 = iRam00088aac + 0x8883e;
      puStack_15c = PTR____gxx_personality_sj0_0127c070;
      iStack_150 = (uRam00088ab0 | 1) + 0x88850;
      puStack_e8 = auStack_18;
      func_0x00e0bfbc(auStack_174);
      if (cVar2 == '\0') {
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_198 = 0;
      uStack_170 = 0xffffffff;
      UIPanelX::Destory(iStack_178);
      if (*(int *)(iStack_178 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_178 + 0x50) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        if (*(int *)(iStack_178 + 0x54) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        iVar5 = func_0x00e0bfa4(auStack_174);
        return iVar5;
      }
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_198,*(int *)(iStack_178 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1ac = (undefined4 *)PTR_DAT_0127d140;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_170 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,*puStack_1ac);
        if (iVar5 != 1) break;
        uStack_170 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_198,*puStack_1b0);
        if (iVar5 != 0) {
          uStack_170 = 1;
          func_0x00e97d5c(&uStack_188,7);
          uStack_170 = 2;
          (*(code *)*puStack_184)(uStack_188);
        }
      }
      uStack_1a8 = uStack_198;
      uStack_1a4 = uStack_194;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_170 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar5 == 0) {
        uStack_170 = 0xffffffff;
        func_0x00e899f0();
        uStack_170 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (*(int *)(iStack_178 + 0x4c) != 0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,0x17);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
          goto LAB_00088a24;
        }
      }
      uStack_170 = 0xffffffff;
      func_0x00e899f0();
      uStack_170 = 0xffffffff;
      func_0x00e0bfa0();
      return *(int *)(extraout_r2_00 + 0x11c);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x2b);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_a0 = 9;
      func_0x00e97d9c(&uStack_b8,1,*puStack_cc,iStack_a8);
      uStack_a0 = 10;
      iVar5 = (*(code *)*puStack_b4)(uStack_b8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_c4)(uStack_c8);
      uStack_a0 = 3;
      iVar5 = func_0x0008a690(uVar3,*puStack_d0);
      if (iVar5 == 0) {
        uStack_a0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r2;
      }
      uStack_a0 = 5;
      iStack_d4 = iVar5;
      iVar5 = UIControl::get_Visible(iVar5,0);
      if (iVar5 != 0) {
        uStack_a0 = 6;
        func_0x00e97d5c(&uStack_c0,5,iStack_d4);
        uStack_a0 = 7;
        (*(code *)*puStack_bc)(uStack_c0);
      }
    }
    uStack_a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar1);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
  }
  iVar5 = func_0x00e0bfa4(auStack_a4);
  return iVar5;
}



// void NavigationMenuUI__Draw (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f4740

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 NavigationMenuUI::Draw(int param_1)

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



// bool NavigationMenuUI__HandleInput (NavigationMenuUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1f4748

undefined1 *
NavigationMenuUI::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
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
  
  cVar1 = *(char *)(param_1 + 0xb4);
  if (cVar1 == '\x01') {
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    puStack_2c = (undefined4 *)0x0;
    iVar3 = UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      return (undefined1 *)0x0;
    }
    return (undefined1 *)0x1;
  }
  if (cVar1 == '\x05') {
    uVar6 = param_5;
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x00e97d5c(&uStack_28,8);
      uStack_40 = param_5;
      uStack_3c = param_6;
      uStack_38 = param_7;
      uStack_34 = param_8;
      uStack_30 = param_9;
      puStack_2c = puStack_24;
      (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
      return (undefined1 *)0x0;
    }
  }
  else {
    if (cVar1 != '\x04') {
      return (undefined1 *)0x0;
    }
    uVar6 = param_9;
    if (*(int *)(param_1 + 0x4c) != 0) {
      func_0x00e97d5c(&uStack_28,8);
      uStack_40 = param_5;
      uStack_3c = param_6;
      uStack_38 = param_7;
      uStack_34 = param_8;
      uStack_30 = param_9;
      puStack_2c = puStack_24;
      (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
      return (undefined1 *)0x0;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_44 = 0x1f8805;
  uStack_4c = param_5;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (((*(int *)(iVar3 + 0x44) != 0) &&
      (UIControl::set_Visible(*(int *)(iVar3 + 0x44),1,0), *(int *)(iVar3 + 0x40) != 0)) &&
     (IAPUI::Create(), *(int *)(iVar3 + 0x40) != 0)) {
    func_0x00e97d5c(&uStack_54,0xe);
    (*(code *)*puStack_50)(uStack_54);
    *(undefined1 *)(iVar3 + 0xb4) = 5;
    puVar4 = (undefined1 *)SetNavVisable(iVar3,0);
    return puVar4;
  }
  uVar8 = func_0x00e899f0();
  puVar4 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  uStack_58 = 0x1f884b;
  uStack_6c = uVar6;
  iStack_68 = iVar3;
  uStack_64 = param_3;
  uStack_60 = param_2;
  ppiStack_5c = &piStack_48;
  if (cRam0141e494 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    uVar6 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar6;
    cRam0141e494 = '\x01';
  }
  if (puVar4 == *(undefined1 **)(iVar5 + 0x4c)) {
    puVar4 = (undefined1 *)(uint)*(byte *)(iVar5 + 0xb4);
    if (puVar4 == (undefined1 *)0x1) {
      *(undefined1 *)(iVar5 + 0xb4) = 3;
      if (*(int *)(iVar5 + 8) == 0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar3;
          cRam0141e49c = '\x01';
        }
        puVar4 = *(undefined1 **)(iVar3 + 0x50);
        *puVar4 = 5;
        return puVar4;
      }
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,iVar5,1,0,0,puStack_70);
      if (*(int *)(iVar5 + 0x44) == 0) goto LAB_001f8ce4;
      UIControl::set_Visible(*(int *)(iVar5 + 0x44),1,0);
      iVar3 = AudioManager::GetInstance(0,0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_001f8ce4;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    }
    else {
      if (puVar4 != (undefined1 *)0x4) {
        return puVar4;
      }
      *(undefined1 *)(iVar5 + 0xb4) = 2;
      if ((*(int *)(iVar5 + 0x44) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar5 + 0x44),0,0), *(int *)(iVar5 + 8) == 0))
      goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_70)(uStack_74,iVar5,0,0,0,puStack_70);
      iVar3 = AudioManager::GetInstance(0,0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_001f8ce4;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
    }
    puVar4 = (undefined1 *)AudioManager::PlaySound(iVar3,uVar6,0);
  }
  else {
    if (puVar4 == *(undefined1 **)(iVar5 + 0x58)) {
      iVar3 = AudioManager::GetInstance(0,0);
      puVar2 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar3 == 0) ||
         (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0),
         *(int *)(iVar5 + 8) == 0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = 4;
      pcVar7 = (code *)*puStack_70;
    }
    else {
      if (puVar4 == *(undefined1 **)(iVar5 + 0x5c)) {
        if (*(int *)(iVar5 + 8) != 0) {
          func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_70)(uStack_74,iVar5,5,0,0,puStack_70);
          iVar3 = AudioManager::GetInstance(0,0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar3 != 0) {
            AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
            puVar4 = (undefined1 *)UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f164,0);
            return puVar4;
          }
        }
        goto LAB_001f8ce4;
      }
      if (puVar4 == *(undefined1 **)(iVar5 + 0x60)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0),
           *(int *)(iVar5 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar6 = 3;
        pcVar7 = (code *)*puStack_70;
      }
      else if (puVar4 == *(undefined1 **)(iVar5 + 100)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0),
           *(int *)(iVar5 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar6 = 2;
        pcVar7 = (code *)*puStack_70;
      }
      else {
        if (puVar4 == *(undefined1 **)(iVar5 + 0x54)) {
          iVar3 = AudioManager::GetInstance(0,0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (((iVar3 != 0) &&
              (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0),
              *(int *)(iVar5 + 0x40) != 0)) && (IAPUI::Create(), *(int *)(iVar5 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_74,0xe);
            (*(code *)*puStack_70)(uStack_74);
            *(undefined1 *)(iVar5 + 0xb4) = 5;
            puVar4 = (undefined1 *)SetNavVisable(iVar5,0);
            return puVar4;
          }
          goto LAB_001f8ce4;
        }
        if (puVar4 != *(undefined1 **)(iVar5 + 0x40)) {
          return *(undefined1 **)(iVar5 + 0x40);
        }
        iVar3 = AudioManager::GetInstance(0,0);
        puVar2 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar3 == 0) goto LAB_001f8ce4;
        AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar2 + 0x50),0);
        *(undefined1 *)(iVar5 + 0xb4) = 4;
        SetNavVisable(iVar5,1);
        if (*(int *)(iVar5 + 8) == 0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar6 = 1;
        pcVar7 = (code *)*puStack_70;
      }
    }
    puVar4 = (undefined1 *)(*pcVar7)(uStack_74,iVar5,uVar6,0,0,puStack_70);
  }
  return puVar4;
}



// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1f4804

void NavigationMenuUI::ShowIAP(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (((*(int *)(param_1 + 0x44) != 0) &&
      (UIControl::set_Visible(*(int *)(param_1 + 0x44),1,0), *(int *)(param_1 + 0x40) != 0)) &&
     (IAPUI::Create(), *(int *)(param_1 + 0x40) != 0)) {
    func_0x00e97d5c(&uStack_14,0xe);
    (*(code *)*puStack_10)(uStack_14);
    *(undefined1 *)(param_1 + 0xb4) = 5;
    SetNavVisable(param_1,0);
    return;
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
  }
  if (iVar3 == *(int *)(iVar4 + 0x4c)) {
    if (*(char *)(iVar4 + 0xb4) == '\x01') {
      *(undefined1 *)(iVar4 + 0xb4) = 3;
      if (*(int *)(iVar4 + 8) == 0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar4;
          cRam0141e49c = '\x01';
        }
        **(undefined1 **)(iVar4 + 0x50) = 5;
        return;
      }
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,iVar4,1,0,0,puStack_30);
      if (*(int *)(iVar4 + 0x44) == 0) goto LAB_001f8ce4;
      UIControl::set_Visible(*(int *)(iVar4 + 0x44),1,0);
      iVar4 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) goto LAB_001f8ce4;
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    }
    else {
      if (*(char *)(iVar4 + 0xb4) != '\x04') {
        return;
      }
      *(undefined1 *)(iVar4 + 0xb4) = 2;
      if ((*(int *)(iVar4 + 0x44) == 0) ||
         (UIControl::set_Visible(*(int *)(iVar4 + 0x44),0,0), *(int *)(iVar4 + 8) == 0))
      goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_30)(uStack_34,iVar4,0,0,0,puStack_30);
      iVar4 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar4 == 0) goto LAB_001f8ce4;
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(iVar4,uVar2,0);
  }
  else {
    if (iVar3 == *(int *)(iVar4 + 0x58)) {
      iVar3 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar3 == 0) ||
         (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
         *(int *)(iVar4 + 8) == 0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar5 = (code *)*puStack_30;
    }
    else {
      if (iVar3 == *(int *)(iVar4 + 0x5c)) {
        if (*(int *)(iVar4 + 8) != 0) {
          func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_30)(uStack_34,iVar4,5,0,0,puStack_30);
          iVar4 = AudioManager::GetInstance(0,0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar4 != 0) {
            AudioManager::PlaySound(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f164,0);
            return;
          }
        }
        goto LAB_001f8ce4;
      }
      if (iVar3 == *(int *)(iVar4 + 0x60)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
           *(int *)(iVar4 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar5 = (code *)*puStack_30;
      }
      else if (iVar3 == *(int *)(iVar4 + 100)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
           *(int *)(iVar4 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar5 = (code *)*puStack_30;
      }
      else {
        if (iVar3 == *(int *)(iVar4 + 0x54)) {
          iVar3 = AudioManager::GetInstance(0,0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (((iVar3 != 0) &&
              (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
              *(int *)(iVar4 + 0x40) != 0)) && (IAPUI::Create(), *(int *)(iVar4 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_34,0xe);
            (*(code *)*puStack_30)(uStack_34);
            *(undefined1 *)(iVar4 + 0xb4) = 5;
            SetNavVisable(iVar4,0);
            return;
          }
          goto LAB_001f8ce4;
        }
        if (iVar3 != *(int *)(iVar4 + 0x40)) {
          return;
        }
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar3 == 0) goto LAB_001f8ce4;
        AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        *(undefined1 *)(iVar4 + 0xb4) = 4;
        SetNavVisable(iVar4,1);
        if (*(int *)(iVar4 + 8) == 0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar5 = (code *)*puStack_30;
      }
    }
    (*pcVar5)(uStack_34,iVar4,uVar2,0,0,puStack_30);
  }
  return;
}



// void NavigationMenuUI__HandleEvent (NavigationMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f484c

void NavigationMenuUI::HandleEvent(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e494 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4e2);
    *(undefined4 *)PTR_DAT_0127f164 = uVar2;
    cRam0141e494 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x4c)) {
    if (*(char *)(param_1 + 0xb4) == '\x01') {
      *(undefined1 *)(param_1 + 0xb4) = 3;
      if (*(int *)(param_1 + 8) == 0) {
LAB_001f8ce4:
        func_0x00e899f0();
        if (cRam0141e49c == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127ee68;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x3a0);
          *(int *)PTR_DAT_0127ee68 = iVar3;
          cRam0141e49c = '\x01';
        }
        **(undefined1 **)(iVar3 + 0x50) = 5;
        return;
      }
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,param_1,1,0,0,puStack_1c);
      if (*(int *)(param_1 + 0x44) == 0) goto LAB_001f8ce4;
      UIControl::set_Visible(*(int *)(param_1 + 0x44),1,0);
      iVar3 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_001f8ce4;
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    }
    else {
      if (*(char *)(param_1 + 0xb4) != '\x04') {
        return;
      }
      *(undefined1 *)(param_1 + 0xb4) = 2;
      if ((*(int *)(param_1 + 0x44) == 0) ||
         (UIControl::set_Visible(*(int *)(param_1 + 0x44),0,0), *(int *)(param_1 + 8) == 0))
      goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_1c)(uStack_20,param_1,0,0,0,puStack_1c);
      iVar3 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_001f8ce4;
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    }
    AudioManager::PlaySound(iVar3,uVar2,0);
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x58)) {
      iVar3 = AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((iVar3 == 0) ||
         (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
         *(int *)(param_1 + 8) == 0)) goto LAB_001f8ce4;
      func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar2 = 4;
      pcVar4 = (code *)*puStack_1c;
    }
    else {
      if (param_2 == *(int *)(param_1 + 0x5c)) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_1c)(uStack_20,param_1,5,0,0,puStack_1c);
          iVar3 = AudioManager::GetInstance(0,0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (iVar3 != 0) {
            AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f164,0);
            return;
          }
        }
        goto LAB_001f8ce4;
      }
      if (param_2 == *(int *)(param_1 + 0x60)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
           *(int *)(param_1 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 3;
        pcVar4 = (code *)*puStack_1c;
      }
      else if (param_2 == *(int *)(param_1 + 100)) {
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((iVar3 == 0) ||
           (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
           *(int *)(param_1 + 8) == 0)) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 2;
        pcVar4 = (code *)*puStack_1c;
      }
      else {
        if (param_2 == *(int *)(param_1 + 0x54)) {
          iVar3 = AudioManager::GetInstance(0,0);
          puVar1 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (((iVar3 != 0) &&
              (AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0),
              *(int *)(param_1 + 0x40) != 0)) && (IAPUI::Create(), *(int *)(param_1 + 0x40) != 0)) {
            func_0x00e97d5c(&uStack_20,0xe);
            (*(code *)*puStack_1c)(uStack_20);
            *(undefined1 *)(param_1 + 0xb4) = 5;
            SetNavVisable(param_1,0);
            return;
          }
          goto LAB_001f8ce4;
        }
        if (param_2 != *(int *)(param_1 + 0x40)) {
          return;
        }
        iVar3 = AudioManager::GetInstance(0,0);
        puVar1 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (iVar3 == 0) goto LAB_001f8ce4;
        AudioManager::PlaySound(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
        *(undefined1 *)(param_1 + 0xb4) = 4;
        SetNavVisable(param_1,1);
        if (*(int *)(param_1 + 8) == 0) goto LAB_001f8ce4;
        func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 1;
        pcVar4 = (code *)*puStack_1c;
      }
    }
    (*pcVar4)(uStack_20,param_1,uVar2,0,0,puStack_1c);
  }
  return;
}



