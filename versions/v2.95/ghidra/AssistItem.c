// AssistItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistItem___ctor (AssistItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x1897d0

void AssistItem::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141daac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141daac = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  Item::_ctor(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// bool AssistItem__Use (AssistItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x189884

undefined4 AssistItem::Use(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dab0 = '\x01';
  }
  if (param_2 == 0) {
LAB_0018d9a2:
    iVar4 = func_0x00e899f0();
    return *(undefined4 *)(iVar4 + 0x20);
  }
  uVar3 = 0;
  iVar4 = Player::InPlayingState(param_2,0);
  puVar2 = PTR_DAT_0127cb14;
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0018d9a2;
    iVar4 = GameMode::IsSingle(iVar4,0);
    if (iVar4 == 1) {
      func_0x00e97d5c(&uStack_28,5,param_1);
      (*(code *)*puStack_24)(uStack_28,param_2,0);
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + 0x20);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
      PlayerUseItemRequest::_ctor(uVar3,param_3,uVar1,0,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
      goto LAB_0018d9a2;
      NetworkManager::SendRequest(iVar4,uVar3,0);
    }
    uVar3 = 1;
  }
  return uVar3;
}



// void AssistItem__TakeEffect (AssistItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x1899ac

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ******* AssistItem::TakeEffect(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  int *******pppppppiVar3;
  int *piVar4;
  float fVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  undefined4 uVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int ******ppppppiVar13;
  int *****pppppiVar14;
  int *******pppppppiVar15;
  int ******ppppppiVar16;
  int *******pppppppiVar17;
  int ******ppppppiVar18;
  float fVar19;
  longlong *plVar20;
  int iVar21;
  int *******pppppppiVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar25;
  undefined4 extraout_r1_01;
  undefined1 *puVar26;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar27;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar28;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  code *pcVar29;
  int extraout_r2_06;
  int extraout_r2_07;
  undefined4 uVar30;
  int extraout_r2_08;
  int extraout_r2_09;
  int *******extraout_r3;
  undefined4 extraout_r3_00;
  int ******ppppppiVar31;
  undefined4 *unaff_r4;
  undefined8 *puVar32;
  int *******pppppppiVar33;
  int iVar34;
  int unaff_r5;
  int ******ppppppiVar35;
  int *******pppppppiVar36;
  int *******pppppppiVar37;
  bool bVar38;
  int *piVar39;
  undefined4 extraout_s0;
  undefined8 uVar40;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar41;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar42;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar43 [16];
  undefined1 in_q8 [16];
  undefined8 in_d18;
  undefined8 uVar44;
  undefined8 uVar45;
  longlong lVar46;
  double dVar47;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  longlong lStack_7c0;
  longlong lStack_7b8;
  undefined8 uStack_7b0;
  longlong lStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  longlong lStack_780;
  undefined8 uStack_778;
  longlong lStack_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined4 uStack_750;
  uint uStack_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  int *******pppppppiStack_740;
  int *******pppppppiStack_73c;
  int *******pppppppiStack_738;
  int *******pppppppiStack_734;
  int *******pppppppiStack_730;
  int *******pppppppiStack_72c;
  undefined8 **ppuStack_728;
  undefined4 uStack_724;
  int *******pppppppiStack_720;
  int *******pppppppiStack_71c;
  int *******pppppppiStack_718;
  int *******pppppppiStack_714;
  int *******pppppppiStack_710;
  int *******pppppppiStack_70c;
  int *******pppppppiStack_708;
  int *******pppppppiStack_704;
  int *******pppppppiStack_700;
  int *******pppppppiStack_6fc;
  int *******pppppppiStack_6f8;
  int *******pppppppiStack_6f4;
  int *******pppppppiStack_6f0;
  int *******pppppppiStack_6ec;
  int *******pppppppiStack_6e8;
  int *******pppppppiStack_6e4;
  int *******pppppppiStack_6e0;
  int *******pppppppiStack_6dc;
  int *******pppppppiStack_6d8;
  int *******pppppppiStack_6d4;
  int *******pppppppiStack_6d0;
  int *******pppppppiStack_6cc;
  int *******pppppppiStack_6c8;
  int *******pppppppiStack_6c4;
  int *******pppppppiStack_6c0;
  int *******pppppppiStack_6bc;
  int *******pppppppiStack_6b8;
  int *******pppppppiStack_6b4;
  int *******pppppppiStack_6b0;
  int *******pppppppiStack_6ac;
  undefined4 uStack_6a8;
  int *******pppppppiStack_69c;
  int *******pppppppiStack_698;
  int *******pppppppiStack_694;
  int *******pppppppiStack_690;
  int *******pppppppiStack_68c;
  int *******pppppppiStack_688;
  int *******pppppppiStack_684;
  int *******pppppppiStack_680;
  int *******pppppppiStack_67c;
  int *******pppppppiStack_678;
  int *******pppppppiStack_674;
  int *******pppppppiStack_670;
  int *******pppppppiStack_66c;
  int *******pppppppiStack_668;
  int *******pppppppiStack_664;
  int *******pppppppiStack_660;
  longlong *plStack_65c;
  int ******ppppppiStack_658;
  int *******pppppppiStack_654;
  int *******pppppppiStack_650;
  int *******pppppppiStack_64c;
  int *******pppppppiStack_648;
  int *******pppppppiStack_644;
  int *******pppppppiStack_640;
  int *******pppppppiStack_63c;
  int *******pppppppiStack_638;
  int *******pppppppiStack_634;
  int *******pppppppiStack_630;
  int *******pppppppiStack_62c;
  int *******pppppppiStack_628;
  int *******pppppppiStack_624;
  int *******pppppppiStack_620;
  int *******pppppppiStack_61c;
  int *******pppppppiStack_618;
  int *******pppppppiStack_614;
  int *******pppppppiStack_610;
  int *******pppppppiStack_60c;
  int *******pppppppiStack_608;
  int *******pppppppiStack_604;
  int *******pppppppiStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  int *******pppppppiStack_5f0;
  int *******pppppppiStack_5ec;
  int *******pppppppiStack_5e8;
  int *******pppppppiStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  int *******pppppppiStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  int *******pppppppiStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  int *******pppppppiStack_5b8;
  int *******pppppppiStack_5b4;
  int *******pppppppiStack_5b0;
  int *******pppppppiStack_5ac;
  int *******pppppppiStack_5a8;
  int *******pppppppiStack_5a4;
  int *******pppppppiStack_5a0;
  int *******pppppppiStack_59c;
  int *******pppppppiStack_598;
  int *******pppppppiStack_594;
  int *******pppppppiStack_590;
  int *******pppppppiStack_58c;
  int *******pppppppiStack_588;
  int *******pppppppiStack_584;
  int *******pppppppiStack_580;
  int *******pppppppiStack_57c;
  int *******pppppppiStack_578;
  undefined4 uStack_574;
  undefined4 *puStack_570;
  int *******pppppppiStack_56c;
  int *******pppppppiStack_568;
  int *******pppppppiStack_564;
  int *******pppppppiStack_560;
  int *******pppppppiStack_55c;
  int *******pppppppiStack_558;
  int *******pppppppiStack_554;
  int *******pppppppiStack_550;
  int *******pppppppiStack_54c;
  int *******pppppppiStack_548;
  int *******pppppppiStack_544;
  int *******pppppppiStack_540;
  int *******pppppppiStack_53c;
  int *******pppppppiStack_538;
  int *******pppppppiStack_534;
  int *******pppppppiStack_530;
  int *******pppppppiStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  int *******pppppppiStack_51c;
  int *******pppppppiStack_518;
  int *******pppppppiStack_514;
  int *******pppppppiStack_510;
  int *******pppppppiStack_50c;
  int *******pppppppiStack_508;
  int *******pppppppiStack_504;
  int *******pppppppiStack_500;
  int *******pppppppiStack_4fc;
  int *******pppppppiStack_4f8;
  int *******pppppppiStack_4f4;
  int *******pppppppiStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  int *******pppppppiStack_4e4;
  int *******pppppppiStack_4e0;
  int *******pppppppiStack_4dc;
  int *******pppppppiStack_4d8;
  int *******pppppppiStack_4d4;
  int *******pppppppiStack_4d0;
  int *******pppppppiStack_4cc;
  int *******pppppppiStack_4c8;
  int *******pppppppiStack_4c4;
  int *******pppppppiStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  int *******pppppppiStack_4b4;
  int *******pppppppiStack_4b0;
  int *******pppppppiStack_4ac;
  int *******pppppppiStack_4a8;
  int *******pppppppiStack_4a4;
  int *******pppppppiStack_4a0;
  int *******pppppppiStack_49c;
  int *******pppppppiStack_498;
  int *******pppppppiStack_494;
  int *******pppppppiStack_490;
  int *******pppppppiStack_48c;
  int *******pppppppiStack_488;
  int *******pppppppiStack_484;
  int *******pppppppiStack_480;
  int *******pppppppiStack_47c;
  int *******pppppppiStack_478;
  int *******pppppppiStack_474;
  int *******pppppppiStack_470;
  int *******pppppppiStack_46c;
  int *******pppppppiStack_468;
  int *******pppppppiStack_464;
  int *******pppppppiStack_460;
  int *******pppppppiStack_45c;
  int *******pppppppiStack_458;
  int *******pppppppiStack_454;
  int *******pppppppiStack_450;
  int *******pppppppiStack_44c;
  int *******pppppppiStack_448;
  int *******pppppppiStack_444;
  int *******pppppppiStack_440;
  int *******pppppppiStack_43c;
  int *******pppppppiStack_438;
  int *******pppppppiStack_434;
  int *******pppppppiStack_430;
  int *******pppppppiStack_42c;
  int *******pppppppiStack_428;
  int *******pppppppiStack_424;
  int *******pppppppiStack_420;
  int *******pppppppiStack_41c;
  int *******pppppppiStack_418;
  int *******pppppppiStack_414;
  int *******pppppppiStack_410;
  int *******pppppppiStack_40c;
  int *******pppppppiStack_408;
  int *******pppppppiStack_404;
  int *******pppppppiStack_400;
  int *******pppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  int *******pppppppiStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  int *******pppppppiStack_3e4;
  int *******pppppppiStack_3e0;
  int *******pppppppiStack_3dc;
  int *******pppppppiStack_3d8;
  int *******pppppppiStack_3d4;
  int *******pppppppiStack_3d0;
  int *******pppppppiStack_3cc;
  int *******pppppppiStack_3c8;
  int *******pppppppiStack_3c4;
  int *******pppppppiStack_3c0;
  int *******pppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  int *******pppppppiStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int *******pppppppiStack_3a8;
  int *******pppppppiStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  int *******pppppppiStack_390;
  undefined8 uStack_38c;
  int *******pppppppiStack_384;
  longlong lStack_380;
  int *******pppppppiStack_378;
  int *******pppppppiStack_374;
  int ******ppppppiStack_370;
  int *******pppppppiStack_36c;
  int *******pppppppiStack_368;
  int *******pppppppiStack_364;
  int *******pppppppiStack_360;
  int *******pppppppiStack_35c;
  int *******pppppppiStack_358;
  int *******pppppppiStack_354;
  int ******ppppppiStack_350;
  int *******pppppppiStack_34c;
  int *******pppppppiStack_348;
  int *******pppppppiStack_344;
  int ******ppppppiStack_340;
  int *******pppppppiStack_33c;
  int *******pppppppiStack_338;
  int *******pppppppiStack_334;
  int *******pppppppiStack_330;
  int *******pppppppiStack_32c;
  int *******pppppppiStack_328;
  int *******pppppppiStack_324;
  int *******pppppppiStack_320;
  int *******pppppppiStack_31c;
  int *******pppppppiStack_318;
  int *******pppppppiStack_314;
  int *******pppppppiStack_310;
  int *******pppppppiStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  int *******pppppppiStack_300;
  int *******pppppppiStack_2fc;
  int *******pppppppiStack_2f8;
  int *******pppppppiStack_2f4;
  int *******pppppppiStack_2f0;
  int *******pppppppiStack_2ec;
  int *******pppppppiStack_2e8;
  int *******pppppppiStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  int *******pppppppiStack_2d0;
  int *******pppppppiStack_2cc;
  int *******pppppppiStack_2c8;
  int *******pppppppiStack_2c4;
  int *******pppppppiStack_2c0;
  int *******pppppppiStack_2bc;
  int *******pppppppiStack_2b8;
  int *******pppppppiStack_2b4;
  int *******pppppppiStack_2b0;
  int *******pppppppiStack_2ac;
  int *******pppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  undefined8 uStack_2a0;
  undefined8 uStack_290;
  int iStack_288;
  int ******ppppppiStack_284;
  int *****pppppiStack_280;
  undefined4 uStack_27c;
  int *******pppppppiStack_278;
  int *******pppppppiStack_274;
  int iStack_270;
  undefined4 *puStack_26c;
  undefined8 *puStack_268;
  undefined4 *puStack_264;
  undefined8 uStack_260;
  undefined8 in_stack_fffffda8;
  undefined1 auStack_246 [2];
  int ******ppppppiStack_244;
  int ******ppppppiStack_240;
  undefined8 in_stack_fffffdc4;
  undefined4 uStack_234;
  int *******pppppppiStack_230;
  undefined1 *puStack_22c;
  int iStack_228;
  int *******pppppppiStack_224;
  undefined8 uStack_220;
  int *******pppppppiStack_218;
  int ******ppppppiStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_1c6 [6];
  int *******pppppppiStack_1c0;
  int *******pppppppiStack_1bc;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int *******pppppppiStack_1a0;
  int *******pppppppiStack_19c;
  undefined4 uStack_198;
  undefined8 uStack_194;
  int *******pppppppiStack_18c;
  int *******pppppppiStack_188;
  int *******pppppppiStack_184;
  int *******pppppppiStack_180;
  int ******ppppppiStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int ******ppppppiStack_170;
  int ******ppppppiStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int ******ppppppiStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *****pppppiStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *****pppppiStack_11c;
  undefined4 uStack_118;
  int ******ppppppiStack_114;
  int ******ppppppiStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int *****pppppiStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *****pppppiStack_e8;
  undefined4 uStack_e4;
  int ******ppppppiStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *****pppppiStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *****pppppiStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *****pppppiStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_28;
  int iStack_24;
  undefined4 *in_stack_ffffffe0;
  int iStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 8) != 0) {
    ItemEffect::GetEffect(*(int *)(param_1 + 8),2);
    if (*(int *)(param_1 + 8) != 0) {
      ItemEffect::GetEffect(*(int *)(param_1 + 8),1);
      if (*(int *)(param_1 + 8) != 0) {
        ItemEffect::GetEffect(*(int *)(param_1 + 8),6);
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar42 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x14)),0,0,0,0x20);
          Timer::SetTimer(*(int *)(param_1 + 0x24),(int)uVar42,0,0);
          if (param_2 != 0) {
            piVar39 = (int *)((int)register0x00000054 + -8);
            if (*(int *)(param_2 + 0xbc) != 0) {
              func_0x00e97d5c(&uStack_14,0x16);
              pppppppiVar12 = (int *******)(*(code *)*unaff_r4)(uStack_14,param_1);
              return pppppppiVar12;
            }
            lVar46 = func_0x00e899f0();
            uVar28 = (uint)((ulonglong)lVar46 >> 0x20);
            iStack_18 = 0x7892d;
            iVar34 = *(int *)((int)lVar46 + 0x6c);
            iStack_24 = param_1;
            if (iVar34 != 0) {
              uVar25 = uVar28;
              if (*(uint *)(iVar34 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar25 = extraout_r1_00;
              }
              iVar34 = *(int *)(iVar34 + uVar28 * 4 + 0x10);
              lVar46 = (ulonglong)uVar25 << 0x20;
              if (iVar34 != 0) {
                piVar4 = &uStack_14;
                iVar27 = iStack_24;
                param_2 = unaff_r5;
                iStack_28 = iStack_18;
                goto code_r0x0019943c;
              }
            }
            uVar42 = func_0x00e899f0((int)lVar46,(int)((ulonglong)lVar46 >> 0x20));
            uVar28 = (uint)((ulonglong)uVar42 >> 0x20);
            iVar34 = *(int *)((int)uVar42 + 0x68);
            if (iVar34 != 0) {
              if (*(uint *)(iVar34 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              return *(int ********)(iVar34 + uVar28 * 4 + 0x10);
            }
            uVar42 = func_0x00e899f0();
            uVar28 = (uint)((ulonglong)uVar42 >> 0x20);
            iVar34 = *(int *)((int)uVar42 + 0x6c);
            if (iVar34 != 0) {
              if (*(uint *)(iVar34 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              return *(int ********)(iVar34 + uVar28 * 4 + 0x10);
            }
            uVar42 = func_0x00e899f0();
            pppppppiVar12 = (int *******)uVar42;
            if (cRam0141c540 == '\x01') {
              uVar23 = *(undefined4 *)PTR_DAT_0127c994;
            }
            else {
              uVar23 = func_0x00e8e7f8(0x106);
              *(undefined4 *)PTR_DAT_0127c994 = uVar23;
              cRam0141c540 = '\x01';
            }
            iVar34 = func_0x00e919f4(uVar23);
            _ctor(iVar34,0,0);
            if (iVar34 != 0) {
              Item::set_Time(iVar34,extraout_r2_00,0);
              Item::CreateEmptyItem(iVar34,0);
              Item::AddEffect(iVar34,(int)((ulonglong)uVar42 >> 0x20),extraout_r3,0);
              func_0x00e97d5c(&uStack_68,5,iVar34);
              pppppppiVar12 = (int *******)(*(code *)*puStack_64)(uStack_68,pppppppiVar12,0);
              return pppppppiVar12;
            }
            ppppppiVar13 = (int ******)func_0x00e899f0();
            uVar42 = UnityEngine.Object::op_Inequality(0,ppppppiVar13[0x40],0,0);
            if ((int *******)uVar42 != (int *******)0x1) {
              return (int *******)uVar42;
            }
            pppppiVar14 = ppppppiVar13[0x40];
            if (pppppiVar14 != (int *****)0x0) {
              *(undefined1 *)((int)pppppiVar14 + 0x51) = 1;
              *(undefined1 *)(pppppiVar14 + 0xd) = 1;
              iVar34 = UnityEngine.Component::get_renderer(pppppiVar14,0);
              if ((iVar34 == 0) ||
                 (iVar34 = UnityEngine.Renderer::get_materials(iVar34,0), iVar34 == 0)) {
LAB_00190018:
                pppppppiVar22 = (int *******)func_0x00e899f0();
              }
              else {
                pppppppiVar12 = (int *******)0x0;
                while( true ) {
                  pppppppiVar22 = *(int ********)(iVar34 + 0xc);
                  if ((int)pppppppiVar22 <= (int)pppppppiVar12) break;
                  if (pppppppiVar22 <= pppppppiVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar27 = *(int *)(iVar34 + 0x10 + (int)pppppppiVar12 * 4);
                  if (iVar27 == 0) goto LAB_00190018;
                  UnityEngine.Material::SetColor
                            (iVar27,pppppiVar14[10],pppppiVar14[0xe],pppppiVar14[0xf]);
                  pppppppiVar12 = (int *******)((int)pppppppiVar12 + 1);
                }
              }
              return pppppppiVar22;
            }
            pppppppiVar22 = (int *******)func_0x00e899f0(0,(int)((ulonglong)uVar42 >> 0x20));
            uStack_a8 = 0;
            uStack_a0 = 0;
            ppppppiVar16 = (int ******)0x0;
            pppppppiVar17 = extraout_r3;
            if (pppppppiVar22[0x11] != (int ******)0x0) {
              pppppppiVar15 = (int *******)Timer::Ready(pppppppiVar22[0x11],0);
              if (pppppppiVar15 != (int *******)0x1) {
                return pppppppiVar15;
              }
              uVar23 = UnityEngine.Random::Range(0,0xffffffb0,0x50,0);
              if (pppppppiVar22[0xe] != (int ******)0x0) {
                ppppppiVar16 = (int ******)
                               UnityEngine.GameObject::get_transform(pppppppiVar22[0xe],0);
                if (pppppppiVar22[3] != (int ******)0x0) {
                  ppppppiVar13 = (int ******)0x0;
                  UnityEngine.Transform::get_rotation(&uStack_b8,pppppppiVar22[3],0);
                  if (ppppppiVar16 != (int ******)0x0) {
                    ppppppiStack_17c = (int ******)pppppiStack_ac;
                    uStack_178 = 0;
                    UnityEngine.Transform::set_rotation(ppppppiVar16,uStack_b8,uStack_b4,uStack_b0);
                    if (pppppppiVar22[0xe] != (int ******)0x0) {
                      pppppppiVar12 = (int *******)0x0;
                      pppppppiVar17 =
                           (int *******)UnityEngine.GameObject::get_transform(pppppppiVar22[0xe],0);
                      UnityEngine.Vector3::get_up(&uStack_c4,0,0);
                      uVar40 = in_q8._8_8_;
                      uVar42 = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
                      ppppppiStack_17c = (int ******)pppppiStack_c0;
                      uStack_178 = uStack_bc;
                      uStack_174 = 0;
                      UnityEngine.Quaternion::AngleAxis(&uStack_d4,0,(int)uVar42,uStack_c4);
                      if (pppppppiVar22[3] != (int ******)0x0) {
                        UnityEngine.Transform::get_rotation(&uStack_e4,pppppppiVar22[3],0);
                        ppppppiStack_17c = (int ******)pppppiStack_cc;
                        uStack_178 = uStack_c8;
                        uStack_174 = uStack_e4;
                        ppppppiStack_170 = ppppppiStack_e0;
                        ppppppiStack_16c = ppppppiStack_dc;
                        uStack_168 = uStack_d8;
                        uStack_164 = 0;
                        UnityEngine.Quaternion::op_Multiply(&uStack_f4,0,uStack_d4,uStack_d0);
                        ppppppiVar13 = ppppppiStack_e0;
                        ppppppiVar16 = ppppppiStack_dc;
                        if (pppppppiVar17 != (int *******)0x0) {
                          ppppppiStack_17c = (int ******)pppppiStack_e8;
                          uStack_178 = 0;
                          UnityEngine.Transform::set_rotation
                                    (pppppppiVar17,uStack_f4,uStack_f0,uStack_ec);
                          if (pppppppiVar22[0xe] != (int ******)0x0) {
                            ppppppiVar13 = (int ******)0x0;
                            ppppppiVar16 = (int ******)
                                           UnityEngine.GameObject::get_transform
                                                     (pppppppiVar22[0xe],0);
                            UnityEngine.Vector3::get_forward(&uStack_100,0,0);
                            if (ppppppiVar16 != (int ******)0x0) {
                              ppppppiStack_17c = (int ******)pppppiStack_f8;
                              uStack_178 = 0;
                              UnityEngine.Transform::TransformDirection
                                        (&uStack_10c,ppppppiVar16,uStack_100,uStack_fc);
                              uStack_a0 = uStack_104;
                              auVar43._8_8_ = uVar40;
                              auVar43._0_8_ = uStack_10c;
                              uStack_a8 = uStack_10c;
                              UnityEngine.Vector3::get_normalized(&uStack_118,&uStack_a8,0);
                              if (pppppppiVar22[0xe] != (int ******)0x0) {
                                pppppppiVar17 = (int *******)0x0;
                                pppppppiVar12 =
                                     (int *******)
                                     UnityEngine.GameObject::get_transform(pppppppiVar22[0xe],0);
                                ppppppiVar13 = ppppppiStack_110;
                                ppppppiVar16 = ppppppiStack_114;
                                if (pppppppiVar22[3] != (int ******)0x0) {
                                  UnityEngine.Transform::get_position
                                            (&uStack_124,pppppppiVar22[3],0);
                                  ppppppiStack_17c = ppppppiStack_110;
                                  uStack_178 = 0x3f19999a;
                                  uStack_174 = 0;
                                  UnityEngine.Vector3::op_Multiply
                                            (&uStack_130,0,uStack_118,ppppppiStack_114);
                                  ppppppiStack_17c = (int ******)pppppiStack_11c;
                                  uStack_178 = uStack_130;
                                  uStack_174 = uStack_12c;
                                  ppppppiStack_170 = (int ******)uStack_128;
                                  ppppppiStack_16c = (int ******)0x0;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_13c,0,uStack_124,uStack_120);
                                  UnityEngine.Vector3::get_up(&uStack_148,0,0);
                                  ppppppiStack_17c = (int ******)pppppiStack_140;
                                  uStack_178 = 0x3fb33333;
                                  uStack_174 = 0;
                                  UnityEngine.Vector3::op_Multiply
                                            (&uStack_154,0,uStack_148,uStack_144);
                                  ppppppiStack_17c = (int ******)pppppiStack_134;
                                  uStack_178 = uStack_154;
                                  uStack_174 = uStack_150;
                                  ppppppiStack_170 = ppppppiStack_14c;
                                  ppppppiStack_16c = (int ******)0x0;
                                  UnityEngine.Vector3::op_Addition
                                            (&uStack_160,0,uStack_13c,uStack_138);
                                  ppppppiVar16 = ppppppiStack_14c;
                                  if (pppppppiVar12 != (int *******)0x0) {
                                    ppppppiStack_17c = (int ******)0x0;
                                    UnityEngine.Transform::set_position
                                              (pppppppiVar12,uStack_160,uStack_15c,uStack_158);
                                    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                        uRam00078d20);
                                    ppppppiVar18 = (int ******)0x4;
                                    do {
                                      ppppppiVar31 = pppppppiVar22[0x10];
                                      ppppppiVar13 = (int ******)0x0;
                                      ppppppiVar16 = ppppppiVar18;
                                      if (ppppppiVar31 == (int ******)0x0) goto LAB_00078d1a;
                                      ppppppiVar35 = ppppppiVar18 + -1;
                                      if (ppppppiVar31[3] <= ppppppiVar35) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      uVar23 = UnityEngine.Time::get_time(0,0);
                                      if (ppppppiVar31[(int)ppppppiVar18] != (int *****)0x0) {
                                        auVar43._4_4_ = uVar23;
                                        auVar43._0_4_ = uVar23;
                                        in_d18 = CONCAT44(ppppppiVar35,ppppppiVar35);
                                      }
                                      uVar42 = FixedToFP(in_d18,0,0,0,0x20);
                                      in_d18 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
                                      uVar42 = FloatVectorAdd(in_d18,auVar43._0_8_,2);
                                      ppppppiVar31[(int)ppppppiVar18][5] = (int ****)uVar42;
                                      ppppppiVar13 = pppppppiVar22[0xf];
                                      if (ppppppiVar13 == (int ******)0x0) goto LAB_00078d1a;
                                      if (ppppppiVar13[3] <= ppppppiVar35) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if (ppppppiVar13[(int)ppppppiVar18] == (int *****)0x0)
                                      goto LAB_00078d1a;
                                      FadeInAlphaAnimationScript::FadeIn
                                                (ppppppiVar13[(int)ppppppiVar18],0);
                                      ppppppiVar16 = (int ******)((int)ppppppiVar18 + 1);
                                      iVar34 = (int)ppppppiVar18 + -3;
                                      ppppppiVar18 = ppppppiVar16;
                                    } while (iVar34 < 3);
                                    if (pppppppiVar22[0x11] != (int ******)0x0) {
                                      pppppppiVar12 = (int *******)Timer::Do(pppppppiVar22[0x11],0);
                                      return pppppppiVar12;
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
LAB_00078d1a:
            func_0x00e899f0();
            ppppppiVar18 = (int ******)*ppppppiVar13;
            pppppppiVar15 = (int *******)ppppppiVar13[3];
            pppppppiStack_184 = (int *******)ppppppiVar13[4];
            pppppppiStack_18c = (int *******)(ppppppiVar13 + 5);
            pppppppiStack_188 = (int *******)(ppppppiVar16 + -0x13);
            pppppppiStack_180 = (int *******)0x78d1f;
            uStack_194 = unaff_d8;
            if (cRam0141c550 == '\0') {
              uVar23 = func_0x00e8e7f8(0xcd,extraout_r1_01,ppppppiVar13[1],ppppppiVar13[2]);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
              uVar23 = func_0x00e8e7f8(0xdd);
              *(undefined4 *)PTR_DAT_0127cd10 = uVar23;
              uVar23 = func_0x00e8e7f8(0x125);
              *(undefined4 *)PTR_DAT_0127cbe8 = uVar23;
              cRam0141c550 = '\x01';
            }
            pppppppiVar11 = (int *******)((ulonglong)in_stack_fffffda8 >> 0x20);
            if (ppppppiVar18[0x12] != (int *****)0x0) {
              uVar23 = PlayerSkill::GetSkill(ppppppiVar18[0x12],9);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar34 = GameApp::GetInstance(0,0);
              if ((iVar34 != 0) && (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                unaff_d8 = CONCAT44(uVar23,uVar23);
                iVar34 = GameMode::IsVSMode(iVar34,0);
                if (iVar34 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar23 = VSMath::GetKillRecoverInVS(0,uVar23,0);
                  unaff_d8 = CONCAT44(uVar23,uVar23);
                }
                if (ppppppiVar18 != (int ******)0x0) {
                  uVar28 = (uint)*(byte *)(*(int ****)PTR_DAT_0127cbe8 + 0x2a);
                  if ((uVar28 <= *(byte *)(*ppppppiVar18 + 0x2a)) &&
                     ((*ppppppiVar18)[0x16][uVar28 - 1] == *(int ****)PTR_DAT_0127cbe8)) {
                    uVar42 = CONCAT44((int)unaff_d8,(int)unaff_d8);
                    pppppppiVar33 = (int *******)&cRam0141c4c0;
                    if (cRam0141c4c0 == '\0') {
                      uVar23 = func_0x00e8e7f8(0xcd);
                      *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                      uVar23 = func_0x00e8e7f8(0xe5);
                      *(undefined4 *)PTR_DAT_0127cc38 = uVar23;
                      cRam0141c4c0 = '\x01';
                    }
                    uVar40 = FPToFixed(uVar42,0,0,3,0x20);
                    pppppiVar14 = (int *****)((int)ppppppiVar18[0x49] + (int)uVar40);
                    ppppppiVar18[0x49] = pppppiVar14;
                    uStack_198 = 0;
                    pppppiVar14 = (int *****)
                                  UnityEngine.Mathf::Clamp(0,pppppiVar14,0,ppppppiVar18[0x4a]);
                    ppppppiVar18[0x49] = pppppiVar14;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar34 = GameApp::GetInstance(0,0);
                    if ((iVar34 == 0) || (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 == 0)) {
LAB_0006e68a:
                      pppppppiVar12 = (int *******)func_0x00e899f0();
                      pppppppiStack_19c = (int *******)0x6e68f;
                      pppppppiStack_1a8 = pppppppiVar33;
                      pppppppiStack_1a4 = pppppppiVar15;
                      pppppppiStack_1a0 = (int *******)&pppppppiStack_184;
                      if (cRam0141c4dc == '\0') {
                        uVar23 = func_0x00e8e7f8(0xfe);
                        *(undefined4 *)PTR_DAT_0127cc70 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xd5);
                        *(undefined4 *)PTR_DAT_0127cc1c = uVar23;
                        uVar23 = func_0x00e8e7f8(0x5a);
                        *(undefined4 *)PTR_DAT_0127c750 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xcd);
                        *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xdd);
                        *(undefined4 *)PTR_DAT_0127cd10 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xff);
                        *(undefined4 *)PTR_DAT_0127cc3c = uVar23;
                        uVar23 = func_0x00e8e864(0x80000117);
                        *(undefined4 *)PTR_DAT_0127ca88 = uVar23;
                        uVar23 = func_0x00e8e864(0x80000118);
                        *(undefined4 *)PTR_DAT_0127cb2c = uVar23;
                        uVar23 = func_0x00e8f1d0(0x145);
                        *(undefined4 *)PTR_DAT_0127cfd4 = uVar23;
                        uVar23 = func_0x00e8f1d0(0x146);
                        *(undefined4 *)PTR_DAT_0127cfd8 = uVar23;
                        cRam0141c4dc = '\x01';
                      }
                      uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      pppppppiStack_1bc = (int *******)0x0;
                      uStack_210 = 0;
                      ppppppiStack_214 = (int ******)0x0;
                      pppppppiStack_1c0 = (int *******)0x0;
                      uStack_20c = 0;
                      pppppppiVar8 = (int *******)AudioManager::GetInstance();
                      if ((pppppppiVar12[3] != (int ******)0x0) &&
                         (UnityEngine.Transform::get_position(&uStack_220,pppppppiVar12[3],0),
                         pppppppiVar8 != (int *******)0x0)) {
                        pppppppiStack_310 = pppppppiStack_218;
                        AudioManager::PlaySoundAt
                                  (pppppppiVar8,*(undefined4 *)PTR_DAT_0127cfd4,
                                   (undefined4)uStack_220,uStack_220._4_4_);
                        iVar34 = UnityEngine.Camera::get_mainCamera(0,0);
                        pppppppiVar15 = pppppppiStack_218;
                        if ((iVar34 != 0) &&
                           (pppppppiVar8 = (int *******)
                                           UnityEngine.Component::GetComponent<GUILayer>
                                                     (iVar34,*(undefined4 *)PTR_DAT_0127ca88),
                           pppppppiVar8 != (int *******)0x0)) {
                          pppppppiVar9 = (int *******)
                                         UnityEngine.Component::get_camera(pppppppiVar8,0);
                          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
                            func_0x00e0c254(auStack_1c6 + -10,0,
                                            *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                          }
                          pppppppiVar17 = (int *******)pppppppiVar8[0x33];
                          pppppppiVar15 = (int *******)0x0;
                          uVar10 = UnityEngine.Screen::get_height(0,0);
                          uVar40 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
                          iStack_228 = 0;
                          puStack_22c = (undefined1 *)0x0;
                          uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_s1,pppppppiVar8[0x34]),2,
                                                  0x20);
                          pppppppiStack_224 = (int *******)0x0;
                          pppppppiStack_310 = (int *******)0x0;
                          UnityEngine.Vector3::_ctor
                                    (&puStack_22c,pppppppiVar17,(int)uVar40,0x42480000);
                          pppppppiVar33 = pppppppiVar9;
                          if (pppppppiVar9 != (int *******)0x0) {
                            uStack_2e0 = CONCAT44(pppppppiVar12,(int *******)uStack_2e0);
                            pppppppiStack_310 = pppppppiStack_224;
                            pppppppiStack_30c = (int *******)0x0;
                            UnityEngine.Camera::ScreenToWorldPoint
                                      (auStack_246 + 0xe,pppppppiVar9,puStack_22c,iStack_228);
                            pppppppiVar8 = (int *******)((ulonglong)in_stack_fffffdc4 >> 0x20);
                            iVar34 = UnityEngine.Component::get_transform(pppppppiVar9,0);
                            pppppppiVar15 = pppppppiStack_230;
                            pppppppiVar12 = uStack_234;
                            pppppppiVar17 = pppppppiVar9;
                            if (iVar34 != 0) {
                              UnityEngine.Transform::get_position(&ppppppiStack_244,iVar34,0);
                              pppppppiStack_304 = (int *******)in_stack_fffffdc4;
                              pppppppiStack_310 = pppppppiStack_230;
                              pppppppiStack_30c = (int *******)ppppppiStack_244;
                              pppppppiStack_308 = (int *******)ppppppiStack_240;
                              pppppppiStack_300 = (int *******)0x0;
                              UnityEngine.Vector3::op_Subtraction
                                        (auStack_246 + -10,0,pppppppiVar8,uStack_234);
                              UnityEngine.Vector3::get_normalized
                                        ((int)&uStack_260 + 4,auStack_246 + 0x3e,0);
                              pppppppiVar22 = uStack_260._4_4_;
                              pppppppiVar33 = (int *******)in_stack_fffffda8;
                              pppppppiStack_2e4 = pppppppiVar9;
                              iVar34 = UnityEngine.Component::get_transform(pppppppiVar9,0);
                              pppppppiVar12 = pppppppiVar11;
                              if (iVar34 != 0) {
                                UnityEngine.Transform::get_position(&puStack_268,iVar34,0);
                                pppppppiStack_30c = (int *******)0x3fe66666;
                                pppppppiStack_308 = (int *******)0x0;
                                pppppppiStack_310 = pppppppiVar11;
                                UnityEngine.Vector3::op_Multiply
                                          (&pppppppiStack_274,0,pppppppiVar22,pppppppiVar33);
                                pppppppiStack_310 = (int *******)(int ******)uStack_260;
                                pppppppiStack_30c = pppppppiStack_274;
                                pppppppiStack_308 = (int *******)iStack_270;
                                pppppppiStack_304 = (int *******)puStack_26c;
                                pppppppiStack_300 = (int *******)0x0;
                                UnityEngine.Vector3::op_Addition
                                          (&pppppiStack_280,0,puStack_268,puStack_264);
                                pppppppiStack_310 = pppppppiVar22;
                                pppppppiStack_304 = (int *******)0x0;
                                pppppppiStack_30c = pppppppiVar33;
                                pppppppiStack_308 = pppppppiVar11;
                                UnityEngine.Ray::_ctor
                                          (auStack_1c6 + -10,pppppiStack_280,uStack_27c,
                                           pppppppiStack_278);
                                puVar6 = PTR_DAT_0127cc1c;
                                iVar34 = *(int *)PTR_DAT_0127cc1c;
                                uStack_2e0 = CONCAT44(uStack_2e0._4_4_,uVar30);
                                if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar34 + 0x60) == 0)) {
                                  func_0x00e97f1c(iVar34,0,uVar23,uVar24);
                                  iVar34 = *(int *)puVar6;
                                }
                                iVar34 = *(int *)(iVar34 + 0x50);
                                pppppppiVar22 = (int *******)0x447a0000;
                                pppppppiStack_304 = (int *******)(auStack_1c6 + -0x36);
                                pppppppiStack_300 = (int *******)0x447a0000;
                                pppppppiStack_308 = (int *******)0x0;
                                pppppppiVar8 = (int *******)(1 << (*(uint *)(iVar34 + 4) & 0x1f));
                                pppppppiStack_30c = (int *******)0x0;
                                pppppppiStack_310 = (int *******)uStack_2e0;
                                pppppppiStack_2f8 = (int *******)0x0;
                                pppppppiStack_2fc =
                                     (int *******)
                                     (1 << (*(uint *)(iVar34 + 0x24) & 0x1f) |
                                     1 << (*(uint *)(iVar34 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar34 + 0xc) & 0x1f) | (uint)pppppppiVar8 |
                                     1 << (*(uint *)(iVar34 + 0x10) & 0x1f));
                                iVar34 = UnityEngine.Physics::Raycast(0,0,uVar23,uVar24);
                                if (iVar34 == 1) {
                                  pppppppiVar8 = (int *******)((int)&uStack_290 + 4);
                                  UnityEngine.RaycastHit::get_point
                                            (pppppppiVar8,auStack_1c6 + -0x36,0);
                                  ppppppiVar13 = (int ******)&ppppppiStack_284;
                                  piVar39 = &iStack_288;
                                  pppppppiVar15 = uStack_2e0._4_4_;
                                }
                                else {
                                  pppppppiVar33 = (int *******)0x0;
                                  iVar34 = UnityEngine.Component::get_transform(pppppppiStack_2e4,0)
                                  ;
                                  pppppppiVar15 = uStack_2e0._4_4_;
                                  pppppppiVar12 = pppppppiStack_1c0;
                                  pppppppiVar17 = pppppppiStack_1bc;
                                  if (iVar34 == 0) goto LAB_0006ed18;
                                  pppppppiVar8 = (int *******)(auStack_246 + -0x52);
                                  pppppppiStack_310 = (int *******)0x447a0000;
                                  pppppppiStack_30c = (int *******)0x0;
                                  UnityEngine.Transform::TransformPoint(pppppppiVar8,iVar34,0,0);
                                  ppppppiVar13 = (int ******)&uStack_290;
                                  piVar39 = (int *)(auStack_246 + -0x4e);
                                }
                                pppppppiVar12 = (int *******)*ppppppiVar13;
                                pppppppiVar22 = (int *******)*piVar39;
                                pppppppiVar33 = (int *******)0x0;
                                ppppppiVar13 = pppppppiVar15[3];
                                pppppppiStack_2a4 = (int *******)0x0;
                                pppppppiVar17 = (int *******)*pppppppiVar8;
                                uStack_2a0 = 0;
                                pppppppiStack_310 = (int *******)0x0;
                                UnityEngine.Vector3::_ctor
                                          (&pppppppiStack_2a4,0,0x3f800000,0x3f000000);
                                pppppppiVar15 = (int *******)0x0;
                                if (ppppppiVar13 != (int ******)0x0) {
                                  pppppppiStack_310 = (int *******)uStack_2a0._4_4_;
                                  pppppppiStack_30c = (int *******)0x0;
                                  UnityEngine.Transform::TransformPoint
                                            (&pppppppiStack_2b0,ppppppiVar13,pppppppiStack_2a4,
                                             (undefined4)uStack_2a0);
                                  pppppppiStack_2e8 = pppppppiStack_2b0;
                                  pppppppiStack_30c = pppppppiStack_2b0;
                                  pppppppiStack_308 = pppppppiStack_2ac;
                                  pppppppiStack_304 = pppppppiStack_2a8;
                                  pppppppiStack_300 = (int *******)0x0;
                                  pppppppiStack_310 = pppppppiVar12;
                                  pppppppiStack_2f4 = pppppppiVar22;
                                  UnityEngine.Vector3::op_Subtraction
                                            (&pppppppiStack_2bc,0,pppppppiVar17,pppppppiVar22);
                                  uStack_20c = pppppppiStack_2b4;
                                  ppppppiStack_214 = (int ******)pppppppiStack_2bc;
                                  uStack_210 = pppppppiStack_2b8;
                                  UnityEngine.Vector3::get_normalized
                                            (&pppppppiStack_2c8,&ppppppiStack_214,0);
                                  uStack_2e0 = CONCAT44(pppppppiStack_2c8,pppppppiStack_2c4);
                                  pppppppiStack_2e4 = pppppppiStack_2c0;
                                  pppppppiVar22 =
                                       (int *******)
                                       UnityEngine.Resources::Load
                                                 (0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                                  if (pppppppiVar22 != (int *******)0x0) {
                                    if (*pppppppiVar22 != *(int *******)PTR_DAT_0127c750) {
                                      pppppppiVar22 = (int *******)0x0;
                                    }
                                    pppppppiVar33 = pppppppiVar22;
                                  }
                                  pppppppiVar22 = (int *******)0x0;
                                  pppppppiStack_310 = pppppppiStack_2e4;
                                  pppppppiStack_30c = (int *******)0x0;
                                  pppppppiStack_2f0 = pppppppiVar12;
                                  UnityEngine.Quaternion::LookRotation
                                            (&uStack_2d8,0,uStack_2e0._4_4_,(int *******)uStack_2e0)
                                  ;
                                  pppppppiVar12 = (int *******)&pppppppiStack_30c;
                                  pppppppiStack_310 = pppppppiStack_2a8;
                                  pppppppiStack_2ec = pppppppiStack_2a8;
                                  pppppppiStack_30c = (int *******)uStack_2d8;
                                  pppppppiStack_308 = uStack_2d8._4_4_;
                                  pppppppiStack_304 = pppppppiStack_2d0;
                                  pppppppiStack_300 = pppppppiStack_2cc;
                                  pppppppiStack_2fc = (int *******)0x0;
                                  piVar39 = (int *)UnityEngine.Object::Instantiate
                                                             (0,pppppppiVar33,pppppppiStack_2e8,
                                                              pppppppiStack_2ac);
                                  pppppppiVar8 = pppppppiStack_2a8;
                                  pppppppiVar15 = pppppppiStack_2ac;
                                  if ((((piVar39 != (int *)0x0) &&
                                       (*piVar39 == *(int *)PTR_DAT_0127c750)) &&
                                      (piVar39 != (int *)0x0)) &&
                                     (pppppppiVar12 =
                                           (int *******)
                                           UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                     (piVar39,*(undefined4 *)PTR_DAT_0127cb2c),
                                     pppppppiVar12 != (int *******)0x0)) {
                                    pppppppiVar12[0xd] = (int ******)uStack_2e0._4_4_;
                                    pppppppiVar12[0xe] = (int ******)(int *******)uStack_2e0;
                                    pppppppiVar22 = (int *******)PTR_DAT_0127cb14;
                                    pppppppiVar12[0xf] = (int ******)pppppppiStack_2e4;
                                    pppppppiVar12[0x12] = (int ******)0x41200000;
                                    pppppppiVar12[0x11] = (int ******)0x40400000;
                                    pppppppiVar12[0x17] = (int ******)0x41000000;
                                    if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar34 = GameApp::GetInstance(0,0);
                                    if ((iVar34 != 0) &&
                                       (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                                      iVar34 = GameMode::IsVSMode(iVar34,0);
                                      puVar6 = PTR_DAT_0127cd10;
                                      if (iVar34 == 1) {
                                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        uVar23 = VSMath::GetDamageInVS(0,0x46abe000,0);
                                        uVar40 = FloatVectorMult(CONCAT44(uVar23,uVar23),
                                                                 CONCAT44(extraout_s1_00,
                                                                          *(undefined4 *)
                                                                           (*(int *)(*(int *)puVar6
                                                                                    + 0x50) + 0x4c))
                                                                 ,2,0x20);
                                        uVar40 = FPToFixed(uVar40,0,0,3,0x20);
                                        ppppppiVar13 = (int ******)uVar40;
                                      }
                                      else {
                                        ppppppiVar13 = (int ******)&UNK_000055f0;
                                      }
                                      pppppppiVar12[0x18] = ppppppiVar13;
                                      pppppppiVar12[0x16] = (int ******)0x16;
                                      *(code *)((int)pppppppiVar12 + 0x65) = (code)0x1;
                                      pppppppiVar12[9] = (int ******)pppppppiVar17;
                                      pppppppiVar12[10] = (int ******)pppppppiStack_2f4;
                                      pppppppiVar12[0xb] = (int ******)pppppppiStack_2f0;
                                      if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
                                         (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar34 = GameApp::GetInstance(0,0);
                                      pppppppiVar8 = pppppppiStack_2ec;
                                      if ((iVar34 != 0) &&
                                         (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                                        pppppppiVar12 = (int *******)0x0;
                                        pppppppiVar11 =
                                             (int *******)GameMode::IsMultiPlayer(iVar34,0);
                                        if (pppppppiVar11 != (int *******)0x1) {
                                          return pppppppiVar11;
                                        }
                                        pppppppiVar33 =
                                             (int *******)
                                             func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                                        pppppppiStack_310 = pppppppiVar8;
                                        pppppppiStack_30c = uStack_2e0._4_4_;
                                        pppppppiStack_308 = (int *******)uStack_2e0;
                                        pppppppiStack_304 = pppppppiStack_2e4;
                                        pppppppiStack_300 = (int *******)0x0;
                                        PlayerImpactWaveRequest::_ctor
                                                  (pppppppiVar33,0x16,pppppppiStack_2e8,
                                                   pppppppiStack_2ac);
                                        if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
                                           (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        iVar34 = GameApp::GetInstance(0,0);
                                        if ((iVar34 != 0) &&
                                           (iVar34 = GameApp::GetNetworkManager(iVar34,0),
                                           iVar34 != 0)) {
                                          pppppppiVar12 =
                                               (int *******)
                                               NetworkManager::SendRequest(iVar34,pppppppiVar33,0);
                                          return pppppppiVar12;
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
LAB_0006ed18:
                      pppppppiVar11 = (int *******)func_0x00e899f0();
                      _pppppppiStack_318 = CONCAT44(0x6ed1d,&pppppppiStack_1a0);
                      _pppppppiStack_320 = CONCAT44(pppppppiVar15,pppppppiVar33);
                      pppppppiStack_330 = pppppppiVar12;
                      pppppppiStack_32c = pppppppiVar17;
                      pppppppiStack_328 = pppppppiVar22;
                      pppppppiStack_324 = pppppppiVar8;
                      if (cRam0141c4e0 == '\0') {
                        uVar23 = func_0x00e8e7f8(0xfe);
                        *(undefined4 *)PTR_DAT_0127cc70 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xd5);
                        *(undefined4 *)PTR_DAT_0127cc1c = uVar23;
                        uVar23 = func_0x00e8e7f8(0x5a);
                        *(undefined4 *)PTR_DAT_0127c750 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xcd);
                        *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                        uVar23 = func_0x00e8e7f8(0x101);
                        *(undefined4 *)PTR_DAT_0127cc54 = uVar23;
                        uVar23 = func_0x00e8e864(0x80000117);
                        *(undefined4 *)PTR_DAT_0127ca88 = uVar23;
                        uVar23 = func_0x00e8e864(0x80000119);
                        *(undefined4 *)PTR_DAT_0127cb38 = uVar23;
                        uVar23 = func_0x00e8f1d0(0x145);
                        *(undefined4 *)PTR_DAT_0127cfd4 = uVar23;
                        uVar23 = func_0x00e8f1d0(0x147);
                        *(undefined4 *)PTR_DAT_0127cfdc = uVar23;
                        cRam0141c4e0 = '\x01';
                      }
                      ppppppiStack_370 =
                           *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      pppppppiStack_36c =
                           *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      pppppppiStack_368 =
                           *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      pppppppiStack_348 = (int *******)0x0;
                      pppppppiStack_334 = (int *******)0x0;
                      pppppppiStack_364 = (int *******)0x0;
                      lStack_380 = 0;
                      uStack_38c = 0;
                      pppppppiStack_338 = (int *******)0x0;
                      pppppppiStack_374 = (int *******)0x0;
                      pppppppiStack_378 = (int *******)0x0;
                      pppppppiStack_384 = (int *******)0x0;
                      pppppppiStack_360 = (int *******)ppppppiStack_370;
                      pppppppiStack_35c = pppppppiStack_36c;
                      pppppppiStack_358 = pppppppiStack_368;
                      pppppppiStack_354 = (int *******)ppppppiStack_370;
                      ppppppiStack_350 = (int ******)pppppppiStack_36c;
                      pppppppiStack_34c = pppppppiStack_368;
                      pppppppiStack_344 = (int *******)ppppppiStack_370;
                      ppppppiStack_340 = (int ******)pppppppiStack_36c;
                      pppppppiStack_33c = pppppppiStack_368;
                      pppppppiVar17 = (int *******)AudioManager::GetInstance();
                      if ((pppppppiVar11[3] != (int ******)0x0) &&
                         (UnityEngine.Transform::get_position(&uStack_398,pppppppiVar11[3],0),
                         pppppppiVar17 != (int *******)0x0)) {
                        pppppppiStack_488 = pppppppiStack_390;
                        AudioManager::PlaySoundAt
                                  (pppppppiVar17,*(undefined4 *)PTR_DAT_0127cfd4,
                                   (undefined4)uStack_398,uStack_398._4_4_);
                        iVar34 = UnityEngine.Camera::get_mainCamera(0,0);
                        pppppppiVar15 = pppppppiStack_390;
                        if ((iVar34 != 0) &&
                           ((pppppppiVar17 =
                                  (int *******)
                                  UnityEngine.Component::GetComponent<GUILayer>
                                            (iVar34,*(undefined4 *)PTR_DAT_0127ca88),
                            pppppppiVar17 != (int *******)0x0 &&
                            (pppppppiVar15 =
                                  (int *******)UnityEngine.Component::get_camera(pppppppiVar17,0),
                            pppppppiVar15 != (int *******)0x0)))) {
                          iVar34 = UnityEngine.Component::get_transform(pppppppiVar15,0);
                          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                            pppppppiStack_348 = (int *******)0x0;
                          }
                          else {
                            func_0x00e0c254(&pppppppiStack_348,0,
                                            *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                          }
                          ppppppiVar13 = pppppppiVar17[0x33];
                          pppppppiStack_454 = pppppppiVar11;
                          uVar23 = UnityEngine.Screen::get_height(0,0);
                          uVar40 = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
                          pppppppiStack_3a4 = (int *******)0x0;
                          uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_s1_01,pppppppiVar17[0x34]
                                                                 ),2,0x20);
                          uStack_3a0 = 0;
                          pppppppiStack_488 = (int *******)0x0;
                          UnityEngine.Vector3::_ctor
                                    (&pppppppiStack_3a4,ppppppiVar13,(int)uVar40,0x42480000);
                          pppppppiVar11 = uStack_3a0._4_4_;
                          pppppppiStack_488 = uStack_3a0._4_4_;
                          pppppppiStack_484 = (int *******)0x0;
                          pppppppiStack_45c = pppppppiVar15;
                          UnityEngine.Camera::ScreenToWorldPoint
                                    (&pppppppiStack_3b0,pppppppiVar15,pppppppiStack_3a4,
                                     (undefined4)uStack_3a0);
                          pppppppiVar12 = (int *******)0x0;
                          pppppppiVar33 = (int *******)0x0;
                          if (iVar34 != 0) {
                            UnityEngine.Transform::get_position(&pppppppiStack_3bc,iVar34,0);
                            pppppppiStack_488 = pppppppiStack_3a8;
                            pppppppiStack_484 = pppppppiStack_3bc;
                            pppppppiStack_480 = pppppppiStack_3b8;
                            pppppppiStack_47c = pppppppiStack_3b4;
                            pppppppiStack_478 = (int *******)0x0;
                            UnityEngine.Vector3::op_Subtraction
                                      (&pppppppiStack_3c8,0,pppppppiStack_3b0,pppppppiStack_3ac);
                            pppppppiStack_378 = pppppppiStack_3c0;
                            lStack_380 = CONCAT44(pppppppiStack_3c4,pppppppiStack_3c8);
                            UnityEngine.Vector3::get_normalized(&pppppppiStack_3d4,&lStack_380,0);
                            UnityEngine.Transform::get_position(&pppppppiStack_3e0,iVar34,0);
                            pppppppiStack_488 = pppppppiStack_3cc;
                            pppppppiStack_484 = (int *******)0x3fe66666;
                            pppppppiStack_480 = (int *******)0x0;
                            UnityEngine.Vector3::op_Multiply
                                      (&uStack_3ec,0,pppppppiStack_3d4,pppppppiStack_3d0);
                            pppppppiStack_488 = pppppppiStack_3d8;
                            pppppppiStack_484 = (int *******)uStack_3ec;
                            pppppppiStack_480 = (int *******)uStack_3e8;
                            pppppppiStack_47c = pppppppiStack_3e4;
                            pppppppiStack_478 = (int *******)0x0;
                            UnityEngine.Vector3::op_Addition
                                      (&pppppppiStack_3f8,0,pppppppiStack_3e0,pppppppiStack_3dc);
                            pppppppiStack_488 = pppppppiStack_3d4;
                            pppppppiStack_484 = pppppppiStack_3d0;
                            pppppppiStack_480 = pppppppiStack_3cc;
                            pppppppiStack_47c = (int *******)0x0;
                            UnityEngine.Ray::_ctor
                                      (&pppppppiStack_348,pppppppiStack_3f8,pppppppiStack_3f4,
                                       pppppppiStack_3f0);
                            pppppppiVar22 = pppppppiStack_334;
                            pppppppiVar11 = pppppppiStack_338;
                            ppppppiVar13 = ppppppiStack_340;
                            pppppppiVar33 = pppppppiStack_344;
                            pppppppiVar15 = pppppppiStack_348;
                            puVar6 = PTR_DAT_0127cc1c;
                            iVar34 = *(int *)PTR_DAT_0127cc1c;
                            pppppppiStack_458 = pppppppiStack_33c;
                            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar34 + 0x60) == 0)) {
                              func_0x00e97f1c(iVar34,0,pppppppiStack_344,ppppppiStack_340);
                              iVar34 = *(int *)puVar6;
                            }
                            iVar34 = *(int *)(iVar34 + 0x50);
                            pppppppiVar12 = (int *******)0x447a0000;
                            pppppppiStack_47c = (int *******)&pppppppiStack_374;
                            pppppppiStack_478 = (int *******)0x447a0000;
                            pppppppiVar17 = (int *******)0x1;
                            pppppppiStack_480 = pppppppiVar22;
                            pppppppiStack_484 = pppppppiVar11;
                            pppppppiStack_488 = pppppppiStack_458;
                            pppppppiStack_470 = (int *******)0x0;
                            pppppppiStack_474 =
                                 (int *******)
                                 (1 << (*(uint *)(iVar34 + 0x24) & 0x1f) |
                                 1 << (*(uint *)(iVar34 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar34 + 0xc) & 0x1f) |
                                 1 << (*(uint *)(iVar34 + 4) & 0x1f) |
                                 1 << (*(uint *)(iVar34 + 0x10) & 0x1f));
                            iVar34 = UnityEngine.Physics::Raycast
                                               (0,pppppppiVar15,pppppppiVar33,ppppppiVar13);
                            if (iVar34 == 1) {
                              pppppppiVar22 = (int *******)&pppppppiStack_404;
                              UnityEngine.RaycastHit::get_point(pppppppiVar22,&pppppppiStack_374,0);
                              pppppppiVar17 = (int *******)&pppppppiStack_3fc;
                              pppppppiVar15 = (int *******)&pppppppiStack_400;
                              pppppppiVar8 = pppppppiStack_454;
                            }
                            else {
                              pppppppiVar33 = (int *******)0x0;
                              iVar34 = UnityEngine.Component::get_transform(pppppppiStack_45c,0);
                              pppppppiVar8 = pppppppiStack_454;
                              pppppppiVar15 = pppppppiStack_454;
                              if (iVar34 == 0) goto LAB_0006f2e0;
                              pppppppiVar22 = (int *******)&pppppppiStack_410;
                              pppppppiStack_488 = (int *******)0x447a0000;
                              pppppppiStack_484 = (int *******)0x0;
                              UnityEngine.Transform::TransformPoint(pppppppiVar22,iVar34,0,0);
                              pppppppiVar17 = (int *******)&pppppppiStack_408;
                              pppppppiVar15 = (int *******)&pppppppiStack_40c;
                            }
                            pppppppiVar22 = (int *******)*pppppppiVar22;
                            pppppppiVar12 = (int *******)0x0;
                            pppppppiVar17 = (int *******)*pppppppiVar17;
                            ppppppiVar13 = pppppppiVar8[3];
                            pppppppiVar15 = (int *******)*pppppppiVar15;
                            pppppppiStack_418 = (int *******)0x0;
                            pppppppiStack_41c = (int *******)0x0;
                            pppppppiStack_414 = (int *******)0x0;
                            pppppppiStack_488 = (int *******)0x0;
                            UnityEngine.Vector3::_ctor(&pppppppiStack_41c,0,0x3f800000,0x3f000000);
                            pppppppiVar33 = (int *******)0x0;
                            if (ppppppiVar13 != (int ******)0x0) {
                              pppppppiStack_488 = pppppppiStack_414;
                              pppppppiStack_484 = (int *******)0x0;
                              UnityEngine.Transform::TransformPoint
                                        (&pppppppiStack_428,ppppppiVar13,pppppppiStack_41c,
                                         pppppppiStack_418);
                              pppppppiStack_454 = pppppppiStack_424;
                              pppppppiStack_458 = pppppppiStack_420;
                              pppppppiStack_484 = pppppppiStack_428;
                              pppppppiStack_480 = pppppppiStack_424;
                              pppppppiStack_47c = pppppppiStack_420;
                              pppppppiStack_478 = (int *******)0x0;
                              pppppppiStack_488 = pppppppiVar17;
                              pppppppiStack_468 = pppppppiVar22;
                              pppppppiStack_464 = pppppppiVar15;
                              pppppppiStack_460 = pppppppiVar17;
                              UnityEngine.Vector3::op_Subtraction
                                        (&pppppppiStack_434,0,pppppppiVar22,pppppppiVar15);
                              pppppppiStack_384 = pppppppiStack_42c;
                              uStack_38c = CONCAT44(pppppppiStack_430,pppppppiStack_434);
                              UnityEngine.Vector3::get_normalized(&pppppppiStack_440,&uStack_38c,0);
                              pppppppiVar22 =
                                   (int *******)
                                   UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
                              if (pppppppiVar22 != (int *******)0x0) {
                                if (*pppppppiVar22 != *(int *******)PTR_DAT_0127c750) {
                                  pppppppiVar22 = (int *******)0x0;
                                }
                                pppppppiVar12 = pppppppiVar22;
                              }
                              pppppppiVar17 = (int *******)0x0;
                              pppppppiStack_488 = pppppppiStack_438;
                              pppppppiStack_484 = (int *******)0x0;
                              pppppppiStack_45c = pppppppiStack_438;
                              UnityEngine.Quaternion::LookRotation
                                        (&pppppppiStack_450,0,pppppppiStack_440,pppppppiStack_43c);
                              pppppppiVar33 = pppppppiStack_458;
                              pppppppiStack_488 = pppppppiStack_458;
                              pppppppiStack_484 = pppppppiStack_450;
                              pppppppiStack_480 = pppppppiStack_44c;
                              pppppppiStack_47c = pppppppiStack_448;
                              pppppppiStack_478 = pppppppiStack_444;
                              pppppppiStack_474 = (int *******)0x0;
                              piVar39 = (int *)UnityEngine.Object::Instantiate
                                                         (0,pppppppiVar12,pppppppiStack_428,
                                                          pppppppiStack_454);
                              pppppppiVar15 = pppppppiStack_440;
                              pppppppiVar11 = pppppppiStack_428;
                              pppppppiVar22 = pppppppiStack_43c;
                              if (((piVar39 != (int *)0x0) && (*piVar39 == *(int *)PTR_DAT_0127c750)
                                  ) && (piVar39 != (int *)0x0)) {
                                pppppppiStack_46c = pppppppiStack_428;
                                iVar34 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                   (piVar39,*(undefined4 *)PTR_DAT_0127cb38);
                                if (iVar34 != 0) {
                                  *(int ********)(iVar34 + 0x34) = pppppppiStack_440;
                                  pppppppiVar17 = (int *******)PTR_DAT_0127cb14;
                                  pppppppiVar15 = (int *******)0x41a00000;
                                  *(int ********)(iVar34 + 0x38) = pppppppiStack_43c;
                                  *(int ********)(iVar34 + 0x3c) = pppppppiStack_45c;
                                  *(undefined4 *)(iVar34 + 0x48) = 0x41a00000;
                                  *(undefined4 *)(iVar34 + 0x44) = 0x40400000;
                                  *(undefined4 *)(iVar34 + 0x58) = 0x27;
                                  *(undefined4 *)(iVar34 + 0x5c) = 0x41000000;
                                  *(undefined4 *)(iVar34 + 0x60) = 1;
                                  *(undefined1 *)(iVar34 + 0x65) = 0;
                                  *(int ********)(iVar34 + 0x24) = pppppppiStack_468;
                                  *(int ********)(iVar34 + 0x28) = pppppppiStack_464;
                                  *(int ********)(iVar34 + 0x2c) = pppppppiStack_460;
                                  if (((*(byte *)((int)*pppppppiVar17 + 0xad) & 1) != 0) &&
                                     (*(int *)((int)*pppppppiVar17 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar34 = GameApp::GetInstance(0,0);
                                  pppppppiVar33 = pppppppiStack_440;
                                  if ((iVar34 != 0) &&
                                     (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                                    pppppppiVar12 = (int *******)0x0;
                                    pppppppiVar15 = (int *******)GameMode::IsMultiPlayer(iVar34,0);
                                    if (pppppppiVar15 != (int *******)0x1) {
                                      return pppppppiVar15;
                                    }
                                    pppppppiVar15 =
                                         (int *******)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                                    pppppppiStack_488 = pppppppiStack_458;
                                    pppppppiStack_484 = pppppppiStack_440;
                                    pppppppiStack_480 = pppppppiStack_43c;
                                    pppppppiStack_47c = pppppppiStack_45c;
                                    pppppppiStack_478 = (int *******)0x0;
                                    PlayerTrackWaveRequest::_ctor
                                              (pppppppiVar15,0x27,pppppppiStack_46c,
                                               pppppppiStack_454);
                                    if (((*(byte *)((int)*pppppppiVar17 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)*pppppppiVar17 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    iVar34 = GameApp::GetInstance(0,0);
                                    if ((iVar34 != 0) &&
                                       (iVar34 = GameApp::GetNetworkManager(iVar34,0), iVar34 != 0))
                                    {
                                      pppppppiVar12 =
                                           (int *******)
                                           NetworkManager::SendRequest(iVar34,pppppppiVar15,0);
                                      return pppppppiVar12;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
LAB_0006f2e0:
                      pppppppiVar8 = (int *******)func_0x00e899f0();
                      pppppppiStack_48c = (int *******)(LocalPlayer::GravityForce + 1);
                      pppppppiStack_4a8 = pppppppiVar12;
                      pppppppiStack_4a4 = pppppppiVar11;
                      pppppppiStack_4a0 = pppppppiVar22;
                      pppppppiStack_49c = pppppppiVar17;
                      pppppppiStack_498 = pppppppiVar33;
                      pppppppiStack_494 = pppppppiVar15;
                      pppppppiStack_490 = (int *******)&pppppppiStack_318;
                      if (cRam0141c4e4 == '\0') {
                        uVar23 = func_0x00e8e7f8(0xe3);
                        *(undefined4 *)PTR_DAT_0127cac4 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xcd);
                        *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                        uVar23 = func_0x00e8e7f8(0x102);
                        *(undefined4 *)PTR_DAT_0127cac0 = uVar23;
                        uVar23 = func_0x00e8e7f8(0x103);
                        *(undefined4 *)PTR_DAT_0127cc2c = uVar23;
                        cRam0141c4e4 = '\x01';
                      }
                      pppppppiVar33 = (int *******)&cRam0141c4e4;
                      if (pppppppiVar8[0x5f] == (int ******)0x0) {
LAB_0006f50e:
                        if (pppppppiVar8[0x60] == (int ******)0x0) {
                          return (int *******)0x0;
                        }
                        pppppppiVar17 = (int *******)Player::InPlayingState();
                        if (pppppppiVar17 != (int *******)0x1) {
                          return pppppppiVar17;
                        }
                        pppppppiVar17 = pppppppiVar11;
                        if (pppppppiVar8[3] != (int ******)0x0) {
                          pppppppiVar33 = (int *******)pppppppiVar8[0x60];
                          UnityEngine.Transform::get_position(&pppppppiStack_4e0,pppppppiVar8[3],0);
                          if (pppppppiVar33 != (int *******)0x0) {
                            Player::OnGravityForce
                                      (pppppppiVar33,pppppppiStack_4e0,pppppppiStack_4dc,
                                       pppppppiStack_4d8);
                            pppppppiVar15 = (int *******)PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar34 = GameApp::GetInstance(0,0);
                            if ((iVar34 != 0) &&
                               (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                              uVar40 = GameMode::IsMultiPlayer(iVar34,0);
                              ppppppiVar13 = (int ******)((ulonglong)uVar40 >> 0x20);
                              if ((int *******)uVar40 != (int *******)0x1) {
                                return (int *******)uVar40;
                              }
                              ppppppiVar16 = pppppppiVar8[0x60];
                              if (ppppppiVar16 != (int ******)0x0) {
                                ppppppiVar13 = pppppppiVar8[3];
                              }
                              if (ppppppiVar16 != (int ******)0x0 && ppppppiVar13 != (int ******)0x0
                                 ) {
                                pppppppiVar33 = (int *******)ppppppiVar16[5];
                                pppppppiVar22 = (int *******)0x0;
                                UnityEngine.Transform::get_position(&uStack_4ec,ppppppiVar13,0);
                                pppppppiVar8 = (int *******)
                                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
                                pppppppiStack_504 = pppppppiStack_4e4;
                                pppppppiStack_500 = (int *******)0x0;
                                PlayerGravityForceRequest::_ctor
                                          (pppppppiVar8,pppppppiVar33,uStack_4ec,uStack_4e8);
                                if (((*(byte *)((int)*pppppppiVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)((int)*pppppppiVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar34 = GameApp::GetInstance(0,0);
                                pppppppiVar17 = pppppppiStack_4e4;
                                if ((iVar34 != 0) &&
                                   (iVar34 = GameApp::GetNetworkManager(iVar34,0), iVar34 != 0)) {
                                  pppppppiVar12 =
                                       (int *******)
                                       NetworkManager::SendRequest(iVar34,pppppppiVar8,0);
                                  return pppppppiVar12;
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        pppppppiVar33 = (int *******)Enemy::GetState(pppppppiVar8[0x5f],0);
                        pppppppiVar15 = (int *******)PTR_DAT_0127cac4;
                        iVar34 = *(int *)PTR_DAT_0127cac4;
                        if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar34 = (int)*pppppppiVar15;
                        }
                        if (pppppppiVar33 == *(int ********)(*(int *)(iVar34 + 0x50) + 0x14))
                        goto LAB_0006f50e;
                        pppppppiVar33 = (int *******)pppppppiVar8[0x5f];
                        if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pppppppiVar17 = pppppppiVar11;
                        if (pppppppiVar33 != (int *******)0x0) {
                          pppppppiVar15 =
                               *(int ********)(*(int *)((int)*pppppppiVar15 + 0x50) + 0x18);
                          func_0x00e97d5c(&pppppppiStack_4b0,0xd,pppppppiVar33);
                          (*(code *)*pppppppiStack_4ac)(pppppppiStack_4b0,pppppppiVar15);
                          if (pppppppiVar8[0x5f] != (int ******)0x0) {
                            Enemy::SetStartGravityForceTimeNow(pppppppiVar8[0x5f],0);
                            if (pppppppiVar8[3] != (int ******)0x0) {
                              pppppppiVar33 = (int *******)pppppppiVar8[0x5f];
                              pppppppiVar15 = (int *******)0x0;
                              UnityEngine.Transform::get_position(&uStack_4bc,pppppppiVar8[3],0);
                              if (pppppppiVar33 != (int *******)0x0) {
                                pppppppiStack_504 = (int *******)0x0;
                                Enemy::SetGravityForceTarget
                                          (pppppppiVar33,uStack_4bc,uStack_4b8,pppppppiStack_4b4);
                                if (pppppppiVar8[0x5f] != (int ******)0x0) {
                                  Enemy::StartGravityForceEffect(pppppppiVar8[0x5f],0);
                                  pppppppiVar22 = (int *******)PTR_DAT_0127cb14;
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar34 = GameApp::GetInstance(0,0);
                                  if ((iVar34 != 0) &&
                                     (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 != 0)) {
                                    iVar34 = GameMode::IsMultiPlayer(iVar34,0);
                                    if (iVar34 != 1) goto LAB_0006f50e;
                                    if (pppppppiVar8[0x5f] != (int ******)0x0) {
                                      pppppppiVar12 =
                                           (int *******)Enemy::get_EnemyID(pppppppiVar8[0x5f],0);
                                      if ((pppppppiVar8[0x5f] != (int ******)0x0) &&
                                         (iVar34 = Enemy::GetTransform(pppppppiVar8[0x5f],0),
                                         iVar34 != 0)) {
                                        UnityEngine.Transform::get_position
                                                  (&pppppppiStack_4c8,iVar34,0);
                                        if (pppppppiVar8[3] != (int ******)0x0) {
                                          UnityEngine.Transform::get_position
                                                    (&pppppppiStack_4d4,pppppppiVar8[3],0);
                                          pppppppiVar11 =
                                               (int *******)
                                               func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                                          pppppppiStack_504 = pppppppiStack_4c4;
                                          pppppppiStack_500 = pppppppiStack_4c0;
                                          pppppppiStack_4fc = pppppppiStack_4d4;
                                          pppppppiStack_4f8 = pppppppiStack_4d0;
                                          pppppppiStack_4f4 = pppppppiStack_4cc;
                                          pppppppiStack_4f0 = (int *******)0x0;
                                          EnemyStateRequest::_ctor
                                                    (pppppppiVar11,pppppppiVar12,5,pppppppiStack_4c8
                                                    );
                                          if (((*(byte *)((int)*pppppppiVar22 + 0xad) & 1) != 0) &&
                                             (*(int *)((int)*pppppppiVar22 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar34 = GameApp::GetInstance(0,0);
                                          pppppppiVar33 = pppppppiStack_4cc;
                                          pppppppiVar15 = pppppppiStack_4d0;
                                          pppppppiVar17 = pppppppiVar11;
                                          if ((iVar34 != 0) &&
                                             (iVar34 = GameApp::GetNetworkManager(iVar34,0),
                                             iVar34 != 0)) {
                                            NetworkManager::SendRequest(iVar34,pppppppiVar11,0);
                                            goto LAB_0006f50e;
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
                      uVar40 = func_0x00e899f0();
                      uVar28 = (uint)((ulonglong)uVar40 >> 0x20);
                      iVar34 = (int)uVar40;
                      pppppppiStack_508 = (int *******)0x6f5ff;
                      pppppppiStack_518 = pppppppiVar8;
                      pppppppiStack_514 = pppppppiVar33;
                      pppppppiStack_510 = pppppppiVar15;
                      pppppppiStack_50c = (int *******)&pppppppiStack_490;
                      if (cRam0141c4b0 == '\0') {
                        uVar23 = func_0x00e8e7f8(0xcd);
                        *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                        uVar23 = func_0x00e8e7f8(0xdf);
                        *(undefined4 *)PTR_DAT_0127cc24 = uVar23;
                        cRam0141c4b0 = '\x01';
                      }
                      if (*(int *)(iVar34 + 0x28) == 0) {
LAB_0006f6f4:
                        pppppppiVar12 = (int *******)func_0x00e899f0();
                        return pppppppiVar12;
                      }
                      pppppppiVar15 =
                           (int *******)UserState::GetWeaponInBag(*(int *)(iVar34 + 0x28),uVar28,0);
                      if (pppppppiVar15 == *(int ********)(iVar34 + 0x1c)) {
                        return *(int ********)(iVar34 + 0x1c);
                      }
                      if (pppppppiVar15 != (int *******)0x0) {
                        Player::ChangeWeapon(iVar34);
                      }
                      puVar6 = PTR_DAT_0127cb14;
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar34 = GameApp::GetInstance(0,0);
                      if ((iVar34 == 0) || (iVar34 = GameApp::GetGameMode(iVar34,0), iVar34 == 0))
                      goto LAB_0006f6f4;
                      pppppppiVar15 = (int *******)GameMode::IsMultiPlayer(iVar34,0);
                      if (pppppppiVar15 != (int *******)0x1) {
                        return pppppppiVar15;
                      }
                      pppppppiVar33 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
                      PlayerChangeWeaponRequest::_ctor(pppppppiVar33,uVar28 & 0xff,0);
                      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar34 = GameApp::GetInstance(0,0);
                      if ((iVar34 == 0) ||
                         (ppppppiVar13 = (int ******)GameApp::GetNetworkManager(iVar34,0),
                         ppppppiVar13 == (int ******)0x0)) goto LAB_0006f6f4;
                      pppppppiVar36 = (int *******)&pppppppiStack_504;
                      pppppppiVar11 = pppppppiStack_518;
                      pppppppiVar8 = pppppppiStack_514;
                      pppppppiVar15 = pppppppiStack_510;
                      pppppppiVar9 = pppppppiStack_50c;
                      pppppppiVar37 = pppppppiStack_508;
                    }
                    else {
                      pppppppiVar33 = (int *******)GameMode::IsMultiPlayer(iVar34,0);
                      if (pppppppiVar33 != (int *******)0x1) {
                        return pppppppiVar33;
                      }
                      uVar42 = FPToFixed(uVar42,0,0,3,0x20);
                      pppppppiVar33 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
                      PlayerHpRecoveryRequest::_ctor(pppppppiVar33,0,(int)uVar42,0);
                      ppppppiVar13 = (int ******)ppppppiVar18[0x59];
                      if (ppppppiVar13 == (int ******)0x0) goto LAB_0006e68a;
                      pppppppiVar36 = &ppppppiStack_17c;
                      pppppppiVar11 = pppppppiStack_18c;
                      pppppppiVar8 = pppppppiStack_188;
                      pppppppiVar9 = pppppppiStack_184;
                      pppppppiVar37 = pppppppiStack_180;
                      uVar42 = uStack_194;
                    }
                    pppppppiVar36[-1] = (int ******)pppppppiVar37;
                    pppppppiVar36[-2] = (int ******)pppppppiVar9;
                    pppppppiVar36[-3] = (int ******)pppppppiVar8;
                    pppppppiVar36[-4] = (int ******)pppppppiVar11;
                    pppppiVar14 = ppppppiVar13[0xe];
                    if (pppppiVar14 == (int *****)0x0) {
                      pppppiVar14 = (int *****)func_0x00e899f0();
                    }
                    SendPacketCache::AddPacket(pppppiVar14,pppppppiVar33);
                    ppppppiVar16 = pppppppiVar36[-4];
                    ppppppiVar18 = pppppppiVar36[-3];
                    pppppppiVar36[-1] = pppppppiVar36[-1];
                    pppppppiVar36[-2] = pppppppiVar36[-2];
                    pppppppiVar36[-3] = (int ******)pppppppiVar15;
                    pppppppiVar36[-4] = ppppppiVar18;
                    pppppppiVar36[-5] = ppppppiVar16;
                    pppppppiVar36[-6] = (int ******)pppppppiVar22;
                    pppppppiVar36[-7] = (int ******)pppppppiVar17;
                    pppppppiVar36[-8] = (int ******)pppppppiVar12;
                    if (cRam0141dd30 == '\0') {
                      uVar23 = func_0x00e8e7f8(0x2f2);
                      *(undefined4 *)PTR_DAT_0127e81c = uVar23;
                      uVar23 = func_0x00e8e7f8(10);
                      *(undefined4 *)PTR_DAT_0127c1ec = uVar23;
                      uVar23 = func_0x00e8e7f8(0xcd);
                      *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
                      uVar23 = func_0x00e8e7f8(9);
                      *(undefined4 *)PTR_DAT_0127c378 = uVar23;
                      uVar23 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar23;
                      uVar23 = func_0x00e8f1d0(0x427);
                      cRam0141dd30 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea0c = uVar23;
                    }
                    ppppppiVar16 = (int ******)PTR_DAT_0127e81c;
                    pppppppiVar36[-0xb] = (int ******)0x0;
                    pppppppiVar36[-0xc] = (int ******)0x0;
                    ppppppiVar13[0xb] = (int *****)((int)ppppppiVar13[0xb] + 1);
                    ppppppiVar18 = (int ******)ppppppiVar13[0xc];
                    iVar34 = func_0x001a2a3c(pppppppiVar33,*ppppppiVar16);
                    if (iVar34 != 0) {
                      uVar23 = func_0x001a2a3c(pppppppiVar33,*ppppppiVar16);
                      func_0x00e97d5c(pppppppiVar36 + -10,4,uVar23);
                      iVar34 = (*(code *)*pppppppiVar36[-9])(pppppppiVar36[-10]);
                      pppppppiVar33 = (int *******)0x0;
                      if (iVar34 != 0) {
                        if (*(uint *)(iVar34 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        ppppppiVar16 = (int ******)PTR_DAT_0127c1ec;
                        ppppppiVar13[0xc] =
                             (int *****)((int)ppppppiVar18 + *(byte *)(iVar34 + 0x11) + 2);
                        if (((*(byte *)((int)*ppppppiVar16 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*ppppppiVar16 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        System.DateTime::get_Now(pppppppiVar36 + -0xf,0,0);
                        pppppppiVar22 = (int *******)(ppppppiVar13 + 8);
                        ppppppiVar18 = *pppppppiVar22;
                        ppppppiVar35 = (int ******)ppppppiVar13[9];
                        ppppppiVar31 = (int ******)ppppppiVar13[10];
                        pppppppiVar36[-0x1a] = pppppppiVar36[-0xd];
                        pppppppiVar36[-0x19] = ppppppiVar18;
                        pppppppiVar36[-0x18] = ppppppiVar35;
                        pppppppiVar36[-0x17] = ppppppiVar31;
                        pppppppiVar36[-0x16] = (int ******)0x0;
                        System.DateTime::op_Subtraction
                                  (pppppppiVar36 + -0x11,0,pppppppiVar36[-0xf],pppppppiVar36[-0xe]);
                        pppppppiVar36[-0xb] = pppppppiVar36[-0x10];
                        pppppppiVar36[-0xc] = pppppppiVar36[-0x11];
                        dVar47 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar36 + -0xc,0);
                        pppppppiVar17 = (int *******)PTR_DAT_0127cb14;
                        if ((float)dVar47 <= 1.0) {
                          return SUB84(dVar47,0);
                        }
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar34 = GameApp::GetInstance(0,0);
                        ppppppiVar18 = (int ******)ppppppiVar13[0xb];
                        dVar47 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar36 + -0xc,0);
                        pppppppiVar33 = (int *******)0x0;
                        if (iVar34 != 0) {
                          uVar40 = FixedToFP(CONCAT44(ppppppiVar18,ppppppiVar18),0,0,0,0x20);
                          *(float *)(iVar34 + 0x24) = (float)uVar40 / (float)dVar47;
                          pppppppiVar33 = (int *******)GameApp::GetInstance(0,0);
                          ppppppiVar18 = (int ******)ppppppiVar13[0xc];
                          dVar47 = (double)System.TimeSpan::get_TotalSeconds(pppppppiVar36 + -0xc,0)
                          ;
                          if (pppppppiVar33 != (int *******)0x0) {
                            uVar40 = FixedToFP(CONCAT44(ppppppiVar18,ppppppiVar18),0,0,0,0x20);
                            pppppppiVar33[10] = (int ******)((float)uVar40 / (float)dVar47);
                            iVar34 = GameApp::GetInstance(0,0);
                            if (iVar34 != 0) {
                              if (fRam001a2944 < *(float *)(iVar34 + 0x24)) {
                                if (((*(byte *)((int)*pppppppiVar17 + 0xad) & 1) != 0) &&
                                   (*(int *)((int)*pppppppiVar17 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar34 = GameApp::GetInstance(0,0);
                                if (iVar34 == 0) goto LAB_001a293e;
                                pppppppiVar36[-0x12] = *(int *******)(iVar34 + 0x24);
                                uVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                         pppppppiVar36 + -0x12);
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                uVar23 = System.String::Concat
                                                   (0,*(undefined4 *)PTR_DAT_0127ea0c,uVar23,0);
                                UnityEngine.Debug::Log(0,uVar23,0);
                              }
                              ppppppiVar13[0xb] = (int *****)0x0;
                              ppppppiVar13[0xc] = (int *****)0x0;
                              if (((*(byte *)((int)*ppppppiVar16 + 0xad) & 1) != 0) &&
                                 (*(int *)((int)*ppppppiVar16 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              System.DateTime::get_Now(pppppppiVar36 + -0x15,0,0);
                              uVar42 = *(undefined8 *)(pppppppiVar36 + -0x15);
                              pppppppiVar12 = (int *******)pppppppiVar36[-0x13];
                              ppppppiVar13[10] = (int *****)pppppppiVar12;
                              *(undefined8 *)pppppppiVar22 = uVar42;
                              return pppppppiVar12;
                            }
                          }
                        }
                      }
                    }
LAB_001a293e:
                    func_0x00e899f0();
                    iVar34 = -extraout_r1_05;
                    pppppppiVar36[-0x1b] = (int ******)0x1a2943;
                    pppppppiVar36[-0x1c] = (int ******)(pppppppiVar36 + -2);
                    pppppppiVar36[-0x1d] = (int ******)pppppppiVar33;
                    pppppppiVar36[-0x1e] = ppppppiVar16;
                    if (cRam0141dd28 == '\0') {
                      uVar23 = func_0x00e8e7f8(0x2f2);
                      *(undefined4 *)PTR_DAT_0127e81c = uVar23;
                      cRam0141dd28 = '\x01';
                    }
                    if (*(int *)(iVar34 + 0x18) != 0) {
                      if (*(char *)(*(int *)(iVar34 + 0x18) + 0x2c) == '\0') {
                        return (int *******)0x0;
                      }
                      if (*(int *)(iVar34 + 0x38) != 0) {
                        pppppppiVar12 = (int *******)SendPacketCache::isEmpty();
                        bVar38 = pppppppiVar12 != (int *******)0x0;
                        if (!bVar38) {
                          pppppppiVar12 = (int *******)(uint)*(byte *)(iVar34 + 0x40);
                        }
                        if (bVar38 || pppppppiVar12 != (int *******)0x0) {
                          return pppppppiVar12;
                        }
                        if (*(int *)(iVar34 + 0x38) != 0) {
                          uVar23 = SendPacketCache::SendPacket();
                          iVar27 = func_0x001a2a3c(uVar23,*(undefined4 *)PTR_DAT_0127e81c);
                          iVar34 = *(int *)(iVar34 + 0x18);
                          if (iVar34 != 0) {
                            ppppppiVar16 = pppppppiVar36[-0x1e];
                            ppppppiVar31 = pppppppiVar36[-0x1d];
                            pppppppiVar36[-0x1b] = pppppppiVar36[-0x1b];
                            pppppppiVar36[-0x1c] = pppppppiVar36[-0x1c];
                            pppppppiVar36[-0x1d] = ppppppiVar18;
                            pppppppiVar36[-0x1e] = ppppppiVar31;
                            pppppppiVar36[-0x1f] = ppppppiVar16;
                            pppppppiVar36[-0x20] = (int ******)pppppppiVar22;
                            pppppppiVar36[-0x21] = (int ******)pppppppiVar17;
                            pppppppiVar36[-0x22] = ppppppiVar13;
                            puVar32 = (undefined8 *)((uint)(pppppppiVar36 + -0x32) & 0xfffffff0);
                            *puVar32 = uVar42;
                            puVar32[1] = unaff_d9;
                            puVar32[2] = unaff_d10;
                            puVar32[3] = unaff_d11;
                            puVar32[4] = unaff_d12;
                            puVar32[5] = unaff_d13;
                            puVar32[6] = unaff_d14;
                            puVar32[7] = unaff_d15;
                            *(int *)(puVar32 + -9) = iVar34;
                            cVar2 = cRam0141dd74;
                            iVar34 = _DAT_001a2e64 + 0x1a2bba;
                            *(undefined **)((int)puVar32 - 0x1c) =
                                 PTR____gxx_personality_sj0_0127c070;
                            *(int *)(puVar32 + -3) = iVar34;
                            uVar28 = _DAT_001a2e68;
                            *(int ********)((int)puVar32 - 0x14) = pppppppiVar36 + -0x1c;
                            *(undefined8 **)((int)puVar32 - 0xc) = puVar32 + -0xe;
                            *(uint *)(puVar32 + -2) = (uVar28 | 1) + 0x1a2bd2;
                            __Unwind_SjLj_Register((int)puVar32 - 0x34);
                            if (cVar2 == '\0') {
                              *(undefined4 *)(puVar32 + -6) = 0xffffffff;
                              uVar23 = func_0x00e8e7f8(0x305);
                              *(undefined4 *)PTR_DAT_0127e778 = uVar23;
                              *(undefined4 *)(puVar32 + -6) = 0xffffffff;
                              uVar23 = func_0x00e8e7f8(0x79);
                              *(undefined4 *)PTR_DAT_0127c6cc = uVar23;
                              *(undefined4 *)(puVar32 + -6) = 0xffffffff;
                              uVar23 = func_0x00e8e7f8(1);
                              *(undefined4 *)PTR_DAT_0127c380 = uVar23;
                              *(undefined4 *)(puVar32 + -6) = 0xffffffff;
                              uVar23 = func_0x00e8e864(0x1b9);
                              *(undefined4 *)PTR_DAT_0127e82c = uVar23;
                              *(undefined4 *)(puVar32 + -6) = 0xffffffff;
                              uVar23 = func_0x00e8f1d0(0x42c);
                              cRam0141dd74 = '\x01';
                              *(undefined4 *)PTR_DAT_0127ea20 = uVar23;
                            }
                            if (iVar27 == 0) {
                              *(undefined4 *)(puVar32 + -6) = 1;
                              func_0x00e899f0();
                            }
                            *(undefined4 *)(puVar32 + -6) = 2;
                            *(int *)((int)puVar32 - 0x4c) = iVar27;
                            func_0x00e97d5c((int)puVar32 - 0x44,4,iVar27);
                            uVar23 = *(undefined4 *)((int)puVar32 - 0x44);
                            pcVar29 = (code *)**(undefined4 **)(puVar32 + -8);
                            *(undefined4 *)(puVar32 + -6) = 3;
                            iVar34 = (*pcVar29)(uVar23);
                            iVar27 = *(int *)(*(int *)(puVar32 + -9) + 0x30);
                            if (iVar27 == 0) {
                              *(undefined4 *)(puVar32 + -6) = 4;
                              iVar27 = func_0x00e899f0();
                              iVar34 = extraout_r2_06;
                            }
                            if (iVar34 == 0) {
                              *(undefined4 *)(puVar32 + -6) = 5;
                              iVar27 = func_0x00e899f0();
                              iVar34 = extraout_r2_07;
                            }
                            *(undefined4 *)(puVar32 + -0xb) = *(undefined4 *)(iVar27 + 0xc);
                            puVar6 = PTR_DAT_0127e778;
                            *(undefined4 *)((int)puVar32 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
                            uVar23 = *(undefined4 *)puVar6;
                            *(undefined4 *)(puVar32 + -6) = 6;
                            *(int *)(puVar32 + -10) = iVar34;
                            uVar23 = func_0x00e919f4(uVar23);
                            *(undefined4 *)(puVar32 + -6) = 7;
                            uVar30 = *(undefined4 *)((int)puVar32 - 0x54);
                            uVar24 = *(undefined4 *)(puVar32 + -9);
                            *(undefined4 *)((int)puVar32 - 0x54) = uVar23;
                            System.AsyncCallback::_ctor(uVar23,uVar24,uVar30,0);
                            uVar24 = *(undefined4 *)((int)puVar32 - 0x54);
                            uVar23 = *(undefined4 *)(puVar32 + -10);
                            iVar34 = *(int *)(*(int *)(puVar32 + -9) + 0x30);
                            if (iVar34 == 0) {
                              *(undefined4 *)(puVar32 + -6) = 8;
                              func_0x00e899f0();
                              uVar23 = extraout_r1_06;
                              iVar34 = extraout_r2_08;
                            }
                            uVar42 = CONCAT44(uVar23,*(int *)(puVar32 + -0xb));
                            if (*(int *)(puVar32 + -0xb) == 0) {
                              *(undefined4 *)(puVar32 + -6) = 9;
                              uVar42 = func_0x00e899f0();
                              iVar34 = extraout_r2_09;
                            }
                            iVar27 = (int)((ulonglong)uVar42 >> 0x20);
                            uVar30 = *(undefined4 *)(iVar34 + 0xc);
                            uVar23 = *(undefined4 *)(iVar27 + 0xc);
                            *(undefined4 *)(puVar32 + -6) = 10;
                            *(undefined4 *)(puVar32 + -0xe) = 0;
                            *(undefined4 *)((int)puVar32 - 0x6c) = uVar24;
                            *(undefined4 *)(puVar32 + -0xd) = uVar30;
                            *(undefined4 *)((int)puVar32 - 100) = 0;
                            System.Net.Sockets.Socket::BeginSend((int)uVar42,iVar27,0,uVar23);
                            *(undefined4 *)(puVar32 + -6) = 0xb;
                            UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar32 - 0x4c),0);
                            pppppppiVar12 =
                                 (int *******)__Unwind_SjLj_Unregister((int)puVar32 - 0x34);
                            return pppppppiVar12;
                          }
                        }
                      }
                    }
                    pppppppiVar12 = (int *******)func_0x00e899f0();
                    return pppppppiVar12;
                  }
                }
              }
            }
            uVar42 = func_0x00e899f0();
            iVar34 = (int)uVar42;
            uStack_198 = 0x78e47;
            pppppiVar14 = (int *****)((ulonglong)unaff_d9 >> 0x20);
            pppppppiStack_19c = (int *******)&pppppppiStack_184;
            switch((int)((ulonglong)uVar42 >> 0x20)) {
            case 1:
            case 0x17:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x21;
code_r0x000613c8:
                pppppppiStack_1a0 = (int *******)ppppppiVar18;
                if (*(int *)(iVar34 + 8) != 0) {
                  func_0x00e97d5c(&pppppppiStack_1a8,0x1f);
                  iVar27 = (*(code *)*pppppppiStack_1a4)(pppppppiStack_1a8,uVar23);
                  iVar34 = 0;
                  if (iVar27 != 0) {
                    return *(int ********)(iVar27 + 0xc);
                  }
                }
                uVar42 = func_0x00e899f0(iVar34);
                iVar34 = (int)((ulonglong)uVar42 >> 0x20);
                if (cRam0141c3d0 == '\0') {
                  uVar23 = func_0x00e8f1d0(0xc3);
                  *(undefined4 *)PTR_DAT_0127cdcc = uVar23;
                  uVar23 = func_0x00e8f1d0(200);
                  *(undefined4 *)PTR_DAT_0127cde0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xcb);
                  *(undefined4 *)PTR_DAT_0127cdec = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd3);
                  *(undefined4 *)PTR_DAT_0127ce0c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd1);
                  *(undefined4 *)PTR_DAT_0127ce04 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xda);
                  *(undefined4 *)PTR_DAT_0127ce28 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd8);
                  *(undefined4 *)PTR_DAT_0127ce20 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe3);
                  *(undefined4 *)PTR_DAT_0127ce4c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xdf);
                  *(undefined4 *)PTR_DAT_0127ce3c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf3);
                  *(undefined4 *)PTR_DAT_0127ce8c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf1);
                  *(undefined4 *)PTR_DAT_0127ce84 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfa);
                  *(undefined4 *)PTR_DAT_0127cea8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf8);
                  *(undefined4 *)PTR_DAT_0127cea0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x102);
                  *(undefined4 *)PTR_DAT_0127cec8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xff);
                  *(undefined4 *)PTR_DAT_0127cebc = uVar23;
                  uVar23 = func_0x00e8f1d0(0x109);
                  *(undefined4 *)PTR_DAT_0127cee4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x108);
                  *(undefined4 *)PTR_DAT_0127cee0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x110);
                  *(undefined4 *)PTR_DAT_0127cf00 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x111);
                  *(undefined4 *)PTR_DAT_0127cf04 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10f);
                  *(undefined4 *)PTR_DAT_0127cefc = uVar23;
                  uVar23 = func_0x00e8f1d0(0x112);
                  *(undefined4 *)PTR_DAT_0127cf08 = uVar23;
                  cRam0141c3d0 = '\x01';
                }
                *(undefined4 *)((int)uVar42 + 8) = 0;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cee0,*(undefined4 *)PTR_DAT_0127cee0,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cf00,*(undefined4 *)PTR_DAT_0127cf00,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cf04,*(undefined4 *)PTR_DAT_0127cf04,iVar34)
                ;
                AvatarBuilder::AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,iVar34)
                ;
                uVar23 = *(undefined4 *)PTR_DAT_0127cf08;
                if (cRam0141c3c8 == '\0') {
                  pppppppiVar12 = (int *******)0x1;
                  uVar24 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar24;
                  uVar24 = func_0x00e8e7f8(0x5a);
                  *(undefined4 *)PTR_DAT_0127c750 = uVar24;
                  uVar24 = func_0x00e8f1d0(0xbf);
                  cRam0141c3c8 = '\x01';
                  *(undefined4 *)PTR_DAT_0127cdbc = uVar24;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar24 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cdbc,uVar23,0);
                piVar4 = (int *)UnityEngine.Resources::Load(0,uVar24,0);
                piVar39 = (int *)0x0;
                if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
                  piVar39 = piVar4;
                }
                if ((((iVar34 != 0) &&
                     (iVar34 = UnityEngine.GameObject::get_animation(iVar34,0),
                     piVar39 != (int *)0x0)) &&
                    (iVar27 = UnityEngine.GameObject::get_animation(piVar39,0), iVar27 != 0)) &&
                   ((iVar27 = UnityEngine.Animation::get_Item(iVar27,uVar23,0), iVar27 != 0 &&
                    (uVar24 = UnityEngine.AnimationState::get_clip(iVar27,0), iVar34 != 0)))) {
                  if (pcRam01423dfc == (code *)0x0) {
                    pcRam01423dfc =
                         (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                                 ,uVar24,uVar23,0);
                  }
                  pppppppiVar12 = (int *******)(*pcRam01423dfc)(iVar34,uVar24,uVar23,0x80000000);
                  return pppppppiVar12;
                }
                uVar42 = func_0x00e899f0();
                cVar2 = cRam0141c3cc;
                pppppppiStack_218 = (int *******)unaff_d9;
                uStack_210 = (undefined4)unaff_d10;
                uStack_20c = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                puStack_22c = (undefined1 *)&pppppppiStack_2b0;
                uStack_260 = CONCAT44(extraout_r2,(int)((ulonglong)uVar42 >> 0x20));
                uStack_220 = unaff_d8;
                ppppppiStack_214 = (int ******)pppppiVar14;
                func_0x00e0bfbc(auStack_246 + -0xe);
                if (cVar2 == '\0') {
                  uVar23 = func_0x00e8e7f8(199);
                  *(undefined4 *)PTR_DAT_0127cb50 = uVar23;
                  uVar23 = func_0x00e8e7f8(200);
                  *(undefined4 *)PTR_DAT_0127caf0 = uVar23;
                  uVar23 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar23;
                  uVar23 = func_0x00e8e864(0x80000105);
                  *(undefined4 *)PTR_DAT_0127cb4c = uVar23;
                  uVar23 = func_0x00e8e864(0x80000106);
                  *(undefined4 *)PTR_DAT_0127cb70 = uVar23;
                  uVar23 = func_0x00e8e864(0x80000107);
                  *(undefined4 *)PTR_DAT_0127cadc = uVar23;
                  uVar23 = func_0x00e8e864(0x80000108);
                  *(undefined4 *)PTR_DAT_0127cb48 = uVar23;
                  uVar23 = func_0x00e8e864(0x80000109);
                  *(undefined4 *)PTR_DAT_0127cac8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc0);
                  *(undefined4 *)PTR_DAT_0127cdc0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc1);
                  *(undefined4 *)PTR_DAT_0127cdc4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc2);
                  *(undefined4 *)PTR_DAT_0127cdc8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc3);
                  *(undefined4 *)PTR_DAT_0127cdcc = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc4);
                  *(undefined4 *)PTR_DAT_0127cdd0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc5);
                  *(undefined4 *)PTR_DAT_0127cdd4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc6);
                  *(undefined4 *)PTR_DAT_0127cdd8 = uVar23;
                  uVar23 = func_0x00e8f1d0(199);
                  *(undefined4 *)PTR_DAT_0127cddc = uVar23;
                  uVar23 = func_0x00e8f1d0(200);
                  *(undefined4 *)PTR_DAT_0127cde0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xc9);
                  *(undefined4 *)PTR_DAT_0127cde4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xca);
                  *(undefined4 *)PTR_DAT_0127cde8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xcb);
                  *(undefined4 *)PTR_DAT_0127cdec = uVar23;
                  uVar23 = func_0x00e8f1d0(0xcc);
                  *(undefined4 *)PTR_DAT_0127cdf0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xcd);
                  *(undefined4 *)PTR_DAT_0127cdf4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xce);
                  *(undefined4 *)PTR_DAT_0127cdf8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xcf);
                  *(undefined4 *)PTR_DAT_0127cdfc = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd0);
                  *(undefined4 *)PTR_DAT_0127ce00 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd1);
                  *(undefined4 *)PTR_DAT_0127ce04 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd2);
                  *(undefined4 *)PTR_DAT_0127ce08 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd3);
                  *(undefined4 *)PTR_DAT_0127ce0c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd4);
                  *(undefined4 *)PTR_DAT_0127ce10 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd5);
                  *(undefined4 *)PTR_DAT_0127ce14 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd6);
                  *(undefined4 *)PTR_DAT_0127ce18 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd7);
                  *(undefined4 *)PTR_DAT_0127ce1c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd8);
                  *(undefined4 *)PTR_DAT_0127ce20 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xd9);
                  *(undefined4 *)PTR_DAT_0127ce24 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xda);
                  *(undefined4 *)PTR_DAT_0127ce28 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xdb);
                  *(undefined4 *)PTR_DAT_0127ce2c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xdc);
                  *(undefined4 *)PTR_DAT_0127ce30 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xdd);
                  *(undefined4 *)PTR_DAT_0127ce34 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xde);
                  *(undefined4 *)PTR_DAT_0127ce38 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xdf);
                  *(undefined4 *)PTR_DAT_0127ce3c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe0);
                  *(undefined4 *)PTR_DAT_0127ce40 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe1);
                  *(undefined4 *)PTR_DAT_0127ce44 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe2);
                  *(undefined4 *)PTR_DAT_0127ce48 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe3);
                  *(undefined4 *)PTR_DAT_0127ce4c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe4);
                  *(undefined4 *)PTR_DAT_0127ce50 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe5);
                  *(undefined4 *)PTR_DAT_0127ce54 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe6);
                  *(undefined4 *)PTR_DAT_0127ce58 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe7);
                  *(undefined4 *)PTR_DAT_0127ce5c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe8);
                  *(undefined4 *)PTR_DAT_0127ce60 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xe9);
                  *(undefined4 *)PTR_DAT_0127ce64 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xea);
                  *(undefined4 *)PTR_DAT_0127ce68 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xeb);
                  *(undefined4 *)PTR_DAT_0127ce6c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xec);
                  *(undefined4 *)PTR_DAT_0127ce70 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xed);
                  *(undefined4 *)PTR_DAT_0127ce74 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xee);
                  *(undefined4 *)PTR_DAT_0127ce78 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xef);
                  *(undefined4 *)PTR_DAT_0127ce7c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf0);
                  *(undefined4 *)PTR_DAT_0127ce80 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf1);
                  *(undefined4 *)PTR_DAT_0127ce84 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf2);
                  *(undefined4 *)PTR_DAT_0127ce88 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf3);
                  *(undefined4 *)PTR_DAT_0127ce8c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf4);
                  *(undefined4 *)PTR_DAT_0127ce90 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf5);
                  *(undefined4 *)PTR_DAT_0127ce94 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf6);
                  *(undefined4 *)PTR_DAT_0127ce98 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf7);
                  *(undefined4 *)PTR_DAT_0127ce9c = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf8);
                  *(undefined4 *)PTR_DAT_0127cea0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xf9);
                  *(undefined4 *)PTR_DAT_0127cea4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfa);
                  *(undefined4 *)PTR_DAT_0127cea8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfb);
                  *(undefined4 *)PTR_DAT_0127ceac = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfc);
                  *(undefined4 *)PTR_DAT_0127ceb0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfd);
                  *(undefined4 *)PTR_DAT_0127ceb4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xfe);
                  *(undefined4 *)PTR_DAT_0127ceb8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0xff);
                  *(undefined4 *)PTR_DAT_0127cebc = uVar23;
                  uVar23 = func_0x00e8f1d0(0x100);
                  *(undefined4 *)PTR_DAT_0127cec0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x101);
                  *(undefined4 *)PTR_DAT_0127cec4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x102);
                  *(undefined4 *)PTR_DAT_0127cec8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x103);
                  *(undefined4 *)PTR_DAT_0127cecc = uVar23;
                  uVar23 = func_0x00e8f1d0(0x104);
                  *(undefined4 *)PTR_DAT_0127ced0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x105);
                  *(undefined4 *)PTR_DAT_0127ced4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x106);
                  *(undefined4 *)PTR_DAT_0127ced8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x107);
                  *(undefined4 *)PTR_DAT_0127cedc = uVar23;
                  uVar23 = func_0x00e8f1d0(0x108);
                  *(undefined4 *)PTR_DAT_0127cee0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x109);
                  *(undefined4 *)PTR_DAT_0127cee4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10a);
                  *(undefined4 *)PTR_DAT_0127cee8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10b);
                  *(undefined4 *)PTR_DAT_0127ceec = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10c);
                  *(undefined4 *)PTR_DAT_0127cef0 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10d);
                  *(undefined4 *)PTR_DAT_0127cef4 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10e);
                  *(undefined4 *)PTR_DAT_0127cef8 = uVar23;
                  uVar23 = func_0x00e8f1d0(0x10f);
                  *(undefined4 *)PTR_DAT_0127cefc = uVar23;
                  cRam0141c3cc = '\x01';
                }
                uStack_27c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                pppppppiStack_278 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                pppppppiStack_274 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                pppppiStack_280 = (int *****)0x0;
                iVar34 = *(int *)((int)uVar42 + 8);
                if (iVar34 == 0) goto LAB_00061396;
                iVar34 = UserState::GetBattleWeapons(iVar34,0);
                iVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
                System.Collections.Generic.HashSet<WeaponType>::_ctor
                          (iVar27,*(undefined4 *)PTR_DAT_0127cb4c);
                if (iVar34 != 0) {
                  System.Collections.Generic.List<Cookie>::GetEnumerator
                            (&uStack_290,iVar34,*(undefined4 *)PTR_DAT_0127cb70);
                  pppppiStack_280 = (int *****)uStack_290;
                  uStack_27c = uStack_290._4_4_;
                  pppppppiStack_278 = (int *******)iStack_288;
                  pppppppiStack_274 = (int *******)ppppppiStack_284;
                  pppppppiStack_2a4 = (int *******)PTR_DAT_0127cac8;
                  pppppppiStack_2a8 = (int *******)PTR_DAT_0127cadc;
                  pppppppiStack_2ac = (int *******)PTR_DAT_0127cb48;
                  while (iVar34 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(&pppppiStack_280,*pppppppiStack_2a4), iVar34 == 1) {
                    iVar34 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&pppppiStack_280,*pppppppiStack_2a8);
                    if (iVar34 == 0) {
                      func_0x00e899f0();
                    }
                    func_0x00e97d5c(&iStack_270,6);
                    uVar23 = (*(code *)*puStack_26c)(iStack_270);
                    if (iVar27 == 0) {
                      func_0x00e899f0(4,uVar23);
                      uVar23 = extraout_r1;
                    }
                    System.Collections.Generic.HashSet<WeaponType>::Add
                              (iVar27,uVar23,*pppppppiStack_2ac);
                  }
                  pppppppiVar12 = (int *******)0x0;
                  uStack_2a0 = CONCAT44(uStack_27c,pppppiStack_280);
                  iVar34 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
                  if (iVar34 == 0) goto LAB_000613b0;
                  func_0x00e97d9c(&puStack_268,0,*(undefined4 *)PTR_DAT_0127c314);
                  (*(code *)*puStack_264)(puStack_268);
                  iVar34 = 0;
                  if (uStack_260._4_4_ != (int *******)0x0) {
                    iVar34 = *(int *)((int)uStack_260._4_4_ + 0x48);
                  }
                  if (uStack_260._4_4_ != (int *******)0x0 && iVar34 != 0) {
                    fVar5 = (float)PlayerSkill::GetSkill(iVar34,0x1b);
                    AvatarBuilder::AddAnimation
                              (PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,
                               (int ******)uStack_260);
                    AvatarBuilder::AddAnimation
                              (PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,
                               (int ******)uStack_260);
                    AvatarBuilder::AddAnimation
                              (PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,
                               (int ******)uStack_260);
                    if (0.0 < fVar5) {
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,
                                 (int ******)uStack_260);
                    }
                    AvatarBuilder::AddAnimation
                              (PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,
                               (int ******)uStack_260);
                    AvatarBuilder::AddAnimation
                              (PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,
                               (int ******)uStack_260);
                    if (iVar27 != 0) {
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,1);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x17);
                        if (iVar34 != 0) goto LAB_000609f6;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,8);
                        if (iVar34 != 0) goto LAB_000609f6;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,5);
                        if (iVar34 != 0) goto LAB_000609f6;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,7);
                        if (iVar34 == 1) goto LAB_000609f6;
                      }
                      else {
LAB_000609f6:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          uVar23 = *(undefined4 *)PTR_DAT_0127cdf8;
                          puVar6 = (undefined *)0xffffffff;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,
                                     (int ******)uStack_260);
                          uVar23 = *(undefined4 *)PTR_DAT_0127cdf4;
                          puVar6 = PTR_DAT_0127cdf4;
                        }
                        AvatarBuilder::AddAnimation(puVar6,uVar23,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,2);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,4);
                        if (iVar34 != 0) goto LAB_00060b22;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x18);
                        if (iVar34 != 0) goto LAB_00060b22;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0xf);
                        if (iVar34 != 0) goto LAB_00060b22;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x14);
                        if (iVar34 != 0) goto LAB_00060b22;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x2b);
                        if (iVar34 == 1) goto LAB_00060b22;
                      }
                      else {
LAB_00060b22:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce14;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce08;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,3);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0xe);
                        if (iVar34 == 1) goto LAB_00060bfe;
                      }
                      else {
LAB_00060bfe:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce30;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce24;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,0xc);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x10);
                        if (iVar34 == 1) goto LAB_00060cda;
                      }
                      else {
LAB_00060cda:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce54;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce48;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,4);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x18);
                        if (iVar34 != 0) goto LAB_00060e44;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0xf);
                        if (iVar34 != 0) goto LAB_00060e44;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x14);
                        if (iVar34 != 0) goto LAB_00060e44;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x2b);
                        if (iVar34 == 1) goto LAB_00060e44;
                      }
                      else {
LAB_00060e44:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          ppuVar7 = &PTR_DAT_0127ce60;
                        }
                        else {
                          ppuVar7 = &PTR_DAT_0127ce5c;
                        }
                        AvatarBuilder::AddAnimation
                                  (0xffffffff,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,0xe);
                      if (iVar34 == 1) {
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          ppuVar7 = &PTR_DAT_0127ce6c;
                        }
                        else {
                          ppuVar7 = &PTR_DAT_0127ce68;
                        }
                        AvatarBuilder::AddAnimation
                                  (0xffffffff,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,8);
                      if (iVar34 == 1) {
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          ppuVar7 = &PTR_DAT_0127ce78;
                        }
                        else {
                          ppuVar7 = &PTR_DAT_0127ce74;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,9);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0xd);
                        if (iVar34 != 0) goto LAB_00060faa;
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x2a);
                        if (iVar34 == 1) goto LAB_00060faa;
                      }
                      else {
LAB_00060faa:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce94;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ce88;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,10);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x13);
                        if (iVar34 == 1) goto LAB_00061086;
                      }
                      else {
LAB_00061086:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ceb0;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127cea4;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,0xb);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x15);
                        if (iVar34 == 1) goto LAB_00061162;
                      }
                      else {
LAB_00061162:
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,
                                   (int ******)uStack_260);
                        if (fVar5 <= 0.0) {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127ced0;
                        }
                        else {
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,
                                     (int ******)uStack_260);
                          AvatarBuilder::AddAnimation
                                    (PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,
                                     (int ******)uStack_260);
                          ppuVar7 = &PTR_DAT_0127cec4;
                        }
                        AvatarBuilder::AddAnimation
                                  (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
                      }
                      func_0x00e97d5c(&puStack_268,8,iVar27);
                      iVar34 = (*(code *)*puStack_264)(puStack_268,0x11);
                      if (iVar34 == 0) {
                        func_0x00e97d5c(&puStack_268,8,iVar27);
                        iVar34 = (*(code *)*puStack_264)(puStack_268,0x12);
                        if (iVar34 == 0) {
                          func_0x00e97d5c(&puStack_268,8,iVar27);
                          iVar34 = (*(code *)*puStack_264)(puStack_268,0x29);
                          if (iVar34 != 1) goto LAB_00061314;
                        }
                      }
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,
                                 (int ******)uStack_260);
                      if (fVar5 <= 0.0) {
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,
                                   (int ******)uStack_260);
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,
                                   (int ******)uStack_260);
                        ppuVar7 = &PTR_DAT_0127ceec;
                      }
                      else {
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,
                                   (int ******)uStack_260);
                        AvatarBuilder::AddAnimation
                                  (PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,
                                   (int ******)uStack_260);
                        ppuVar7 = &PTR_DAT_0127cee0;
                      }
                      AvatarBuilder::AddAnimation
                                (*ppuVar7,*(undefined4 *)*ppuVar7,(int ******)uStack_260);
LAB_00061314:
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,
                                 (int ******)uStack_260);
                      AvatarBuilder::AddAnimation
                                (PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,
                                 (int ******)uStack_260);
                      pppppppiVar12 = (int *******)func_0x00e0bfa4(auStack_246 + -0xe);
                      return pppppppiVar12;
                    }
                  }
LAB_00061396:
                  func_0x00e899f0();
                }
                func_0x00e899f0();
                func_0x00e0bfa0();
LAB_000613b0:
                func_0x00e899f0();
                iVar34 = func_0x00047c54(pppppppiVar12);
                return *(int ********)(iVar34 + 0x48);
              }
              break;
            case 2:
            case 0xf:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x22;
                goto code_r0x000613c8;
              }
              break;
            case 3:
            case 0xe:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x23;
                goto code_r0x000613c8;
              }
              break;
            case 4:
            case 0x18:
            case 0x2b:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x24;
                goto code_r0x000613c8;
              }
              break;
            case 5:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x25;
                goto code_r0x000613c8;
              }
              break;
            default:
              return (int *******)0x0;
            case 7:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x27;
                goto code_r0x000613c8;
              }
              break;
            case 8:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x26;
                goto code_r0x000613c8;
              }
              break;
            case 9:
            case 0xd:
            case 0x2a:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x29;
                goto code_r0x000613c8;
              }
              break;
            case 10:
            case 0x28:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x2b;
                goto code_r0x000613c8;
              }
              break;
            case 0xb:
            case 0x15:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x28;
                goto code_r0x000613c8;
              }
              break;
            case 0xc:
            case 0x10:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x2c;
                goto code_r0x000613c8;
              }
              break;
            case 0x11:
            case 0x12:
            case 0x29:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x2d;
                goto code_r0x000613c8;
              }
              break;
            case 0x13:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x33;
                goto code_r0x000613c8;
              }
              break;
            case 0x14:
              iVar34 = *(int *)(iVar34 + 0x48);
              if (iVar34 != 0) {
                uVar23 = 0x34;
                goto code_r0x000613c8;
              }
            }
            uVar42 = func_0x00e899f0();
            pppppppiStack_1a0 = (int *******)(Player::IsPlayingAnimation + 1);
            iVar34 = *(int *)((int)uVar42 + 8);
            pppppppiStack_1a8 = (int *******)ppppppiVar18;
            pppppppiStack_1a4 = (int *******)&pppppppiStack_19c;
            if ((iVar34 != 0) &&
               (iVar34 = UnityEngine.GameObject::get_animation(iVar34,0), iVar34 != 0)) {
              pppppppiStack_1a8 = pppppppiVar15;
              if (pcRam01423df0 == (code *)0x0) {
                pcRam01423df0 =
                     (code *)func_0x00e8c184("UnityEngine.Animation::IsPlaying(System.String)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f00c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pppppppiVar12 = (int *******)(*pcRam01423df0)(iVar34,(int)((ulonglong)uVar42 >> 0x20))
              ;
              return pppppppiVar12;
            }
            uVar42 = func_0x00e899f0();
            uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
            iVar34 = (int)uVar42;
            if ((*(int *)(iVar34 + 8) != 0) &&
               (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0), iVar27 != 0)
               ) {
              uVar24 = UnityEngine.Animation::get_Item(iVar27,uVar23,0);
              iVar27 = UnityEngine.TrackedReference::op_Equality(0,uVar24,0,0);
              if (iVar27 != 0) {
                return (int *******)0x0;
              }
              if (((*(int *)(iVar34 + 8) != 0) &&
                  (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                  iVar27 != 0)) &&
                 (iVar27 = UnityEngine.Animation::get_Item(iVar27,uVar23,0), iVar27 != 0)) {
                fVar5 = (float)UnityEngine.AnimationState::get_speed(iVar27,0);
                if (((*(int *)(iVar34 + 8) != 0) &&
                    (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                    iVar27 != 0)) &&
                   (iVar27 = UnityEngine.Animation::get_Item(iVar27,uVar23,0), iVar27 != 0)) {
                  fVar19 = (float)UnityEngine.AnimationState::get_time(iVar27,0);
                  if (((*(int *)(iVar34 + 8) != 0) &&
                      (iVar34 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                      iVar34 != 0)) &&
                     ((iVar34 = UnityEngine.Animation::get_Item(iVar34,uVar23,0), iVar34 != 0 &&
                      (iVar34 = UnityEngine.AnimationState::get_clip(iVar34,0), iVar34 != 0)))) {
                    uVar23 = UnityEngine.AnimationClip::get_length(iVar34,0);
                    if (fVar5 < 0.0) {
                      uVar42 = FloatVectorSub(0x3f8000003f800000,
                                              CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
                      uVar42 = FloatVectorMult(uVar42,CONCAT44(uVar23,uVar23),2,0x20);
                      return (int *******)(uint)(fVar19 <= (float)uVar42);
                    }
                    uVar42 = FloatVectorMult(CONCAT44(uVar23,uVar23),
                                             CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
                    if (fVar19 < (float)uVar42) {
                      return (int *******)0x0;
                    }
                    return (int *******)0x1;
                  }
                }
              }
            }
            uVar42 = func_0x00e899f0();
            uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
            iVar34 = (int)uVar42;
            if ((*(int *)(iVar34 + 8) != 0) &&
               (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0), iVar27 != 0)
               ) {
              iVar27 = UnityEngine.Animation::IsPlaying(iVar27,uVar23,0);
              if ((iVar27 == 1 && extraout_r2_02 == 8) &&
                 (pppppppiVar12 = (int *******)Player::AnimationPlayed(iVar34,uVar23,0x3f800000),
                 pppppppiVar12 != (int *******)0x1)) {
                return pppppppiVar12;
              }
              if (((*(int *)(iVar34 + 8) != 0) &&
                  (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                  iVar27 != 0)) &&
                 (iVar27 = UnityEngine.Animation::get_Item(iVar27,uVar23,0), iVar27 != 0)) {
                UnityEngine.AnimationState::set_wrapMode(iVar27,extraout_r2_02,0);
                if ((*(int *)(iVar34 + 8) != 0) &&
                   (iVar34 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                   iVar34 != 0)) {
                  if (pcRam01423df4 == (code *)0x0) {
                    pcRam01423df4 =
                         (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                                 ,uVar23,0);
                  }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  pppppppiVar12 = (int *******)(*pcRam01423df4)(iVar34,uVar23,0);
                  return pppppppiVar12;
                }
              }
            }
            uVar42 = func_0x00e899f0();
            uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
            iVar34 = (int)uVar42;
            if ((*(int *)(iVar34 + 8) != 0) &&
               (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0), iVar27 != 0)
               ) {
              pppppppiVar12 = (int *******)UnityEngine.Animation::IsPlaying(iVar27,uVar23,0);
              if (pppppppiVar12 == (int *******)0x1 && extraout_r2_03 == 8) {
                return pppppppiVar12;
              }
              if (((*(int *)(iVar34 + 8) != 0) &&
                  (iVar27 = UnityEngine.GameObject::get_animation(*(int *)(iVar34 + 8),0),
                  iVar27 != 0)) &&
                 (iVar27 = UnityEngine.Animation::get_Item(iVar27,uVar23,0), iVar27 != 0)) {
                UnityEngine.AnimationState::set_wrapMode(iVar27,extraout_r2_03,0);
                piVar39 = (int *)(iVar34 + 8);
                if (*piVar39 != 0) {
                  iVar34 = 0;
                  iVar27 = UnityEngine.GameObject::get_animation(*piVar39,0);
                  if (iVar27 != 0) {
                    uStack_20c = 0;
                    pppppppiVar12 =
                         (int *******)UnityEngine.Animation::CrossFade(iVar27,uVar23,0x3dcccccd,4);
                    return pppppppiVar12;
                  }
                }
              }
            }
            uVar42 = func_0x00e899f0();
            puVar26 = (undefined1 *)((ulonglong)uVar42 >> 0x20);
            uStack_210 = 0x791ab;
            iVar27 = *(int *)((int)uVar42 + 8);
            pppppppiStack_218 = (int *******)uVar23;
            ppppppiStack_214 = (int ******)(auStack_1c6 + -0x36);
            if ((iVar27 != 0) &&
               (iVar27 = UnityEngine.GameObject::get_animation(iVar27,0), iVar27 != 0)) {
              uStack_220 = CONCAT44(iVar34,pppppppiStack_218);
              if (pcRam01423de4 == (code *)0x0) {
                pcRam01423de4 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Animation::Internal_StopByName(System.String)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x004effbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pppppppiVar12 = (int *******)(*pcRam01423de4)(iVar27,puVar26);
              return pppppppiVar12;
            }
            uVar42 = func_0x00e899f0();
            uVar23 = (undefined4)((ulonglong)uVar42 >> 0x20);
            iVar27 = (int)uVar42;
            uStack_220 = CONCAT44(0x791d1,&ppppppiStack_214);
            pppppppiVar12 = (int *******)&uStack_260;
            uStack_260 = unaff_d8;
            puStack_22c = puVar26;
            iStack_228 = iVar34;
            if (((*(int *)(iVar27 + 8) != 0) &&
                (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0), iVar21 != 0
                )) && (iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0)) {
              pppppppiVar12 = (int *******)UnityEngine.AnimationState::get_time(iVar21,0);
              if ((((*(int *)(iVar27 + 8) != 0) &&
                   (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                   iVar21 != 0)) &&
                  (iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0)) &&
                 (iVar21 = UnityEngine.AnimationState::get_clip(iVar21,0), iVar21 != 0)) {
                fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar21,0);
                unaff_d8 = CONCAT44(pppppppiVar12,(float)pppppppiVar12 / fVar5);
                if (((*(int *)(iVar27 + 8) != 0) &&
                    (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                    iVar21 != 0)) &&
                   (iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0)) {
                  pppppppiVar12 = (int *******)UnityEngine.AnimationState::get_time(iVar21,0);
                  if (((*(int *)(iVar27 + 8) != 0) &&
                      (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                      iVar21 != 0)) &&
                     ((iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0 &&
                      (iVar21 = UnityEngine.AnimationState::get_clip(iVar21,0), iVar21 != 0)))) {
                    uVar41 = FPToFixed(unaff_d8,0,0,3,0x20);
                    unaff_d8 = CONCAT44(pppppppiVar12,pppppppiVar12);
                    iVar34 = (int)uVar41;
                    uVar24 = UnityEngine.AnimationClip::get_length(iVar21,0);
                    uVar40 = FixedToFP((uVar41 << 0x20) + (uVar41 & 0xffffffff),0,0,0,0x20);
                    unaff_d10 = FloatVectorMult(uVar40,CONCAT44(uVar24,uVar24),2,0x20);
                    if ((*(int *)(iVar27 + 8) != 0) &&
                       (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                       iVar21 != 0)) {
                      pppppppiVar12 = (int *******)0x0;
                      uVar24 = UnityEngine.Animation::get_Item(iVar21,uVar23,0);
                      iVar21 = UnityEngine.TrackedReference::op_Equality(0,uVar24,0,0);
                      if (iVar21 != 0) {
                        return (int *******)0x0;
                      }
                      if (((*(int *)(iVar27 + 8) != 0) &&
                          (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                          iVar21 != 0)) &&
                         (iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0)) {
                        pppppppiVar12 = (int *******)UnityEngine.AnimationState::get_speed(iVar21,0)
                        ;
                        if (((*(int *)(iVar27 + 8) != 0) &&
                            (iVar21 = UnityEngine.GameObject::get_animation(*(int *)(iVar27 + 8),0),
                            iVar21 != 0)) &&
                           ((iVar21 = UnityEngine.Animation::get_Item(iVar21,uVar23,0), iVar21 != 0
                            && (iVar21 = UnityEngine.AnimationState::get_clip(iVar21,0), iVar21 != 0
                               )))) {
                          uVar42 = FloatVectorSub(unaff_d8,unaff_d10,2,0x20);
                          uVar23 = UnityEngine.AnimationClip::get_length(iVar21,0);
                          if ((float)pppppppiVar12 < 0.0) {
                            uVar40 = FloatVectorSub(0x3f8000003f800000,
                                                    CONCAT44(extraout_r2_04,extraout_r2_04),2,0x20);
                            uVar40 = FloatVectorMult(uVar40,CONCAT44(uVar23,uVar23),2,0x20);
                            return (int *******)(uint)((float)uVar42 <= (float)uVar40);
                          }
                          uVar40 = FloatVectorMult(CONCAT44(uVar23,uVar23),
                                                   CONCAT44(extraout_r2_04,extraout_r2_04),2,0x20);
                          if ((float)uVar42 < (float)uVar40) {
                            return (int *******)0x0;
                          }
                          return (int *******)0x1;
                        }
                      }
                    }
                  }
                }
              }
            }
            pppppppiVar17 = (int *******)func_0x00e899f0();
            puStack_264 = (undefined4 *)0x793b5;
            uStack_2a0 = unaff_d8;
            uStack_290 = unaff_d10;
            pppppppiStack_278 = pppppppiVar22;
            pppppppiStack_274 = pppppppiVar12;
            iStack_270 = iVar34;
            puStack_268 = &uStack_220;
            if (cRam0141c554 == '\0') {
              uStack_27c = uVar23;
              puStack_26c = (undefined4 *)iVar27;
              uVar23 = func_0x00e8e7f8(0xd7);
              *(undefined4 *)PTR_DAT_0127cc68 = uVar23;
              uVar23 = func_0x00e8e7f8(0xf3);
              *(undefined4 *)PTR_DAT_0127cb6c = uVar23;
              uVar23 = func_0x00e8e7f8(0xc4);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              *(undefined4 *)PTR_DAT_0127ccb8 = uVar23;
              cRam0141c554 = '\x01';
            }
            pppppppiVar12 = (int *******)PTR_DAT_0127cc68;
            uStack_27c = (undefined4)((ulonglong)uVar42 >> 0x20);
            puStack_26c = (undefined4 *)uVar42;
            pppppppiStack_36c = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pppppppiStack_378 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            pppppppiStack_384 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pppppppiStack_610 = (int *******)&pppppppiStack_2b0;
            pppppppiStack_2b0 = (int *******)0x0;
            pppppppiStack_604 = (int *******)&pppppppiStack_2f0;
            pppppppiStack_608 = (int *******)&pppppppiStack_300;
            pppppppiStack_2f0 = (int *******)0x0;
            pppppppiStack_300 = (int *******)0x0;
            pppppppiStack_60c = (int *******)&pppppppiStack_310;
            pppppppiStack_310 = (int *******)0x0;
            pppppppiStack_614 = (int *******)&pppppppiStack_330;
            pppppppiStack_330 = (int *******)0x0;
            pppppppiStack_618 = &ppppppiStack_340;
            ppppppiStack_340 = (int ******)0x0;
            pppppppiStack_61c = &ppppppiStack_350;
            ppppppiStack_350 = (int ******)0x0;
            pppppppiStack_320 = (int *******)0x0;
            ppppppiStack_658 = (int ******)&ppppppiStack_370;
            ppppppiStack_370 = (int ******)0x0;
            plStack_65c = &lStack_380;
            lStack_380 = ZEXT48(pppppppiStack_36c) << 0x20;
            pppppppiStack_660 = (int *******)&pppppppiStack_390;
            pppppppiStack_390 = (int *******)0x0;
            uStack_38c = CONCAT44(pppppppiStack_378,pppppppiStack_36c);
            uStack_3a0 = ZEXT48(pppppppiStack_36c) << 0x20;
            uStack_398 = CONCAT44(pppppppiStack_384,pppppppiStack_378);
            iVar34 = *(int *)PTR_DAT_0127cc68;
            pppppppiStack_2c0 = (int *******)0x0;
            pppppppiStack_2d0 = (int *******)0x0;
            uStack_2e0 = ZEXT48(pppppppiStack_36c) << 0x20;
            uStack_2d8 = CONCAT44(pppppppiStack_384,pppppppiStack_378);
            pppppppiStack_360 = (int *******)0x0;
            pppppppiVar22 = (int *******)pppppppiVar17[0x46];
            pppppppiStack_374 = pppppppiStack_384;
            pppppppiStack_368 = pppppppiStack_378;
            pppppppiStack_364 = pppppppiStack_384;
            pppppppiStack_35c = pppppppiStack_36c;
            pppppppiStack_358 = pppppppiStack_378;
            pppppppiStack_354 = pppppppiStack_384;
            pppppppiStack_34c = pppppppiStack_36c;
            pppppppiStack_348 = pppppppiStack_378;
            pppppppiStack_344 = pppppppiStack_384;
            pppppppiStack_33c = pppppppiStack_36c;
            pppppppiStack_338 = pppppppiStack_378;
            pppppppiStack_334 = pppppppiStack_384;
            pppppppiStack_32c = pppppppiStack_36c;
            pppppppiStack_328 = pppppppiStack_378;
            pppppppiStack_324 = pppppppiStack_384;
            pppppppiStack_30c = pppppppiStack_36c;
            pppppppiStack_308 = pppppppiStack_378;
            pppppppiStack_304 = pppppppiStack_384;
            pppppppiStack_2fc = pppppppiStack_36c;
            pppppppiStack_2f8 = pppppppiStack_378;
            pppppppiStack_2f4 = pppppppiStack_384;
            pppppppiStack_2ec = pppppppiStack_36c;
            pppppppiStack_2e8 = pppppppiStack_378;
            pppppppiStack_2e4 = pppppppiStack_384;
            pppppppiStack_2cc = pppppppiStack_36c;
            pppppppiStack_2c8 = pppppppiStack_378;
            pppppppiStack_2c4 = pppppppiStack_384;
            pppppppiStack_2bc = pppppppiStack_36c;
            pppppppiStack_2b8 = pppppppiStack_378;
            pppppppiStack_2b4 = pppppppiStack_384;
            pppppppiStack_2ac = pppppppiStack_36c;
            pppppppiStack_2a8 = pppppppiStack_378;
            pppppppiStack_2a4 = pppppppiStack_384;
            pppppppiStack_31c = pppppppiStack_36c;
            pppppppiStack_318 = pppppppiStack_378;
            pppppppiStack_314 = pppppppiStack_384;
            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
              func_0x00e97f1c();
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              iVar34 = (int)*pppppppiVar12;
            }
            uStack_27c = (undefined4)((ulonglong)uVar42 >> 0x20);
            puStack_26c = (undefined4 *)uVar42;
            pppppppiVar15 = *(int ********)(*(int *)(iVar34 + 0x50) + 0xc);
            if (pppppppiVar22 != pppppppiVar15) {
              return pppppppiVar15;
            }
            pppppppiVar15 = (int *******)pppppppiVar17[7];
            pppppppiVar22 = (int *******)&pppppppiStack_2d0;
            pppppppiVar33 = (int *******)&uStack_2e0;
            pppppppiVar11 = (int *******)&pppppppiStack_2c0;
            if (pppppppiVar15 == (int *******)0x0) goto LAB_0007a7e6;
            func_0x00e97d5c(&pppppppiStack_3e0,6,pppppppiVar15);
            iVar34 = (*(code *)*pppppppiStack_3dc)(pppppppiStack_3e0);
            pppppppiVar12 = (int *******)&pppppppiStack_3e0;
            if (iVar34 == 8) {
              uVar28 = (uint)*(byte *)(*(int *****)PTR_DAT_0127cb6c + 0x2a);
              if (((uVar28 <= *(byte *)(*pppppppiVar15 + 0x2a)) &&
                  ((*pppppppiVar15)[0x16][uVar28 - 1] == *(int *****)PTR_DAT_0127cb6c)) &&
                 (pppppppiVar8 = (int *******)LaserCannon::get_IsOverHeat(pppppppiVar15,0),
                 pppppppiVar8 != (int *******)0x0)) {
                return pppppppiVar8;
              }
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              if (pppppppiVar15 == (int *******)0x0) goto LAB_0007a7e6;
            }
            ppppppiVar13 = pppppppiVar17[0x4e];
            iVar34 = Weapon::get_Adjuster(pppppppiVar15,0);
            uVar42 = CONCAT44(uStack_27c,puStack_26c);
            if (iVar34 == 0) goto LAB_0007a7e6;
            uVar23 = *(undefined4 *)(iVar34 + 0x10);
            pppppppiStack_600 = pppppppiVar17;
            iVar34 = Weapon::get_Adjuster(pppppppiVar15,0);
            uVar42 = CONCAT44(uStack_27c,puStack_26c);
            pppppppiStack_620 = pppppppiVar15;
            if (iVar34 == 0) goto LAB_0007a7e6;
            uVar24 = *(undefined4 *)(iVar34 + 0xc);
            UnityEngine.Matrix4x4::get_identity(&pppppppiStack_3e0,0,0);
            uVar42 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),ppppppiVar13),
                                     CONCAT44(pppppiVar14,uVar23),2,0x20);
            pppppppiStack_678 = (int *******)&pppppppiStack_3d0;
            uVar42 = FloatVectorAdd(uVar42,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar24),2);
            uVar40 = FloatVectorMult(uVar42,CONCAT44(extraout_s1_02,_UNK_0007962c),2,0x20);
            pppppppiStack_67c = (int *******)&pppppppiStack_3c0;
            pppppppiStack_680 = (int *******)&pppppppiStack_3b0;
            uVar42 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
            pppppppiVar17 = (int *******)uVar42;
            uStack_2e0 = CONCAT44(pppppppiStack_3dc,pppppppiStack_3e0);
            uStack_2d8 = CONCAT44(pppppppiStack_3d4,pppppppiStack_3d8);
            *(ulonglong *)pppppppiStack_610 = CONCAT44(pppppppiStack_3ac,pppppppiStack_3b0);
            *(ulonglong *)(pppppppiStack_610 + 2) = CONCAT44(pppppppiStack_3a4,pppppppiStack_3a8);
            pppppppiStack_2c0 = pppppppiStack_3c0;
            pppppppiStack_2bc = pppppppiStack_3bc;
            pppppppiStack_2b8 = pppppppiStack_3b8;
            pppppppiStack_2b4 = pppppppiStack_3b4;
            pppppppiStack_2d0 = pppppppiStack_3d0;
            pppppppiStack_2cc = pppppppiStack_3cc;
            pppppppiStack_2c8 = pppppppiStack_3c8;
            pppppppiStack_2c4 = pppppppiStack_3c4;
            pppppppiVar12 = (int *******)func_0x00e0c258(pppppppiVar17);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&uStack_2e0,0,0,pppppppiVar12);
            pppppppiVar15 = (int *******)func_0x00e0c250(pppppppiVar17);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&uStack_2e0,0,1,(uint)pppppppiVar15 ^ 0x80000000);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&uStack_2e0,1,0,pppppppiVar15);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&uStack_2e0,1,1,pppppppiVar12);
            iVar34 = Weapon::get_Adjuster(pppppppiStack_620,0);
            uVar42 = CONCAT44(uStack_27c,puStack_26c);
            pppppppiVar22 = (int *******)0x0;
            if (iVar34 == 0) goto LAB_0007a7e6;
            uStack_3e8 = 0;
            uStack_3ec = 0;
            pppppppiStack_3e4 = (int *******)0x0;
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Vector3::_ctor(&uStack_3ec,0,*(undefined4 *)(iVar34 + 0x14),0);
            pppppppiStack_720 = pppppppiStack_3e4;
            Util::CreateMatrixPosition(&pppppppiStack_42c,extraout_r1_02,uStack_3ec,uStack_3e8);
            pppppppiVar3 = pppppppiStack_3f0;
            pppppppiVar36 = pppppppiStack_3f4;
            pppppppiVar37 = pppppppiStack_3f8;
            pppppppiVar9 = pppppppiStack_3fc;
            pppppppiVar8 = pppppppiStack_400;
            uVar42 = CONCAT44(uStack_27c,puStack_26c);
            if (pppppppiStack_600[0x16] == (int ******)0x0) goto LAB_0007a7e6;
            pppppppiStack_610 = pppppppiStack_42c;
            pppppppiStack_624 = pppppppiStack_428;
            pppppppiStack_628 = pppppppiStack_424;
            pppppppiStack_634 = pppppppiStack_420;
            pppppppiStack_638 = pppppppiStack_41c;
            pppppppiStack_63c = pppppppiStack_418;
            pppppppiStack_644 = pppppppiStack_414;
            pppppppiStack_64c = pppppppiStack_410;
            pppppppiStack_654 = pppppppiStack_40c;
            pppppppiStack_668 = pppppppiStack_408;
            pppppppiStack_670 = pppppppiStack_404;
            UnityEngine.Transform::get_localToWorldMatrix
                      (&pppppppiStack_46c,pppppppiStack_600[0x16],0);
            pppppppiStack_6ac = pppppppiVar3;
            pppppppiStack_6b0 = pppppppiVar36;
            pppppppiStack_6b4 = pppppppiVar37;
            pppppppiStack_6b8 = pppppppiVar9;
            pppppppiStack_6bc = pppppppiVar8;
            pppppppiStack_6c0 = pppppppiStack_670;
            pppppppiStack_6c4 = pppppppiStack_668;
            pppppppiStack_62c = pppppppiStack_46c;
            pppppppiStack_6c8 = pppppppiStack_654;
            pppppppiStack_630 = pppppppiStack_468;
            pppppppiStack_6cc = pppppppiStack_64c;
            pppppppiStack_640 = pppppppiStack_464;
            pppppppiStack_6d0 = pppppppiStack_644;
            pppppppiStack_648 = pppppppiStack_460;
            pppppppiStack_6d4 = pppppppiStack_63c;
            pppppppiStack_650 = pppppppiStack_45c;
            pppppppiStack_6d8 = pppppppiStack_638;
            pppppppiStack_664 = pppppppiStack_458;
            pppppppiStack_6dc = pppppppiStack_634;
            pppppppiStack_66c = pppppppiStack_454;
            pppppppiStack_6e0 = pppppppiStack_628;
            pppppppiStack_674 = pppppppiStack_450;
            pppppppiStack_6e4 = pppppppiStack_624;
            pppppppiStack_6e8 = pppppppiStack_610;
            pppppppiStack_6ec = pppppppiStack_430;
            pppppppiStack_6f0 = pppppppiStack_434;
            pppppppiStack_6f4 = pppppppiStack_438;
            pppppppiStack_6f8 = pppppppiStack_43c;
            pppppppiStack_6fc = pppppppiStack_440;
            pppppppiStack_700 = pppppppiStack_444;
            pppppppiStack_704 = pppppppiStack_448;
            pppppppiStack_708 = pppppppiStack_44c;
            uStack_6a8 = 0;
            pppppppiStack_70c = pppppppiStack_450;
            pppppppiStack_710 = pppppppiStack_454;
            pppppppiStack_714 = pppppppiStack_458;
            pppppppiStack_718 = pppppppiStack_45c;
            pppppppiStack_71c = pppppppiStack_460;
            pppppppiStack_720 = pppppppiStack_464;
            UnityEngine.Matrix4x4::op_Multiply
                      (&pppppppiStack_4ac,0,pppppppiStack_46c,pppppppiStack_468);
            pppppppiVar12 = (int *******)&pppppppiStack_48c;
            *(ulonglong *)pppppppiStack_604 = CONCAT44(pppppppiStack_478,pppppppiStack_47c);
            *(ulonglong *)(pppppppiStack_604 + 2) = CONCAT44(pppppppiStack_470,pppppppiStack_474);
            *(ulonglong *)pppppppiStack_608 = CONCAT44(pppppppiStack_488,pppppppiStack_48c);
            *(ulonglong *)(pppppppiStack_608 + 2) = CONCAT44(pppppppiStack_480,pppppppiStack_484);
            *pppppppiStack_60c = (int ******)pppppppiStack_49c;
            pppppppiStack_60c[1] = (int ******)pppppppiStack_498;
            pppppppiStack_60c[2] = (int ******)pppppppiStack_494;
            pppppppiStack_60c[3] = (int ******)pppppppiStack_490;
            pppppppiStack_320 = pppppppiStack_4ac;
            pppppppiStack_31c = pppppppiStack_4a8;
            pppppppiStack_318 = pppppppiStack_4a4;
            pppppppiStack_314 = pppppppiStack_4a0;
            UnityEngine.Matrix4x4::GetColumn(&uStack_4bc,&pppppppiStack_320,3,0);
            pppppppiStack_720 = pppppppiStack_4b4;
            pppppppiStack_71c = pppppppiStack_4b0;
            pppppppiStack_718 = (int *******)0x0;
            UnityEngine.Vector4::op_Implicit(&pppppppiStack_4c8,0,uStack_4bc,uStack_4b8);
            pppppppiVar33 = pppppppiStack_620;
            pppppppiStack_610 = pppppppiStack_4c8;
            func_0x00e97d5c(&uStack_574,6,pppppppiStack_620);
            iVar34 = (*(code *)*puStack_570)(uStack_574);
            pppppppiVar17 = pppppppiStack_4c4;
            pppppppiVar11 = (int *******)&pppppppiStack_49c;
            if (iVar34 == 10) {
LAB_00079824:
              pppppppiVar15 = pppppppiStack_600;
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              pppppppiVar22 = pppppppiVar33;
              pppppppiVar33 = pppppppiStack_4c0;
              pppppppiStack_620 = (int *******)&pppppppiStack_47c;
              if (pppppppiStack_600[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              pppppppiStack_628 = pppppppiVar12;
              pppppppiStack_624 = (int *******)&pppppppiStack_49c;
              UnityEngine.Transform::get_forward(&pppppppiStack_504,pppppppiStack_600[0x16],0);
              pppppppiStack_720 = pppppppiStack_4fc;
              pppppppiStack_71c = (int *******)0x0;
              UnityEngine.Vector3::op_UnaryNegation
                        (&pppppppiStack_510,0,pppppppiStack_504,pppppppiStack_500);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              pppppppiVar22 = pppppppiStack_4fc;
              pppppppiVar12 = (int *******)0x0;
              if (pppppppiVar15[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              UnityEngine.Transform::get_right(&pppppppiStack_51c,pppppppiVar15[0x16],0);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              pppppppiVar12 = (int *******)0x0;
              pppppppiVar11 = pppppppiVar15;
              if (pppppppiVar15[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              UnityEngine.Transform::get_up(&uStack_528,pppppppiVar15[0x16],0);
              pppppppiStack_720 = (int *******)uStack_520;
              pppppppiStack_71c = (int *******)0x0;
              UnityEngine.Vector3::op_UnaryNegation(&pppppppiStack_534,0,uStack_528,uStack_524);
              pppppppiVar12 = pppppppiStack_610;
              pppppppiStack_700 = pppppppiStack_4c4;
              pppppppiStack_6fc = pppppppiStack_4c0;
              pppppppiVar33 = (int *******)&pppppppiStack_70c;
              pppppppiStack_70c = pppppppiStack_530;
              pppppppiStack_708 = pppppppiStack_52c;
              pppppppiStack_704 = pppppppiStack_610;
              pppppppiStack_710 = pppppppiStack_534;
              pppppppiStack_714 = pppppppiStack_514;
              pppppppiStack_720 = pppppppiStack_508;
              pppppppiStack_71c = pppppppiStack_51c;
              pppppppiStack_718 = pppppppiStack_518;
              Util::CreateMatrix(&pppppppiStack_3e0,pppppppiStack_52c,pppppppiStack_510,
                                 pppppppiStack_50c);
              uVar42 = *(undefined8 *)pppppppiStack_67c;
              uVar44 = *(undefined8 *)(pppppppiStack_67c + 2);
              pppppppiVar22 = pppppppiStack_680;
              pppppppiVar15 = pppppppiStack_534;
              pppppppiVar8 = (int *******)*pppppppiStack_678;
              pppppppiVar9 = (int *******)pppppppiStack_678[1];
              pppppppiVar37 = (int *******)pppppppiStack_678[2];
              pppppppiVar36 = (int *******)pppppppiStack_678[3];
            }
            else {
              func_0x00e97d5c(&pppppppiStack_3e0,6,pppppppiVar33);
              iVar34 = (*(code *)*pppppppiStack_3dc)(pppppppiStack_3e0);
              if (iVar34 == 9) goto LAB_00079824;
              func_0x00e97d5c(&pppppppiStack_3e0,6,pppppppiVar33);
              iVar34 = (*(code *)*pppppppiStack_3dc)(pppppppiStack_3e0);
              if (iVar34 == 0xd) goto LAB_00079824;
              func_0x00e97d5c(&pppppppiStack_3e0,6,pppppppiVar33);
              iVar34 = (*(code *)*pppppppiStack_3dc)(pppppppiStack_3e0);
              if (iVar34 == 0x28) goto LAB_00079824;
              func_0x00e97d5c(&pppppppiStack_3e0,6,pppppppiVar33);
              iVar34 = (*(code *)*pppppppiStack_3dc)(pppppppiStack_3e0);
              pppppppiVar22 = pppppppiStack_600;
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              if (iVar34 == 0x2a) goto LAB_00079824;
              pppppppiVar15 = pppppppiStack_4c0;
              pppppppiVar33 = (int *******)&pppppppiStack_47c;
              if (pppppppiStack_600[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              pppppppiStack_628 = pppppppiVar12;
              pppppppiStack_624 = (int *******)&pppppppiStack_49c;
              UnityEngine.Transform::get_right(&pppppppiStack_4d4,pppppppiStack_600[0x16],0);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              if (pppppppiVar22[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              pppppppiVar12 = (int *******)0x0;
              pppppppiStack_620 = (int *******)&pppppppiStack_47c;
              UnityEngine.Transform::get_forward(&pppppppiStack_4e0,pppppppiVar22[0x16],0);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              pppppppiVar11 = pppppppiVar22;
              if (pppppppiVar22[0x16] == (int ******)0x0) goto LAB_0007a7e6;
              UnityEngine.Transform::get_up(&uStack_4ec,pppppppiVar22[0x16],0);
              pppppppiStack_720 = pppppppiStack_4e4;
              pppppppiStack_71c = (int *******)0x0;
              UnityEngine.Vector3::op_UnaryNegation(&pppppppiStack_4f8,0,uStack_4ec,uStack_4e8);
              pppppppiVar15 = pppppppiStack_610;
              pppppppiVar33 = (int *******)&pppppppiStack_710;
              pppppppiStack_700 = pppppppiStack_4c4;
              pppppppiStack_6fc = pppppppiStack_4c0;
              pppppppiStack_710 = pppppppiStack_4f8;
              pppppppiStack_70c = pppppppiStack_4f4;
              pppppppiStack_708 = pppppppiStack_4f0;
              pppppppiStack_704 = pppppppiStack_610;
              pppppppiStack_714 = pppppppiStack_4d8;
              pppppppiStack_720 = pppppppiStack_4cc;
              pppppppiStack_71c = pppppppiStack_4e0;
              pppppppiStack_718 = pppppppiStack_4dc;
              Util::CreateMatrix(&pppppppiStack_3e0,pppppppiStack_4f4,pppppppiStack_4d4,
                                 pppppppiStack_4d0);
              uVar42 = CONCAT44(pppppppiStack_3bc,pppppppiStack_3c0);
              uVar44 = CONCAT44(pppppppiStack_3b4,pppppppiStack_3b8);
              pppppppiVar22 = (int *******)&pppppppiStack_3b0;
              pppppppiVar12 = pppppppiStack_4f0;
              pppppppiVar8 = pppppppiStack_3d0;
              pppppppiVar9 = pppppppiStack_3cc;
              pppppppiVar37 = pppppppiStack_3c8;
              pppppppiVar36 = pppppppiStack_3c4;
            }
            uVar45 = *(undefined8 *)(pppppppiVar22 + 2);
            *(undefined8 *)pppppppiStack_604 = *(undefined8 *)pppppppiVar22;
            *(undefined8 *)(pppppppiStack_604 + 2) = uVar45;
            *(undefined8 *)pppppppiStack_608 = uVar42;
            *(undefined8 *)(pppppppiStack_608 + 2) = uVar44;
            *pppppppiStack_60c = (int ******)pppppppiVar8;
            pppppppiStack_60c[1] = (int ******)pppppppiVar9;
            pppppppiStack_60c[2] = (int ******)pppppppiVar37;
            pppppppiStack_60c[3] = (int ******)pppppppiVar36;
            pppppppiVar22 = (int *******)&pppppppiStack_3e0;
            pppppppiStack_320 = pppppppiStack_3e0;
            pppppppiStack_31c = pppppppiStack_3dc;
            pppppppiStack_318 = pppppppiStack_3d8;
            pppppppiStack_314 = pppppppiStack_3d4;
            UnityEngine.Matrix4x4::get_inverse(pppppppiVar22,&pppppppiStack_320,0);
            uVar42 = CONCAT44(uStack_27c,puStack_26c);
            if (pppppppiVar11[0x16] == (int ******)0x0) goto LAB_0007a7e6;
            UnityEngine.Transform::get_localToWorldMatrix(&pppppppiStack_42c,pppppppiVar11[0x16],0);
            pppppppiStack_604 = pppppppiStack_3e0;
            pppppppiStack_608 = pppppppiStack_3dc;
            pppppppiStack_60c = pppppppiStack_3d8;
            pppppppiStack_610 = pppppppiStack_3d4;
            pppppppiStack_63c = pppppppiStack_42c;
            pppppppiStack_644 = pppppppiStack_428;
            pppppppiStack_64c = pppppppiStack_424;
            pppppppiStack_654 = pppppppiStack_420;
            pppppppiStack_62c = pppppppiStack_3d0;
            pppppppiStack_630 = pppppppiStack_3cc;
            pppppppiStack_634 = pppppppiStack_3c8;
            pppppppiStack_638 = pppppppiStack_3c4;
            pppppppiStack_640 = pppppppiStack_3c0;
            pppppppiStack_648 = pppppppiStack_3bc;
            pppppppiStack_650 = pppppppiStack_3b8;
            pppppppiStack_664 = pppppppiStack_3b4;
            pppppppiStack_668 = pppppppiStack_3b0;
            pppppppiStack_66c = pppppppiStack_3ac;
            pppppppiStack_670 = pppppppiStack_3a8;
            pppppppiStack_6ac = pppppppiStack_3f0;
            pppppppiStack_6b0 = pppppppiStack_3f4;
            pppppppiStack_6b4 = pppppppiStack_3f8;
            pppppppiStack_6b8 = pppppppiStack_3fc;
            pppppppiStack_6bc = pppppppiStack_400;
            pppppppiStack_6c0 = pppppppiStack_404;
            pppppppiStack_6c4 = pppppppiStack_408;
            pppppppiStack_6c8 = pppppppiStack_40c;
            pppppppiStack_6cc = pppppppiStack_410;
            pppppppiStack_6d0 = pppppppiStack_414;
            pppppppiStack_6d4 = pppppppiStack_418;
            pppppppiStack_6d8 = pppppppiStack_41c;
            pppppppiStack_6dc = pppppppiStack_420;
            pppppppiStack_6e0 = pppppppiStack_424;
            pppppppiStack_6e4 = pppppppiStack_428;
            pppppppiStack_6e8 = pppppppiStack_42c;
            pppppppiStack_6ec = pppppppiStack_3a4;
            pppppppiStack_6f0 = pppppppiStack_3a8;
            pppppppiStack_6f4 = pppppppiStack_3ac;
            pppppppiStack_6f8 = pppppppiStack_3b0;
            pppppppiStack_6fc = pppppppiStack_3b4;
            pppppppiStack_700 = pppppppiStack_3b8;
            pppppppiStack_704 = pppppppiStack_3bc;
            pppppppiStack_708 = pppppppiStack_3c0;
            uStack_6a8 = 0;
            pppppppiStack_70c = pppppppiStack_3c4;
            pppppppiStack_710 = pppppppiStack_3c8;
            pppppppiStack_714 = pppppppiStack_3cc;
            pppppppiStack_718 = pppppppiStack_3d0;
            pppppppiStack_71c = pppppppiStack_3d4;
            pppppppiStack_720 = pppppppiStack_3d8;
            UnityEngine.Matrix4x4::op_Multiply
                      (&pppppppiStack_46c,0,pppppppiStack_3e0,pppppppiStack_3dc);
            pppppppiStack_604 = pppppppiStack_46c;
            pppppppiStack_608 = pppppppiStack_468;
            pppppppiStack_60c = pppppppiStack_464;
            pppppppiStack_610 = pppppppiStack_460;
            pppppppiStack_62c = pppppppiStack_45c;
            pppppppiStack_630 = pppppppiStack_458;
            pppppppiStack_634 = pppppppiStack_454;
            pppppppiStack_638 = pppppppiStack_450;
            pppppppiStack_63c = pppppppiStack_44c;
            pppppppiStack_640 = pppppppiStack_448;
            pppppppiStack_644 = pppppppiStack_444;
            pppppppiStack_648 = pppppppiStack_440;
            pppppppiStack_64c = pppppppiStack_43c;
            pppppppiStack_650 = pppppppiStack_438;
            pppppppiStack_654 = pppppppiStack_434;
            pppppppiStack_664 = pppppppiStack_430;
            UnityEngine.Matrix4x4::get_identity(&pppppppiStack_4ac,0,0);
            ppppppiVar13 = pppppppiStack_620[1];
            ppppppiVar16 = pppppppiStack_620[2];
            ppppppiVar18 = pppppppiStack_620[3];
            *pppppppiStack_614 = *pppppppiStack_620;
            pppppppiStack_614[1] = ppppppiVar13;
            pppppppiStack_614[2] = ppppppiVar16;
            pppppppiStack_614[3] = ppppppiVar18;
            ppppppiVar13 = pppppppiStack_628[1];
            ppppppiVar16 = pppppppiStack_628[2];
            ppppppiVar18 = pppppppiStack_628[3];
            *pppppppiStack_618 = *pppppppiStack_628;
            pppppppiStack_618[1] = ppppppiVar13;
            pppppppiStack_618[2] = ppppppiVar16;
            pppppppiStack_618[3] = ppppppiVar18;
            ppppppiVar13 = pppppppiStack_624[1];
            ppppppiVar16 = pppppppiStack_624[2];
            ppppppiVar18 = pppppppiStack_624[3];
            *pppppppiStack_61c = *pppppppiStack_624;
            pppppppiStack_61c[1] = ppppppiVar13;
            pppppppiStack_61c[2] = ppppppiVar16;
            pppppppiStack_61c[3] = ppppppiVar18;
            pppppppiStack_360 = pppppppiStack_4ac;
            pppppppiStack_35c = pppppppiStack_4a8;
            pppppppiStack_358 = pppppppiStack_4a4;
            pppppppiStack_354 = pppppppiStack_4a0;
            uVar23 = func_0x00e0c258((int)uVar40);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&pppppppiStack_360,1,1,uVar23);
            uVar28 = func_0x00e0c250((int)uVar40);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&pppppppiStack_360,1,2,uVar28);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&pppppppiStack_360,2,1,uVar28 ^ 0x80000000);
            pppppppiStack_720 = (int *******)0x0;
            UnityEngine.Matrix4x4::set_Item(&pppppppiStack_360,2,2,uVar23);
            pppppppiStack_614 = pppppppiStack_320;
            pppppppiStack_618 = pppppppiStack_31c;
            pppppppiStack_61c = pppppppiStack_318;
            pppppppiStack_620 = pppppppiStack_314;
            pppppppiStack_670 = pppppppiStack_360;
            pppppppiStack_678 = pppppppiStack_35c;
            pppppppiStack_680 = pppppppiStack_358;
            pppppppiStack_688 = pppppppiStack_354;
            pppppppiStack_624 = pppppppiStack_310;
            pppppppiStack_628 = pppppppiStack_30c;
            pppppppiStack_668 = pppppppiStack_308;
            pppppppiStack_66c = pppppppiStack_304;
            pppppppiStack_674 = pppppppiStack_300;
            pppppppiStack_67c = pppppppiStack_2fc;
            pppppppiStack_684 = pppppppiStack_2f8;
            pppppppiStack_68c = pppppppiStack_2f4;
            pppppppiStack_690 = pppppppiStack_2f0;
            pppppppiStack_694 = pppppppiStack_2ec;
            pppppppiStack_698 = pppppppiStack_2e8;
            pppppppiStack_6ac = pppppppiStack_324;
            pppppppiStack_6b0 = pppppppiStack_328;
            pppppppiStack_6b4 = pppppppiStack_32c;
            pppppppiStack_6b8 = pppppppiStack_330;
            pppppppiStack_6bc = pppppppiStack_334;
            pppppppiStack_6c0 = pppppppiStack_338;
            pppppppiStack_6c4 = pppppppiStack_33c;
            pppppppiStack_6c8 = (int *******)ppppppiStack_340;
            pppppppiStack_6cc = pppppppiStack_344;
            pppppppiStack_6d0 = pppppppiStack_348;
            pppppppiStack_6d4 = pppppppiStack_34c;
            pppppppiStack_6d8 = (int *******)ppppppiStack_350;
            pppppppiStack_6dc = pppppppiStack_354;
            pppppppiStack_6e0 = pppppppiStack_358;
            pppppppiStack_6e4 = pppppppiStack_35c;
            pppppppiStack_6e8 = pppppppiStack_360;
            pppppppiStack_6ec = pppppppiStack_2e4;
            pppppppiStack_6f0 = pppppppiStack_2e8;
            pppppppiStack_6f4 = pppppppiStack_2ec;
            pppppppiStack_6f8 = pppppppiStack_2f0;
            pppppppiStack_6fc = pppppppiStack_2f4;
            pppppppiStack_700 = pppppppiStack_2f8;
            pppppppiStack_704 = pppppppiStack_2fc;
            pppppppiStack_708 = pppppppiStack_300;
            pppppppiStack_70c = pppppppiStack_304;
            pppppppiStack_710 = pppppppiStack_308;
            pppppppiStack_714 = pppppppiStack_30c;
            pppppppiStack_718 = pppppppiStack_310;
            pppppppiStack_71c = pppppppiStack_314;
            uStack_6a8 = 0;
            pppppppiStack_720 = pppppppiStack_318;
            UnityEngine.Matrix4x4::op_Multiply(&uStack_574,0,pppppppiStack_320,pppppppiStack_31c);
            pppppppiVar15 = pppppppiStack_608;
            pppppppiStack_614 = (int *******)uStack_574;
            pppppppiStack_618 = (int *******)puStack_570;
            pppppppiStack_61c = pppppppiStack_56c;
            pppppppiStack_620 = pppppppiStack_568;
            pppppppiStack_624 = pppppppiStack_564;
            pppppppiStack_6ac = pppppppiStack_664;
            pppppppiStack_6b0 = pppppppiStack_654;
            pppppppiStack_6b4 = pppppppiStack_650;
            pppppppiStack_6b8 = pppppppiStack_64c;
            pppppppiStack_6bc = pppppppiStack_648;
            pppppppiStack_6c0 = pppppppiStack_644;
            pppppppiStack_6c4 = pppppppiStack_640;
            pppppppiStack_6c8 = pppppppiStack_63c;
            pppppppiStack_6cc = pppppppiStack_638;
            pppppppiStack_6d0 = pppppppiStack_634;
            pppppppiStack_6d4 = pppppppiStack_630;
            pppppppiStack_6d8 = pppppppiStack_62c;
            pppppppiStack_6dc = pppppppiStack_610;
            pppppppiStack_6e0 = pppppppiStack_60c;
            pppppppiStack_6e4 = pppppppiStack_608;
            pppppppiStack_6e8 = pppppppiStack_604;
            pppppppiStack_6ec = pppppppiStack_538;
            pppppppiStack_6f0 = pppppppiStack_53c;
            pppppppiStack_6f4 = pppppppiStack_540;
            pppppppiStack_6f8 = pppppppiStack_544;
            pppppppiStack_6fc = pppppppiStack_548;
            pppppppiStack_700 = pppppppiStack_54c;
            pppppppiStack_704 = pppppppiStack_550;
            pppppppiStack_708 = pppppppiStack_554;
            pppppppiStack_70c = pppppppiStack_558;
            uStack_6a8 = 0;
            pppppppiStack_710 = pppppppiStack_55c;
            pppppppiStack_714 = pppppppiStack_560;
            pppppppiStack_718 = pppppppiStack_564;
            pppppppiStack_71c = pppppppiStack_568;
            pppppppiStack_720 = pppppppiStack_56c;
            UnityEngine.Matrix4x4::op_Multiply(&pppppppiStack_5b4,0,uStack_574,puStack_570);
            pppppppiVar17 = pppppppiStack_600;
            pppppppiStack_604 = pppppppiStack_5b4;
            pppppppiStack_608 = pppppppiStack_5b0;
            pppppppiStack_60c = pppppppiStack_5ac;
            pppppppiStack_610 = pppppppiStack_5a8;
            pppppppiStack_614 = pppppppiStack_578;
            pppppppiStack_618 = pppppppiStack_57c;
            pppppppiStack_61c = pppppppiStack_580;
            pppppppiStack_620 = pppppppiStack_584;
            pppppppiStack_624 = pppppppiStack_588;
            pppppppiStack_628 = pppppppiStack_58c;
            pppppppiStack_62c = pppppppiStack_590;
            pppppppiStack_630 = pppppppiStack_594;
            pppppppiStack_634 = pppppppiStack_598;
            pppppppiStack_638 = pppppppiStack_59c;
            pppppppiStack_63c = pppppppiStack_5a0;
            pppppppiStack_640 = pppppppiStack_5a4;
            uVar42 = UnityEngine.Object::op_Inequality(0,0,pppppppiStack_600[0x14],0);
            pppppppiVar8 = pppppppiStack_558;
            if ((int)uVar42 == 1) {
              Util::RelativeMatrix
                        (&pppppppiStack_3e0,(int)((ulonglong)uVar42 >> 0x20),pppppppiVar17[0x14],
                         pppppppiVar17[3]);
              pppppppiVar22 = pppppppiStack_2c0;
              pppppppiVar12 = pppppppiStack_2c4;
              pppppppiVar15 = pppppppiStack_2c8;
              pppppppiVar33 = pppppppiStack_2cc;
              pppppppiVar11 = pppppppiStack_2d0;
              pppppppiStack_644 = pppppppiStack_3e0;
              pppppppiStack_648 = pppppppiStack_3dc;
              pppppppiStack_64c = pppppppiStack_3d8;
              pppppppiStack_650 = pppppppiStack_3d4;
              pppppppiStack_670 = (int *******)uStack_2e0;
              pppppppiStack_678 = uStack_2e0._4_4_;
              pppppppiStack_680 = (int *******)uStack_2d8;
              pppppppiStack_688 = uStack_2d8._4_4_;
              pppppppiStack_654 = pppppppiStack_3d0;
              pppppppiStack_664 = pppppppiStack_3cc;
              pppppppiStack_668 = pppppppiStack_3c8;
              pppppppiStack_66c = pppppppiStack_3c4;
              pppppppiStack_674 = pppppppiStack_3c0;
              pppppppiStack_67c = pppppppiStack_3bc;
              pppppppiStack_684 = pppppppiStack_3b8;
              pppppppiStack_68c = pppppppiStack_3b4;
              pppppppiStack_690 = pppppppiStack_3b0;
              pppppppiStack_694 = pppppppiStack_3ac;
              pppppppiStack_698 = pppppppiStack_3a8;
              pppppppiStack_69c = pppppppiStack_3a4;
              pppppppiStack_6ac = pppppppiStack_2a4;
              pppppppiStack_6b0 = pppppppiStack_2a8;
              pppppppiStack_6b4 = pppppppiStack_2ac;
              pppppppiStack_6b8 = pppppppiStack_2b0;
              pppppppiStack_6bc = pppppppiStack_2b4;
              pppppppiStack_6c0 = pppppppiStack_2b8;
              pppppppiStack_6c4 = pppppppiStack_2bc;
              pppppppiStack_6c8 = pppppppiStack_2c0;
              pppppppiStack_6cc = pppppppiStack_2c4;
              pppppppiStack_6d0 = pppppppiStack_2c8;
              pppppppiStack_6d4 = pppppppiStack_2cc;
              pppppppiStack_6d8 = pppppppiStack_2d0;
              pppppppiStack_6dc = uStack_2d8._4_4_;
              pppppppiStack_6e0 = (int *******)uStack_2d8;
              pppppppiStack_6e4 = uStack_2e0._4_4_;
              pppppppiStack_6e8 = (int *******)uStack_2e0;
              pppppppiStack_6ec = pppppppiStack_3a4;
              pppppppiStack_6f0 = pppppppiStack_3a8;
              pppppppiStack_6f4 = pppppppiStack_3ac;
              pppppppiStack_6f8 = pppppppiStack_3b0;
              pppppppiStack_6fc = pppppppiStack_3b4;
              pppppppiStack_700 = pppppppiStack_3b8;
              pppppppiStack_704 = pppppppiStack_3bc;
              pppppppiStack_708 = pppppppiStack_3c0;
              pppppppiStack_70c = pppppppiStack_3c4;
              pppppppiStack_710 = pppppppiStack_3c8;
              uStack_6a8 = 0;
              pppppppiStack_714 = pppppppiStack_3cc;
              pppppppiStack_718 = pppppppiStack_3d0;
              pppppppiStack_71c = pppppppiStack_3d4;
              pppppppiStack_720 = pppppppiStack_3d8;
              UnityEngine.Matrix4x4::op_Multiply
                        (&pppppppiStack_42c,0,pppppppiStack_3e0,pppppppiStack_3dc);
              pppppppiVar3 = pppppppiStack_3f0;
              pppppppiVar36 = pppppppiStack_3f4;
              pppppppiVar37 = pppppppiStack_3f8;
              pppppppiVar9 = pppppppiStack_3fc;
              pppppppiVar8 = pppppppiStack_400;
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              if (pppppppiVar17[3] == (int ******)0x0) goto LAB_0007a7e6;
              pppppppiStack_644 = pppppppiStack_42c;
              pppppppiStack_648 = pppppppiStack_428;
              pppppppiStack_64c = pppppppiStack_424;
              pppppppiStack_664 = pppppppiStack_420;
              pppppppiStack_668 = pppppppiStack_41c;
              pppppppiStack_66c = pppppppiStack_418;
              pppppppiStack_674 = pppppppiStack_414;
              pppppppiStack_67c = pppppppiStack_410;
              pppppppiStack_684 = pppppppiStack_40c;
              pppppppiStack_68c = pppppppiStack_408;
              pppppppiStack_694 = pppppppiStack_404;
              UnityEngine.Transform::get_localToWorldMatrix(&pppppppiStack_46c,pppppppiVar17[3],0);
              pppppppiStack_6ac = pppppppiVar3;
              pppppppiStack_6b0 = pppppppiVar36;
              pppppppiStack_6b4 = pppppppiVar37;
              pppppppiStack_6b8 = pppppppiVar9;
              pppppppiStack_6bc = pppppppiVar8;
              pppppppiStack_6c0 = pppppppiStack_694;
              pppppppiStack_6c4 = pppppppiStack_68c;
              pppppppiStack_650 = pppppppiStack_46c;
              pppppppiStack_6c8 = pppppppiStack_684;
              pppppppiStack_654 = pppppppiStack_468;
              pppppppiStack_6cc = pppppppiStack_67c;
              pppppppiStack_670 = pppppppiStack_464;
              pppppppiStack_6d0 = pppppppiStack_674;
              pppppppiStack_678 = pppppppiStack_460;
              pppppppiStack_6d4 = pppppppiStack_66c;
              pppppppiStack_680 = pppppppiStack_45c;
              pppppppiStack_6d8 = pppppppiStack_668;
              pppppppiStack_688 = pppppppiStack_458;
              pppppppiStack_6dc = pppppppiStack_664;
              pppppppiStack_690 = pppppppiStack_454;
              pppppppiStack_6e0 = pppppppiStack_64c;
              pppppppiStack_698 = pppppppiStack_450;
              pppppppiStack_6e4 = pppppppiStack_648;
              pppppppiStack_6e8 = pppppppiStack_644;
              pppppppiStack_6ec = pppppppiStack_430;
              pppppppiStack_6f0 = pppppppiStack_434;
              pppppppiStack_6f4 = pppppppiStack_438;
              pppppppiStack_6f8 = pppppppiStack_43c;
              pppppppiStack_6fc = pppppppiStack_440;
              pppppppiStack_700 = pppppppiStack_444;
              pppppppiStack_704 = pppppppiStack_448;
              pppppppiStack_708 = pppppppiStack_44c;
              pppppppiStack_70c = pppppppiStack_450;
              uStack_6a8 = 0;
              pppppppiStack_710 = pppppppiStack_454;
              pppppppiStack_714 = pppppppiStack_458;
              pppppppiStack_718 = pppppppiStack_45c;
              pppppppiStack_71c = pppppppiStack_460;
              pppppppiStack_720 = pppppppiStack_464;
              UnityEngine.Matrix4x4::op_Multiply
                        (&pppppppiStack_4ac,0,pppppppiStack_46c,pppppppiStack_468);
              pppppppiVar33 = pppppppiStack_478;
              pppppppiVar11 = pppppppiStack_47c;
              pppppppiVar15 = pppppppiStack_484;
              pppppppiVar22 = pppppppiStack_488;
              pppppppiVar12 = pppppppiStack_48c;
              pppppppiVar8 = pppppppiStack_494;
              pppppppiStack_644 = pppppppiStack_4ac;
              pppppppiStack_648 = pppppppiStack_4a8;
              pppppppiStack_650 = pppppppiStack_4a4;
              pppppppiStack_64c = (int *******)pppppppiStack_600[0x14];
              pppppppiStack_700 = pppppppiStack_484;
              pppppppiStack_6fc = pppppppiStack_480;
              pppppppiStack_6f8 = pppppppiStack_47c;
              pppppppiStack_6f4 = pppppppiStack_478;
              pppppppiStack_6f0 = pppppppiStack_474;
              pppppppiStack_6ec = pppppppiStack_470;
              pppppppiStack_704 = pppppppiStack_488;
              pppppppiStack_708 = pppppppiStack_48c;
              pppppppiStack_70c = pppppppiStack_490;
              pppppppiStack_710 = pppppppiStack_494;
              pppppppiStack_714 = pppppppiStack_498;
              pppppppiStack_718 = pppppppiStack_49c;
              pppppppiStack_71c = pppppppiStack_4a0;
              pppppppiStack_720 = pppppppiStack_4a4;
              Util::QuaternionFromMatrix
                        (&uStack_5c4,pppppppiStack_474,pppppppiStack_4ac,pppppppiStack_4a8);
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              pppppppiVar17 = pppppppiVar8;
              if (pppppppiStack_64c == (int *******)0x0) goto LAB_0007a7e6;
              pppppppiStack_720 = pppppppiStack_5b8;
              pppppppiStack_71c = (int *******)0x0;
              UnityEngine.Transform::set_rotation
                        (pppppppiStack_64c,uStack_5c4,uStack_5c0,uStack_5bc);
              pppppppiVar17 = pppppppiStack_600;
            }
            uVar42 = UnityEngine.Object::op_Inequality(0,0,pppppppiVar17[0x15],0);
            pppppppiVar33 = pppppppiVar17;
            if ((int)uVar42 == 1) {
              Util::RelativeMatrix
                        (&pppppppiStack_3e0,(int)((ulonglong)uVar42 >> 0x20),pppppppiVar17[0x15],
                         pppppppiVar17[3]);
              pppppppiVar22 = pppppppiStack_2c0;
              pppppppiVar12 = pppppppiStack_2c4;
              pppppppiVar15 = pppppppiStack_2c8;
              pppppppiVar33 = pppppppiStack_2cc;
              pppppppiVar11 = pppppppiStack_2d0;
              pppppppiStack_644 = pppppppiStack_3e0;
              pppppppiStack_648 = pppppppiStack_3dc;
              pppppppiStack_64c = pppppppiStack_3d8;
              pppppppiStack_650 = pppppppiStack_3d4;
              pppppppiStack_670 = (int *******)uStack_2e0;
              pppppppiStack_678 = uStack_2e0._4_4_;
              pppppppiStack_680 = (int *******)uStack_2d8;
              pppppppiStack_688 = uStack_2d8._4_4_;
              pppppppiStack_654 = pppppppiStack_3d0;
              pppppppiStack_664 = pppppppiStack_3cc;
              pppppppiStack_668 = pppppppiStack_3c8;
              pppppppiStack_66c = pppppppiStack_3c4;
              pppppppiStack_674 = pppppppiStack_3c0;
              pppppppiStack_67c = pppppppiStack_3bc;
              pppppppiStack_684 = pppppppiStack_3b8;
              pppppppiStack_68c = pppppppiStack_3b4;
              pppppppiStack_690 = pppppppiStack_3b0;
              pppppppiStack_694 = pppppppiStack_3ac;
              pppppppiStack_698 = pppppppiStack_3a8;
              pppppppiStack_69c = pppppppiStack_3a4;
              pppppppiStack_6ac = pppppppiStack_2a4;
              pppppppiStack_6b0 = pppppppiStack_2a8;
              pppppppiStack_6b4 = pppppppiStack_2ac;
              pppppppiStack_6b8 = pppppppiStack_2b0;
              pppppppiStack_6bc = pppppppiStack_2b4;
              pppppppiStack_6c0 = pppppppiStack_2b8;
              pppppppiStack_6c4 = pppppppiStack_2bc;
              pppppppiStack_6c8 = pppppppiStack_2c0;
              pppppppiStack_6cc = pppppppiStack_2c4;
              pppppppiStack_6d0 = pppppppiStack_2c8;
              pppppppiStack_6d4 = pppppppiStack_2cc;
              pppppppiStack_6d8 = pppppppiStack_2d0;
              pppppppiStack_6dc = uStack_2d8._4_4_;
              pppppppiStack_6e0 = (int *******)uStack_2d8;
              pppppppiStack_6e4 = uStack_2e0._4_4_;
              pppppppiStack_6e8 = (int *******)uStack_2e0;
              pppppppiStack_6ec = pppppppiStack_3a4;
              pppppppiStack_6f0 = pppppppiStack_3a8;
              pppppppiStack_6f4 = pppppppiStack_3ac;
              pppppppiStack_6f8 = pppppppiStack_3b0;
              pppppppiStack_6fc = pppppppiStack_3b4;
              pppppppiStack_700 = pppppppiStack_3b8;
              pppppppiStack_704 = pppppppiStack_3bc;
              pppppppiStack_708 = pppppppiStack_3c0;
              pppppppiStack_70c = pppppppiStack_3c4;
              pppppppiStack_710 = pppppppiStack_3c8;
              uStack_6a8 = 0;
              pppppppiStack_714 = pppppppiStack_3cc;
              pppppppiStack_718 = pppppppiStack_3d0;
              pppppppiStack_71c = pppppppiStack_3d4;
              pppppppiStack_720 = pppppppiStack_3d8;
              UnityEngine.Matrix4x4::op_Multiply
                        (&pppppppiStack_42c,0,pppppppiStack_3e0,pppppppiStack_3dc);
              pppppppiVar36 = pppppppiStack_3f0;
              pppppppiVar37 = pppppppiStack_3f4;
              pppppppiVar9 = pppppppiStack_3f8;
              pppppppiVar8 = pppppppiStack_3fc;
              uVar42 = CONCAT44(uStack_27c,puStack_26c);
              if (pppppppiVar17[3] != (int ******)0x0) {
                pppppppiStack_644 = pppppppiStack_42c;
                pppppppiStack_648 = pppppppiStack_428;
                pppppppiStack_64c = pppppppiStack_424;
                pppppppiStack_664 = pppppppiStack_420;
                pppppppiStack_668 = pppppppiStack_41c;
                pppppppiStack_66c = pppppppiStack_418;
                pppppppiStack_674 = pppppppiStack_414;
                pppppppiStack_67c = pppppppiStack_410;
                pppppppiStack_684 = pppppppiStack_40c;
                pppppppiStack_68c = pppppppiStack_408;
                pppppppiStack_694 = pppppppiStack_404;
                pppppppiStack_698 = pppppppiStack_400;
                UnityEngine.Transform::get_localToWorldMatrix(&pppppppiStack_46c,pppppppiVar17[3],0)
                ;
                pppppppiStack_6ac = pppppppiVar36;
                pppppppiStack_6b0 = pppppppiVar37;
                pppppppiStack_6b4 = pppppppiVar9;
                pppppppiStack_6b8 = pppppppiVar8;
                pppppppiStack_6bc = pppppppiStack_698;
                pppppppiStack_6c0 = pppppppiStack_694;
                pppppppiStack_6c4 = pppppppiStack_68c;
                pppppppiStack_6c8 = pppppppiStack_684;
                pppppppiStack_650 = pppppppiStack_46c;
                pppppppiStack_6cc = pppppppiStack_67c;
                pppppppiStack_654 = pppppppiStack_468;
                pppppppiStack_6d0 = pppppppiStack_674;
                pppppppiStack_670 = pppppppiStack_464;
                pppppppiStack_6d4 = pppppppiStack_66c;
                pppppppiStack_678 = pppppppiStack_460;
                pppppppiStack_6d8 = pppppppiStack_668;
                pppppppiStack_680 = pppppppiStack_45c;
                pppppppiStack_6dc = pppppppiStack_664;
                pppppppiStack_688 = pppppppiStack_458;
                pppppppiStack_6e0 = pppppppiStack_64c;
                pppppppiStack_690 = pppppppiStack_454;
                pppppppiStack_6e4 = pppppppiStack_648;
                pppppppiStack_6e8 = pppppppiStack_644;
                pppppppiStack_6ec = pppppppiStack_430;
                pppppppiStack_6f0 = pppppppiStack_434;
                pppppppiStack_6f4 = pppppppiStack_438;
                pppppppiStack_6f8 = pppppppiStack_43c;
                pppppppiStack_6fc = pppppppiStack_440;
                pppppppiStack_700 = pppppppiStack_444;
                pppppppiStack_704 = pppppppiStack_448;
                pppppppiStack_708 = pppppppiStack_44c;
                pppppppiStack_70c = pppppppiStack_450;
                uStack_6a8 = 0;
                pppppppiStack_710 = pppppppiStack_454;
                pppppppiStack_714 = pppppppiStack_458;
                pppppppiStack_718 = pppppppiStack_45c;
                pppppppiStack_71c = pppppppiStack_460;
                pppppppiStack_720 = pppppppiStack_464;
                UnityEngine.Matrix4x4::op_Multiply
                          (&pppppppiStack_4ac,0,pppppppiStack_46c,pppppppiStack_468);
                pppppppiStack_644 = pppppppiStack_4ac;
                pppppppiStack_648 = pppppppiStack_4a8;
                pppppppiStack_650 = pppppppiStack_4a4;
                pppppppiStack_64c = (int *******)pppppppiStack_600[0x15];
                pppppppiStack_700 = pppppppiStack_484;
                pppppppiStack_6fc = pppppppiStack_480;
                pppppppiStack_6f8 = pppppppiStack_47c;
                pppppppiStack_6f4 = pppppppiStack_478;
                pppppppiStack_6f0 = pppppppiStack_474;
                pppppppiStack_6ec = pppppppiStack_470;
                pppppppiStack_704 = pppppppiStack_488;
                pppppppiStack_708 = pppppppiStack_48c;
                pppppppiStack_70c = pppppppiStack_490;
                pppppppiStack_710 = pppppppiStack_494;
                pppppppiStack_714 = pppppppiStack_498;
                pppppppiStack_718 = pppppppiStack_49c;
                pppppppiStack_71c = pppppppiStack_4a0;
                pppppppiStack_720 = pppppppiStack_4a4;
                Util::QuaternionFromMatrix
                          (&uStack_5d4,pppppppiStack_474,pppppppiStack_4ac,pppppppiStack_4a8);
                uVar42 = CONCAT44(uStack_27c,puStack_26c);
                pppppppiVar22 = pppppppiStack_488;
                pppppppiVar12 = pppppppiStack_48c;
                pppppppiVar15 = pppppppiStack_484;
                pppppppiVar33 = pppppppiStack_478;
                pppppppiVar11 = pppppppiStack_47c;
                pppppppiVar17 = pppppppiStack_494;
                if (pppppppiStack_64c != (int *******)0x0) {
                  pppppppiVar15 = (int *******)0x0;
                  pppppppiStack_720 = pppppppiStack_5c8;
                  pppppppiStack_71c = (int *******)0x0;
                  UnityEngine.Transform::set_rotation
                            (pppppppiStack_64c,uStack_5d4,uStack_5d0,uStack_5cc);
                  pppppppiVar33 = pppppppiStack_600;
                  pppppppiVar8 = pppppppiStack_494;
                  goto LAB_0007a222;
                }
              }
LAB_0007a7e6:
              uStack_27c = (undefined4)((ulonglong)uVar42 >> 0x20);
              puStack_26c = (undefined4 *)uVar42;
              func_0x00e899f0();
LAB_0007a7ea:
              func_0x00e89c8c();
              plVar20 = (longlong *)func_0x00047c54();
              uStack_724 = 0x7a7f3;
              uStack_74c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_748 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_744 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uStack_750 = 0;
              uStack_760 = (ulonglong)uStack_74c << 0x20;
              uStack_758 = CONCAT44(uStack_744,uStack_748);
              lStack_770 = (ulonglong)uStack_74c << 0x20;
              uStack_768 = CONCAT44(uStack_744,uStack_748);
              lStack_780 = (ulonglong)uStack_74c << 0x20;
              uStack_778 = CONCAT44(uStack_744,uStack_748);
              pppppppiStack_740 = pppppppiVar33;
              pppppppiStack_73c = pppppppiVar11;
              pppppppiStack_738 = pppppppiVar17;
              pppppppiStack_734 = pppppppiVar22;
              pppppppiStack_730 = pppppppiVar12;
              pppppppiStack_72c = pppppppiVar15;
              ppuStack_728 = &puStack_268;
              UnityEngine.Matrix4x4::get_identity(&lStack_7c0,0,0);
              uStack_750 = uStack_790;
              uStack_74c = uStack_78c;
              uStack_748 = uStack_788;
              uStack_744 = uStack_784;
              uStack_760 = uStack_7a0;
              uStack_758 = uStack_798;
              lStack_770 = uStack_7b0;
              uStack_768 = lStack_7a8;
              lStack_780 = lStack_7c0;
              uStack_778 = lStack_7b8;
              UnityEngine.Vector4::op_Implicit(&uStack_7d0,0,extraout_r2_05,extraout_r3_00);
              UnityEngine.Matrix4x4::SetColumn(&lStack_780,3,uStack_7d0,uStack_7cc);
              UnityEngine.Matrix4x4::set_Item(&lStack_780,3,3,0x3f800000);
              plVar20[6] = CONCAT44(uStack_74c,uStack_750);
              plVar20[7] = CONCAT44(uStack_744,uStack_748);
              *(undefined4 *)(plVar20 + 4) = (undefined4)uStack_760;
              *(undefined4 *)((int)plVar20 + 0x24) = uStack_760._4_4_;
              *(undefined4 *)(plVar20 + 5) = (undefined4)uStack_758;
              *(undefined4 *)((int)plVar20 + 0x2c) = uStack_758._4_4_;
              plVar20[2] = lStack_770;
              plVar20[3] = uStack_768;
              *plVar20 = lStack_780;
              plVar20[1] = uStack_778;
              return (int *******)(plVar20 + 2);
            }
LAB_0007a222:
            pppppppiVar12 = (int *******)pppppppiVar33[0x17];
            if (pppppppiVar12 != (int *******)0x0) {
              pppppppiVar22 = (int *******)0x4;
              pppppppiStack_664 = (int *******)PTR_DAT_0127ccb8;
              do {
                pppppppiVar17 = (int *******)pppppppiVar12[3];
                pppppppiVar11 = pppppppiVar22 + -1;
                if ((int)pppppppiVar17 <= (int)pppppppiVar11) {
                  return pppppppiVar17;
                }
                if (pppppppiVar17 <= pppppppiVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar42 = CONCAT44(uStack_27c,puStack_26c);
                pppppppiVar17 = pppppppiVar8;
                if (pppppppiVar12[(int)pppppppiVar22] == (int ******)0x0) goto LAB_0007a7e6;
                iVar34 = UnityEngine.Object::op_Inequality
                                   (0,0,pppppppiVar12[(int)pppppppiVar22][2],0);
                uVar42 = CONCAT44(uStack_27c,puStack_26c);
                if (iVar34 == 1) {
                  pppppppiVar12 = (int *******)pppppppiVar33[0x17];
                  if (pppppppiVar12 == (int *******)0x0) goto LAB_0007a7e6;
                  if (pppppppiVar12[3] <= pppppppiVar11) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar42 = CONCAT44(uStack_27c,puStack_26c);
                  if (pppppppiVar12[(int)pppppppiVar22] == (int ******)0x0) goto LAB_0007a7e6;
                  iVar34 = UnityEngine.Object::op_Inequality
                                     (0,0,pppppppiVar12[(int)pppppppiVar22][3],0);
                  uVar42 = CONCAT44(uStack_27c,puStack_26c);
                  if (iVar34 == 1) {
                    pppppppiVar12 = (int *******)pppppppiVar33[0x17];
                    if (pppppppiVar12 == (int *******)0x0) goto LAB_0007a7e6;
                    if (pppppppiVar12[3] <= pppppppiVar11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar42 = CONCAT44(uStack_27c,puStack_26c);
                    if (pppppppiVar12[(int)pppppppiVar22] == (int ******)0x0) goto LAB_0007a7e6;
                    uVar40 = UnityEngine.Object::op_Inequality
                                       (0,0,pppppppiVar12[(int)pppppppiVar22][2],0);
                    uVar42 = CONCAT44(uStack_27c,puStack_26c);
                    uVar23 = (undefined4)((ulonglong)uVar40 >> 0x20);
                    if ((int)uVar40 == 1) {
                      pppppppiVar12 = (int *******)pppppppiVar33[0x17];
                      if (pppppppiVar12 == (int *******)0x0) goto LAB_0007a7e6;
                      pppppppiVar15 = pppppppiVar12;
                      if (pppppppiVar12[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar42 = CONCAT44(uStack_27c,puStack_26c);
                        pppppppiVar15 = (int *******)pppppppiVar33[0x17];
                        uVar23 = extraout_r1_03;
                        if (pppppppiVar15 == (int *******)0x0) goto LAB_0007a7e6;
                      }
                      if (pppppppiVar15[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar23 = extraout_r1_04;
                      }
                      uVar42 = CONCAT44(uStack_27c,puStack_26c);
                      pppppppiVar8 = pppppppiVar15 + (int)pppppppiVar22;
                      if (*pppppppiVar8 == (int ******)0x0) goto LAB_0007a7e6;
                      pppppppiVar15 = (int *******)&pppppppiStack_3e0;
                      Util::RelativeMatrix
                                (pppppppiVar15,uVar23,(*pppppppiVar8)[4],pppppppiVar33[0x16]);
                      uVar42 = CONCAT44(uStack_27c,puStack_26c);
                      ppppppiVar13 = pppppppiVar12[(int)pppppppiVar22];
                      ppppppiVar13[5] = (int *****)pppppppiStack_3e0;
                      ppppppiVar13[6] = (int *****)pppppppiStack_3dc;
                      ppppppiVar13[7] = (int *****)pppppppiStack_3d8;
                      ppppppiVar13[8] = (int *****)pppppppiStack_3d4;
                      *(ulonglong *)(ppppppiVar13 + 0x11) =
                           CONCAT44(pppppppiStack_3ac,pppppppiStack_3b0);
                      *(ulonglong *)(ppppppiVar13 + 0x13) =
                           CONCAT44(pppppppiStack_3a4,pppppppiStack_3a8);
                      *(ulonglong *)(ppppppiVar13 + 0xd) =
                           CONCAT44(pppppppiStack_3bc,pppppppiStack_3c0);
                      *(ulonglong *)(ppppppiVar13 + 0xf) =
                           CONCAT44(pppppppiStack_3b4,pppppppiStack_3b8);
                      *(ulonglong *)(ppppppiVar13 + 9) =
                           CONCAT44(pppppppiStack_3cc,pppppppiStack_3d0);
                      *(ulonglong *)(ppppppiVar13 + 0xb) =
                           CONCAT44(pppppppiStack_3c4,pppppppiStack_3c8);
                      pppppppiVar12 = (int *******)pppppppiVar33[0x17];
                      if (ppppppiVar13 + 9 == (int ******)0x0 || pppppppiVar12 == (int *******)0x0)
                      goto LAB_0007a7e6;
                      if (pppppppiVar12[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar42 = CONCAT44(uStack_27c,puStack_26c);
                      ppppppiVar13 = pppppppiVar12[(int)pppppppiVar22];
                      if (ppppppiVar13 == (int ******)0x0) goto LAB_0007a7e6;
                      pppppppiStack_6e4 = (int *******)ppppppiVar13[6];
                      pppppppiStack_6e0 = (int *******)ppppppiVar13[7];
                      pppppppiStack_6dc = (int *******)ppppppiVar13[8];
                      pppppppiStack_6d8 = (int *******)ppppppiVar13[9];
                      pppppppiStack_6e8 = (int *******)ppppppiVar13[5];
                      pppppppiStack_6d4 = (int *******)ppppppiVar13[10];
                      pppppppiStack_6d0 = (int *******)ppppppiVar13[0xb];
                      pppppppiStack_6cc = (int *******)ppppppiVar13[0xc];
                      pppppppiStack_6c8 = (int *******)ppppppiVar13[0xd];
                      pppppppiStack_6c4 = (int *******)ppppppiVar13[0xe];
                      pppppppiStack_6c0 = (int *******)ppppppiVar13[0xf];
                      pppppppiStack_6bc = (int *******)ppppppiVar13[0x10];
                      pppppppiStack_6b8 = (int *******)ppppppiVar13[0x11];
                      pppppppiStack_6b4 = (int *******)ppppppiVar13[0x12];
                      pppppppiStack_6b0 = (int *******)ppppppiVar13[0x13];
                      pppppppiStack_6ac = (int *******)ppppppiVar13[0x14];
                      uStack_6a8 = 0;
                      pppppppiStack_718 = pppppppiStack_640;
                      pppppppiStack_71c = pppppppiStack_610;
                      pppppppiStack_720 = pppppppiStack_60c;
                      pppppppiStack_714 = pppppppiStack_63c;
                      pppppppiStack_710 = pppppppiStack_638;
                      pppppppiStack_70c = pppppppiStack_634;
                      pppppppiStack_708 = pppppppiStack_630;
                      pppppppiStack_704 = pppppppiStack_62c;
                      pppppppiStack_700 = pppppppiStack_628;
                      pppppppiStack_6fc = pppppppiStack_624;
                      pppppppiStack_6f8 = pppppppiStack_620;
                      pppppppiStack_6f4 = pppppppiStack_61c;
                      pppppppiStack_6f0 = pppppppiStack_618;
                      pppppppiStack_6ec = pppppppiStack_614;
                      pppppppiStack_654 = pppppppiStack_6d8;
                      pppppppiStack_650 = pppppppiStack_6e8;
                      pppppppiStack_64c = pppppppiStack_6dc;
                      pppppppiStack_648 = pppppppiStack_6e0;
                      pppppppiStack_644 = pppppppiStack_6e4;
                      UnityEngine.Matrix4x4::op_Multiply
                                (&pppppppiStack_42c,0,pppppppiStack_604,pppppppiStack_608);
                      uStack_3a0 = CONCAT44(pppppppiStack_428,pppppppiStack_42c);
                      uStack_398 = CONCAT44(pppppppiStack_420,pppppppiStack_424);
                      *(ulonglong *)ppppppiStack_658 = CONCAT44(pppppppiStack_3f8,pppppppiStack_3fc)
                      ;
                      *(ulonglong *)(ppppppiStack_658 + 2) =
                           CONCAT44(pppppppiStack_3f0,pppppppiStack_3f4);
                      *plStack_65c = CONCAT44(pppppppiStack_408,pppppppiStack_40c);
                      plStack_65c[1] = CONCAT44(pppppppiStack_400,pppppppiStack_404);
                      *pppppppiStack_660 = (int ******)pppppppiStack_41c;
                      pppppppiStack_660[1] = (int ******)pppppppiStack_418;
                      pppppppiStack_660[2] = (int ******)pppppppiStack_414;
                      pppppppiStack_660[3] = (int ******)pppppppiStack_410;
                      UnityEngine.Vector3::get_zero(&uStack_5e0,0,0);
                      pppppppiStack_720 = pppppppiStack_5d8;
                      pppppppiStack_71c = (int *******)0x0;
                      UnityEngine.Matrix4x4::MultiplyPoint3x4
                                (&pppppppiStack_5ec,&uStack_3a0,uStack_5e0,uStack_5dc);
                      pppppppiVar15 = pppppppiStack_600;
                      pppppppiStack_644 = pppppppiStack_5ec;
                      pppppppiStack_648 = pppppppiStack_5e8;
                      pppppppiStack_64c = pppppppiStack_5e4;
                      ppppppiVar13 = *pppppppiStack_664;
                      pppppppiVar33 = (int *******)pppppppiStack_600[0x18];
                      func_0x00e87108(ppppppiVar13);
                      pppppppiVar17 = (int *******)func_0x00e860a0(ppppppiVar13,3);
                      uVar42 = CONCAT44(uStack_27c,puStack_26c);
                      pppppppiVar12 = (int *******)pppppppiVar15[0x17];
                      if (pppppppiVar12 == (int *******)0x0) goto LAB_0007a7e6;
                      if (pppppppiVar12[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      uVar42 = CONCAT44(uStack_27c,puStack_26c);
                      if (pppppppiVar12[(int)pppppppiVar22] == (int ******)0x0 ||
                          pppppppiVar17 == (int *******)0x0) goto LAB_0007a7e6;
                      pppppppiVar12 = (int *******)pppppppiVar12[(int)pppppppiVar22][2];
                      if (pppppppiVar17[3] == (int ******)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((pppppppiVar12 != (int *******)0x0) &&
                         (iVar34 = func_0x00e87760((*pppppppiVar17)[6],*pppppppiVar12), iVar34 == 0)
                         ) goto LAB_0007a7ea;
                      pppppppiVar17[4] = (int ******)pppppppiVar12;
                      ppppppiVar13 = pppppppiVar15[0x17];
                      if (ppppppiVar13 == (int ******)0x0) break;
                      if (ppppppiVar13[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (ppppppiVar13[(int)pppppppiVar22] == (int *****)0x0) break;
                      pppppppiVar12 = (int *******)ppppppiVar13[(int)pppppppiVar22][3];
                      if (pppppppiVar17[3] < (int ******)0x2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((pppppppiVar12 != (int *******)0x0) &&
                         (iVar34 = func_0x00e87760((*pppppppiVar17)[6],*pppppppiVar12), iVar34 == 0)
                         ) goto LAB_0007a7ea;
                      pppppppiVar17[5] = (int ******)pppppppiVar12;
                      ppppppiVar13 = pppppppiVar15[0x17];
                      if (ppppppiVar13 == (int ******)0x0) break;
                      if (ppppppiVar13[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (ppppppiVar13[(int)pppppppiVar22] == (int *****)0x0) break;
                      pppppppiVar12 = (int *******)ppppppiVar13[(int)pppppppiVar22][4];
                      if (pppppppiVar17[3] < (int ******)0x3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((pppppppiVar12 != (int *******)0x0) &&
                         (iVar34 = func_0x00e87760((*pppppppiVar17)[6],*pppppppiVar12), iVar34 == 0)
                         ) goto LAB_0007a7ea;
                      pppppppiVar17[6] = (int ******)pppppppiVar12;
                      if (pppppppiVar33 == (int *******)0x0) break;
                      func_0x00e97d5c(&pppppppiStack_46c,4,pppppppiVar33);
                      pppppppiStack_720 = pppppppiStack_64c;
                      pppppppiStack_71c = pppppppiStack_468;
                      (*(code *)*pppppppiStack_468)
                                (pppppppiStack_46c,pppppppiVar17,pppppppiStack_644,pppppppiStack_648
                                );
                      ppppppiVar13 = pppppppiVar15[0x17];
                      if (ppppppiVar13 == (int ******)0x0) break;
                      if (ppppppiVar13[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pppppiVar14 = ppppppiVar13[(int)pppppppiVar22];
                      if (pppppiVar14 != (int *****)0x0) {
                        ppppppiVar13 = pppppppiVar15[0x17];
                      }
                      if (pppppiVar14 == (int *****)0x0 || ppppppiVar13 == (int ******)0x0) break;
                      pppppppiStack_644 = (int *******)pppppiVar14[4];
                      if (ppppppiVar13[3] <= pppppppiVar11) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pppppiVar14 = ppppppiVar13[(int)pppppppiVar22];
                      if (pppppiVar14 == (int *****)0x0) break;
                      pppppppiStack_6e4 = (int *******)pppppiVar14[6];
                      pppppppiStack_6e0 = (int *******)pppppiVar14[7];
                      pppppppiStack_6dc = (int *******)pppppiVar14[8];
                      pppppppiStack_6e8 = (int *******)pppppiVar14[5];
                      pppppppiStack_6d8 = (int *******)pppppiVar14[9];
                      pppppppiStack_6d4 = (int *******)pppppiVar14[10];
                      pppppppiStack_6d0 = (int *******)pppppiVar14[0xb];
                      pppppppiStack_6cc = (int *******)pppppiVar14[0xc];
                      pppppppiStack_6c8 = (int *******)pppppiVar14[0xd];
                      pppppppiStack_6c4 = (int *******)pppppiVar14[0xe];
                      pppppppiStack_6c0 = (int *******)pppppiVar14[0xf];
                      pppppppiStack_6bc = (int *******)pppppiVar14[0x10];
                      pppppppiStack_6b8 = (int *******)pppppiVar14[0x11];
                      pppppppiStack_6b4 = (int *******)pppppiVar14[0x12];
                      pppppppiStack_6b0 = (int *******)pppppiVar14[0x13];
                      pppppppiStack_6ac = (int *******)pppppiVar14[0x14];
                      uStack_6a8 = 0;
                      pppppppiStack_718 = pppppppiStack_640;
                      pppppppiStack_71c = pppppppiStack_610;
                      pppppppiStack_720 = pppppppiStack_60c;
                      pppppppiStack_714 = pppppppiStack_63c;
                      pppppppiStack_710 = pppppppiStack_638;
                      pppppppiStack_70c = pppppppiStack_634;
                      pppppppiStack_708 = pppppppiStack_630;
                      pppppppiStack_704 = pppppppiStack_62c;
                      pppppppiStack_700 = pppppppiStack_628;
                      pppppppiStack_6fc = pppppppiStack_624;
                      pppppppiStack_6f8 = pppppppiStack_620;
                      pppppppiStack_6f4 = pppppppiStack_61c;
                      pppppppiStack_6f0 = pppppppiStack_618;
                      pppppppiStack_6ec = pppppppiStack_614;
                      pppppppiStack_654 = pppppppiStack_6e8;
                      pppppppiStack_650 = pppppppiStack_6dc;
                      pppppppiStack_64c = pppppppiStack_6e0;
                      pppppppiStack_648 = pppppppiStack_6e4;
                      UnityEngine.Matrix4x4::op_Multiply
                                (&pppppppiStack_46c,0,pppppppiStack_604,pppppppiStack_608);
                      pppppppiVar8 = pppppppiStack_450;
                      pppppppiStack_648 = pppppppiStack_46c;
                      pppppppiStack_64c = pppppppiStack_468;
                      pppppppiStack_650 = pppppppiStack_464;
                      pppppppiStack_654 = pppppppiStack_460;
                      pppppppiStack_700 = pppppppiStack_444;
                      pppppppiStack_6fc = pppppppiStack_440;
                      pppppppiStack_6f8 = pppppppiStack_43c;
                      pppppppiStack_6f4 = pppppppiStack_438;
                      pppppppiStack_6f0 = pppppppiStack_434;
                      pppppppiStack_6ec = pppppppiStack_430;
                      pppppppiStack_704 = pppppppiStack_448;
                      pppppppiStack_708 = pppppppiStack_44c;
                      pppppppiStack_70c = pppppppiStack_450;
                      pppppppiStack_710 = pppppppiStack_454;
                      pppppppiStack_714 = pppppppiStack_458;
                      pppppppiStack_718 = pppppppiStack_45c;
                      pppppppiStack_71c = pppppppiStack_460;
                      pppppppiStack_720 = pppppppiStack_464;
                      Util::QuaternionFromMatrix
                                (&uStack_5fc,pppppppiStack_440,pppppppiStack_46c,pppppppiStack_468);
                      if (pppppppiStack_644 == (int *******)0x0) break;
                      pppppppiVar15 = (int *******)0x0;
                      pppppppiStack_720 = pppppppiStack_5f0;
                      pppppppiStack_71c = (int *******)0x0;
                      UnityEngine.Transform::set_rotation
                                (pppppppiStack_644,uStack_5fc,uStack_5f8,uStack_5f4);
                      pppppppiVar33 = pppppppiStack_600;
                    }
                  }
                }
                pppppppiVar12 = (int *******)pppppppiVar33[0x17];
                pppppppiVar22 = (int *******)((int)pppppppiVar22 + 1);
              } while (pppppppiVar12 != (int *******)0x0);
            }
            pppppppiVar12 = (int *******)func_0x00e899f0();
            return pppppppiVar12;
          }
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  iVar27 = (int)((ulonglong)uVar42 >> 0x20);
  iVar34 = (int)uVar42;
  uStack_14 = 0x18da03;
  piVar39 = &iStack_18;
  iStack_18 = (int)register0x00000054 + -8;
  if (*(int *)(iVar34 + 8) != 0) {
    func_0x00e97d5c(&iStack_24,0x1f);
    iVar21 = (*(code *)*in_stack_ffffffe0)(iStack_24,iVar27);
    iVar34 = 0;
    if (iVar21 != 0) {
      return *(int ********)(iVar21 + 0xc);
    }
  }
  piVar4 = &iStack_24;
  iVar34 = func_0x00e899f0(iVar34);
  iStack_28 = 0x18da31;
  iVar34 = *(int *)(iVar34 + 0x24);
  if (iVar34 == 0) {
    iVar34 = func_0x00e899f0();
  }
code_r0x0019943c:
  piVar4[-1] = iStack_28;
  piVar4[-2] = (int)piVar39;
  piVar4[-3] = iVar27;
  if (*(char *)(iVar34 + 0xc) != '\0') {
    uVar23 = UnityEngine.Time::get_time(0,0);
    iVar27 = *(int *)(iVar34 + 8);
    if (iVar27 == 0) {
      iVar27 = func_0x00e899f0();
      piVar4[-4] = 0x199479;
      piVar4[-5] = (int)(piVar4 + -2);
      if (*(int *)(iVar27 + 8) != 0) {
        return *(int ********)(*(int *)(iVar27 + 8) + 0xc);
      }
      iVar27 = func_0x00e899f0(0);
      piVar4[-6] = 0x19948b;
      piVar4[-7] = (int)(piVar4 + -5);
      piVar4[-8] = iVar34;
      if (*(char *)(iVar27 + 0xc) == '\0') {
        return (int *******)0x0;
      }
      uVar24 = UnityEngine.Time::get_time(0,0);
      uVar42 = in_q8._0_8_;
      iVar34 = *(int *)(iVar27 + 8);
      uVar23 = extraout_s0;
      if (iVar34 != 0) {
        uVar42 = CONCAT44(uVar24,uVar24);
        uVar23 = *(undefined4 *)(iVar34 + 8);
      }
      uVar42 = FloatVectorSub(uVar42,CONCAT44(extraout_s1_05,uVar23),2,0x20);
      if (iVar34 != 0) {
        pppppppiVar12 = *(int ********)(iVar34 + 0xc);
        if ((float)(int *******)uVar42 < (float)*(int ********)(iVar34 + 0xc)) {
          pppppppiVar12 = (int *******)uVar42;
        }
        return pppppppiVar12;
      }
      iVar34 = func_0x00e899f0(uVar24);
      piVar4[-9] = 0x1994d1;
      piVar4[-10] = (int)(piVar4 + -7);
      piVar4[-0xb] = param_2;
      piVar4[-0xc] = iVar27;
      if (cRam0141dc80 == '\0') {
        uVar23 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar23;
        uVar23 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar23;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar34 + 0x10) = 1;
      *(undefined1 *)(iVar34 + 0x11) = 1;
      *(undefined4 *)(iVar34 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar34 + 0x18) = 1;
      *(undefined1 *)(iVar34 + 0x19) = 1;
      *(undefined4 *)(iVar34 + 0x1c) = 0x3f800000;
      puVar6 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar34 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar34 + 0x2c) = *(undefined4 *)puVar6;
      piVar4[-9] = piVar4[-9];
      piVar4[-10] = piVar4[-10];
      piVar4[-0xb] = piVar4[-0xb];
      piVar4[-0xc] = piVar4[-0xc];
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pppppppiVar12 = (int *******)(*pcRam014249f4)(iVar34);
      return pppppppiVar12;
    }
    uVar42 = FloatVectorSub(CONCAT44(uVar23,uVar23),
                            CONCAT44(extraout_s1_04,*(undefined4 *)(iVar27 + 8)),2,0x20);
    if (*(float *)(iVar27 + 0xc) < (float)uVar42) {
      return (int *******)0x1;
    }
  }
  return (int *******)0x0;
}



// bool AssistItem__TimeOut (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a30

float AssistItem::TimeOut(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar4 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar5 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar4 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar5,uVar5);
        uVar4 = *(undefined4 *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar3 != 0) {
        fVar6 = *(float *)(iVar3 + 0xc);
        if ((float)uVar7 < *(float *)(iVar3 + 0xc)) {
          fVar6 = (float)uVar7;
        }
        return fVar6;
      }
      iVar3 = func_0x00e899f0(uVar5);
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar7) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float AssistItem__GetSpeedBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a48

float AssistItem::GetSpeedBooth(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,2);
    iVar4 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return fVar7;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar4);
      return fVar7;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float AssistItem__GetSpeedBoothWhenGotHit (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a60

float AssistItem::GetSpeedBoothWhenGotHit(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,8);
    iVar4 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return fVar7;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar4);
      return fVar7;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float AssistItem__GetAttackBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a78

float AssistItem::GetAttackBooth(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,1);
    iVar4 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return fVar7;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar4);
      return fVar7;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float AssistItem__GetAttackBoothWhenSecureFlag (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a90

float AssistItem::GetAttackBoothWhenSecureFlag(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,9);
    iVar4 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return fVar7;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar4);
      return fVar7;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// float AssistItem__GetDamageReduce (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189aa8

float AssistItem::GetDamageReduce(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,6);
    iVar4 = 0;
    if (iVar3 != 0) {
      return *(float *)(iVar3 + 0xc);
    }
  }
  iVar4 = func_0x00e899f0(iVar4);
  iVar4 = *(int *)(iVar4 + 0x24);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar5 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return fVar7;
      }
      iVar4 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar7 = (float)(*pcRam014249f4)(iVar4);
      return fVar7;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



