// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TrackingGrenadeScript___ctor (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd82ac

void TrackingGrenadeScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  if (cRam0141cbec == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbec = '\x01';
  }
  *(undefined4 *)(param_1 + 0x2c) = 100;
  *(undefined4 *)(param_1 + 0x30) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x54) = 1;
  UnityEngine.Vector3::get_zero(&uStack_1c,0,0);
  *(undefined4 *)(param_1 + 0x68) = uStack_14;
  puVar1 = PTR_DAT_0127d27c;
  *(undefined8 *)(param_1 + 0x60) = uStack_1c;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void TrackingGrenadeScript__Start (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd835c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * TrackingGrenadeScript::Start(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  undefined8 *puVar11;
  float fVar12;
  int iVar13;
  undefined8 *puVar14;
  int *extraout_r1;
  int extraout_r1_00;
  int *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar15;
  undefined4 extraout_r2;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *unaff_r8;
  undefined4 uVar19;
  int *piVar20;
  int *unaff_r10;
  uint unaff_r11;
  int *piVar21;
  int *piVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar23;
  undefined4 extraout_s3_01;
  undefined4 uVar24;
  undefined8 unaff_d8;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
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
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  int *****pppppiStack_524;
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
  undefined4 auStack_4cc [2];
  undefined4 uStack_4c4;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  int *piStack_498;
  uint uStack_494;
  undefined8 *puStack_490;
  int *piStack_48c;
  int ****ppppiStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  int *piStack_47c;
  int *piStack_478;
  undefined8 *puStack_474;
  float fStack_470;
  uint uStack_46c;
  undefined4 uStack_468;
  undefined4 *puStack_464;
  undefined8 *puStack_460;
  undefined4 *puStack_45c;
  int iStack_458;
  int iStack_454;
  int *piStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  int *piStack_43c;
  undefined8 *puStack_438;
  uint uStack_434;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  int *piStack_418;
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
  undefined4 uStack_3e8;
  int *piStack_3e4;
  undefined8 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined8 uStack_3d0;
  undefined4 uStack_3c8;
  undefined8 uStack_3c4;
  undefined8 uStack_3bc;
  undefined8 uStack_3b4;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  uint uStack_388;
  undefined4 uStack_384;
  undefined8 uStack_380;
  int ***pppiStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  int *piStack_34c;
  int *piStack_348;
  int *piStack_344;
  undefined4 *puStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  int *piStack_320;
  int *piStack_31c;
  int *piStack_318;
  int *piStack_314;
  int *piStack_310;
  int *piStack_30c;
  int iStack_308;
  undefined4 *puStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int *piStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  int *piStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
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
  int *piStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  int iStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  int *piStack_27c;
  int *piStack_278;
  int *piStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  int *piStack_264;
  int *piStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  int iStack_180;
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int iStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  int *piStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int **ppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141cbf0 == '\0') {
    uVar6 = func_0x00e8f1d0(0x641);
    *(undefined4 *)PTR_DAT_0127d5e8 = uVar6;
    cRam0141cbf0 = '\x01';
  }
  iVar7 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar7 != 0) {
    uVar6 = UnityEngine.Transform::get_parent(iVar7,0);
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    uVar6 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
    iVar7 = UnityEngine.Component::get_animation(param_1,0);
    if (iVar7 != 0) {
      UnityEngine.Animation::set_wrapMode(iVar7,2,0);
      iVar7 = UnityEngine.Component::get_animation(param_1,0);
      if (iVar7 != 0) {
        uVar6 = *(undefined4 *)PTR_DAT_0127d5e8;
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,uVar6,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar14 = (undefined8 *)(*pcRam01423df4)(iVar7,uVar6,0);
        return puVar14;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iStack_14 = 0xdc3df;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cbf4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar6;
    cRam0141cbf4 = '\x01';
  }
  if ((*(int *)(iVar7 + 0x5c) == 0) || (iVar8 = Timer::Ready(*(int *)(iVar7 + 0x5c),0), iVar8 != 1))
  {
LAB_000dc44a:
    if ((*(char *)(iVar7 + 0x54) == '\0') || (*(char *)(iVar7 + 0x6c) != '\0')) {
LAB_000dc580:
      puVar14 = (undefined8 *)0x0;
      if ((*(char *)(iVar7 + 0x6c) != '\0') &&
         (puVar14 = (undefined8 *)
                    Track(iVar7,*(undefined4 *)(iVar7 + 0x60),*(undefined4 *)(iVar7 + 100),
                          *(undefined4 *)(iVar7 + 0x68)), puVar14 == (undefined8 *)0x1)) {
        puVar14 = (undefined8 *)Explode(iVar7);
      }
      return puVar14;
    }
    iVar8 = SearchForEnemy(iVar7);
    *(int *)(iVar7 + 0x74) = iVar8;
    if ((iVar8 == 0) || (iVar8 = TrackingGrenadeScript.TrackedTarget::get_IsExist(), iVar8 != 1))
    goto LAB_000dc580;
    *(undefined1 *)(iVar7 + 0x6c) = 1;
    if (*(int *)(iVar7 + 0x74) != 0) {
      TrackingGrenadeScript.TrackedTarget::get_Position(&uStack_3c);
      *(undefined4 *)(iVar7 + 0x68) = uStack_34;
      *(undefined8 *)(iVar7 + 0x60) = uStack_3c;
      if (*(int *)(iVar7 + 0x5c) != 0) {
        Timer::Do(*(int *)(iVar7 + 0x5c),0);
        if (*(int *)(iVar7 + 0x20) != 0) {
          uStack_64 = 0;
          UnityEngine.Transform::LookAt
                    (*(int *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x60),
                     *(undefined4 *)(iVar7 + 100),*(undefined4 *)(iVar7 + 0x68));
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            iVar8 = GameMode::IsMultiPlayer(iVar8,0);
            if (iVar8 != 1) goto LAB_000dc580;
            uStack_4c = *(undefined4 *)(iVar7 + 0x60);
            uVar19 = *(undefined4 *)(iVar7 + 100);
            unaff_r10 = *(int **)(iVar7 + 0x68);
            unaff_r11 = (uint)*(byte *)(iVar7 + 0x55);
            uVar6 = *(undefined4 *)(iVar7 + 0x58);
            UnityEngine.Vector3::get_zero(&uStack_48,0,0);
            unaff_r8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
            uStack_5c = uStack_48;
            uStack_58 = uStack_44;
            uStack_54 = uStack_40;
            uStack_50 = 0;
            uStack_64 = uVar19;
            piStack_60 = unaff_r10;
            PlayerTrackingGrendeRequest::_ctor(unaff_r8,uVar6,unaff_r11,uStack_4c);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 != 0) && (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 != 0)) {
              NetworkManager::SendRequest(iVar8,unaff_r8,0);
              goto LAB_000dc580;
            }
          }
        }
      }
    }
  }
  else {
    Explode(iVar7);
    if (*(int *)(iVar7 + 0x5c) != 0) {
      Timer::Do(*(int *)(iVar7 + 0x5c),0);
      goto LAB_000dc44a;
    }
  }
  piStack_10c = (int *)func_0x00e899f0();
  uStack_68 = 0xdc5a9;
  puStack_dc = (undefined1 *)&piStack_350;
  puVar17 = (undefined4 *)(uint)bRam0141cbf8;
  iStack_e8 = _DAT_000dd4cc + 0xdc5e6;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (_DAT_000dd4d0 | 1) + 0xdc5fa;
  pppiStack_e4 = &ppiStack_6c;
  ppiStack_6c = &piStack_18;
  __Unwind_SjLj_Register(auStack_104);
  if (puVar17 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar6;
    piStack_100 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    bRam0141cbf8 = 1;
  }
  piVar18 = &iStack_158;
  piStack_1a8 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_1a4 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_1a0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_148 = 0;
  uStack_168 = 0;
  iStack_180 = 0;
  uStack_19c = 0;
  uStack_12c = 0;
  piStack_118 = (int *)0x0;
  piStack_16c = (int *)0x0;
  uStack_1b4 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1c4 = 0;
  piStack_11c = (int *)0x0;
  iStack_158 = 0;
  piStack_170 = (int *)0x0;
  iStack_1ac = 0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  piStack_314 = (int *)PTR_DAT_0127cb14;
  piStack_198 = piStack_1a8;
  piStack_194 = piStack_1a4;
  piStack_190 = piStack_1a0;
  piStack_18c = piStack_1a8;
  piStack_188 = piStack_1a4;
  piStack_184 = piStack_1a0;
  piStack_17c = piStack_1a8;
  piStack_178 = piStack_1a4;
  piStack_174 = piStack_1a0;
  piStack_164 = piStack_1a8;
  piStack_160 = piStack_1a4;
  piStack_15c = piStack_1a0;
  piStack_154 = piStack_1a8;
  piStack_150 = piStack_1a4;
  piStack_14c = piStack_1a0;
  piStack_144 = piStack_1a8;
  piStack_140 = piStack_1a4;
  piStack_13c = piStack_1a0;
  piStack_138 = piStack_1a8;
  piStack_134 = piStack_1a4;
  piStack_130 = piStack_1a0;
  piStack_128 = piStack_1a8;
  piStack_124 = piStack_1a4;
  piStack_120 = piStack_1a0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_100 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar16 = (int *)0xffffffff;
  piStack_100 = (int *)0xffffffff;
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_000dd658;
  piStack_100 = (int *)0xffffffff;
  iStack_108 = GameApp::GetGameWorld(iVar7,0);
  if (iStack_108 == 0) {
LAB_000dd64e:
    piStack_100 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    piStack_100 = piVar16;
    func_0x00e899f0();
LAB_000dd65e:
    piStack_100 = (int *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    piStack_100 = piVar18;
    func_0x00e899f0();
  }
  else {
    piStack_100 = (int *)0xffffffff;
    uStack_328 = GameWorld::GetPlayer(iStack_108,0);
    piStack_100 = (int *)0xffffffff;
    piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
    unaff_r10 = (int *)0x0;
    if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar16;
    }
    piVar16 = (int *)0xffffffff;
    if (piStack_10c[8] == 0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    piStack_100 = (int *)0xffffffff;
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_1d0,piStack_10c[8],0);
    piStack_100 = (int *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&piStack_1e0,0,0);
    piStack_100 = (int *)0xffffffff;
    piStack_350 = piStack_1c8;
    piStack_34c = piStack_1e0;
    piStack_348 = piStack_1dc;
    piStack_344 = piStack_1d8;
    puStack_340 = puStack_1d4;
    uStack_33c = 0;
    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_1d0,uStack_1cc);
    piStack_100 = (int *)0xffffffff;
    iVar7 = UnityEngine.Component::get_gameObject(piStack_10c,0);
    puVar17 = puStack_1d4;
    piVar18 = piStack_1d8;
    if (iVar7 == 0) goto LAB_000dd65e;
    piStack_100 = (int *)0xffffffff;
    iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
    piVar16 = piStack_1c8;
    if (iVar7 == 0) goto LAB_000dd64e;
    piVar18 = (int *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
    piVar16 = piStack_10c;
    if (iVar7 == 0) goto LAB_000dd666;
    piStack_100 = (int *)0xffffffff;
    uVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
    piStack_100 = (int *)0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar6,0);
    piStack_100 = (int *)0xffffffff;
    puVar17 = (undefined4 *)AudioManager::GetInstance(0,0);
    piStack_100 = (int *)0xffffffff;
    iVar7 = UnityEngine.Component::get_transform(piVar16,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piVar16 = (int *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_1ec,iVar7,0);
    if (puVar17 == (undefined4 *)0x0) goto LAB_000dd658;
    piStack_100 = (int *)0xffffffff;
    piStack_350 = piStack_1e4;
    piStack_34c = (int *)0x0;
    AudioManager::PlaySoundAt(puVar17,*(undefined4 *)PTR_DAT_0127d52c,uStack_1ec,uStack_1e8);
    piStack_100 = (int *)0xffffffff;
    piVar18 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    piStack_100 = (int *)0xffffffff;
    DamageProperty::_ctor(piVar18,0);
    unaff_r10 = piStack_1e4;
    if (piVar18 == (int *)0x0) goto LAB_000dd64e;
    piVar16 = (int *)0xffffffff;
    piVar18[5] = piStack_10c[0x14];
    *(char *)((int)piVar18 + 0x29) = (char)piStack_10c[0x15];
    piStack_100 = (int *)0xffffffff;
    iVar7 = UnityEngine.Random::Range(0,0,100,0);
    puVar17 = (undefined4 *)(uint)(iVar7 < 0x50);
    *(bool *)(piVar18 + 10) = iVar7 < 0x50;
    piVar18[6] = piStack_10c[9];
    piStack_318 = piVar18;
    if (piStack_10c[8] == 0) goto LAB_000dd658;
    piStack_100 = (int *)0xffffffff;
    puVar17 = (undefined4 *)0x0;
    uVar6 = UnityEngine.Transform::get_position(&uStack_1f8,piStack_10c[8],0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    piStack_2fc = (int *)PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    piVar16 = (int *)piStack_10c[0x11];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar16);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_100 = (int *)0xffffffff;
      uVar6 = func_0x00e97f1c();
      iVar7 = *unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    piStack_100 = (int *)0xffffffff;
    piVar18 = (int *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0xc) & 0x1f));
    piStack_34c = (int *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x40) & 0x1f) | (uint)piVar18);
    piStack_348 = (int *)0x0;
    piStack_350 = piVar16;
    iStack_308 = UnityEngine.Physics::OverlapSphere(uVar6,0,uStack_1f8,uStack_1f4,uStack_1f0);
    if (iStack_308 == 0) goto LAB_000dd65e;
    puStack_304 = (undefined4 *)(iStack_308 + 0x10);
    piVar16 = (int *)0x0;
    piStack_31c = piStack_318 + 7;
    piStack_30c = (int *)PTR_DAT_0127cac4;
    piStack_310 = (int *)PTR_DAT_0127cf98;
    piStack_320 = (int *)PTR_DAT_0127d268;
    puStack_324 = (undefined4 *)PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(int **)(iStack_308 + 0xc) <= (int)piVar16) break;
      if (*(int **)(iStack_308 + 0xc) <= piVar16) {
        piStack_100 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_100 = (int *)0xffffffff;
        func_0x00e89944();
      }
      puVar17 = (undefined4 *)puStack_304[(int)piVar16];
      piStack_100 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piStack_10c,0);
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_204,iVar7,0);
      if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(puVar17,0);
      piVar20 = piStack_10c;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      piStack_2f8 = piVar16;
      puStack_2f4 = puVar17;
      UnityEngine.Transform::get_position(&uStack_210,iVar7,0);
      piStack_100 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piVar20,0);
      piVar21 = piStack_10c;
      piVar16 = piVar20;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_21c,iVar7,0);
      puVar17 = (undefined4 *)0x0;
      piStack_100 = (int *)0xffffffff;
      piStack_350 = piStack_208;
      piStack_34c = (int *)uStack_21c;
      piStack_348 = (int *)uStack_218;
      piStack_344 = (int *)uStack_214;
      puStack_340 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&piStack_228,0,uStack_210,uStack_20c);
      piVar16 = piStack_220;
      piVar18 = piStack_224;
      piStack_100 = (int *)0xffffffff;
      piStack_350 = piStack_228;
      piStack_34c = piStack_224;
      piStack_348 = piStack_220;
      piStack_344 = (int *)0x0;
      UnityEngine.Ray::_ctor(&uStack_12c,uStack_204,uStack_200,uStack_1fc);
      piStack_100 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piVar21,0);
      unaff_r8 = piVar21;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_234,iVar7,0);
      piStack_100 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(puStack_2f4,0);
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_100 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_240,iVar7,0);
      piStack_100 = (int *)0xffffffff;
      piStack_350 = piStack_22c;
      piStack_34c = (int *)uStack_240;
      piStack_348 = (int *)uStack_23c;
      piStack_344 = (int *)uStack_238;
      puStack_340 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_24c,0,uStack_234,uStack_230);
      uStack_1b0 = uStack_244;
      uStack_1b8 = uStack_24c;
      uStack_1b4 = uStack_248;
      piStack_100 = (int *)0xffffffff;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1b8,0);
      piVar16 = piStack_118;
      piVar18 = piStack_120;
      piVar21 = piStack_124;
      piVar20 = piStack_128;
      uVar6 = uStack_12c;
      iVar7 = *unaff_r10;
      piVar22 = piStack_11c;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        piStack_300 = piStack_11c;
        if (*(int *)(iVar7 + 0x60) == 0) {
          piStack_100 = (int *)0xffffffff;
          func_0x00e97f1c(iVar7,0xffffffff,piStack_128,piStack_124);
          iVar7 = *piStack_2fc;
        }
        piVar22 = piStack_300;
      }
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r11 = 0xffffffff;
      puStack_340 = (undefined4 *)SQRT(fVar9);
      unaff_r8 = *(int **)(iVar7 + 0xc);
      piStack_100 = (int *)0xffffffff;
      uStack_338 = 0;
      piStack_344 = &iStack_158;
      piStack_348 = piVar16;
      piStack_350 = piVar18;
      piVar18 = (int *)0x1;
      piVar16 = (int *)(1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f));
      puVar17 = (undefined4 *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)piVar16);
      uStack_33c = 1 << (*(uint *)(iVar7 + 0x40) & 0x1f) | (uint)puVar17;
      piStack_34c = piVar22;
      iVar7 = UnityEngine.Physics::Raycast(0,uVar6,piVar20,piVar21);
      unaff_r10 = piStack_2fc;
      if (iVar7 == 1) {
        piStack_100 = (int *)0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_158,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_100 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (piVar16 == *(int **)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_000dcd4a;
        piStack_100 = (int *)0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_158,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_100 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (piVar16 == *(int **)(*(int *)(iVar7 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*piStack_30c + 0xad) & 1) != 0) && (*(int *)(*piStack_30c + 0x60) == 0)) {
          piStack_100 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_100 = (int *)0xffffffff;
        puVar17 = (undefined4 *)Enemy::GetEnemyByCollider(0,puStack_2f4,0);
        if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        iVar7 = UnityEngine.Object::get_name(puVar17,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_100 = (int *)0xffffffff;
        iVar7 = System.String::StartsWith(iVar7,*piStack_310,0);
        if (iVar7 == 1) {
          if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0)) {
            piStack_100 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_100 = (int *)0xffffffff;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_000dd64e;
          piStack_100 = (int *)0xffffffff;
          piVar16 = (int *)GameApp::GetGameWorld(iVar7,0);
          piStack_100 = (int *)0xffffffff;
          uVar6 = UnityEngine.Object::get_name(puVar17,0);
          if (piVar16 == (int *)0x0) goto LAB_000dd64e;
          piStack_100 = (int *)0xffffffff;
          puVar17 = (undefined4 *)GameWorld::GetEnemyByID(piVar16,uVar6,0);
          if (piStack_10c[0x1c] == 0) goto LAB_000dd64e;
          piStack_100 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_114,8);
          piStack_100 = (int *)0xffffffff;
          iVar7 = (*(code *)*puStack_110)(uStack_114,puVar17);
          if (iVar7 == 0) {
            if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
            piStack_100 = (int *)0xffffffff;
            iVar7 = Enemy::GetTransform(puVar17,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_100 = (int *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_258,iVar7,0);
            piStack_100 = (int *)0xffffffff;
            UnityEngine.Vector3::get_up(&piStack_264,0,0);
            piVar16 = piStack_25c;
            piVar18 = piStack_260;
            piStack_100 = (int *)0xffffffff;
            piStack_350 = piStack_250;
            piStack_34c = piStack_264;
            piStack_348 = piStack_260;
            piStack_344 = piStack_25c;
            puStack_340 = (undefined4 *)0x0;
            UnityEngine.Vector3::op_Addition(&iStack_270,0,uStack_258,uStack_254);
            piStack_31c[2] = iStack_268;
            *piStack_31c = iStack_270;
            piStack_31c[1] = iStack_26c;
            piStack_100 = (int *)0xffffffff;
            Enemy::HitEnemy(puVar17,piStack_318,0);
            if (piStack_10c[0x1c] == 0) goto LAB_000dd64e;
            piStack_100 = (int *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (piStack_10c[0x1c],puVar17,*piStack_320);
          }
        }
        else {
          piStack_100 = (int *)0xffffffff;
          piVar16 = (int *)UnityEngine.GameObject::get_layer(puVar17,0);
          iVar7 = *unaff_r10;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            piStack_100 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *unaff_r10;
          }
          if (piVar16 == *(int **)(*(int *)(iVar7 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0))
            {
              piStack_100 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_100 = (int *)0xffffffff;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_100 = (int *)0xffffffff;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_100 = (int *)0xffffffff;
            iVar7 = GameMode::get_ModePlay(iVar7,0);
            if ((iVar7 == 9) && ((char)piStack_10c[0x15] != '\0')) {
              piStack_100 = (int *)0xffffffff;
              uVar6 = UnityEngine.Object::get_name(puVar17,0);
              piStack_100 = (int *)0xffffffff;
              piVar16 = (int *)CMIGift::GetIdByName(0,uVar6,0);
              puVar17 = (undefined4 *)(int)(short)piStack_10c[0x14];
              piStack_100 = (int *)0xffffffff;
              unaff_r8 = (int *)func_0x00e919f4(*puStack_324);
              piStack_100 = (int *)0xffffffff;
              piStack_350 = (int *)0x4;
              piStack_34c = (int *)0x0;
              PlayerHitItemRequest::_ctor(unaff_r8,puVar17,piVar16,0);
              if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_314 + 0x60) == 0)) {
                piStack_100 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_100 = (int *)0xffffffff;
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) goto LAB_000dd64e;
              piStack_100 = (int *)0xffffffff;
              iVar7 = GameApp::GetNetworkManager(iVar7,0);
              if (iVar7 == 0) goto LAB_000dd64e;
              piStack_100 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar7,unaff_r8,0);
            }
          }
        }
      }
      piVar16 = (int *)((int)piStack_2f8 + 1);
    }
    if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0)) {
      piStack_100 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar16 = (int *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000dd658;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameMode::IsVSMode(iVar7,0);
    if ((iVar7 == 1) && ((char)piStack_10c[0x15] != '\0')) {
      if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0)) {
        piStack_100 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piVar16 = (int *)0xffffffff;
      piStack_100 = (int *)0xffffffff;
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        piStack_100 = (int *)0xffffffff;
        piStack_2fc = unaff_r10;
        iVar7 = GameApp::GetGameWorld(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piVar16 = (int *)0xffffffff;
        piStack_100 = (int *)0xffffffff;
        iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
        if (iVar7 != 0) {
          piStack_100 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_280,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_168 = uStack_280;
          piStack_164 = piStack_27c;
          piStack_160 = piStack_278;
          piStack_15c = piStack_274;
          puStack_2f4 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_2f8 = (int *)PTR_DAT_0127cae0;
          puStack_304 = (undefined4 *)PTR_DAT_0127cc34;
LAB_000dd0ce:
          piStack_100 = (int *)0x2c;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_168,*puStack_2f4);
          if (iVar7 == 1) {
            piStack_100 = (int *)0x2d;
            piStack_300 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_168,*piStack_2f8);
            if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0))
            {
              piStack_100 = (int *)0x1;
              func_0x00e97f1c();
            }
            piStack_100 = (int *)0x2;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              piStack_100 = (int *)0x3;
              iVar7 = func_0x00e899f0();
            }
            piStack_100 = (int *)0x4;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) {
              piStack_100 = (int *)0x5;
              iVar7 = func_0x00e899f0();
            }
            piStack_100 = (int *)0x6;
            iVar7 = GameMode::IsTeamMode(iVar7,0);
            if (iVar7 == 1) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (int *)0x0;
          puVar17 = (undefined4 *)0x1;
          piVar18 = (int *)0xffffffff;
          uStack_2f0 = uStack_168;
          piStack_2ec = piStack_164;
          piStack_2e8 = piStack_160;
          piStack_2e4 = piStack_15c;
          piStack_100 = (int *)0xffffffff;
          iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar7 == 0) goto LAB_000dd666;
          piStack_100 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_114,0,*(undefined4 *)PTR_DAT_0127c314);
          piStack_100 = (int *)0xffffffff;
          (*(code *)*puStack_110)(uStack_114);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0)) {
      piStack_100 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar16 = (int *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000dd658;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameMode::IsMultiPlayer(iVar7,0);
    if (iVar7 != 1) {
LAB_000dd60e:
      if (((char)piStack_10c[10] != '\0') && ((char)piStack_10c[0x15] != '\0')) {
        piStack_100 = (int *)0xffffffff;
        CreatePoisonZone(piStack_10c);
      }
      puVar14 = (undefined8 *)__Unwind_SjLj_Unregister(auStack_104);
      return puVar14;
    }
    piStack_100 = (int *)0xffffffff;
    iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_108,piStack_10c[0x16],0);
    if (iVar7 == 0) goto LAB_000dd60e;
    puVar17 = (undefined4 *)0xffffffff;
    piStack_100 = (int *)0xffffffff;
    iVar7 = Player::get_TrackingGrenadeDic(iVar7,0);
    if (iVar7 != 0) {
      uVar1 = *(undefined1 *)((int)piStack_10c + 0x55);
      piStack_100 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_114,0x26);
      piStack_100 = (int *)0xffffffff;
      (*(code *)*puStack_110)(uStack_114,uVar1);
      goto LAB_000dd60e;
    }
  }
  piStack_100 = puVar17;
  func_0x00e899f0();
  piStack_100 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
  piStack_100 = (int *)0xffffffff;
  uVar10 = func_0x000d4334(unaff_r8);
  uStack_354 = 0xdd689;
  uStack_380 = unaff_d8;
  pppiStack_358 = &ppiStack_6c;
  if (cRam0141cc00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cc00 = '\x01';
  }
  uStack_398 = 0;
  uStack_390 = 0;
  uStack_3a4 = 0;
  uStack_3a0 = 0;
  uStack_3b4 = 0;
  uStack_3ac = 0;
  uStack_3a8 = 0;
  uStack_3c4 = 0;
  uStack_3bc = 0;
  uStack_384 = 0;
  uStack_3d0 = 0;
  uStack_388 = 0;
  uStack_3c8 = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar23 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(uVar10 + 0x78)),2,0x20);
  if ((float)uVar23 <= _UNK_000ddaac) {
    return (undefined8 *)0x0;
  }
  uVar6 = 0;
  uVar19 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(uVar10 + 0x78) = uVar19;
  puVar14 = (undefined8 *)0x0;
  if (*(int *)(uVar10 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_3dc,*(int *)(uVar10 + 0x20),0);
    UnityEngine.Vector3::get_up(&uStack_3e8,0,0);
    uStack_480 = uStack_3d4;
    piStack_47c = (int *)uStack_3e8;
    piStack_478 = piStack_3e4;
    puStack_474 = puStack_3e0;
    fStack_470 = 0.0;
    uVar19 = UnityEngine.Vector3::op_Addition(&uStack_3f4,0,uStack_3dc,uStack_3d8);
    uStack_444 = uStack_3f4;
    piStack_43c = (int *)PTR_DAT_0127cc1c;
    uStack_448 = uStack_3f0;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    uStack_44c = uStack_3ec;
    uVar24 = *(undefined4 *)(uVar10 + 0x48);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      uVar19 = func_0x00e97f1c();
      iVar7 = *piStack_43c;
    }
    iVar7 = *(int *)(iVar7 + 0x50);
    piStack_478 = (int *)0x0;
    piStack_47c = (int *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                          1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                         1 << (*(uint *)(iVar7 + 0x28) & 0x1f));
    uStack_480 = uVar24;
    iStack_458 = UnityEngine.Physics::OverlapSphere(uVar19,0,uStack_444,uStack_448,uStack_44c);
    puVar14 = puStack_3e0;
    piVar18 = piStack_3e4;
    if (iStack_458 != 0) {
      iStack_454 = iStack_458 + 0x10;
      uVar10 = 0;
      piStack_450 = (int *)PTR_DAT_0127cb14;
      puStack_464 = (undefined4 *)PTR_DAT_0127d588;
      puStack_45c = (undefined4 *)PTR_DAT_0127cf98;
      puStack_460 = (undefined8 *)0x0;
      fVar9 = fRam000ddb7c;
      do {
        if ((int)*(uint *)(iStack_458 + 0xc) <= (int)uVar10) {
          return puStack_460;
        }
        if (*(uint *)(iStack_458 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar11 = *(undefined8 **)(iStack_454 + uVar10 * 4);
        if ((puVar11 == (undefined8 *)0x0) ||
           (puStack_438 = puVar11, uStack_434 = uVar10,
           iVar7 = UnityEngine.Component::get_transform(puVar11,0), iVar7 == 0)) break;
        UnityEngine.Transform::get_position(&uStack_400,iVar7,0);
        UnityEngine.Vector3::get_up(&uStack_40c,0,0);
        uStack_480 = uStack_3f8;
        piStack_47c = (int *)uStack_40c;
        piStack_478 = (int *)uStack_408;
        puStack_474 = (undefined8 *)uStack_404;
        fStack_470 = 0.0;
        UnityEngine.Vector3::op_Addition(&piStack_418,0,uStack_400,uStack_3fc);
        uVar3 = uStack_410;
        uVar15 = uStack_414;
        unaff_r10 = piStack_418;
        uVar24 = uStack_444;
        uVar19 = uStack_448;
        uVar6 = uStack_44c;
        uStack_480 = uStack_410;
        piStack_47c = (int *)uStack_444;
        piStack_478 = (int *)uStack_448;
        puStack_474 = (undefined8 *)uStack_44c;
        fStack_470 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_424,0,piStack_418,uStack_414);
        uStack_480 = uStack_424;
        piStack_47c = (int *)uStack_420;
        piStack_478 = (int *)uStack_41c;
        puStack_474 = (undefined8 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_398,uVar24,uVar19,uVar6);
        uStack_480 = uVar6;
        piStack_47c = unaff_r10;
        piStack_478 = (int *)uVar15;
        puStack_474 = (undefined8 *)uVar3;
        fStack_470 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_430,0,uVar24,uVar19);
        uStack_3c8 = uStack_428;
        uStack_3d0 = uStack_430;
        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_3d0,0);
        uVar6 = uStack_384;
        unaff_r11 = uStack_388;
        uVar19 = (undefined4)uStack_398;
        piVar18 = uStack_398._4_4_;
        iVar7 = *piStack_43c;
        piVar16 = (int *)uStack_390;
        uVar24 = uStack_390._4_4_;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          uStack_440 = uStack_390._4_4_;
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar7 = *piStack_43c;
          }
          uVar24 = uStack_440;
          unaff_r10 = piVar16;
        }
        fVar12 = SQRT(fVar12);
        uVar10 = *(uint *)(*(int *)(iVar7 + 0x50) + 4);
        uStack_468 = 0;
        puStack_474 = &uStack_3c4;
        piStack_478 = (int *)uVar6;
        piStack_47c = (int *)unaff_r11;
        puVar14 = (undefined8 *)(1 << (uVar10 & 0x1f));
        uStack_46c = 1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) | (uint)puVar14;
        uStack_480 = uVar24;
        fStack_470 = fVar12;
        iVar7 = UnityEngine.Physics::Raycast(0,uVar19,piVar18,piVar16);
        if (iVar7 == 0) {
          if (((*(byte *)(*piStack_450 + 0xad) & 1) != 0) && (*(int *)(*piStack_450 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          puVar14 = puStack_438;
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
          iVar7 = GameMode::IsVSMode(iVar7,0);
          if (iVar7 == 1) {
            if (((*(byte *)(*piStack_450 + 0xad) & 1) != 0) && (*(int *)(*piStack_450 + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 == 0) || (uVar10 = GameApp::GetGameWorld(iVar7,0), uVar10 == 0)) break;
            unaff_r10 = (int *)GameWorld::GetPlayer(uVar10,0);
            iVar7 = UnityEngine.Component::get_gameObject(puVar14,0);
            if (iVar7 == 0) break;
            uVar19 = UnityEngine.Object::get_name(iVar7,0);
            uVar19 = System.Int32::Parse(0,uVar19,0);
            uVar10 = GameWorld::GetRemotePlayerByUserID(uVar10,uVar19,0);
            if (uVar10 != 0) {
              if (((*(byte *)(*piStack_450 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_450 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
              iVar7 = GameMode::IsTeamMode(iVar7,0);
              if (iVar7 == 1) {
                iVar7 = Player::IsSameTeam(uVar10,unaff_r10,0);
                if ((fVar12 < fVar9) && (iVar7 != 1)) {
LAB_000ddb46:
                  puVar14 = (undefined8 *)func_0x00e919f4(*puStack_464);
                  System.Object::_ctor(puVar14,0);
                  if (puVar14 != (undefined8 *)0x0) {
                    *(uint *)((int)puVar14 + 0xc) = uVar10;
                    goto LAB_000ddb5a;
                  }
                  break;
                }
              }
              else if (fVar12 < fVar9) goto LAB_000ddb46;
            }
          }
          else {
            iVar7 = UnityEngine.Component::get_gameObject(puVar14,0);
            if ((iVar7 == 0) || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0)) break;
            iVar7 = System.String::StartsWith(iVar7,*puStack_45c,0);
            if (iVar7 == 1) {
              if (((*(byte *)(*piStack_450 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_450 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) break;
              iVar7 = GameApp::GetGameWorld(iVar7,0);
              uVar19 = UnityEngine.Object::get_name(puVar14,0);
              uVar10 = 0;
              if (iVar7 == 0) break;
              uVar10 = GameWorld::GetEnemyByID(iVar7,uVar19,0);
              if (fVar12 < fVar9) {
                puVar14 = (undefined8 *)func_0x00e919f4(*puStack_464);
                System.Object::_ctor(puVar14,0);
                if (puVar14 == (undefined8 *)0x0) break;
                *(uint *)(puVar14 + 1) = uVar10;
LAB_000ddb5a:
                fVar9 = fVar12;
                puStack_460 = puVar14;
              }
            }
          }
        }
        uVar10 = uStack_434 + 1;
      } while( true );
    }
  }
  uVar23 = func_0x00e899f0();
  uVar24 = uRam000ddbe0;
  uVar15 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar7 = (int)uVar23;
  uStack_484 = 0xddb7b;
  uStack_4a8 = 0;
  uStack_4a0 = 0;
  uVar19 = extraout_r2;
  uStack_49c = uVar6;
  piStack_498 = unaff_r10;
  uStack_494 = uVar10;
  puStack_490 = puVar14;
  piStack_48c = piVar18;
  ppppiStack_488 = &pppiStack_358;
  piStack_284 = piVar18;
  if (*(int *)(iVar7 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_4b4,*(int *)(iVar7 + 0x20),0);
    uStack_51c = uVar24;
    uStack_518 = uStack_4b4;
    uStack_514 = uStack_4b0;
    uStack_510 = uStack_4ac;
    uStack_50c = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_4c0,0,uVar15,extraout_r2);
    uStack_4a0 = uStack_4b8;
    uStack_4a8 = uStack_4c0;
    uVar5 = uStack_4a8;
    uStack_4a8._0_4_ = (undefined4)uStack_4c0;
    uVar26 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_4a8),
                             CONCAT44(extraout_s1,(undefined4)uStack_4a8),2,0x20);
    uVar25 = FloatVectorMult(CONCAT44(extraout_s3_01,uStack_4b8),CONCAT44(extraout_s3_01,uStack_4b8)
                             ,2,0x20);
    uVar25 = FloatVectorAdd(uVar26,uVar25,2);
    if ((float)uVar25 < 1.0) {
      return (undefined8 *)0x1;
    }
    uStack_4a8 = uVar5;
    UnityEngine.Vector3::get_normalized(auStack_4cc,&uStack_4a8,0);
    iVar8 = *(int *)(iVar7 + 0x20);
    uVar19 = 0;
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_4d8,iVar8,0);
      uStack_4e0 = 0;
      uStack_4e4 = 0;
      uStack_4dc = 0;
      uStack_51c = 0;
      UnityEngine.Vector3::_ctor(&uStack_4e4,auStack_4cc[0],0,uStack_4c4);
      uStack_518 = *(undefined4 *)(iVar7 + 0x4c);
      uStack_514 = 0;
      uStack_51c = uStack_4dc;
      UnityEngine.Vector3::op_Multiply(uStack_518,&uStack_4f0,0,uStack_4e4,uStack_4e0);
      uStack_518 = UnityEngine.Time::get_deltaTime(0,0);
      uStack_51c = uStack_4e8;
      uStack_514 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_4fc,0,uStack_4f0,uStack_4ec);
      uStack_51c = uStack_4d0;
      uStack_518 = uStack_4fc;
      uStack_514 = uStack_4f8;
      uStack_510 = uStack_4f4;
      uStack_50c = 0;
      UnityEngine.Vector3::op_Addition(&uStack_508,0,uStack_4d8,uStack_4d4);
      uStack_51c = 0;
      UnityEngine.Transform::set_position(iVar8,uStack_508,uStack_504,uStack_500);
      return (undefined8 *)0x0;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_520 = 0xddc9d;
  uStack_52c = uVar24;
  uStack_530 = 0;
  uStack_538 = uVar19;
  uStack_534 = unaff_r11;
  pppppiStack_524 = &ppppiStack_488;
  if (cRam0141cbfc == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    iStack_53c = iVar7;
    uStack_528 = uVar15;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46c);
    uVar23 = CONCAT44(uStack_528,iStack_53c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar6;
    cRam0141cbfc = '\x01';
  }
  uStack_528 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iStack_53c = (int)uVar23;
  uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_574 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_554 = 0;
  uStack_570 = 0;
  uStack_580 = 0;
  uStack_540 = 0;
  uStack_544 = 0;
  uStack_56c = uStack_57c;
  uStack_568 = uStack_578;
  uStack_564 = uStack_574;
  uStack_560 = uStack_57c;
  uStack_55c = uStack_578;
  uStack_558 = uStack_574;
  uStack_550 = uStack_57c;
  uStack_54c = uStack_578;
  uStack_548 = uStack_574;
  piVar16 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
  piVar18 = (int *)0x0;
  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
    piVar18 = piVar16;
  }
  piVar16 = (int *)UnityEngine.Object::Instantiate(0,piVar18,0);
  piVar18 = (int *)0x0;
  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
    piVar18 = piVar16;
  }
  if (*(int *)(iVar8 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_58c,*(int *)(iVar8 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_598,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_5a4,0,uStack_598,uStack_594,uStack_590,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_5b0,0,uStack_58c,uStack_588,uStack_584,uStack_5a4,uStack_5a0,uStack_59c,0);
  UnityEngine.Vector3::get_down(&uStack_5bc,0,0);
  UnityEngine.Ray::_ctor
            (&uStack_554,uStack_5b0,uStack_5ac,uStack_5a8,uStack_5bc,uStack_5b8,uStack_5b4,0);
  uVar4 = uStack_540;
  uVar3 = uStack_544;
  uVar15 = uStack_548;
  uVar24 = uStack_54c;
  uVar19 = uStack_550;
  uVar6 = uStack_554;
  puVar2 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  iVar7 = UnityEngine.Physics::Raycast
                    (0,uVar6,uVar19,uVar24,uVar15,uVar3,uVar4,&uStack_580,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f),0);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_580,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
    goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar2;
    }
    if (iVar7 != *(int *)(*(int *)(iVar13 + 0x50) + 8)) {
      iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_580,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_000de17a;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar13 = *(int *)puVar2;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      if (iVar7 != *(int *)(*(int *)(iVar13 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar18 == (int *)0x0) goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_transform(piVar18,0);
    UnityEngine.RaycastHit::get_point(&uStack_5c8,&uStack_580,0);
    UnityEngine.Vector3::get_up(&uStack_5d4,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_5e0,0,uStack_5d4,uStack_5d0,uStack_5cc,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_5ec,0,uStack_5c8,uStack_5c4,uStack_5c0,uStack_5e0,uStack_5dc,uStack_5d8,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar7,uStack_5ec,uStack_5e8,uStack_5e4,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar18,0);
    UnityEngine.Vector3::get_up(&uStack_5f8,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_604,&uStack_580,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_614,0,uStack_5f8,uStack_5f4,uStack_5f0,uStack_604,uStack_600,uStack_5fc,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar7,uStack_614,uStack_610,uStack_60c,uStack_608,0);
  }
LAB_000de02a:
  if ((piVar18 != (int *)0x0) &&
     (iVar7 = UnityEngine.GameObject::get_transform(piVar18,0), iVar7 != 0)) {
    UnityEngine.Transform::get_position(&uStack_620,iVar7,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar18,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_up(&uStack_62c,iVar7,0);
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar7,0);
      if (iVar7 != 0) {
        Timer::SetTimer(iVar7,0x3f19999a,0,0);
        iVar13 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           (piVar18,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar8 + 0x2c);
          *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar8 + 0x30);
          puVar2 = PTR_DAT_0127cb14;
          *(int *)(iVar13 + 0x18) = iVar7;
          *(undefined1 *)(iVar13 + 0x1c) = *(undefined1 *)(iVar8 + 0x54);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            puVar14 = (undefined8 *)GameMode::IsMultiPlayer(iVar7,0);
            if (puVar14 == (undefined8 *)0x1) {
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar6,0x1a,uStack_620,uStack_61c,uStack_618,uStack_62c,uStack_628,
                         uStack_624,0);
              iVar7 = *(int *)puVar2;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
              goto LAB_000de17a;
              puVar14 = (undefined8 *)NetworkManager::SendRequest(iVar7,uVar6,0);
            }
            return puVar14;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar23 = func_0x00e899f0();
  *(int *)((int)(undefined8 *)uVar23 + 0x24) = (int)((ulonglong)uVar23 >> 0x20);
  return (undefined8 *)uVar23;
code_r0x000dd13c:
  piVar18 = piStack_300;
  if (piStack_300 == (int *)0x0) {
    piStack_100 = (int *)0x7;
    func_0x00e899f0();
    piVar18 = extraout_r1_01;
  }
  piStack_100 = (int *)0x8;
  uVar6 = Player::GetUserID(piVar18,0);
  piStack_100 = (int *)0x9;
  iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_108,uVar6,0);
  if (iVar7 != 0) {
    piStack_100 = (int *)0xa;
    iVar7 = Player::IsSameTeam(iVar7,uStack_328,0);
    if (iVar7 == 0) {
LAB_000dd172:
      piVar18 = piStack_300;
      if (piStack_300 == (int *)0x0) {
        piStack_100 = (int *)0xb;
        func_0x00e899f0();
        piVar18 = extraout_r1;
      }
      piStack_100 = (int *)0xc;
      iVar7 = Player::GetTransform(piVar18,0);
      if (iVar7 == 0) {
        piStack_100 = (int *)0xd;
        func_0x00e899f0();
        iVar7 = extraout_r1_00;
      }
      piStack_100 = (int *)0xe;
      UnityEngine.Transform::get_position(&uStack_28c,iVar7,0);
      uStack_294 = 0;
      uStack_298 = 0;
      uStack_290 = 0;
      piStack_100 = (int *)0xf;
      piStack_350 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_298,0,0x3f800000,0);
      piStack_100 = (int *)0x10;
      piStack_350 = piStack_284;
      piStack_34c = (int *)uStack_298;
      piStack_348 = (int *)uStack_294;
      piStack_344 = (int *)uStack_290;
      puStack_340 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Addition(&iStack_2a4,0,uStack_28c,uStack_288);
      iStack_308 = iStack_2a4;
      piStack_30c = piStack_2a0;
      piStack_310 = piStack_29c;
      iVar7 = piStack_10c[8];
      if (iVar7 == 0) {
        piStack_100 = (int *)0x11;
        func_0x00e899f0();
        iVar7 = extraout_r1_02;
      }
      piStack_100 = (int *)0x12;
      UnityEngine.Transform::get_position(&piStack_2b0,iVar7,0);
      piStack_100 = (int *)0x13;
      piStack_350 = piStack_310;
      piStack_34c = piStack_2b0;
      piStack_348 = piStack_2ac;
      piStack_344 = piStack_2a8;
      puStack_340 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_2bc,0,iStack_308,piStack_30c);
      uStack_1bc = uStack_2b4;
      uStack_1c4 = uStack_2bc;
      uStack_1c0 = uStack_2b8;
      piStack_100 = (int *)0x14;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1c4,0);
      uVar23 = FloatVectorMult(CONCAT44(extraout_s3,piStack_10c[0x11]),
                               CONCAT44(extraout_s3,piStack_10c[0x11]),2,0x20);
      if (fVar9 < (float)uVar23) {
        iVar7 = piStack_10c[8];
        if (iVar7 == 0) {
          piStack_100 = (int *)0x15;
          func_0x00e899f0();
          iVar7 = extraout_r1_03;
        }
        piStack_100 = (int *)0x16;
        UnityEngine.Transform::get_position(&uStack_2c8,iVar7,0);
        iVar7 = piStack_10c[8];
        if (iVar7 == 0) {
          piStack_100 = (int *)0x17;
          func_0x00e899f0();
          iVar7 = extraout_r1_04;
        }
        piStack_100 = (int *)0x18;
        UnityEngine.Transform::get_position(&uStack_2d4,iVar7,0);
        piStack_100 = (int *)0x19;
        piStack_350 = piStack_310;
        piStack_34c = (int *)uStack_2d4;
        piStack_348 = (int *)uStack_2d0;
        piStack_344 = (int *)uStack_2cc;
        puStack_340 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Subtraction(&piStack_2e0,0,iStack_308,piStack_30c);
        piStack_100 = (int *)0x1a;
        piStack_350 = piStack_2e0;
        piStack_34c = (int *)uStack_2dc;
        piStack_348 = (int *)uStack_2d8;
        piStack_344 = (int *)0x0;
        uVar6 = UnityEngine.Ray::_ctor(&iStack_180,uStack_2c8,uStack_2c4,uStack_2c0);
        puVar17 = (undefined4 *)piStack_10c[0x11];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puVar17);
        iVar8 = *piStack_2fc;
        iVar7 = iStack_180;
        piVar18 = piStack_17c;
        piVar16 = piStack_178;
        piVar20 = piStack_16c;
        piVar21 = piStack_174;
        piVar22 = piStack_170;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          iStack_308 = iStack_180;
          piStack_320 = piStack_16c;
          piStack_31c = piStack_170;
          piStack_318 = piStack_174;
          piStack_310 = piStack_178;
          piStack_30c = piStack_17c;
          piStack_100 = (int *)0x1b;
          uVar6 = func_0x00e97f1c();
          iVar8 = *piStack_2fc;
          iVar7 = iStack_308;
          piVar18 = piStack_30c;
          piVar16 = piStack_310;
          piVar20 = piStack_320;
          piVar21 = piStack_318;
          piVar22 = piStack_31c;
        }
        iVar8 = *(int *)(iVar8 + 0x50);
        piStack_100 = (int *)0x1c;
        uStack_338 = 0;
        piStack_344 = &iStack_1ac;
        uStack_33c = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f);
        piStack_350 = piVar21;
        piStack_34c = piVar22;
        piStack_348 = piVar20;
        puStack_340 = puVar17;
        iVar7 = UnityEngine.Physics::Raycast(uVar6,0,iVar7,piVar18,piVar16);
        if (iVar7 == 1) {
          piStack_100 = (int *)0x1d;
          iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_1ac,0);
          if (iVar7 == 0) {
            piStack_100 = (int *)0x1e;
            iVar7 = func_0x00e899f0();
          }
          piStack_100 = (int *)0x1f;
          iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
          if (iVar7 == 0) {
            piStack_100 = (int *)0x20;
            iVar7 = func_0x00e899f0();
          }
          piStack_100 = (int *)0x21;
          iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
          iVar8 = *piStack_2fc;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
            iStack_308 = iVar7;
            if (*(int *)(iVar8 + 0x60) == 0) {
              piStack_100 = (int *)0x22;
              func_0x00e97f1c();
              iVar8 = *piStack_2fc;
              iVar7 = iStack_308;
            }
            else {
            }
          }
          if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            iStack_308 = piStack_10c[0x14];
            piStack_100 = (int *)0x23;
            piStack_30c = (int *)Player::GetUserID(piStack_300,0);
            piStack_100 = (int *)0x24;
            piStack_300 = (int *)func_0x00e919f4(*puStack_304);
            piStack_100 = (int *)0x25;
            piStack_350 = (int *)0x4;
            piStack_34c = (int *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_300,(int)(short)iStack_308,piStack_30c,0);
            if (((*(byte *)(*piStack_314 + 0xad) & 1) != 0) && (*(int *)(*piStack_314 + 0x60) == 0))
            {
              piStack_100 = (int *)0x26;
              func_0x00e97f1c();
            }
            piStack_100 = (int *)0x27;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              piStack_100 = (int *)0x28;
              iVar7 = func_0x00e899f0();
            }
            piStack_100 = (int *)0x29;
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 == 0) {
              piStack_100 = (int *)0x2a;
              iVar7 = func_0x00e899f0();
            }
            piStack_100 = (int *)0x2b;
            NetworkManager::SendRequest(iVar7,piStack_300,0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}



// void TrackingGrenadeScript__Update (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd83e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * TrackingGrenadeScript::Update(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  float fVar9;
  uint uVar10;
  undefined8 *puVar11;
  float fVar12;
  int iVar13;
  int *extraout_r1;
  int extraout_r1_00;
  int *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar14;
  undefined4 extraout_r2;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *unaff_r8;
  undefined4 uVar18;
  int *piVar19;
  int *unaff_r10;
  int iVar20;
  uint unaff_r11;
  int *piVar21;
  int *piVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar23;
  undefined4 extraout_s3_01;
  undefined4 uVar24;
  undefined8 unaff_d8;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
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
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  int iStack_52c;
  undefined4 uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int ****ppppiStack_514;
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
  undefined4 auStack_4bc [2];
  undefined4 uStack_4b4;
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined8 uStack_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  int *piStack_488;
  uint uStack_484;
  undefined8 *puStack_480;
  int *piStack_47c;
  int ***pppiStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  int *piStack_46c;
  int *piStack_468;
  undefined8 *puStack_464;
  float fStack_460;
  uint uStack_45c;
  undefined4 uStack_458;
  undefined4 *puStack_454;
  undefined8 *puStack_450;
  undefined4 *puStack_44c;
  int iStack_448;
  int iStack_444;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  int *piStack_42c;
  undefined8 *puStack_428;
  uint uStack_424;
  undefined8 uStack_420;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  int *piStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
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
  int *piStack_3d4;
  undefined8 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  undefined8 uStack_3b4;
  undefined8 uStack_3ac;
  undefined8 uStack_3a4;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  uint uStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  int **ppiStack_348;
  undefined4 uStack_344;
  int *piStack_340;
  int *piStack_33c;
  int *piStack_338;
  int *piStack_334;
  undefined4 *puStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  int *piStack_30c;
  int *piStack_308;
  int *piStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int iStack_2f8;
  undefined4 *puStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  int *piStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  int *piStack_2d8;
  int *piStack_2d4;
  int *piStack_2d0;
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
  int *piStack_2a0;
  int *piStack_29c;
  int *piStack_298;
  int iStack_294;
  int *piStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  int *piStack_268;
  int *piStack_264;
  int iStack_260;
  int iStack_25c;
  int iStack_258;
  int *piStack_254;
  int *piStack_250;
  int *piStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  int *piStack_218;
  int *piStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int *piStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  int *piStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int *piStack_198;
  int *piStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  int *piStack_184;
  int *piStack_180;
  int *piStack_17c;
  int *piStack_178;
  int *piStack_174;
  int iStack_170;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int iStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  int *piStack_114;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  int *piStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int **ppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  
  if (cRam0141cbf4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar6;
    cRam0141cbf4 = '\x01';
  }
  if ((*(int *)(param_1 + 0x5c) == 0) ||
     (iVar7 = Timer::Ready(*(int *)(param_1 + 0x5c),0), iVar7 != 1)) {
LAB_000dc44a:
    if ((*(char *)(param_1 + 0x54) == '\0') || (*(char *)(param_1 + 0x6c) != '\0')) {
LAB_000dc580:
      puVar8 = (undefined8 *)0x0;
      if ((*(char *)(param_1 + 0x6c) != '\0') &&
         (puVar8 = (undefined8 *)
                   Track(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                         *(undefined4 *)(param_1 + 0x68)), puVar8 == (undefined8 *)0x1)) {
        puVar8 = (undefined8 *)Explode(param_1);
      }
      return puVar8;
    }
    iVar7 = SearchForEnemy(param_1);
    *(int *)(param_1 + 0x74) = iVar7;
    if ((iVar7 == 0) || (iVar7 = TrackingGrenadeScript.TrackedTarget::get_IsExist(), iVar7 != 1))
    goto LAB_000dc580;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (*(int *)(param_1 + 0x74) != 0) {
      TrackingGrenadeScript.TrackedTarget::get_Position(&uStack_2c);
      *(int *)(param_1 + 0x68) = iStack_24;
      *(undefined8 *)(param_1 + 0x60) = uStack_2c;
      if (*(int *)(param_1 + 0x5c) != 0) {
        Timer::Do(*(int *)(param_1 + 0x5c),0);
        if (*(int *)(param_1 + 0x20) != 0) {
          uStack_54 = 0;
          UnityEngine.Transform::LookAt
                    (*(int *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x60),
                     *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            iVar7 = GameMode::IsMultiPlayer(iVar7,0);
            if (iVar7 != 1) goto LAB_000dc580;
            uStack_3c = *(undefined4 *)(param_1 + 0x60);
            uVar18 = *(undefined4 *)(param_1 + 100);
            unaff_r10 = *(int **)(param_1 + 0x68);
            unaff_r11 = (uint)*(byte *)(param_1 + 0x55);
            uVar6 = *(undefined4 *)(param_1 + 0x58);
            UnityEngine.Vector3::get_zero(&uStack_38,0,0);
            unaff_r8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
            uStack_4c = uStack_38;
            uStack_48 = uStack_34;
            uStack_44 = uStack_30;
            uStack_40 = 0;
            uStack_54 = uVar18;
            piStack_50 = unaff_r10;
            PlayerTrackingGrendeRequest::_ctor(unaff_r8,uVar6,unaff_r11,uStack_3c);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 != 0) && (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 != 0)) {
              NetworkManager::SendRequest(iVar7,unaff_r8,0);
              goto LAB_000dc580;
            }
          }
        }
      }
    }
  }
  else {
    Explode(param_1);
    if (*(int *)(param_1 + 0x5c) != 0) {
      Timer::Do(*(int *)(param_1 + 0x5c),0);
      goto LAB_000dc44a;
    }
  }
  piStack_fc = (int *)func_0x00e899f0();
  uStack_58 = 0xdc5a9;
  puStack_cc = (undefined1 *)&piStack_340;
  puVar16 = (undefined4 *)(uint)bRam0141cbf8;
  iStack_d8 = _DAT_000dd4cc + 0xdc5e6;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (_DAT_000dd4d0 | 1) + 0xdc5fa;
  ppiStack_d4 = &piStack_5c;
  piStack_5c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_f4);
  if (puVar16 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar6;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    bRam0141cbf8 = 1;
  }
  piVar17 = &iStack_148;
  piStack_198 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_194 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_190 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_138 = 0;
  uStack_158 = 0;
  iStack_170 = 0;
  uStack_18c = 0;
  uStack_11c = 0;
  piStack_108 = (int *)0x0;
  piStack_15c = (int *)0x0;
  uStack_1a4 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_1b4 = 0;
  piStack_10c = (int *)0x0;
  iStack_148 = 0;
  piStack_160 = (int *)0x0;
  iStack_19c = 0;
  uStack_1a0 = 0;
  uStack_1ac = 0;
  piStack_304 = (int *)PTR_DAT_0127cb14;
  piStack_188 = piStack_198;
  piStack_184 = piStack_194;
  piStack_180 = piStack_190;
  piStack_17c = piStack_198;
  piStack_178 = piStack_194;
  piStack_174 = piStack_190;
  piStack_16c = piStack_198;
  piStack_168 = piStack_194;
  piStack_164 = piStack_190;
  piStack_154 = piStack_198;
  piStack_150 = piStack_194;
  piStack_14c = piStack_190;
  piStack_144 = piStack_198;
  piStack_140 = piStack_194;
  piStack_13c = piStack_190;
  piStack_134 = piStack_198;
  piStack_130 = piStack_194;
  piStack_12c = piStack_190;
  piStack_128 = piStack_198;
  piStack_124 = piStack_194;
  piStack_120 = piStack_190;
  piStack_118 = piStack_198;
  piStack_114 = piStack_194;
  piStack_110 = piStack_190;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_f0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar15 = (int *)0xffffffff;
  piStack_f0 = (int *)0xffffffff;
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_000dd658;
  piStack_f0 = (int *)0xffffffff;
  iStack_f8 = GameApp::GetGameWorld(iVar7,0);
  if (iStack_f8 == 0) {
LAB_000dd64e:
    piStack_f0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    piStack_f0 = piVar15;
    func_0x00e899f0();
LAB_000dd65e:
    piStack_f0 = (int *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    piStack_f0 = piVar17;
    func_0x00e899f0();
  }
  else {
    piStack_f0 = (int *)0xffffffff;
    uStack_318 = GameWorld::GetPlayer(iStack_f8,0);
    piStack_f0 = (int *)0xffffffff;
    piVar15 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
    unaff_r10 = (int *)0x0;
    if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar15;
    }
    piVar15 = (int *)0xffffffff;
    if (piStack_fc[8] == 0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_1c0,piStack_fc[8],0);
    piStack_f0 = (int *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&piStack_1d0,0,0);
    piStack_f0 = (int *)0xffffffff;
    piStack_340 = piStack_1b8;
    piStack_33c = piStack_1d0;
    piStack_338 = piStack_1cc;
    piStack_334 = piStack_1c8;
    puStack_330 = puStack_1c4;
    uStack_32c = 0;
    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_1c0,uStack_1bc);
    piStack_f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.Component::get_gameObject(piStack_fc,0);
    puVar16 = puStack_1c4;
    piVar17 = piStack_1c8;
    if (iVar7 == 0) goto LAB_000dd65e;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
    piVar15 = piStack_1b8;
    if (iVar7 == 0) goto LAB_000dd64e;
    piVar17 = (int *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.Transform::get_parent(iVar7,0);
    piVar15 = piStack_fc;
    if (iVar7 == 0) goto LAB_000dd666;
    piStack_f0 = (int *)0xffffffff;
    uVar6 = UnityEngine.Component::get_gameObject(iVar7,0);
    piStack_f0 = (int *)0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar6,0);
    piStack_f0 = (int *)0xffffffff;
    puVar16 = (undefined4 *)AudioManager::GetInstance(0,0);
    piStack_f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.Component::get_transform(piVar15,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piVar15 = (int *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_1dc,iVar7,0);
    if (puVar16 == (undefined4 *)0x0) goto LAB_000dd658;
    piStack_f0 = (int *)0xffffffff;
    piStack_340 = piStack_1d4;
    piStack_33c = (int *)0x0;
    AudioManager::PlaySoundAt(puVar16,*(undefined4 *)PTR_DAT_0127d52c,uStack_1dc,uStack_1d8);
    piStack_f0 = (int *)0xffffffff;
    piVar17 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    piStack_f0 = (int *)0xffffffff;
    DamageProperty::_ctor(piVar17,0);
    unaff_r10 = piStack_1d4;
    if (piVar17 == (int *)0x0) goto LAB_000dd64e;
    piVar15 = (int *)0xffffffff;
    piVar17[5] = piStack_fc[0x14];
    *(char *)((int)piVar17 + 0x29) = (char)piStack_fc[0x15];
    piStack_f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.Random::Range(0,0,100,0);
    puVar16 = (undefined4 *)(uint)(iVar7 < 0x50);
    *(bool *)(piVar17 + 10) = iVar7 < 0x50;
    piVar17[6] = piStack_fc[9];
    piStack_308 = piVar17;
    if (piStack_fc[8] == 0) goto LAB_000dd658;
    piStack_f0 = (int *)0xffffffff;
    puVar16 = (undefined4 *)0x0;
    uVar6 = UnityEngine.Transform::get_position(&uStack_1e8,piStack_fc[8],0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    piStack_2ec = (int *)PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    piVar15 = (int *)piStack_fc[0x11];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar15);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_f0 = (int *)0xffffffff;
      uVar6 = func_0x00e97f1c();
      iVar7 = *unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    piVar17 = (int *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0xc) & 0x1f));
    piStack_33c = (int *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x40) & 0x1f) | (uint)piVar17);
    piStack_338 = (int *)0x0;
    piStack_340 = piVar15;
    iStack_2f8 = UnityEngine.Physics::OverlapSphere(uVar6,0,uStack_1e8,uStack_1e4,uStack_1e0);
    if (iStack_2f8 == 0) goto LAB_000dd65e;
    puStack_2f4 = (undefined4 *)(iStack_2f8 + 0x10);
    piVar15 = (int *)0x0;
    piStack_30c = piStack_308 + 7;
    piStack_2fc = (int *)PTR_DAT_0127cac4;
    piStack_300 = (int *)PTR_DAT_0127cf98;
    piStack_310 = (int *)PTR_DAT_0127d268;
    puStack_314 = (undefined4 *)PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(int **)(iStack_2f8 + 0xc) <= (int)piVar15) break;
      if (*(int **)(iStack_2f8 + 0xc) <= piVar15) {
        piStack_f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      puVar16 = (undefined4 *)puStack_2f4[(int)piVar15];
      piStack_f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piStack_fc,0);
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1f4,iVar7,0);
      if (puVar16 == (undefined4 *)0x0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(puVar16,0);
      piVar19 = piStack_fc;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      piStack_2e8 = piVar15;
      puStack_2e4 = puVar16;
      UnityEngine.Transform::get_position(&uStack_200,iVar7,0);
      piStack_f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piVar19,0);
      piVar21 = piStack_fc;
      piVar15 = piVar19;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_20c,iVar7,0);
      puVar16 = (undefined4 *)0x0;
      piStack_f0 = (int *)0xffffffff;
      piStack_340 = piStack_1f8;
      piStack_33c = (int *)uStack_20c;
      piStack_338 = (int *)uStack_208;
      piStack_334 = (int *)uStack_204;
      puStack_330 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&piStack_218,0,uStack_200,uStack_1fc);
      piVar15 = piStack_210;
      piVar17 = piStack_214;
      piStack_f0 = (int *)0xffffffff;
      piStack_340 = piStack_218;
      piStack_33c = piStack_214;
      piStack_338 = piStack_210;
      piStack_334 = (int *)0x0;
      UnityEngine.Ray::_ctor(&uStack_11c,uStack_1f4,uStack_1f0,uStack_1ec);
      piStack_f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(piVar21,0);
      unaff_r8 = piVar21;
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_224,iVar7,0);
      piStack_f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.Component::get_transform(puStack_2e4,0);
      if (iVar7 == 0) goto LAB_000dd64e;
      piStack_f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_230,iVar7,0);
      piStack_f0 = (int *)0xffffffff;
      piStack_340 = piStack_21c;
      piStack_33c = (int *)uStack_230;
      piStack_338 = (int *)uStack_22c;
      piStack_334 = (int *)uStack_228;
      puStack_330 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_23c,0,uStack_224,uStack_220);
      uStack_1a0 = uStack_234;
      uStack_1a8 = uStack_23c;
      uStack_1a4 = uStack_238;
      piStack_f0 = (int *)0xffffffff;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1a8,0);
      piVar15 = piStack_108;
      piVar17 = piStack_110;
      piVar21 = piStack_114;
      piVar19 = piStack_118;
      uVar6 = uStack_11c;
      iVar7 = *unaff_r10;
      piVar22 = piStack_10c;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        piStack_2f0 = piStack_10c;
        if (*(int *)(iVar7 + 0x60) == 0) {
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97f1c(iVar7,0xffffffff,piStack_118,piStack_114);
          iVar7 = *piStack_2ec;
        }
        piVar22 = piStack_2f0;
      }
      iVar7 = *(int *)(iVar7 + 0x50);
      unaff_r11 = 0xffffffff;
      puStack_330 = (undefined4 *)SQRT(fVar9);
      unaff_r8 = *(int **)(iVar7 + 0xc);
      piStack_f0 = (int *)0xffffffff;
      uStack_328 = 0;
      piStack_334 = &iStack_148;
      piStack_338 = piVar15;
      piStack_340 = piVar17;
      piVar17 = (int *)0x1;
      piVar15 = (int *)(1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f));
      puVar16 = (undefined4 *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)piVar15);
      uStack_32c = 1 << (*(uint *)(iVar7 + 0x40) & 0x1f) | (uint)puVar16;
      piStack_33c = piVar22;
      iVar7 = UnityEngine.Physics::Raycast(0,uVar6,piVar19,piVar21);
      unaff_r10 = piStack_2ec;
      if (iVar7 == 1) {
        piStack_f0 = (int *)0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_148,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (piVar15 == *(int **)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_000dcd4a;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_148,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar7,0);
        iVar7 = *unaff_r10;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar7 = *unaff_r10;
        }
        if (piVar15 == *(int **)(*(int *)(iVar7 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_f0 = (int *)0xffffffff;
        puVar16 = (undefined4 *)Enemy::GetEnemyByCollider(0,puStack_2e4,0);
        if (puVar16 == (undefined4 *)0x0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = UnityEngine.Object::get_name(puVar16,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = System.String::StartsWith(iVar7,*piStack_300,0);
        if (iVar7 == 1) {
          if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0)) {
            piStack_f0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_f0 = (int *)0xffffffff;
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 == 0) goto LAB_000dd64e;
          piStack_f0 = (int *)0xffffffff;
          piVar15 = (int *)GameApp::GetGameWorld(iVar7,0);
          piStack_f0 = (int *)0xffffffff;
          uVar6 = UnityEngine.Object::get_name(puVar16,0);
          if (piVar15 == (int *)0x0) goto LAB_000dd64e;
          piStack_f0 = (int *)0xffffffff;
          puVar16 = (undefined4 *)GameWorld::GetEnemyByID(piVar15,uVar6,0);
          if (piStack_fc[0x1c] == 0) goto LAB_000dd64e;
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_104,8);
          piStack_f0 = (int *)0xffffffff;
          iVar7 = (*(code *)*puStack_100)(uStack_104,puVar16);
          if (iVar7 == 0) {
            if (puVar16 == (undefined4 *)0x0) goto LAB_000dd64e;
            piStack_f0 = (int *)0xffffffff;
            iVar7 = Enemy::GetTransform(puVar16,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_f0 = (int *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_248,iVar7,0);
            piStack_f0 = (int *)0xffffffff;
            UnityEngine.Vector3::get_up(&piStack_254,0,0);
            piVar15 = piStack_24c;
            piVar17 = piStack_250;
            piStack_f0 = (int *)0xffffffff;
            piStack_340 = piStack_240;
            piStack_33c = piStack_254;
            piStack_338 = piStack_250;
            piStack_334 = piStack_24c;
            puStack_330 = (undefined4 *)0x0;
            UnityEngine.Vector3::op_Addition(&iStack_260,0,uStack_248,uStack_244);
            piStack_30c[2] = iStack_258;
            *piStack_30c = iStack_260;
            piStack_30c[1] = iStack_25c;
            piStack_f0 = (int *)0xffffffff;
            Enemy::HitEnemy(puVar16,piStack_308,0);
            if (piStack_fc[0x1c] == 0) goto LAB_000dd64e;
            piStack_f0 = (int *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (piStack_fc[0x1c],puVar16,*piStack_310);
          }
        }
        else {
          piStack_f0 = (int *)0xffffffff;
          piVar15 = (int *)UnityEngine.GameObject::get_layer(puVar16,0);
          iVar7 = *unaff_r10;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            piStack_f0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *unaff_r10;
          }
          if (piVar15 == *(int **)(*(int *)(iVar7 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0))
            {
              piStack_f0 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_f0 = (int *)0xffffffff;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_f0 = (int *)0xffffffff;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) goto LAB_000dd64e;
            piStack_f0 = (int *)0xffffffff;
            iVar7 = GameMode::get_ModePlay(iVar7,0);
            if ((iVar7 == 9) && ((char)piStack_fc[0x15] != '\0')) {
              piStack_f0 = (int *)0xffffffff;
              uVar6 = UnityEngine.Object::get_name(puVar16,0);
              piStack_f0 = (int *)0xffffffff;
              piVar15 = (int *)CMIGift::GetIdByName(0,uVar6,0);
              puVar16 = (undefined4 *)(int)(short)piStack_fc[0x14];
              piStack_f0 = (int *)0xffffffff;
              unaff_r8 = (int *)func_0x00e919f4(*puStack_314);
              piStack_f0 = (int *)0xffffffff;
              piStack_340 = (int *)0x4;
              piStack_33c = (int *)0x0;
              PlayerHitItemRequest::_ctor(unaff_r8,puVar16,piVar15,0);
              if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_304 + 0x60) == 0)) {
                piStack_f0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_f0 = (int *)0xffffffff;
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) goto LAB_000dd64e;
              piStack_f0 = (int *)0xffffffff;
              iVar7 = GameApp::GetNetworkManager(iVar7,0);
              if (iVar7 == 0) goto LAB_000dd64e;
              piStack_f0 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar7,unaff_r8,0);
            }
          }
        }
      }
      piVar15 = (int *)((int)piStack_2e8 + 1);
    }
    if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0)) {
      piStack_f0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar15 = (int *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000dd658;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameMode::IsVSMode(iVar7,0);
    if ((iVar7 == 1) && ((char)piStack_fc[0x15] != '\0')) {
      if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0)) {
        piStack_f0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piVar15 = (int *)0xffffffff;
      piStack_f0 = (int *)0xffffffff;
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        piStack_f0 = (int *)0xffffffff;
        piStack_2ec = unaff_r10;
        iVar7 = GameApp::GetGameWorld(iVar7,0);
        if (iVar7 == 0) goto LAB_000dd64e;
        piVar15 = (int *)0xffffffff;
        piStack_f0 = (int *)0xffffffff;
        iVar7 = GameWorld::GetRemotePlayers(iVar7,0);
        if (iVar7 != 0) {
          piStack_f0 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_270,iVar7,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_158 = uStack_270;
          piStack_154 = piStack_26c;
          piStack_150 = piStack_268;
          piStack_14c = piStack_264;
          puStack_2e4 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_2e8 = (int *)PTR_DAT_0127cae0;
          puStack_2f4 = (undefined4 *)PTR_DAT_0127cc34;
LAB_000dd0ce:
          piStack_f0 = (int *)0x2c;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_158,*puStack_2e4);
          if (iVar7 == 1) {
            piStack_f0 = (int *)0x2d;
            piStack_2f0 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_158,*piStack_2e8);
            if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0))
            {
              piStack_f0 = (int *)0x1;
              func_0x00e97f1c();
            }
            piStack_f0 = (int *)0x2;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              piStack_f0 = (int *)0x3;
              iVar7 = func_0x00e899f0();
            }
            piStack_f0 = (int *)0x4;
            iVar7 = GameApp::GetGameMode(iVar7,0);
            if (iVar7 == 0) {
              piStack_f0 = (int *)0x5;
              iVar7 = func_0x00e899f0();
            }
            piStack_f0 = (int *)0x6;
            iVar7 = GameMode::IsTeamMode(iVar7,0);
            if (iVar7 == 1) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (int *)0x0;
          puVar16 = (undefined4 *)0x1;
          piVar17 = (int *)0xffffffff;
          uStack_2e0 = uStack_158;
          piStack_2dc = piStack_154;
          piStack_2d8 = piStack_150;
          piStack_2d4 = piStack_14c;
          piStack_f0 = (int *)0xffffffff;
          iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar7 == 0) goto LAB_000dd666;
          piStack_f0 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_104,0,*(undefined4 *)PTR_DAT_0127c314);
          piStack_f0 = (int *)0xffffffff;
          (*(code *)*puStack_100)(uStack_104);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0)) {
      piStack_f0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar15 = (int *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_000dd658;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameApp::GetGameMode(iVar7,0);
    if (iVar7 == 0) goto LAB_000dd64e;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameMode::IsMultiPlayer(iVar7,0);
    if (iVar7 != 1) {
LAB_000dd60e:
      if (((char)piStack_fc[10] != '\0') && ((char)piStack_fc[0x15] != '\0')) {
        piStack_f0 = (int *)0xffffffff;
        CreatePoisonZone(piStack_fc);
      }
      puVar8 = (undefined8 *)__Unwind_SjLj_Unregister(auStack_f4);
      return puVar8;
    }
    piStack_f0 = (int *)0xffffffff;
    iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_f8,piStack_fc[0x16],0);
    if (iVar7 == 0) goto LAB_000dd60e;
    puVar16 = (undefined4 *)0xffffffff;
    piStack_f0 = (int *)0xffffffff;
    iVar7 = Player::get_TrackingGrenadeDic(iVar7,0);
    if (iVar7 != 0) {
      uVar1 = *(undefined1 *)((int)piStack_fc + 0x55);
      piStack_f0 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_104,0x26);
      piStack_f0 = (int *)0xffffffff;
      (*(code *)*puStack_100)(uStack_104,uVar1);
      goto LAB_000dd60e;
    }
  }
  piStack_f0 = puVar16;
  func_0x00e899f0();
  piStack_f0 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
  piStack_f0 = (int *)0xffffffff;
  uVar10 = func_0x000d4334(unaff_r8);
  uStack_344 = 0xdd689;
  uStack_370 = unaff_d8;
  ppiStack_348 = &piStack_5c;
  if (cRam0141cc00 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cc00 = '\x01';
  }
  uStack_388 = 0;
  uStack_380 = 0;
  uStack_394 = 0;
  uStack_390 = 0;
  uStack_3a4 = 0;
  uStack_39c = 0;
  uStack_398 = 0;
  uStack_3b4 = 0;
  uStack_3ac = 0;
  uStack_374 = 0;
  uStack_3c0 = 0;
  uStack_378 = 0;
  uStack_3b8 = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  uVar23 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(uVar10 + 0x78)),2,0x20);
  if ((float)uVar23 <= _UNK_000ddaac) {
    return (undefined8 *)0x0;
  }
  uVar6 = 0;
  uVar18 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(uVar10 + 0x78) = uVar18;
  puVar8 = (undefined8 *)0x0;
  if (*(int *)(uVar10 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_3cc,*(int *)(uVar10 + 0x20),0);
    UnityEngine.Vector3::get_up(&uStack_3d8,0,0);
    uStack_470 = uStack_3c4;
    piStack_46c = (int *)uStack_3d8;
    piStack_468 = piStack_3d4;
    puStack_464 = puStack_3d0;
    fStack_460 = 0.0;
    uVar18 = UnityEngine.Vector3::op_Addition(&uStack_3e4,0,uStack_3cc,uStack_3c8);
    uStack_434 = uStack_3e4;
    piStack_42c = (int *)PTR_DAT_0127cc1c;
    uStack_438 = uStack_3e0;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    uStack_43c = uStack_3dc;
    uVar24 = *(undefined4 *)(uVar10 + 0x48);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      uVar18 = func_0x00e97f1c();
      iVar7 = *piStack_42c;
    }
    iVar7 = *(int *)(iVar7 + 0x50);
    piStack_468 = (int *)0x0;
    piStack_46c = (int *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                          1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                         1 << (*(uint *)(iVar7 + 0x28) & 0x1f));
    uStack_470 = uVar24;
    iStack_448 = UnityEngine.Physics::OverlapSphere(uVar18,0,uStack_434,uStack_438,uStack_43c);
    puVar8 = puStack_3d0;
    piVar17 = piStack_3d4;
    if (iStack_448 != 0) {
      iStack_444 = iStack_448 + 0x10;
      uVar10 = 0;
      piStack_440 = (int *)PTR_DAT_0127cb14;
      puStack_454 = (undefined4 *)PTR_DAT_0127d588;
      puStack_44c = (undefined4 *)PTR_DAT_0127cf98;
      puStack_450 = (undefined8 *)0x0;
      fVar9 = fRam000ddb7c;
      do {
        if ((int)*(uint *)(iStack_448 + 0xc) <= (int)uVar10) {
          return puStack_450;
        }
        if (*(uint *)(iStack_448 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar11 = *(undefined8 **)(iStack_444 + uVar10 * 4);
        if ((puVar11 == (undefined8 *)0x0) ||
           (puStack_428 = puVar11, uStack_424 = uVar10,
           iVar7 = UnityEngine.Component::get_transform(puVar11,0), iVar7 == 0)) break;
        UnityEngine.Transform::get_position(&uStack_3f0,iVar7,0);
        UnityEngine.Vector3::get_up(&uStack_3fc,0,0);
        uStack_470 = uStack_3e8;
        piStack_46c = (int *)uStack_3fc;
        piStack_468 = (int *)uStack_3f8;
        puStack_464 = (undefined8 *)uStack_3f4;
        fStack_460 = 0.0;
        UnityEngine.Vector3::op_Addition(&piStack_408,0,uStack_3f0,uStack_3ec);
        uVar3 = uStack_400;
        uVar14 = uStack_404;
        unaff_r10 = piStack_408;
        uVar24 = uStack_434;
        uVar18 = uStack_438;
        uVar6 = uStack_43c;
        uStack_470 = uStack_400;
        piStack_46c = (int *)uStack_434;
        piStack_468 = (int *)uStack_438;
        puStack_464 = (undefined8 *)uStack_43c;
        fStack_460 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_414,0,piStack_408,uStack_404);
        uStack_470 = uStack_414;
        piStack_46c = (int *)uStack_410;
        piStack_468 = (int *)uStack_40c;
        puStack_464 = (undefined8 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_388,uVar24,uVar18,uVar6);
        uStack_470 = uVar6;
        piStack_46c = unaff_r10;
        piStack_468 = (int *)uVar14;
        puStack_464 = (undefined8 *)uVar3;
        fStack_460 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_420,0,uVar24,uVar18);
        uStack_3b8 = uStack_418;
        uStack_3c0 = uStack_420;
        fVar12 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_3c0,0);
        uVar6 = uStack_374;
        unaff_r11 = uStack_378;
        uVar18 = (undefined4)uStack_388;
        piVar17 = uStack_388._4_4_;
        iVar7 = *piStack_42c;
        piVar15 = (int *)uStack_380;
        uVar24 = uStack_380._4_4_;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          uStack_430 = uStack_380._4_4_;
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar7 = *piStack_42c;
          }
          uVar24 = uStack_430;
          unaff_r10 = piVar15;
        }
        fVar12 = SQRT(fVar12);
        uVar10 = *(uint *)(*(int *)(iVar7 + 0x50) + 4);
        uStack_458 = 0;
        puStack_464 = &uStack_3b4;
        piStack_468 = (int *)uVar6;
        piStack_46c = (int *)unaff_r11;
        puVar8 = (undefined8 *)(1 << (uVar10 & 0x1f));
        uStack_45c = 1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) | (uint)puVar8;
        uStack_470 = uVar24;
        fStack_460 = fVar12;
        iVar7 = UnityEngine.Physics::Raycast(0,uVar18,piVar17,piVar15);
        if (iVar7 == 0) {
          if (((*(byte *)(*piStack_440 + 0xad) & 1) != 0) && (*(int *)(*piStack_440 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          puVar8 = puStack_428;
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
          iVar7 = GameMode::IsVSMode(iVar7,0);
          if (iVar7 == 1) {
            if (((*(byte *)(*piStack_440 + 0xad) & 1) != 0) && (*(int *)(*piStack_440 + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 == 0) || (uVar10 = GameApp::GetGameWorld(iVar7,0), uVar10 == 0)) break;
            unaff_r10 = (int *)GameWorld::GetPlayer(uVar10,0);
            iVar7 = UnityEngine.Component::get_gameObject(puVar8,0);
            if (iVar7 == 0) break;
            uVar18 = UnityEngine.Object::get_name(iVar7,0);
            uVar18 = System.Int32::Parse(0,uVar18,0);
            uVar10 = GameWorld::GetRemotePlayerByUserID(uVar10,uVar18,0);
            if (uVar10 != 0) {
              if (((*(byte *)(*piStack_440 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_440 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
              iVar7 = GameMode::IsTeamMode(iVar7,0);
              if (iVar7 == 1) {
                iVar7 = Player::IsSameTeam(uVar10,unaff_r10,0);
                if ((fVar12 < fVar9) && (iVar7 != 1)) {
LAB_000ddb46:
                  puVar8 = (undefined8 *)func_0x00e919f4(*puStack_454);
                  System.Object::_ctor(puVar8,0);
                  if (puVar8 != (undefined8 *)0x0) {
                    *(uint *)((int)puVar8 + 0xc) = uVar10;
                    goto LAB_000ddb5a;
                  }
                  break;
                }
              }
              else if (fVar12 < fVar9) goto LAB_000ddb46;
            }
          }
          else {
            iVar7 = UnityEngine.Component::get_gameObject(puVar8,0);
            if ((iVar7 == 0) || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0)) break;
            iVar7 = System.String::StartsWith(iVar7,*puStack_44c,0);
            if (iVar7 == 1) {
              if (((*(byte *)(*piStack_440 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_440 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) break;
              iVar7 = GameApp::GetGameWorld(iVar7,0);
              uVar18 = UnityEngine.Object::get_name(puVar8,0);
              uVar10 = 0;
              if (iVar7 == 0) break;
              uVar10 = GameWorld::GetEnemyByID(iVar7,uVar18,0);
              if (fVar12 < fVar9) {
                puVar8 = (undefined8 *)func_0x00e919f4(*puStack_454);
                System.Object::_ctor(puVar8,0);
                if (puVar8 == (undefined8 *)0x0) break;
                *(uint *)(puVar8 + 1) = uVar10;
LAB_000ddb5a:
                fVar9 = fVar12;
                puStack_450 = puVar8;
              }
            }
          }
        }
        uVar10 = uStack_424 + 1;
      } while( true );
    }
  }
  uVar23 = func_0x00e899f0();
  uVar24 = uRam000ddbe0;
  uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar7 = (int)uVar23;
  uStack_474 = 0xddb7b;
  uStack_498 = 0;
  uStack_490 = 0;
  uVar18 = extraout_r2;
  uStack_48c = uVar6;
  piStack_488 = unaff_r10;
  uStack_484 = uVar10;
  puStack_480 = puVar8;
  piStack_47c = piVar17;
  pppiStack_478 = &ppiStack_348;
  piStack_274 = piVar17;
  if (*(int *)(iVar7 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_4a4,*(int *)(iVar7 + 0x20),0);
    uStack_50c = uVar24;
    uStack_508 = uStack_4a4;
    uStack_504 = uStack_4a0;
    uStack_500 = uStack_49c;
    uStack_4fc = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_4b0,0,uVar14,extraout_r2);
    uStack_490 = uStack_4a8;
    uStack_498 = uStack_4b0;
    uVar5 = uStack_498;
    uStack_498._0_4_ = (undefined4)uStack_4b0;
    uVar26 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_498),
                             CONCAT44(extraout_s1,(undefined4)uStack_498),2,0x20);
    uVar25 = FloatVectorMult(CONCAT44(extraout_s3_01,uStack_4a8),CONCAT44(extraout_s3_01,uStack_4a8)
                             ,2,0x20);
    uVar25 = FloatVectorAdd(uVar26,uVar25,2);
    if ((float)uVar25 < 1.0) {
      return (undefined8 *)0x1;
    }
    uStack_498 = uVar5;
    UnityEngine.Vector3::get_normalized(auStack_4bc,&uStack_498,0);
    iVar20 = *(int *)(iVar7 + 0x20);
    uVar18 = 0;
    if (iVar20 != 0) {
      UnityEngine.Transform::get_position(&uStack_4c8,iVar20,0);
      uStack_4d0 = 0;
      uStack_4d4 = 0;
      uStack_4cc = 0;
      uStack_50c = 0;
      UnityEngine.Vector3::_ctor(&uStack_4d4,auStack_4bc[0],0,uStack_4b4);
      uStack_508 = *(undefined4 *)(iVar7 + 0x4c);
      uStack_504 = 0;
      uStack_50c = uStack_4cc;
      UnityEngine.Vector3::op_Multiply(uStack_508,&uStack_4e0,0,uStack_4d4,uStack_4d0);
      uStack_508 = UnityEngine.Time::get_deltaTime(0,0);
      uStack_50c = uStack_4d8;
      uStack_504 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_4ec,0,uStack_4e0,uStack_4dc);
      uStack_50c = uStack_4c0;
      uStack_508 = uStack_4ec;
      uStack_504 = uStack_4e8;
      uStack_500 = uStack_4e4;
      uStack_4fc = 0;
      UnityEngine.Vector3::op_Addition(&uStack_4f8,0,uStack_4c8,uStack_4c4);
      uStack_50c = 0;
      UnityEngine.Transform::set_position(iVar20,uStack_4f8,uStack_4f4,uStack_4f0);
      return (undefined8 *)0x0;
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_510 = 0xddc9d;
  uStack_51c = uVar24;
  uStack_520 = 0;
  uStack_528 = uVar18;
  uStack_524 = unaff_r11;
  ppppiStack_514 = &pppiStack_478;
  if (cRam0141cbfc == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    iStack_52c = iVar7;
    uStack_518 = uVar14;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar6;
    uVar6 = func_0x00e8f1d0(0x46c);
    uVar23 = CONCAT44(uStack_518,iStack_52c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar6;
    cRam0141cbfc = '\x01';
  }
  uStack_518 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iStack_52c = (int)uVar23;
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_568 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_544 = 0;
  uStack_560 = 0;
  uStack_570 = 0;
  uStack_530 = 0;
  uStack_534 = 0;
  uStack_55c = uStack_56c;
  uStack_558 = uStack_568;
  uStack_554 = uStack_564;
  uStack_550 = uStack_56c;
  uStack_54c = uStack_568;
  uStack_548 = uStack_564;
  uStack_540 = uStack_56c;
  uStack_53c = uStack_568;
  uStack_538 = uStack_564;
  piVar15 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
  piVar17 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar17 = piVar15;
  }
  piVar15 = (int *)UnityEngine.Object::Instantiate(0,piVar17,0);
  piVar17 = (int *)0x0;
  if ((piVar15 != (int *)0x0) && (*piVar15 == *(int *)PTR_DAT_0127c750)) {
    piVar17 = piVar15;
  }
  if (*(int *)(iVar20 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_57c,*(int *)(iVar20 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_588,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_594,0,uStack_588,uStack_584,uStack_580,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_5a0,0,uStack_57c,uStack_578,uStack_574,uStack_594,uStack_590,uStack_58c,0);
  UnityEngine.Vector3::get_down(&uStack_5ac,0,0);
  UnityEngine.Ray::_ctor
            (&uStack_544,uStack_5a0,uStack_59c,uStack_598,uStack_5ac,uStack_5a8,uStack_5a4,0);
  uVar4 = uStack_530;
  uVar3 = uStack_534;
  uVar14 = uStack_538;
  uVar24 = uStack_53c;
  uVar18 = uStack_540;
  uVar6 = uStack_544;
  puVar2 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  iVar7 = UnityEngine.Physics::Raycast
                    (0,uVar6,uVar18,uVar24,uVar14,uVar3,uVar4,&uStack_570,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f),0);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_570,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
    goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar2;
    }
    if (iVar7 != *(int *)(*(int *)(iVar13 + 0x50) + 8)) {
      iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_570,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_000de17a;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar13 = *(int *)puVar2;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar2;
      }
      if (iVar7 != *(int *)(*(int *)(iVar13 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar17 == (int *)0x0) goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_transform(piVar17,0);
    UnityEngine.RaycastHit::get_point(&uStack_5b8,&uStack_570,0);
    UnityEngine.Vector3::get_up(&uStack_5c4,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_5d0,0,uStack_5c4,uStack_5c0,uStack_5bc,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_5dc,0,uStack_5b8,uStack_5b4,uStack_5b0,uStack_5d0,uStack_5cc,uStack_5c8,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar7,uStack_5dc,uStack_5d8,uStack_5d4,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar17,0);
    UnityEngine.Vector3::get_up(&uStack_5e8,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_5f4,&uStack_570,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_604,0,uStack_5e8,uStack_5e4,uStack_5e0,uStack_5f4,uStack_5f0,uStack_5ec,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar7,uStack_604,uStack_600,uStack_5fc,uStack_5f8,0);
  }
LAB_000de02a:
  if ((piVar17 != (int *)0x0) &&
     (iVar7 = UnityEngine.GameObject::get_transform(piVar17,0), iVar7 != 0)) {
    UnityEngine.Transform::get_position(&uStack_610,iVar7,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar17,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_up(&uStack_61c,iVar7,0);
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar7,0);
      if (iVar7 != 0) {
        Timer::SetTimer(iVar7,0x3f19999a,0,0);
        iVar13 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           (piVar17,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar20 + 0x2c);
          *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar20 + 0x30);
          puVar2 = PTR_DAT_0127cb14;
          *(int *)(iVar13 + 0x18) = iVar7;
          *(undefined1 *)(iVar13 + 0x1c) = *(undefined1 *)(iVar20 + 0x54);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            puVar8 = (undefined8 *)GameMode::IsMultiPlayer(iVar7,0);
            if (puVar8 == (undefined8 *)0x1) {
              uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar6,0x1a,uStack_610,uStack_60c,uStack_608,uStack_61c,uStack_618,
                         uStack_614,0);
              iVar7 = *(int *)puVar2;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
              goto LAB_000de17a;
              puVar8 = (undefined8 *)NetworkManager::SendRequest(iVar7,uVar6,0);
            }
            return puVar8;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar23 = func_0x00e899f0();
  *(int *)((int)(undefined8 *)uVar23 + 0x24) = (int)((ulonglong)uVar23 >> 0x20);
  return (undefined8 *)uVar23;
code_r0x000dd13c:
  piVar17 = piStack_2f0;
  if (piStack_2f0 == (int *)0x0) {
    piStack_f0 = (int *)0x7;
    func_0x00e899f0();
    piVar17 = extraout_r1_01;
  }
  piStack_f0 = (int *)0x8;
  uVar6 = Player::GetUserID(piVar17,0);
  piStack_f0 = (int *)0x9;
  iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_f8,uVar6,0);
  if (iVar7 != 0) {
    piStack_f0 = (int *)0xa;
    iVar7 = Player::IsSameTeam(iVar7,uStack_318,0);
    if (iVar7 == 0) {
LAB_000dd172:
      piVar17 = piStack_2f0;
      if (piStack_2f0 == (int *)0x0) {
        piStack_f0 = (int *)0xb;
        func_0x00e899f0();
        piVar17 = extraout_r1;
      }
      piStack_f0 = (int *)0xc;
      iVar7 = Player::GetTransform(piVar17,0);
      if (iVar7 == 0) {
        piStack_f0 = (int *)0xd;
        func_0x00e899f0();
        iVar7 = extraout_r1_00;
      }
      piStack_f0 = (int *)0xe;
      UnityEngine.Transform::get_position(&uStack_27c,iVar7,0);
      uStack_284 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      piStack_f0 = (int *)0xf;
      piStack_340 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_288,0,0x3f800000,0);
      piStack_f0 = (int *)0x10;
      piStack_340 = piStack_274;
      piStack_33c = (int *)uStack_288;
      piStack_338 = (int *)uStack_284;
      piStack_334 = (int *)uStack_280;
      puStack_330 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Addition(&iStack_294,0,uStack_27c,uStack_278);
      iStack_2f8 = iStack_294;
      piStack_2fc = piStack_290;
      piStack_300 = piStack_28c;
      iVar7 = piStack_fc[8];
      if (iVar7 == 0) {
        piStack_f0 = (int *)0x11;
        func_0x00e899f0();
        iVar7 = extraout_r1_02;
      }
      piStack_f0 = (int *)0x12;
      UnityEngine.Transform::get_position(&piStack_2a0,iVar7,0);
      piStack_f0 = (int *)0x13;
      piStack_340 = piStack_300;
      piStack_33c = piStack_2a0;
      piStack_338 = piStack_29c;
      piStack_334 = piStack_298;
      puStack_330 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_2ac,0,iStack_2f8,piStack_2fc);
      uStack_1ac = uStack_2a4;
      uStack_1b4 = uStack_2ac;
      uStack_1b0 = uStack_2a8;
      piStack_f0 = (int *)0x14;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_1b4,0);
      uVar23 = FloatVectorMult(CONCAT44(extraout_s3,piStack_fc[0x11]),
                               CONCAT44(extraout_s3,piStack_fc[0x11]),2,0x20);
      if (fVar9 < (float)uVar23) {
        iVar7 = piStack_fc[8];
        if (iVar7 == 0) {
          piStack_f0 = (int *)0x15;
          func_0x00e899f0();
          iVar7 = extraout_r1_03;
        }
        piStack_f0 = (int *)0x16;
        UnityEngine.Transform::get_position(&uStack_2b8,iVar7,0);
        iVar7 = piStack_fc[8];
        if (iVar7 == 0) {
          piStack_f0 = (int *)0x17;
          func_0x00e899f0();
          iVar7 = extraout_r1_04;
        }
        piStack_f0 = (int *)0x18;
        UnityEngine.Transform::get_position(&uStack_2c4,iVar7,0);
        piStack_f0 = (int *)0x19;
        piStack_340 = piStack_300;
        piStack_33c = (int *)uStack_2c4;
        piStack_338 = (int *)uStack_2c0;
        piStack_334 = (int *)uStack_2bc;
        puStack_330 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Subtraction(&piStack_2d0,0,iStack_2f8,piStack_2fc);
        piStack_f0 = (int *)0x1a;
        piStack_340 = piStack_2d0;
        piStack_33c = (int *)uStack_2cc;
        piStack_338 = (int *)uStack_2c8;
        piStack_334 = (int *)0x0;
        uVar6 = UnityEngine.Ray::_ctor(&iStack_170,uStack_2b8,uStack_2b4,uStack_2b0);
        puVar16 = (undefined4 *)piStack_fc[0x11];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puVar16);
        iVar20 = *piStack_2ec;
        iVar7 = iStack_170;
        piVar17 = piStack_16c;
        piVar15 = piStack_168;
        piVar19 = piStack_15c;
        piVar21 = piStack_164;
        piVar22 = piStack_160;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          iStack_2f8 = iStack_170;
          piStack_310 = piStack_15c;
          piStack_30c = piStack_160;
          piStack_308 = piStack_164;
          piStack_300 = piStack_168;
          piStack_2fc = piStack_16c;
          piStack_f0 = (int *)0x1b;
          uVar6 = func_0x00e97f1c();
          iVar20 = *piStack_2ec;
          iVar7 = iStack_2f8;
          piVar17 = piStack_2fc;
          piVar15 = piStack_300;
          piVar19 = piStack_310;
          piVar21 = piStack_308;
          piVar22 = piStack_30c;
        }
        iVar20 = *(int *)(iVar20 + 0x50);
        piStack_f0 = (int *)0x1c;
        uStack_328 = 0;
        piStack_334 = &iStack_19c;
        uStack_32c = 1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar20 + 8) & 0x1f);
        piStack_340 = piVar21;
        piStack_33c = piVar22;
        piStack_338 = piVar19;
        puStack_330 = puVar16;
        iVar7 = UnityEngine.Physics::Raycast(uVar6,0,iVar7,piVar17,piVar15);
        if (iVar7 == 1) {
          piStack_f0 = (int *)0x1d;
          iVar7 = UnityEngine.RaycastHit::get_collider(&iStack_19c,0);
          if (iVar7 == 0) {
            piStack_f0 = (int *)0x1e;
            iVar7 = func_0x00e899f0();
          }
          piStack_f0 = (int *)0x1f;
          iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
          if (iVar7 == 0) {
            piStack_f0 = (int *)0x20;
            iVar7 = func_0x00e899f0();
          }
          piStack_f0 = (int *)0x21;
          iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
          iVar20 = *piStack_2ec;
          if ((*(byte *)(iVar20 + 0xad) & 1) != 0) {
            iStack_2f8 = iVar7;
            if (*(int *)(iVar20 + 0x60) == 0) {
              piStack_f0 = (int *)0x22;
              func_0x00e97f1c();
              iVar20 = *piStack_2ec;
              iVar7 = iStack_2f8;
            }
            else {
            }
          }
          if (iVar7 == *(int *)(*(int *)(iVar20 + 0x50) + 0x24)) {
            iStack_2f8 = piStack_fc[0x14];
            piStack_f0 = (int *)0x23;
            piStack_2fc = (int *)Player::GetUserID(piStack_2f0,0);
            piStack_f0 = (int *)0x24;
            piStack_2f0 = (int *)func_0x00e919f4(*puStack_2f4);
            piStack_f0 = (int *)0x25;
            piStack_340 = (int *)0x4;
            piStack_33c = (int *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_2f0,(int)(short)iStack_2f8,piStack_2fc,0);
            if (((*(byte *)(*piStack_304 + 0xad) & 1) != 0) && (*(int *)(*piStack_304 + 0x60) == 0))
            {
              piStack_f0 = (int *)0x26;
              func_0x00e97f1c();
            }
            piStack_f0 = (int *)0x27;
            iVar7 = GameApp::GetInstance(0,0);
            if (iVar7 == 0) {
              piStack_f0 = (int *)0x28;
              iVar7 = func_0x00e899f0();
            }
            piStack_f0 = (int *)0x29;
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            if (iVar7 == 0) {
              piStack_f0 = (int *)0x2a;
              iVar7 = func_0x00e899f0();
            }
            piStack_f0 = (int *)0x2b;
            NetworkManager::SendRequest(iVar7,piStack_2f0,0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}



// void TrackingGrenadeScript__Explode (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd85a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * TrackingGrenadeScript::Explode(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  float fVar13;
  int iVar14;
  int *extraout_r1;
  int extraout_r1_00;
  int *extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar15;
  undefined4 extraout_r2;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  int *piVar19;
  int *unaff_r8;
  int *piVar20;
  int *unaff_r10;
  int iVar21;
  uint unaff_r11;
  int *piVar22;
  int *piVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar24;
  undefined4 extraout_s3_01;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 uVar27;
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
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  uint uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined1 ***pppuStack_4b4;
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
  undefined4 auStack_45c [2];
  undefined4 uStack_454;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  int *piStack_428;
  uint uStack_424;
  undefined8 *puStack_420;
  int *piStack_41c;
  undefined1 **ppuStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  int *piStack_40c;
  int *piStack_408;
  undefined8 *puStack_404;
  float fStack_400;
  uint uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 *puStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  int iStack_3e4;
  int *piStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  int *piStack_3cc;
  undefined8 *puStack_3c8;
  uint uStack_3c4;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  int *piStack_3a8;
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
  int *piStack_374;
  undefined8 *puStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined8 uStack_354;
  undefined8 uStack_34c;
  undefined8 uStack_344;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  uint uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined1 *puStack_2e8;
  undefined4 uStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  int *piStack_2d8;
  int *piStack_2d4;
  undefined4 *puStack_2d0;
  uint uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  int *piStack_2b0;
  int *piStack_2ac;
  int *piStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  int *piStack_290;
  int *piStack_28c;
  int *piStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  int *piStack_27c;
  int *piStack_278;
  int *piStack_274;
  int *piStack_270;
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
  int *piStack_240;
  int *piStack_23c;
  int *piStack_238;
  int iStack_234;
  int *piStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  int *piStack_208;
  int *piStack_204;
  int iStack_200;
  int iStack_1fc;
  int iStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
  int iStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&piStack_2e0;
  puVar17 = (undefined4 *)(uint)bRam0141cbf8;
  iStack_78 = _DAT_000dd4cc + 0xdc5e6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000dd4d0 | 1) + 0xdc5fa;
  piStack_9c = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar17 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar7;
    piStack_90 = (int *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    bRam0141cbf8 = 1;
  }
  piVar19 = &iStack_e8;
  piStack_138 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_134 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_130 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_f8 = 0;
  iStack_110 = 0;
  uStack_12c = 0;
  uStack_bc = 0;
  piStack_a8 = (int *)0x0;
  piStack_fc = (int *)0x0;
  uStack_144 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_154 = 0;
  piStack_ac = (int *)0x0;
  iStack_e8 = 0;
  piStack_100 = (int *)0x0;
  iStack_13c = 0;
  uStack_140 = 0;
  uStack_14c = 0;
  piStack_2a4 = (int *)PTR_DAT_0127cb14;
  piStack_128 = piStack_138;
  piStack_124 = piStack_134;
  piStack_120 = piStack_130;
  piStack_11c = piStack_138;
  piStack_118 = piStack_134;
  piStack_114 = piStack_130;
  piStack_10c = piStack_138;
  piStack_108 = piStack_134;
  piStack_104 = piStack_130;
  piStack_f4 = piStack_138;
  piStack_f0 = piStack_134;
  piStack_ec = piStack_130;
  piStack_e4 = piStack_138;
  piStack_e0 = piStack_134;
  piStack_dc = piStack_130;
  piStack_d4 = piStack_138;
  piStack_d0 = piStack_134;
  piStack_cc = piStack_130;
  piStack_c8 = piStack_138;
  piStack_c4 = piStack_134;
  piStack_c0 = piStack_130;
  piStack_b8 = piStack_138;
  piStack_b4 = piStack_134;
  piStack_b0 = piStack_130;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piVar16 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_000dd658;
  piStack_90 = (int *)0xffffffff;
  iStack_98 = GameApp::GetGameWorld(iVar8,0);
  if (iStack_98 == 0) {
LAB_000dd64e:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    piStack_90 = piVar16;
    func_0x00e899f0();
LAB_000dd65e:
    piStack_90 = (int *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    piStack_90 = piVar19;
    func_0x00e899f0();
  }
  else {
    piStack_90 = (int *)0xffffffff;
    uStack_2b8 = GameWorld::GetPlayer(iStack_98,0);
    piStack_90 = (int *)0xffffffff;
    piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d534,0);
    unaff_r10 = (int *)0x0;
    if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
      unaff_r10 = piVar16;
    }
    piVar16 = (int *)0xffffffff;
    if (piStack_9c[8] == 0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r8 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_160,piStack_9c[8],0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&piStack_170,0,0);
    piStack_90 = (int *)0xffffffff;
    piStack_2e0 = piStack_158;
    piStack_2dc = piStack_170;
    piStack_2d8 = piStack_16c;
    piStack_2d4 = piStack_168;
    puStack_2d0 = puStack_164;
    uStack_2cc = 0;
    UnityEngine.Object::Instantiate(0,unaff_r10,uStack_160,uStack_15c);
    piStack_90 = (int *)0xffffffff;
    iVar8 = UnityEngine.Component::get_gameObject(piStack_9c,0);
    puVar17 = puStack_164;
    piVar19 = piStack_168;
    if (iVar8 == 0) goto LAB_000dd65e;
    piStack_90 = (int *)0xffffffff;
    iVar8 = UnityEngine.GameObject::get_transform(iVar8,0);
    piVar16 = piStack_158;
    if (iVar8 == 0) goto LAB_000dd64e;
    piVar19 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar8 = UnityEngine.Transform::get_parent(iVar8,0);
    piVar16 = piStack_9c;
    if (iVar8 == 0) goto LAB_000dd666;
    piStack_90 = (int *)0xffffffff;
    uVar7 = UnityEngine.Component::get_gameObject(iVar8,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Object::DestroyObject(0,uVar7,0);
    piStack_90 = (int *)0xffffffff;
    puVar17 = (undefined4 *)AudioManager::GetInstance(0,0);
    piStack_90 = (int *)0xffffffff;
    iVar8 = UnityEngine.Component::get_transform(piVar16,0);
    if (iVar8 == 0) goto LAB_000dd64e;
    piVar16 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    unaff_r11 = 0;
    UnityEngine.Transform::get_position(&uStack_17c,iVar8,0);
    if (puVar17 == (undefined4 *)0x0) goto LAB_000dd658;
    piStack_90 = (int *)0xffffffff;
    piStack_2e0 = piStack_174;
    piStack_2dc = (int *)0x0;
    AudioManager::PlaySoundAt(puVar17,*(undefined4 *)PTR_DAT_0127d52c,uStack_17c,uStack_178);
    piStack_90 = (int *)0xffffffff;
    piVar19 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    piStack_90 = (int *)0xffffffff;
    DamageProperty::_ctor(piVar19,0);
    unaff_r10 = piStack_174;
    if (piVar19 == (int *)0x0) goto LAB_000dd64e;
    piVar16 = (int *)0xffffffff;
    piVar19[5] = piStack_9c[0x14];
    *(char *)((int)piVar19 + 0x29) = (char)piStack_9c[0x15];
    piStack_90 = (int *)0xffffffff;
    iVar8 = UnityEngine.Random::Range(0,0,100,0);
    puVar17 = (undefined4 *)(uint)(iVar8 < 0x50);
    *(bool *)(piVar19 + 10) = iVar8 < 0x50;
    piVar19[6] = piStack_9c[9];
    piStack_2a8 = piVar19;
    if (piStack_9c[8] == 0) goto LAB_000dd658;
    piStack_90 = (int *)0xffffffff;
    puVar17 = (undefined4 *)0x0;
    uVar7 = UnityEngine.Transform::get_position(&uStack_188,piStack_9c[8],0);
    unaff_r10 = (int *)PTR_DAT_0127cc1c;
    piStack_28c = (int *)PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    piVar16 = (int *)piStack_9c[0x11];
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar16);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      uVar7 = func_0x00e97f1c();
      iVar8 = *unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar19 = (int *)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
    piStack_2dc = (int *)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x40) & 0x1f) | (uint)piVar19);
    piStack_2d8 = (int *)0x0;
    piStack_2e0 = piVar16;
    iStack_298 = UnityEngine.Physics::OverlapSphere(uVar7,0,uStack_188,uStack_184,uStack_180);
    if (iStack_298 == 0) goto LAB_000dd65e;
    puStack_294 = (undefined4 *)(iStack_298 + 0x10);
    piVar16 = (int *)0x0;
    piStack_2ac = piStack_2a8 + 7;
    piStack_29c = (int *)PTR_DAT_0127cac4;
    piStack_2a0 = (int *)PTR_DAT_0127cf98;
    piStack_2b0 = (int *)PTR_DAT_0127d268;
    puStack_2b4 = (undefined4 *)PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(int **)(iStack_298 + 0xc) <= (int)piVar16) break;
      if (*(int **)(iStack_298 + 0xc) <= piVar16) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_90 = (int *)0xffffffff;
        func_0x00e89944();
      }
      puVar17 = (undefined4 *)puStack_294[(int)piVar16];
      piStack_90 = (int *)0xffffffff;
      iVar8 = UnityEngine.Component::get_transform(piStack_9c,0);
      if (iVar8 == 0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_194,iVar8,0);
      if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      iVar8 = UnityEngine.Component::get_transform(puVar17,0);
      piVar20 = piStack_9c;
      if (iVar8 == 0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      piStack_288 = piVar16;
      puStack_284 = puVar17;
      UnityEngine.Transform::get_position(&uStack_1a0,iVar8,0);
      piStack_90 = (int *)0xffffffff;
      iVar8 = UnityEngine.Component::get_transform(piVar20,0);
      piVar22 = piStack_9c;
      piVar16 = piVar20;
      if (iVar8 == 0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1ac,iVar8,0);
      puVar17 = (undefined4 *)0x0;
      piStack_90 = (int *)0xffffffff;
      piStack_2e0 = piStack_198;
      piStack_2dc = (int *)uStack_1ac;
      piStack_2d8 = (int *)uStack_1a8;
      piStack_2d4 = (int *)uStack_1a4;
      puStack_2d0 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&piStack_1b8,0,uStack_1a0,uStack_19c);
      piVar16 = piStack_1b0;
      piVar19 = piStack_1b4;
      piStack_90 = (int *)0xffffffff;
      piStack_2e0 = piStack_1b8;
      piStack_2dc = piStack_1b4;
      piStack_2d8 = piStack_1b0;
      piStack_2d4 = (int *)0x0;
      UnityEngine.Ray::_ctor(&uStack_bc,uStack_194,uStack_190,uStack_18c);
      piStack_90 = (int *)0xffffffff;
      iVar8 = UnityEngine.Component::get_transform(piVar22,0);
      unaff_r8 = piVar22;
      if (iVar8 == 0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1c4,iVar8,0);
      piStack_90 = (int *)0xffffffff;
      iVar8 = UnityEngine.Component::get_transform(puStack_284,0);
      if (iVar8 == 0) goto LAB_000dd64e;
      piStack_90 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_1d0,iVar8,0);
      piStack_90 = (int *)0xffffffff;
      piStack_2e0 = piStack_1bc;
      piStack_2dc = (int *)uStack_1d0;
      piStack_2d8 = (int *)uStack_1cc;
      piStack_2d4 = (int *)uStack_1c8;
      puStack_2d0 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_1dc,0,uStack_1c4,uStack_1c0);
      uStack_140 = uStack_1d4;
      uStack_148 = uStack_1dc;
      uStack_144 = uStack_1d8;
      piStack_90 = (int *)0xffffffff;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_148,0);
      piVar16 = piStack_a8;
      piVar19 = piStack_b0;
      piVar22 = piStack_b4;
      piVar20 = piStack_b8;
      uVar7 = uStack_bc;
      iVar8 = *unaff_r10;
      piVar23 = piStack_ac;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
        piStack_290 = piStack_ac;
        if (*(int *)(iVar8 + 0x60) == 0) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c(iVar8,0xffffffff,piStack_b8,piStack_b4);
          iVar8 = *piStack_28c;
        }
        piVar23 = piStack_290;
      }
      iVar8 = *(int *)(iVar8 + 0x50);
      unaff_r11 = 0xffffffff;
      puStack_2d0 = (undefined4 *)SQRT(fVar9);
      unaff_r8 = *(int **)(iVar8 + 0xc);
      piStack_90 = (int *)0xffffffff;
      uStack_2c8 = 0;
      piStack_2d4 = &iStack_e8;
      piStack_2d8 = piVar16;
      piStack_2e0 = piVar19;
      piVar19 = (int *)0x1;
      piVar16 = (int *)(1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f));
      puVar17 = (undefined4 *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)piVar16);
      uStack_2cc = 1 << (*(uint *)(iVar8 + 0x40) & 0x1f) | (uint)puVar17;
      piStack_2dc = piVar23;
      iVar8 = UnityEngine.Physics::Raycast(0,uVar7,piVar20,piVar22);
      unaff_r10 = piStack_28c;
      if (iVar8 == 1) {
        piStack_90 = (int *)0xffffffff;
        iVar8 = UnityEngine.RaycastHit::get_collider(&iStack_e8,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
        iVar8 = *unaff_r10;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar8 = *unaff_r10;
        }
        if (piVar16 == *(int **)(*(int *)(iVar8 + 0x50) + 0xc)) goto LAB_000dcd4a;
        piStack_90 = (int *)0xffffffff;
        iVar8 = UnityEngine.RaycastHit::get_collider(&iStack_e8,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar8,0);
        iVar8 = *unaff_r10;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar8 = *unaff_r10;
        }
        if (piVar16 == *(int **)(*(int *)(iVar8 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) && (*(int *)(*piStack_29c + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        puVar17 = (undefined4 *)Enemy::GetEnemyByCollider(0,puStack_284,0);
        if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        iVar8 = UnityEngine.Object::get_name(puVar17,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piStack_90 = (int *)0xffffffff;
        iVar8 = System.String::StartsWith(iVar8,*piStack_2a0,0);
        if (iVar8 == 1) {
          if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0xffffffff;
          iVar8 = GameApp::GetInstance(0,0);
          if (iVar8 == 0) goto LAB_000dd64e;
          piStack_90 = (int *)0xffffffff;
          piVar16 = (int *)GameApp::GetGameWorld(iVar8,0);
          piStack_90 = (int *)0xffffffff;
          uVar7 = UnityEngine.Object::get_name(puVar17,0);
          if (piVar16 == (int *)0x0) goto LAB_000dd64e;
          piStack_90 = (int *)0xffffffff;
          puVar17 = (undefined4 *)GameWorld::GetEnemyByID(piVar16,uVar7,0);
          if (piStack_9c[0x1c] == 0) goto LAB_000dd64e;
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_a4,8);
          piStack_90 = (int *)0xffffffff;
          iVar8 = (*(code *)*puStack_a0)(uStack_a4,puVar17);
          if (iVar8 == 0) {
            if (puVar17 == (undefined4 *)0x0) goto LAB_000dd64e;
            piStack_90 = (int *)0xffffffff;
            iVar8 = Enemy::GetTransform(puVar17,0);
            if (iVar8 == 0) goto LAB_000dd64e;
            piStack_90 = (int *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1e8,iVar8,0);
            piStack_90 = (int *)0xffffffff;
            UnityEngine.Vector3::get_up(&piStack_1f4,0,0);
            piVar16 = piStack_1ec;
            piVar19 = piStack_1f0;
            piStack_90 = (int *)0xffffffff;
            piStack_2e0 = piStack_1e0;
            piStack_2dc = piStack_1f4;
            piStack_2d8 = piStack_1f0;
            piStack_2d4 = piStack_1ec;
            puStack_2d0 = (undefined4 *)0x0;
            UnityEngine.Vector3::op_Addition(&iStack_200,0,uStack_1e8,uStack_1e4);
            piStack_2ac[2] = iStack_1f8;
            *piStack_2ac = iStack_200;
            piStack_2ac[1] = iStack_1fc;
            piStack_90 = (int *)0xffffffff;
            Enemy::HitEnemy(puVar17,piStack_2a8,0);
            if (piStack_9c[0x1c] == 0) goto LAB_000dd64e;
            piStack_90 = (int *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (piStack_9c[0x1c],puVar17,*piStack_2b0);
          }
        }
        else {
          piStack_90 = (int *)0xffffffff;
          piVar16 = (int *)UnityEngine.GameObject::get_layer(puVar17,0);
          iVar8 = *unaff_r10;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar8 = *unaff_r10;
          }
          if (piVar16 == *(int **)(*(int *)(iVar8 + 0x50) + 0x40)) {
            if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0))
            {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_90 = (int *)0xffffffff;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) goto LAB_000dd64e;
            piStack_90 = (int *)0xffffffff;
            iVar8 = GameApp::GetGameMode(iVar8,0);
            if (iVar8 == 0) goto LAB_000dd64e;
            piStack_90 = (int *)0xffffffff;
            iVar8 = GameMode::get_ModePlay(iVar8,0);
            if ((iVar8 == 9) && ((char)piStack_9c[0x15] != '\0')) {
              piStack_90 = (int *)0xffffffff;
              uVar7 = UnityEngine.Object::get_name(puVar17,0);
              piStack_90 = (int *)0xffffffff;
              piVar16 = (int *)CMIGift::GetIdByName(0,uVar7,0);
              puVar17 = (undefined4 *)(int)(short)piStack_9c[0x14];
              piStack_90 = (int *)0xffffffff;
              unaff_r8 = (int *)func_0x00e919f4(*puStack_2b4);
              piStack_90 = (int *)0xffffffff;
              piStack_2e0 = (int *)0x4;
              piStack_2dc = (int *)0x0;
              PlayerHitItemRequest::_ctor(unaff_r8,puVar17,piVar16,0);
              if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_2a4 + 0x60) == 0)) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_90 = (int *)0xffffffff;
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) goto LAB_000dd64e;
              piStack_90 = (int *)0xffffffff;
              iVar8 = GameApp::GetNetworkManager(iVar8,0);
              if (iVar8 == 0) goto LAB_000dd64e;
              piStack_90 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar8,unaff_r8,0);
            }
          }
        }
      }
      piVar16 = (int *)((int)piStack_288 + 1);
    }
    if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar16 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000dd658;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) goto LAB_000dd64e;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameMode::IsVSMode(iVar8,0);
    if ((iVar8 == 1) && ((char)piStack_9c[0x15] != '\0')) {
      if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piVar16 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 != 0) {
        piStack_90 = (int *)0xffffffff;
        piStack_28c = unaff_r10;
        iVar8 = GameApp::GetGameWorld(iVar8,0);
        if (iVar8 == 0) goto LAB_000dd64e;
        piVar16 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar8 = GameWorld::GetRemotePlayers(iVar8,0);
        if (iVar8 != 0) {
          piStack_90 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_210,iVar8,*(undefined4 *)PTR_DAT_0127cb74);
          uStack_f8 = uStack_210;
          piStack_f4 = piStack_20c;
          piStack_f0 = piStack_208;
          piStack_ec = piStack_204;
          puStack_284 = (undefined4 *)PTR_DAT_0127cacc;
          piStack_288 = (int *)PTR_DAT_0127cae0;
          puStack_294 = (undefined4 *)PTR_DAT_0127cc34;
LAB_000dd0ce:
          piStack_90 = (int *)0x2c;
          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_f8,*puStack_284);
          if (iVar8 == 1) {
            piStack_90 = (int *)0x2d;
            piStack_290 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                 get_Current(&uStack_f8,*piStack_288);
            if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0))
            {
              piStack_90 = (int *)0x1;
              func_0x00e97f1c();
            }
            piStack_90 = (int *)0x2;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) {
              piStack_90 = (int *)0x3;
              iVar8 = func_0x00e899f0();
            }
            piStack_90 = (int *)0x4;
            iVar8 = GameApp::GetGameMode(iVar8,0);
            if (iVar8 == 0) {
              piStack_90 = (int *)0x5;
              iVar8 = func_0x00e899f0();
            }
            piStack_90 = (int *)0x6;
            iVar8 = GameMode::IsTeamMode(iVar8,0);
            if (iVar8 == 1) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (int *)0x0;
          puVar17 = (undefined4 *)0x1;
          piVar19 = (int *)0xffffffff;
          uStack_280 = uStack_f8;
          piStack_27c = piStack_f4;
          piStack_278 = piStack_f0;
          piStack_274 = piStack_ec;
          piStack_90 = (int *)0xffffffff;
          iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar8 == 0) goto LAB_000dd666;
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          piStack_90 = (int *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar16 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 == 0) goto LAB_000dd658;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameApp::GetGameMode(iVar8,0);
    if (iVar8 == 0) goto LAB_000dd64e;
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
    if (iVar8 != 1) {
LAB_000dd60e:
      if (((char)piStack_9c[10] != '\0') && ((char)piStack_9c[0x15] != '\0')) {
        piStack_90 = (int *)0xffffffff;
        CreatePoisonZone(piStack_9c);
      }
      puVar18 = (undefined8 *)__Unwind_SjLj_Unregister(auStack_94);
      return puVar18;
    }
    piStack_90 = (int *)0xffffffff;
    iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_98,piStack_9c[0x16],0);
    if (iVar8 == 0) goto LAB_000dd60e;
    puVar17 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar8 = Player::get_TrackingGrenadeDic(iVar8,0);
    if (iVar8 != 0) {
      uVar2 = *(undefined1 *)((int)piStack_9c + 0x55);
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x26);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,uVar2);
      goto LAB_000dd60e;
    }
  }
  piStack_90 = puVar17;
  func_0x00e899f0();
  piStack_90 = (int *)0xffffffff;
  __Unwind_SjLj_Resume();
  piStack_90 = (int *)0xffffffff;
  uVar10 = func_0x000d4334(unaff_r8);
  uStack_2e4 = 0xdd689;
  uStack_310 = unaff_d8;
  puStack_2e8 = puVar1;
  if (cRam0141cc00 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cc00 = '\x01';
  }
  uStack_328 = 0;
  uStack_320 = 0;
  uStack_334 = 0;
  uStack_330 = 0;
  uStack_344 = 0;
  uStack_33c = 0;
  uStack_338 = 0;
  uStack_354 = 0;
  uStack_34c = 0;
  uStack_314 = 0;
  uStack_360 = 0;
  uStack_318 = 0;
  uStack_358 = 0;
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar24 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(uVar10 + 0x78)),2,0x20);
  if ((float)uVar24 <= _UNK_000ddaac) {
    return (undefined8 *)0x0;
  }
  uVar7 = 0;
  uVar11 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(uVar10 + 0x78) = uVar11;
  puVar18 = (undefined8 *)0x0;
  if (*(int *)(uVar10 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_36c,*(int *)(uVar10 + 0x20),0);
    UnityEngine.Vector3::get_up(&uStack_378,0,0);
    uStack_410 = uStack_364;
    piStack_40c = (int *)uStack_378;
    piStack_408 = piStack_374;
    puStack_404 = puStack_370;
    fStack_400 = 0.0;
    uVar11 = UnityEngine.Vector3::op_Addition(&uStack_384,0,uStack_36c,uStack_368);
    uStack_3d4 = uStack_384;
    piStack_3cc = (int *)PTR_DAT_0127cc1c;
    uStack_3d8 = uStack_380;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    uStack_3dc = uStack_37c;
    uVar25 = *(undefined4 *)(uVar10 + 0x48);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      uVar11 = func_0x00e97f1c();
      iVar8 = *piStack_3cc;
    }
    iVar8 = *(int *)(iVar8 + 0x50);
    piStack_408 = (int *)0x0;
    piStack_40c = (int *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                          1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                         1 << (*(uint *)(iVar8 + 0x28) & 0x1f));
    uStack_410 = uVar25;
    iStack_3e8 = UnityEngine.Physics::OverlapSphere(uVar11,0,uStack_3d4,uStack_3d8,uStack_3dc);
    puVar18 = puStack_370;
    piVar19 = piStack_374;
    if (iStack_3e8 != 0) {
      iStack_3e4 = iStack_3e8 + 0x10;
      uVar10 = 0;
      piStack_3e0 = (int *)PTR_DAT_0127cb14;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127d588;
      puStack_3ec = (undefined4 *)PTR_DAT_0127cf98;
      puStack_3f0 = (undefined8 *)0x0;
      fVar9 = fRam000ddb7c;
      do {
        if ((int)*(uint *)(iStack_3e8 + 0xc) <= (int)uVar10) {
          return puStack_3f0;
        }
        if (*(uint *)(iStack_3e8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar12 = *(undefined8 **)(iStack_3e4 + uVar10 * 4);
        if ((puVar12 == (undefined8 *)0x0) ||
           (puStack_3c8 = puVar12, uStack_3c4 = uVar10,
           iVar8 = UnityEngine.Component::get_transform(puVar12,0), iVar8 == 0)) break;
        UnityEngine.Transform::get_position(&uStack_390,iVar8,0);
        UnityEngine.Vector3::get_up(&uStack_39c,0,0);
        uStack_410 = uStack_388;
        piStack_40c = (int *)uStack_39c;
        piStack_408 = (int *)uStack_398;
        puStack_404 = (undefined8 *)uStack_394;
        fStack_400 = 0.0;
        UnityEngine.Vector3::op_Addition(&piStack_3a8,0,uStack_390,uStack_38c);
        uVar4 = uStack_3a0;
        uVar15 = uStack_3a4;
        unaff_r10 = piStack_3a8;
        uVar25 = uStack_3d4;
        uVar11 = uStack_3d8;
        uVar7 = uStack_3dc;
        uStack_410 = uStack_3a0;
        piStack_40c = (int *)uStack_3d4;
        piStack_408 = (int *)uStack_3d8;
        puStack_404 = (undefined8 *)uStack_3dc;
        fStack_400 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_3b4,0,piStack_3a8,uStack_3a4);
        uStack_410 = uStack_3b4;
        piStack_40c = (int *)uStack_3b0;
        piStack_408 = (int *)uStack_3ac;
        puStack_404 = (undefined8 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_328,uVar25,uVar11,uVar7);
        uStack_410 = uVar7;
        piStack_40c = unaff_r10;
        piStack_408 = (int *)uVar15;
        puStack_404 = (undefined8 *)uVar4;
        fStack_400 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_3c0,0,uVar25,uVar11);
        uStack_358 = uStack_3b8;
        uStack_360 = uStack_3c0;
        fVar13 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_360,0);
        uVar7 = uStack_314;
        unaff_r11 = uStack_318;
        uVar11 = (undefined4)uStack_328;
        piVar19 = uStack_328._4_4_;
        iVar8 = *piStack_3cc;
        piVar16 = (int *)uStack_320;
        uVar25 = uStack_320._4_4_;
        if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
          uStack_3d0 = uStack_320._4_4_;
          if (*(int *)(iVar8 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar8 = *piStack_3cc;
          }
          uVar25 = uStack_3d0;
          unaff_r10 = piVar16;
        }
        fVar13 = SQRT(fVar13);
        uVar10 = *(uint *)(*(int *)(iVar8 + 0x50) + 4);
        uStack_3f8 = 0;
        puStack_404 = &uStack_354;
        piStack_408 = (int *)uVar7;
        piStack_40c = (int *)unaff_r11;
        puVar18 = (undefined8 *)(1 << (uVar10 & 0x1f));
        uStack_3fc = 1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0x10) & 0x1f) | (uint)puVar18;
        uStack_410 = uVar25;
        fStack_400 = fVar13;
        iVar8 = UnityEngine.Physics::Raycast(0,uVar11,piVar19,piVar16);
        if (iVar8 == 0) {
          if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3e0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          puVar18 = puStack_3c8;
          if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) break;
          iVar8 = GameMode::IsVSMode(iVar8,0);
          if (iVar8 == 1) {
            if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3e0 + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if ((iVar8 == 0) || (uVar10 = GameApp::GetGameWorld(iVar8,0), uVar10 == 0)) break;
            unaff_r10 = (int *)GameWorld::GetPlayer(uVar10,0);
            iVar8 = UnityEngine.Component::get_gameObject(puVar18,0);
            if (iVar8 == 0) break;
            uVar11 = UnityEngine.Object::get_name(iVar8,0);
            uVar11 = System.Int32::Parse(0,uVar11,0);
            uVar10 = GameWorld::GetRemotePlayerByUserID(uVar10,uVar11,0);
            if (uVar10 != 0) {
              if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_3e0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) break;
              iVar8 = GameMode::IsTeamMode(iVar8,0);
              if (iVar8 == 1) {
                iVar8 = Player::IsSameTeam(uVar10,unaff_r10,0);
                if ((fVar13 < fVar9) && (iVar8 != 1)) {
LAB_000ddb46:
                  puVar18 = (undefined8 *)func_0x00e919f4(*puStack_3f4);
                  System.Object::_ctor(puVar18,0);
                  if (puVar18 != (undefined8 *)0x0) {
                    *(uint *)((int)puVar18 + 0xc) = uVar10;
                    goto LAB_000ddb5a;
                  }
                  break;
                }
              }
              else if (fVar13 < fVar9) goto LAB_000ddb46;
            }
          }
          else {
            iVar8 = UnityEngine.Component::get_gameObject(puVar18,0);
            if ((iVar8 == 0) || (iVar8 = UnityEngine.Object::get_name(iVar8,0), iVar8 == 0)) break;
            iVar8 = System.String::StartsWith(iVar8,*puStack_3ec,0);
            if (iVar8 == 1) {
              if (((*(byte *)(*piStack_3e0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_3e0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if (iVar8 == 0) break;
              iVar8 = GameApp::GetGameWorld(iVar8,0);
              uVar11 = UnityEngine.Object::get_name(puVar18,0);
              uVar10 = 0;
              if (iVar8 == 0) break;
              uVar10 = GameWorld::GetEnemyByID(iVar8,uVar11,0);
              if (fVar13 < fVar9) {
                puVar18 = (undefined8 *)func_0x00e919f4(*puStack_3f4);
                System.Object::_ctor(puVar18,0);
                if (puVar18 == (undefined8 *)0x0) break;
                *(uint *)(puVar18 + 1) = uVar10;
LAB_000ddb5a:
                fVar9 = fVar13;
                puStack_3f0 = puVar18;
              }
            }
          }
        }
        uVar10 = uStack_3c4 + 1;
      } while( true );
    }
  }
  uVar24 = func_0x00e899f0();
  uVar25 = uRam000ddbe0;
  uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar8 = (int)uVar24;
  uStack_414 = 0xddb7b;
  uStack_438 = 0;
  uStack_430 = 0;
  uVar11 = extraout_r2;
  uStack_42c = uVar7;
  piStack_428 = unaff_r10;
  uStack_424 = uVar10;
  puStack_420 = puVar18;
  piStack_41c = piVar19;
  ppuStack_418 = &puStack_2e8;
  piStack_214 = piVar19;
  if (*(int *)(iVar8 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_444,*(int *)(iVar8 + 0x20),0);
    uStack_4ac = uVar25;
    uStack_4a8 = uStack_444;
    uStack_4a4 = uStack_440;
    uStack_4a0 = uStack_43c;
    uStack_49c = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_450,0,uVar15,extraout_r2);
    uStack_430 = uStack_448;
    uStack_438 = uStack_450;
    uVar6 = uStack_438;
    uStack_438._0_4_ = (undefined4)uStack_450;
    uVar27 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_438),
                             CONCAT44(extraout_s1,(undefined4)uStack_438),2,0x20);
    uVar26 = FloatVectorMult(CONCAT44(extraout_s3_01,uStack_448),CONCAT44(extraout_s3_01,uStack_448)
                             ,2,0x20);
    uVar26 = FloatVectorAdd(uVar27,uVar26,2);
    if ((float)uVar26 < 1.0) {
      return (undefined8 *)0x1;
    }
    uStack_438 = uVar6;
    UnityEngine.Vector3::get_normalized(auStack_45c,&uStack_438,0);
    iVar21 = *(int *)(iVar8 + 0x20);
    uVar11 = 0;
    if (iVar21 != 0) {
      UnityEngine.Transform::get_position(&uStack_468,iVar21,0);
      uStack_470 = 0;
      uStack_474 = 0;
      uStack_46c = 0;
      uStack_4ac = 0;
      UnityEngine.Vector3::_ctor(&uStack_474,auStack_45c[0],0,uStack_454);
      uStack_4a8 = *(undefined4 *)(iVar8 + 0x4c);
      uStack_4a4 = 0;
      uStack_4ac = uStack_46c;
      UnityEngine.Vector3::op_Multiply(uStack_4a8,&uStack_480,0,uStack_474,uStack_470);
      uStack_4a8 = UnityEngine.Time::get_deltaTime(0,0);
      uStack_4ac = uStack_478;
      uStack_4a4 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_48c,0,uStack_480,uStack_47c);
      uStack_4ac = uStack_460;
      uStack_4a8 = uStack_48c;
      uStack_4a4 = uStack_488;
      uStack_4a0 = uStack_484;
      uStack_49c = 0;
      UnityEngine.Vector3::op_Addition(&uStack_498,0,uStack_468,uStack_464);
      uStack_4ac = 0;
      UnityEngine.Transform::set_position(iVar21,uStack_498,uStack_494,uStack_490);
      return (undefined8 *)0x0;
    }
  }
  iVar21 = func_0x00e899f0();
  uStack_4b0 = 0xddc9d;
  uStack_4bc = uVar25;
  uStack_4c0 = 0;
  uStack_4c8 = uVar11;
  uStack_4c4 = unaff_r11;
  pppuStack_4b4 = &ppuStack_418;
  if (cRam0141cbfc == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    iStack_4cc = iVar8;
    uStack_4b8 = uVar15;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar7;
    uVar7 = func_0x00e8f1d0(0x46c);
    uVar24 = CONCAT44(uStack_4b8,iStack_4cc);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar7;
    cRam0141cbfc = '\x01';
  }
  uStack_4b8 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iStack_4cc = (int)uVar24;
  uStack_50c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4e4 = 0;
  uStack_500 = 0;
  uStack_510 = 0;
  uStack_4d0 = 0;
  uStack_4d4 = 0;
  uStack_4fc = uStack_50c;
  uStack_4f8 = uStack_508;
  uStack_4f4 = uStack_504;
  uStack_4f0 = uStack_50c;
  uStack_4ec = uStack_508;
  uStack_4e8 = uStack_504;
  uStack_4e0 = uStack_50c;
  uStack_4dc = uStack_508;
  uStack_4d8 = uStack_504;
  piVar16 = (int *)UnityEngine.Resources::Load(0,uVar7,0);
  piVar19 = (int *)0x0;
  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
    piVar19 = piVar16;
  }
  piVar16 = (int *)UnityEngine.Object::Instantiate(0,piVar19,0);
  piVar19 = (int *)0x0;
  if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
    piVar19 = piVar16;
  }
  if (*(int *)(iVar21 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_51c,*(int *)(iVar21 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_528,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_534,0,uStack_528,uStack_524,uStack_520,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_540,0,uStack_51c,uStack_518,uStack_514,uStack_534,uStack_530,uStack_52c,0);
  UnityEngine.Vector3::get_down(&uStack_54c,0,0);
  UnityEngine.Ray::_ctor
            (&uStack_4e4,uStack_540,uStack_53c,uStack_538,uStack_54c,uStack_548,uStack_544,0);
  uVar5 = uStack_4d0;
  uVar4 = uStack_4d4;
  uVar15 = uStack_4d8;
  uVar25 = uStack_4dc;
  uVar11 = uStack_4e0;
  uVar7 = uStack_4e4;
  puVar3 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar7,uVar11,uVar25,uVar15,uVar4,uVar5,&uStack_510,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 8) & 0x1f),0);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_510,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
    iVar14 = *(int *)puVar3;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar3;
    }
    if (iVar8 != *(int *)(*(int *)(iVar14 + 0x50) + 8)) {
      iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_510,0);
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      goto LAB_000de17a;
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      iVar14 = *(int *)puVar3;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar3;
      }
      if (iVar8 != *(int *)(*(int *)(iVar14 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar19 == (int *)0x0) goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_transform(piVar19,0);
    UnityEngine.RaycastHit::get_point(&uStack_558,&uStack_510,0);
    UnityEngine.Vector3::get_up(&uStack_564,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_570,0,uStack_564,uStack_560,uStack_55c,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_57c,0,uStack_558,uStack_554,uStack_550,uStack_570,uStack_56c,uStack_568,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar8,uStack_57c,uStack_578,uStack_574,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar19,0);
    UnityEngine.Vector3::get_up(&uStack_588,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_594,&uStack_510,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_5a4,0,uStack_588,uStack_584,uStack_580,uStack_594,uStack_590,uStack_58c,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar8,uStack_5a4,uStack_5a0,uStack_59c,uStack_598,0);
  }
LAB_000de02a:
  if ((piVar19 != (int *)0x0) &&
     (iVar8 = UnityEngine.GameObject::get_transform(piVar19,0), iVar8 != 0)) {
    UnityEngine.Transform::get_position(&uStack_5b0,iVar8,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar19,0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_up(&uStack_5bc,iVar8,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar8,0);
      if (iVar8 != 0) {
        Timer::SetTimer(iVar8,0x3f19999a,0,0);
        iVar14 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           (piVar19,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar21 + 0x2c);
          *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)(iVar21 + 0x30);
          puVar3 = PTR_DAT_0127cb14;
          *(int *)(iVar14 + 0x18) = iVar8;
          *(undefined1 *)(iVar14 + 0x1c) = *(undefined1 *)(iVar21 + 0x54);
          iVar8 = *(int *)puVar3;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            puVar18 = (undefined8 *)GameMode::IsMultiPlayer(iVar8,0);
            if (puVar18 == (undefined8 *)0x1) {
              uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar7,0x1a,uStack_5b0,uStack_5ac,uStack_5a8,uStack_5bc,uStack_5b8,
                         uStack_5b4,0);
              iVar8 = *(int *)puVar3;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 == 0))
              goto LAB_000de17a;
              puVar18 = (undefined8 *)NetworkManager::SendRequest(iVar8,uVar7,0);
            }
            return puVar18;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar24 = func_0x00e899f0();
  *(int *)((int)(undefined8 *)uVar24 + 0x24) = (int)((ulonglong)uVar24 >> 0x20);
  return (undefined8 *)uVar24;
code_r0x000dd13c:
  piVar19 = piStack_290;
  if (piStack_290 == (int *)0x0) {
    piStack_90 = (int *)0x7;
    func_0x00e899f0();
    piVar19 = extraout_r1_01;
  }
  piStack_90 = (int *)0x8;
  uVar7 = Player::GetUserID(piVar19,0);
  piStack_90 = (int *)0x9;
  iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_98,uVar7,0);
  if (iVar8 != 0) {
    piStack_90 = (int *)0xa;
    iVar8 = Player::IsSameTeam(iVar8,uStack_2b8,0);
    if (iVar8 == 0) {
LAB_000dd172:
      piVar19 = piStack_290;
      if (piStack_290 == (int *)0x0) {
        piStack_90 = (int *)0xb;
        func_0x00e899f0();
        piVar19 = extraout_r1;
      }
      piStack_90 = (int *)0xc;
      iVar8 = Player::GetTransform(piVar19,0);
      if (iVar8 == 0) {
        piStack_90 = (int *)0xd;
        func_0x00e899f0();
        iVar8 = extraout_r1_00;
      }
      piStack_90 = (int *)0xe;
      UnityEngine.Transform::get_position(&uStack_21c,iVar8,0);
      uStack_224 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      piStack_90 = (int *)0xf;
      piStack_2e0 = (int *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_228,0,0x3f800000,0);
      piStack_90 = (int *)0x10;
      piStack_2e0 = piStack_214;
      piStack_2dc = (int *)uStack_228;
      piStack_2d8 = (int *)uStack_224;
      piStack_2d4 = (int *)uStack_220;
      puStack_2d0 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Addition(&iStack_234,0,uStack_21c,uStack_218);
      iStack_298 = iStack_234;
      piStack_29c = piStack_230;
      piStack_2a0 = piStack_22c;
      iVar8 = piStack_9c[8];
      if (iVar8 == 0) {
        piStack_90 = (int *)0x11;
        func_0x00e899f0();
        iVar8 = extraout_r1_02;
      }
      piStack_90 = (int *)0x12;
      UnityEngine.Transform::get_position(&piStack_240,iVar8,0);
      piStack_90 = (int *)0x13;
      piStack_2e0 = piStack_2a0;
      piStack_2dc = piStack_240;
      piStack_2d8 = piStack_23c;
      piStack_2d4 = piStack_238;
      puStack_2d0 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Subtraction(&uStack_24c,0,iStack_298,piStack_29c);
      uStack_14c = uStack_244;
      uStack_154 = uStack_24c;
      uStack_150 = uStack_248;
      piStack_90 = (int *)0x14;
      fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_154,0);
      uVar24 = FloatVectorMult(CONCAT44(extraout_s3,piStack_9c[0x11]),
                               CONCAT44(extraout_s3,piStack_9c[0x11]),2,0x20);
      if (fVar9 < (float)uVar24) {
        iVar8 = piStack_9c[8];
        if (iVar8 == 0) {
          piStack_90 = (int *)0x15;
          func_0x00e899f0();
          iVar8 = extraout_r1_03;
        }
        piStack_90 = (int *)0x16;
        UnityEngine.Transform::get_position(&uStack_258,iVar8,0);
        iVar8 = piStack_9c[8];
        if (iVar8 == 0) {
          piStack_90 = (int *)0x17;
          func_0x00e899f0();
          iVar8 = extraout_r1_04;
        }
        piStack_90 = (int *)0x18;
        UnityEngine.Transform::get_position(&uStack_264,iVar8,0);
        piStack_90 = (int *)0x19;
        piStack_2e0 = piStack_2a0;
        piStack_2dc = (int *)uStack_264;
        piStack_2d8 = (int *)uStack_260;
        piStack_2d4 = (int *)uStack_25c;
        puStack_2d0 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Subtraction(&piStack_270,0,iStack_298,piStack_29c);
        piStack_90 = (int *)0x1a;
        piStack_2e0 = piStack_270;
        piStack_2dc = (int *)uStack_26c;
        piStack_2d8 = (int *)uStack_268;
        piStack_2d4 = (int *)0x0;
        uVar7 = UnityEngine.Ray::_ctor(&iStack_110,uStack_258,uStack_254,uStack_250);
        puVar17 = (undefined4 *)piStack_9c[0x11];
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puVar17);
        iVar21 = *piStack_28c;
        iVar8 = iStack_110;
        piVar19 = piStack_10c;
        piVar16 = piStack_108;
        piVar20 = piStack_fc;
        piVar22 = piStack_104;
        piVar23 = piStack_100;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          iStack_298 = iStack_110;
          piStack_2b0 = piStack_fc;
          piStack_2ac = piStack_100;
          piStack_2a8 = piStack_104;
          piStack_2a0 = piStack_108;
          piStack_29c = piStack_10c;
          piStack_90 = (int *)0x1b;
          uVar7 = func_0x00e97f1c();
          iVar21 = *piStack_28c;
          iVar8 = iStack_298;
          piVar19 = piStack_29c;
          piVar16 = piStack_2a0;
          piVar20 = piStack_2b0;
          piVar22 = piStack_2a8;
          piVar23 = piStack_2ac;
        }
        iVar21 = *(int *)(iVar21 + 0x50);
        piStack_90 = (int *)0x1c;
        uStack_2c8 = 0;
        piStack_2d4 = &iStack_13c;
        uStack_2cc = 1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar21 + 8) & 0x1f);
        piStack_2e0 = piVar22;
        piStack_2dc = piVar23;
        piStack_2d8 = piVar20;
        puStack_2d0 = puVar17;
        iVar8 = UnityEngine.Physics::Raycast(uVar7,0,iVar8,piVar19,piVar16);
        if (iVar8 == 1) {
          piStack_90 = (int *)0x1d;
          iVar8 = UnityEngine.RaycastHit::get_collider(&iStack_13c,0);
          if (iVar8 == 0) {
            piStack_90 = (int *)0x1e;
            iVar8 = func_0x00e899f0();
          }
          piStack_90 = (int *)0x1f;
          iVar8 = UnityEngine.Component::get_gameObject(iVar8,0);
          if (iVar8 == 0) {
            piStack_90 = (int *)0x20;
            iVar8 = func_0x00e899f0();
          }
          piStack_90 = (int *)0x21;
          iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
          iVar21 = *piStack_28c;
          if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
            iStack_298 = iVar8;
            if (*(int *)(iVar21 + 0x60) == 0) {
              piStack_90 = (int *)0x22;
              func_0x00e97f1c();
              iVar21 = *piStack_28c;
              iVar8 = iStack_298;
            }
            else {
            }
          }
          if (iVar8 == *(int *)(*(int *)(iVar21 + 0x50) + 0x24)) {
            iStack_298 = piStack_9c[0x14];
            piStack_90 = (int *)0x23;
            piStack_29c = (int *)Player::GetUserID(piStack_290,0);
            piStack_90 = (int *)0x24;
            piStack_290 = (int *)func_0x00e919f4(*puStack_294);
            piStack_90 = (int *)0x25;
            piStack_2e0 = (int *)0x4;
            piStack_2dc = (int *)0x0;
            PlayerHitPlayerRequest::_ctor(piStack_290,(int)(short)iStack_298,piStack_29c,0);
            if (((*(byte *)(*piStack_2a4 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a4 + 0x60) == 0))
            {
              piStack_90 = (int *)0x26;
              func_0x00e97f1c();
            }
            piStack_90 = (int *)0x27;
            iVar8 = GameApp::GetInstance(0,0);
            if (iVar8 == 0) {
              piStack_90 = (int *)0x28;
              iVar8 = func_0x00e899f0();
            }
            piStack_90 = (int *)0x29;
            iVar8 = GameApp::GetNetworkManager(iVar8,0);
            if (iVar8 == 0) {
              piStack_90 = (int *)0x2a;
              iVar8 = func_0x00e899f0();
            }
            piStack_90 = (int *)0x2b;
            NetworkManager::SendRequest(iVar8,piStack_290,0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}



// TrackingGrenadeScript_TrackedTarget_o* TrackingGrenadeScript__SearchForEnemy (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * TrackingGrenadeScript::SearchForEnemy(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  float fVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r2;
  int *piVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  int iVar15;
  uint unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar16;
  undefined4 extraout_s3_00;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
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
  int iStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int *piStack_1d4;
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
  undefined4 auStack_17c [2];
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined8 *puStack_140;
  undefined4 uStack_13c;
  int aiStack_138 [3];
  uint uStack_12c;
  undefined4 uStack_128;
  undefined8 *puStack_124;
  float fStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined8 *puStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  int iStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined8 *puStack_e8;
  uint uStack_e4;
  undefined8 uStack_e0;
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
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141cc00 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar5;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    cRam0141cc00 = '\x01';
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  uStack_34 = 0;
  uStack_80 = 0;
  uStack_38 = 0;
  uStack_78 = 0;
  uVar5 = UnityEngine.Time::get_time(0,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x78)),2,0x20);
  if ((float)uVar16 <= _UNK_000ddaac) {
    return (undefined8 *)0x0;
  }
  uVar5 = 0;
  uVar6 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x78) = uVar6;
  puVar14 = (undefined8 *)0x0;
  if (*(int *)(param_1 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_8c,*(int *)(param_1 + 0x20),0);
    UnityEngine.Vector3::get_up(&uStack_98,0,0);
    aiStack_138[2] = uStack_84;
    uStack_12c = uStack_98;
    uStack_128 = uStack_94;
    puStack_124 = puStack_90;
    fStack_120 = 0.0;
    uVar6 = UnityEngine.Vector3::op_Addition(&uStack_a4,0,uStack_8c,uStack_88);
    uStack_f4 = uStack_a4;
    piStack_ec = (int *)PTR_DAT_0127cc1c;
    uStack_f8 = uStack_a0;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    uStack_fc = uStack_9c;
    uVar17 = *(undefined4 *)(param_1 + 0x48);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      uVar6 = func_0x00e97f1c();
      iVar7 = *piStack_ec;
    }
    iVar7 = *(int *)(iVar7 + 0x50);
    uStack_128 = 0;
    uStack_12c = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | 1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                 1 << (*(uint *)(iVar7 + 0x28) & 0x1f);
    aiStack_138[2] = uVar17;
    iStack_108 = UnityEngine.Physics::OverlapSphere(uVar6,0,uStack_f4,uStack_f8,uStack_fc);
    puVar14 = puStack_90;
    unaff_r6 = uStack_94;
    if (iStack_108 != 0) {
      iStack_104 = iStack_108 + 0x10;
      param_1 = 0;
      piStack_100 = (int *)PTR_DAT_0127cb14;
      puStack_114 = (undefined4 *)PTR_DAT_0127d588;
      puStack_10c = (undefined4 *)PTR_DAT_0127cf98;
      puStack_110 = (undefined8 *)0x0;
      fVar18 = fRam000ddb7c;
      do {
        if ((int)*(uint *)(iStack_108 + 0xc) <= (int)param_1) {
          return puStack_110;
        }
        if (*(uint *)(iStack_108 + 0xc) <= param_1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar8 = *(undefined8 **)(iStack_104 + param_1 * 4);
        if ((puVar8 == (undefined8 *)0x0) ||
           (puStack_e8 = puVar8, uStack_e4 = param_1,
           iVar7 = UnityEngine.Component::get_transform(puVar8,0), iVar7 == 0)) break;
        UnityEngine.Transform::get_position(&uStack_b0,iVar7,0);
        UnityEngine.Vector3::get_up(&uStack_bc,0,0);
        aiStack_138[2] = uStack_a8;
        uStack_12c = uStack_bc;
        uStack_128 = uStack_b8;
        puStack_124 = (undefined8 *)uStack_b4;
        fStack_120 = 0.0;
        UnityEngine.Vector3::op_Addition(&uStack_c8,0,uStack_b0,uStack_ac);
        uVar2 = uStack_c0;
        uVar13 = uStack_c4;
        unaff_r10 = uStack_c8;
        uVar17 = uStack_f4;
        uVar6 = uStack_f8;
        uVar5 = uStack_fc;
        aiStack_138[2] = uStack_c0;
        uStack_12c = uStack_f4;
        uStack_128 = uStack_f8;
        puStack_124 = (undefined8 *)uStack_fc;
        fStack_120 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,uStack_c8,uStack_c4);
        aiStack_138[2] = uStack_d4;
        uStack_12c = uStack_d0;
        uStack_128 = uStack_cc;
        puStack_124 = (undefined8 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_48,uVar17,uVar6,uVar5);
        aiStack_138[2] = uVar5;
        uStack_12c = unaff_r10;
        uStack_128 = uVar13;
        puStack_124 = (undefined8 *)uVar2;
        fStack_120 = 0.0;
        UnityEngine.Vector3::op_Subtraction(&uStack_e0,0,uVar17,uVar6);
        uStack_78 = uStack_d8;
        uStack_80 = uStack_e0;
        fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_80,0);
        uVar5 = uStack_34;
        unaff_r11 = uStack_38;
        uVar6 = (undefined4)uStack_48;
        unaff_r6 = uStack_48._4_4_;
        iVar7 = *piStack_ec;
        uVar17 = (undefined4)uStack_40;
        uVar13 = uStack_40._4_4_;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          uStack_f0 = uStack_40._4_4_;
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar7 = *piStack_ec;
          }
          uVar13 = uStack_f0;
          unaff_r10 = uVar17;
        }
        fVar9 = SQRT(fVar9);
        param_1 = *(uint *)(*(int *)(iVar7 + 0x50) + 4);
        uStack_118 = 0;
        puStack_124 = &uStack_74;
        uStack_128 = uVar5;
        uStack_12c = unaff_r11;
        puVar14 = (undefined8 *)(1 << (param_1 & 0x1f));
        uStack_11c = 1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) | (uint)puVar14;
        aiStack_138[2] = uVar13;
        fStack_120 = fVar9;
        iVar7 = UnityEngine.Physics::Raycast(0,uVar6,unaff_r6,uVar17);
        if (iVar7 == 0) {
          if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          puVar14 = puStack_e8;
          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
          iVar7 = GameMode::IsVSMode(iVar7,0);
          if (iVar7 == 1) {
            if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            if ((iVar7 == 0) || (param_1 = GameApp::GetGameWorld(iVar7,0), param_1 == 0)) break;
            unaff_r10 = GameWorld::GetPlayer(param_1,0);
            iVar7 = UnityEngine.Component::get_gameObject(puVar14,0);
            if (iVar7 == 0) break;
            uVar6 = UnityEngine.Object::get_name(iVar7,0);
            uVar6 = System.Int32::Parse(0,uVar6,0);
            param_1 = GameWorld::GetRemotePlayerByUserID(param_1,uVar6,0);
            if (param_1 != 0) {
              if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_100 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) break;
              iVar7 = GameMode::IsTeamMode(iVar7,0);
              if (iVar7 == 1) {
                iVar7 = Player::IsSameTeam(param_1,unaff_r10,0);
                if ((fVar9 < fVar18) && (iVar7 != 1)) {
LAB_000ddb46:
                  puVar14 = (undefined8 *)func_0x00e919f4(*puStack_114);
                  System.Object::_ctor(puVar14,0);
                  if (puVar14 != (undefined8 *)0x0) {
                    *(uint *)((int)puVar14 + 0xc) = param_1;
                    goto LAB_000ddb5a;
                  }
                  break;
                }
              }
              else if (fVar9 < fVar18) goto LAB_000ddb46;
            }
          }
          else {
            iVar7 = UnityEngine.Component::get_gameObject(puVar14,0);
            if ((iVar7 == 0) || (iVar7 = UnityEngine.Object::get_name(iVar7,0), iVar7 == 0)) break;
            iVar7 = System.String::StartsWith(iVar7,*puStack_10c,0);
            if (iVar7 == 1) {
              if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_100 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if (iVar7 == 0) break;
              iVar7 = GameApp::GetGameWorld(iVar7,0);
              uVar6 = UnityEngine.Object::get_name(puVar14,0);
              param_1 = 0;
              if (iVar7 == 0) break;
              param_1 = GameWorld::GetEnemyByID(iVar7,uVar6,0);
              if (fVar9 < fVar18) {
                puVar14 = (undefined8 *)func_0x00e919f4(*puStack_114);
                System.Object::_ctor(puVar14,0);
                if (puVar14 == (undefined8 *)0x0) break;
                *(uint *)(puVar14 + 1) = param_1;
LAB_000ddb5a:
                fVar18 = fVar9;
                puStack_110 = puVar14;
              }
            }
          }
        }
        param_1 = uStack_e4 + 1;
      } while( true );
    }
  }
  uVar16 = func_0x00e899f0();
  uVar17 = uRam000ddbe0;
  uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  aiStack_138[1] = 0xddb7b;
  uStack_158 = 0;
  uStack_150 = 0;
  uVar6 = extraout_r2;
  uStack_14c = uVar5;
  uStack_148 = unaff_r10;
  uStack_144 = param_1;
  puStack_140 = puVar14;
  uStack_13c = unaff_r6;
  aiStack_138[0] = (int)register0x00000054 + -8;
  if (*(int *)(iVar7 + 0x20) != 0) {
    UnityEngine.Transform::get_position(&uStack_164,*(int *)(iVar7 + 0x20),0);
    uStack_1cc = uVar17;
    uStack_1c8 = uStack_164;
    uStack_1c4 = uStack_160;
    uStack_1c0 = uStack_15c;
    uStack_1bc = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_170,0,uVar13,extraout_r2);
    uStack_150 = uStack_168;
    uStack_158 = uStack_170;
    uVar4 = uStack_158;
    uStack_158._0_4_ = (undefined4)uStack_170;
    uVar20 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_158),
                             CONCAT44(extraout_s1,(undefined4)uStack_158),2,0x20);
    uVar19 = FloatVectorMult(CONCAT44(extraout_s3_00,uStack_168),CONCAT44(extraout_s3_00,uStack_168)
                             ,2,0x20);
    uVar19 = FloatVectorAdd(uVar20,uVar19,2);
    if ((float)uVar19 < 1.0) {
      return (undefined8 *)0x1;
    }
    uStack_158 = uVar4;
    UnityEngine.Vector3::get_normalized(auStack_17c,&uStack_158,0);
    iVar15 = *(int *)(iVar7 + 0x20);
    uVar6 = 0;
    if (iVar15 != 0) {
      UnityEngine.Transform::get_position(&uStack_188,iVar15,0);
      uStack_190 = 0;
      uStack_194 = 0;
      uStack_18c = 0;
      uStack_1cc = 0;
      UnityEngine.Vector3::_ctor(&uStack_194,auStack_17c[0],0,uStack_174);
      uStack_1c8 = *(undefined4 *)(iVar7 + 0x4c);
      uStack_1c4 = 0;
      uStack_1cc = uStack_18c;
      UnityEngine.Vector3::op_Multiply(uStack_1c8,&uStack_1a0,0,uStack_194,uStack_190);
      uStack_1c8 = UnityEngine.Time::get_deltaTime(0,0);
      uStack_1cc = uStack_198;
      uStack_1c4 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_1ac,0,uStack_1a0,uStack_19c);
      uStack_1cc = uStack_180;
      uStack_1c8 = uStack_1ac;
      uStack_1c4 = uStack_1a8;
      uStack_1c0 = uStack_1a4;
      uStack_1bc = 0;
      UnityEngine.Vector3::op_Addition(&uStack_1b8,0,uStack_188,uStack_184);
      uStack_1cc = 0;
      UnityEngine.Transform::set_position(iVar15,uStack_1b8,uStack_1b4,uStack_1b0);
      return (undefined8 *)0x0;
    }
  }
  iVar15 = func_0x00e899f0();
  uStack_1d0 = 0xddc9d;
  uStack_1dc = uVar17;
  uStack_1e0 = 0;
  uStack_1e8 = uVar6;
  uStack_1e4 = unaff_r11;
  piStack_1d4 = aiStack_138;
  if (cRam0141cbfc == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    iStack_1ec = iVar7;
    uStack_1d8 = uVar13;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar5;
    uVar5 = func_0x00e8f1d0(0x46c);
    uVar16 = CONCAT44(uStack_1d8,iStack_1ec);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar5;
    cRam0141cbfc = '\x01';
  }
  uStack_1d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1ec = (int)uVar16;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_204 = 0;
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_1f0 = 0;
  uStack_1f4 = 0;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  uStack_214 = uStack_224;
  uStack_210 = uStack_22c;
  uStack_20c = uStack_228;
  uStack_208 = uStack_224;
  uStack_200 = uStack_22c;
  uStack_1fc = uStack_228;
  uStack_1f8 = uStack_224;
  piVar10 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar12 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
    piVar12 = piVar10;
  }
  piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar12,0);
  piVar12 = (int *)0x0;
  if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
    piVar12 = piVar10;
  }
  if (*(int *)(iVar15 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_23c,*(int *)(iVar15 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_248,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_254,0,uStack_248,uStack_244,uStack_240,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_260,0,uStack_23c,uStack_238,uStack_234,uStack_254,uStack_250,uStack_24c,0);
  UnityEngine.Vector3::get_down(&uStack_26c,0,0);
  UnityEngine.Ray::_ctor
            (&uStack_204,uStack_260,uStack_25c,uStack_258,uStack_26c,uStack_268,uStack_264,0);
  uVar3 = uStack_1f0;
  uVar2 = uStack_1f4;
  uVar13 = uStack_1f8;
  uVar17 = uStack_1fc;
  uVar6 = uStack_200;
  uVar5 = uStack_204;
  puVar1 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  iVar7 = UnityEngine.Physics::Raycast
                    (0,uVar5,uVar6,uVar17,uVar13,uVar2,uVar3,&uStack_230,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f),0);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_230,0);
    if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
    goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
    iVar11 = *(int *)puVar1;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
    }
    if (iVar7 != *(int *)(*(int *)(iVar11 + 0x50) + 8)) {
      iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_230,0);
      if ((iVar7 == 0) || (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
      goto LAB_000de17a;
      iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar11 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar12 == (int *)0x0) goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
    UnityEngine.RaycastHit::get_point(&uStack_278,&uStack_230,0);
    UnityEngine.Vector3::get_up(&uStack_284,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_290,0,uStack_284,uStack_280,uStack_27c,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_29c,0,uStack_278,uStack_274,uStack_270,uStack_290,uStack_28c,uStack_288,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar7,uStack_29c,uStack_298,uStack_294,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
    UnityEngine.Vector3::get_up(&uStack_2a8,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_2b4,&uStack_230,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_2c4,0,uStack_2a8,uStack_2a4,uStack_2a0,uStack_2b4,uStack_2b0,uStack_2ac,0);
    if (iVar7 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar7,uStack_2c4,uStack_2c0,uStack_2bc,uStack_2b8,0);
  }
LAB_000de02a:
  if ((piVar12 != (int *)0x0) &&
     (iVar7 = UnityEngine.GameObject::get_transform(piVar12,0), iVar7 != 0)) {
    UnityEngine.Transform::get_position(&uStack_2d0,iVar7,0);
    iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_up(&uStack_2dc,iVar7,0);
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar7,0);
      if (iVar7 != 0) {
        Timer::SetTimer(iVar7,0x3f19999a,0,0);
        iVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                           (piVar12,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar15 + 0x2c);
          *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar15 + 0x30);
          puVar1 = PTR_DAT_0127cb14;
          *(int *)(iVar11 + 0x18) = iVar7;
          *(undefined1 *)(iVar11 + 0x1c) = *(undefined1 *)(iVar15 + 0x54);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
            puVar14 = (undefined8 *)GameMode::IsMultiPlayer(iVar7,0);
            if (puVar14 == (undefined8 *)0x1) {
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar5,0x1a,uStack_2d0,uStack_2cc,uStack_2c8,uStack_2dc,uStack_2d8,
                         uStack_2d4,0);
              iVar7 = *(int *)puVar1;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
              goto LAB_000de17a;
              puVar14 = (undefined8 *)NetworkManager::SendRequest(iVar7,uVar5,0);
            }
            return puVar14;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar16 = func_0x00e899f0();
  *(int *)((int)(undefined8 *)uVar16 + 0x24) = (int)((ulonglong)uVar16 >> 0x20);
  return (undefined8 *)uVar16;
}



// bool TrackingGrenadeScript__Track (TrackingGrenadeScript_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0xd9b80

int TrackingGrenadeScript::Track(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_4c [2];
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    UnityEngine.Transform::get_position(auStack_34,*(int *)(param_1 + 0x20),0);
    UnityEngine.Vector3::op_Subtraction(&uStack_40,0,param_2,param_3);
    uStack_20 = uStack_38;
    uStack_28 = uStack_40;
    uVar15 = uStack_28;
    uStack_28._0_4_ = (undefined4)uStack_40;
    uVar14 = FloatVectorMult(CONCAT44(extraout_s1,(undefined4)uStack_28),
                             CONCAT44(extraout_s1,(undefined4)uStack_28),2,0x20);
    uVar13 = FloatVectorMult(CONCAT44(extraout_s3,uStack_38),CONCAT44(extraout_s3,uStack_38),2,0x20)
    ;
    uVar13 = FloatVectorAdd(uVar14,uVar13,2);
    if ((float)uVar13 < 1.0) {
      return 1;
    }
    uStack_28 = uVar15;
    UnityEngine.Vector3::get_normalized(auStack_4c,&uStack_28,0);
    iVar12 = *(int *)(param_1 + 0x20);
    param_3 = 0;
    if (iVar12 != 0) {
      UnityEngine.Transform::get_position(&uStack_58,iVar12,0);
      uStack_60 = 0;
      uStack_64 = 0;
      uStack_5c = 0;
      UnityEngine.Vector3::_ctor(&uStack_64,auStack_4c[0],0,uStack_44);
      UnityEngine.Vector3::op_Multiply
                (*(undefined4 *)(param_1 + 0x4c),&uStack_70,0,uStack_64,uStack_60);
      UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(auStack_7c,0,uStack_70,uStack_6c);
      UnityEngine.Vector3::op_Addition(&uStack_88,0,uStack_58,uStack_54);
      UnityEngine.Transform::set_position(iVar12,uStack_88,uStack_84,uStack_80);
      return 0;
    }
  }
  iVar12 = func_0x00e899f0();
  iStack_bc = param_1;
  uStack_b8 = param_3;
  if (cRam0141cbfc == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar10;
    cRam0141cbfc = '\x01';
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_f0 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_fc;
  uStack_dc = uStack_f8;
  uStack_d8 = uStack_f4;
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  piVar7 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar11 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar7;
  }
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar11,0);
  piVar11 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar7;
  }
  if (*(int *)(iVar12 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_10c,*(int *)(iVar12 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_118,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_124,0,uStack_118,uStack_114,uStack_110,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_130,0,uStack_10c,uStack_108,uStack_104,uStack_124,uStack_120,uStack_11c,0);
  UnityEngine.Vector3::get_down(&uStack_13c,0,0);
  UnityEngine.Ray::_ctor
            (&uStack_d4,uStack_130,uStack_12c,uStack_128,uStack_13c,uStack_138,uStack_134,0);
  uVar6 = uStack_c0;
  uVar5 = uStack_c4;
  uVar4 = uStack_c8;
  uVar3 = uStack_cc;
  uVar2 = uStack_d0;
  uVar10 = uStack_d4;
  puVar1 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar10,uVar2,uVar3,uVar4,uVar5,uVar6,&uStack_100,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 8) & 0x1f),0);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_100,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 8)) {
      iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_100,0);
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      goto LAB_000de17a;
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar11 == (int *)0x0) goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    UnityEngine.RaycastHit::get_point(&uStack_148,&uStack_100,0);
    UnityEngine.Vector3::get_up(&uStack_154,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_160,0,uStack_154,uStack_150,uStack_14c,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_16c,0,uStack_148,uStack_144,uStack_140,uStack_160,uStack_15c,uStack_158,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar8,uStack_16c,uStack_168,uStack_164,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    UnityEngine.Vector3::get_up(&uStack_178,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_184,&uStack_100,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_194,0,uStack_178,uStack_174,uStack_170,uStack_184,uStack_180,uStack_17c,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar8,uStack_194,uStack_190,uStack_18c,uStack_188,0);
  }
LAB_000de02a:
  if ((piVar11 != (int *)0x0) &&
     (iVar8 = UnityEngine.GameObject::get_transform(piVar11,0), iVar8 != 0)) {
    UnityEngine.Transform::get_position(&uStack_1a0,iVar8,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_up(&uStack_1ac,iVar8,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar8,0);
      if (iVar8 != 0) {
        Timer::SetTimer(iVar8,0x3f19999a,0,0);
        iVar9 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          (piVar11,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar12 + 0x2c);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar12 + 0x30);
          puVar1 = PTR_DAT_0127cb14;
          *(int *)(iVar9 + 0x18) = iVar8;
          *(undefined1 *)(iVar9 + 0x1c) = *(undefined1 *)(iVar12 + 0x54);
          iVar12 = *(int *)puVar1;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar12 = GameApp::GetInstance(0,0);
          if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
            iVar12 = GameMode::IsMultiPlayer(iVar12,0);
            if (iVar12 == 1) {
              uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar10,0x1a,uStack_1a0,uStack_19c,uStack_198,uStack_1ac,uStack_1a8,
                         uStack_1a4,0);
              iVar12 = *(int *)puVar1;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar12 = GameApp::GetInstance(0,0);
              if ((iVar12 == 0) || (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 == 0))
              goto LAB_000de17a;
              iVar12 = NetworkManager::SendRequest(iVar12,uVar10,0);
            }
            return iVar12;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar15 = func_0x00e899f0();
  *(int *)((int)uVar15 + 0x24) = (int)((ulonglong)uVar15 >> 0x20);
  return (int)uVar15;
}



// void TrackingGrenadeScript__CreatePoisonZone (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9c9c

void TrackingGrenadeScript::CreatePoisonZone(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uVar12;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cbfc == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127d3f8;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46c);
    *(undefined4 *)PTR_DAT_0127d3f8 = uVar10;
    cRam0141cbfc = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  piVar7 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  piVar11 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar7;
  }
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,piVar11,0);
  piVar11 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar11 = piVar7;
  }
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_000de17a;
  UnityEngine.Transform::get_position(&uStack_70,*(int *)(param_1 + 0x20),0);
  UnityEngine.Vector3::get_up(&uStack_7c,0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_88,0,uStack_7c,uStack_78,uStack_74,0x40000000,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_94,0,uStack_70,uStack_6c,uStack_68,uStack_88,uStack_84,uStack_80,0);
  UnityEngine.Vector3::get_down(&uStack_a0,0,0);
  UnityEngine.Ray::_ctor(&uStack_38,uStack_94,uStack_90,uStack_8c,uStack_a0,uStack_9c,uStack_98,0);
  uVar6 = uStack_24;
  uVar5 = uStack_28;
  uVar4 = uStack_2c;
  uVar3 = uStack_30;
  uVar2 = uStack_34;
  uVar10 = uStack_38;
  puVar1 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar10,uVar2,uVar3,uVar4,uVar5,uVar6,&uStack_64,0x41200000,
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 4) & 0x1f) |
                     1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 8) & 0x1f),0);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_64,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 8)) {
      iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_64,0);
      if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
      goto LAB_000de17a;
      iVar8 = UnityEngine.GameObject::get_layer(iVar8,0);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (piVar11 == (int *)0x0) goto LAB_000de17a;
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    UnityEngine.RaycastHit::get_point(&uStack_ac,&uStack_64,0);
    UnityEngine.Vector3::get_up(&uStack_b8,0,0);
    UnityEngine.Vector3::op_Multiply(&uStack_c4,0,uStack_b8,uStack_b4,uStack_b0,0x3d4ccccd,0);
    UnityEngine.Vector3::op_Addition
              (&uStack_d0,0,uStack_ac,uStack_a8,uStack_a4,uStack_c4,uStack_c0,uStack_bc,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_position(iVar8,uStack_d0,uStack_cc,uStack_c8,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    UnityEngine.Vector3::get_up(&uStack_dc,0,0);
    UnityEngine.RaycastHit::get_normal(&uStack_e8,&uStack_64,0);
    UnityEngine.Quaternion::FromToRotation
              (&uStack_f8,0,uStack_dc,uStack_d8,uStack_d4,uStack_e8,uStack_e4,uStack_e0,0);
    if (iVar8 == 0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(iVar8,uStack_f8,uStack_f4,uStack_f0,uStack_ec,0);
  }
LAB_000de02a:
  if ((piVar11 != (int *)0x0) &&
     (iVar8 = UnityEngine.GameObject::get_transform(piVar11,0), iVar8 != 0)) {
    UnityEngine.Transform::get_position(&uStack_104,iVar8,0);
    iVar8 = UnityEngine.GameObject::get_transform(piVar11,0);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_up(&uStack_110,iVar8,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor(iVar8,0);
      if (iVar8 != 0) {
        Timer::SetTimer(iVar8,0x3f19999a,0,0);
        iVar9 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          (piVar11,*(undefined4 *)PTR_DAT_0127d240);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1 + 0x30);
          puVar1 = PTR_DAT_0127cb14;
          *(int *)(iVar9 + 0x18) = iVar8;
          *(undefined1 *)(iVar9 + 0x1c) = *(undefined1 *)(param_1 + 0x54);
          iVar8 = *(int *)puVar1;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance(0,0);
          if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
            iVar8 = GameMode::IsMultiPlayer(iVar8,0);
            if (iVar8 == 1) {
              uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              PlayerFireRocketRequest::_ctor
                        (uVar10,0x1a,uStack_104,uStack_100,uStack_fc,uStack_110,uStack_10c,
                         uStack_108,0);
              iVar8 = *(int *)puVar1;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if ((iVar8 == 0) || (iVar8 = GameApp::GetNetworkManager(iVar8,0), iVar8 == 0))
              goto LAB_000de17a;
              NetworkManager::SendRequest(iVar8,uVar10,0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar12 = func_0x00e899f0();
  *(int *)((int)uVar12 + 0x24) = (int)((ulonglong)uVar12 >> 0x20);
  return;
}



// void TrackingGrenadeScript__set_GunType (TrackingGrenadeScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xda180

void TrackingGrenadeScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



