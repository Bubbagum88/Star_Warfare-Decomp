// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LocalPlayer___ctor (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x66c78

undefined4 LocalPlayer::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdb);
    *(undefined4 *)PTR_DAT_0127cc08 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c4a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127ccb4;
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x158) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x160) = uVar4;
  UnityEngine.Vector3::get_zero(&uStack_2c,0,0);
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc08);
  uVar3 = uStack_24;
  uVar2 = uStack_28;
  uVar4 = uStack_2c;
  System.Object::_ctor(iVar5,0);
  *(undefined4 *)(iVar5 + 8) = uVar4;
  *(undefined4 *)(iVar5 + 0xc) = uVar2;
  *(undefined4 *)(iVar5 + 0x10) = uVar3;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined1 *)(iVar5 + 0x1c) = 0;
  *(int *)(param_1 + 0x168) = iVar5;
  *(undefined4 *)(param_1 + 0x16c) = 1;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x170) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x174) = uVar4;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar4,0);
  *(undefined4 *)(param_1 + 0x178) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Player::_ctor(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
    uVar6 = func_0x00e899f0();
    iVar5 = (int)uVar6;
    System.Object::_ctor(iVar5,0);
    *(int *)(iVar5 + 8) = (int)((ulonglong)uVar6 >> 0x20);
    *(undefined4 *)(iVar5 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar5 + 0x10) = extraout_r3;
    *(undefined4 *)(iVar5 + 0x14) = uStack_2c;
    *(undefined4 *)(iVar5 + 0x18) = uStack_28;
    *(undefined1 *)(iVar5 + 0x1c) = (undefined1)uStack_24;
    return uStack_2c;
  }
  uVar4 = GameApp::GetUserState(iVar5,0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  return extraout_s0;
}



// void LocalPlayer__Init (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x671ec

/* WARNING: Removing unreachable block (ram,0x0006b922) */
/* WARNING: Removing unreachable block (ram,0x0006b92c) */
/* WARNING: Removing unreachable block (ram,0x0006ba7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LocalPlayer::Init(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *unaff_r6;
  int *piVar16;
  int *piVar17;
  int *unaff_r10;
  undefined8 uVar18;
  undefined4 uVar19;
  int *piVar20;
  int *piStack_570;
  int *piStack_56c;
  int *piStack_568;
  int *piStack_564;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 *puStack_554;
  int *piStack_550;
  int *piStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  int *piStack_53c;
  int *piStack_538;
  int *piStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  int *piStack_528;
  int *piStack_524;
  int *piStack_520;
  int *piStack_51c;
  int *piStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  int *piStack_50c;
  int *piStack_508;
  int *piStack_504;
  int *piStack_500;
  int *piStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  int *piStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  int *piStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  int *piStack_4cc;
  int *piStack_4c8;
  int *piStack_4c4;
  int *piStack_4c0;
  int *piStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  int *piStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  int *piStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  int *piStack_48c;
  int *piStack_488;
  int *piStack_484;
  int *piStack_480;
  int *piStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  int *piStack_470;
  int *piStack_46c;
  int *piStack_468;
  int *piStack_464;
  int *piStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  int *piStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  int *piStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  int *piStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  int *piStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  int *piStack_40c;
  int *piStack_408;
  int *piStack_404;
  int *piStack_400;
  int *piStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  int *piStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  int *piStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  int *piStack_3cc;
  int *piStack_3c8;
  int *piStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  int *piStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  int *piStack_38c;
  int *piStack_388;
  int *piStack_384;
  int *piStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  int *piStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  int *piStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int *piStack_34c;
  int *piStack_348;
  int *piStack_344;
  int *piStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int *piStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  int *piStack_30c;
  int *piStack_308;
  int *piStack_304;
  int *piStack_300;
  int *piStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int *piStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int *piStack_2cc;
  int *piStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  int *piStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int *piStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  int *piStack_220;
  int iStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  int *piStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  int *piStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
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
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int iStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4a8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    uVar6 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x11d);
    cRam0141c4a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar6;
  }
  Player::InitSkills(param_1);
  Player::Init(param_1);
  if (param_1[0x47] != 0) {
    InputController::Init(param_1[0x47],0);
    if (param_1[0x56] != 0) {
      Timer::SetTimer(param_1[0x56],0x3e4ccccd,0,0);
      if (param_1[0x57] != 0) {
        Timer::SetTimer(param_1[0x57],0x3f000000,0,0);
        if (param_1[0x58] != 0) {
          Timer::SetTimer(param_1[0x58],0x42700000,1,0);
          puVar1 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar7 = GameApp::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar7 = GameApp::GetNetworkManager(iVar7,0);
            param_1[0x59] = iVar7;
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = Lobby::GetInstance(0,0);
            if (iVar7 != 0) {
              iVar7 = Lobby::GetChannelID(iVar7,0);
              param_1[5] = iVar7;
              unaff_r10 = (int *)PTR_DAT_0127c980;
              iVar7 = *(int *)PTR_DAT_0127c980;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *unaff_r10;
              }
              uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar2 = PTR_DAT_0127cdb8;
              uVar6 = System.String::Concat(0,uVar6,*(undefined4 *)PTR_DAT_0127cdb8,0);
              func_0x00e97d5c(&uStack_28,10,param_1);
              (*(code *)*uStack_24)(uStack_28,uVar6,2);
              uVar6 = System.String::Concat
                                (0,**(undefined4 **)(*unaff_r10 + 0x50),*(undefined4 *)puVar2,0);
              func_0x00e97d5c(&uStack_28,10,param_1);
              (*(code *)*uStack_24)(uStack_28,uVar6,2);
              unaff_r6 = (int *)PTR_DAT_0127ca34;
              iVar7 = param_1[3];
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((iVar7 != 0) &&
                 (iVar7 = UnityEngine.Transform::FindChild
                                    (iVar7,*(undefined4 *)(*(int *)(*unaff_r6 + 0x50) + 0x24),0),
                 iVar7 != 0)) {
                iVar7 = UnityEngine.Transform::FindChild(iVar7,*(undefined4 *)PTR_DAT_0127cf34,0);
                iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
                if (iVar8 == 1) {
                  unaff_r6 = (int *)0x0;
                  UnityEngine.Vector3::get_zero(&uStack_34,0,0);
                  if (iVar7 == 0) goto LAB_0006b630;
                  piStack_38 = (int *)0x0;
                  UnityEngine.Transform::set_localPosition(iVar7,uStack_34,uStack_30,uStack_2c);
                }
                if (param_1[0x12] != 0) {
                  iVar7 = param_1[0x4a];
                  uVar6 = PlayerSkill::GetSkill(param_1[0x12],0);
                  uVar18 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
                  param_1[0x4a] = (int)uVar18 + iVar7;
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar7 = GameApp::GetInstance(0,0);
                  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                    iVar7 = GameMode::IsVSMode(iVar7,0);
                    iVar8 = param_1[0x4a];
                    if (iVar7 == 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar8 = VSMath::GetHpInVS(0,iVar8,0);
                      param_1[0x4a] = iVar8;
                    }
                    param_1[0x49] = iVar8;
                    if (param_1[0x12] != 0) {
                      iVar7 = PlayerSkill::GetSkill(param_1[0x12],2);
                      param_1[0x13] = iVar7;
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar7 = GameApp::GetInstance(0,0);
                      if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
                        iVar7 = GameMode::IsSingle(iVar7,0);
                        if (iVar7 == 1) {
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar7 = GameApp::GetInstance(0,0);
                          if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0))
                          goto LAB_0006b630;
                          GameWorld::CreateTeamSkills(iVar7,0);
                        }
                        if (param_1[0x5c] != 0) {
                          Timer::SetTimer(param_1[0x5c],0x3f800000,0,0);
                          if (param_1[0x5d] != 0) {
                            Timer::SetTimer(param_1[0x5d],0x41f00000,0,0);
                            if (param_1[0x5e] != 0) {
                              Timer::SetTimer(param_1[0x5e],0x3e800000,0,0);
                              if (param_1[10] != 0) {
                                iVar7 = UserState::get_Enegy(param_1[10],0);
                                if (499 < iVar7) {
                                  return;
                                }
                                if (param_1[10] != 0) {
                                  UserState::set_Enegy(param_1[10],500,0);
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
LAB_0006b630:
  iStack_e0 = func_0x00e899f0();
  puStack_3c = (undefined4 *)0x6b635;
  puStack_ac = auStack_160;
  puVar14 = (undefined4 *)(uint)bRam0141c510;
  iStack_b8 = iRam0006bad8 + 0x6b670;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam0006badc | 1) + 0x6b684;
  piStack_b4 = &iStack_40;
  iStack_40 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_d4);
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar6;
    bRam0141c510 = 1;
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  uStack_108 = 0;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  if (*(int *)(iStack_e0 + 0x48) != 0) {
    puStack_d0 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills();
    param_1 = (int *)0x0;
    piStack_150 = (int *)PTR_DAT_0127cb44;
    puStack_154 = (undefined4 *)PTR_DAT_0127cb78;
    puStack_13c = (undefined4 *)PTR_DAT_0127cad0;
    puStack_140 = (undefined4 *)PTR_DAT_0127cae4;
    puStack_144 = (undefined4 *)PTR_DAT_0127caf8;
    puStack_148 = (undefined4 *)PTR_DAT_0127c314;
    puStack_158 = (undefined4 *)PTR_DAT_0127cc98;
    iStack_d8 = 0;
    unaff_r10 = (int *)PTR_DAT_0127cb44;
LAB_0006b7e8:
    puVar4 = puStack_154;
    unaff_r6 = (int *)0xffffffff;
    puVar14 = &uStack_118;
    iVar7 = *unaff_r10;
    uStack_dc = 0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *unaff_r10;
    }
    if (iStack_d8 < *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
      if (*(int *)(iStack_e0 + 0x28) != 0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar7 = UserState::GetArmor(*(int *)(iStack_e0 + 0x28),iStack_d8,0);
        if (iVar7 != 0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          iVar7 = Armor::GetSkills(iVar7,0);
          if (iVar7 != 0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            piStack_14c = param_1;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar14,iVar7,*puVar4);
            uStack_f8 = uStack_118;
            uStack_f4 = uStack_114;
            uStack_f0 = uStack_110;
            uStack_ec = uStack_10c;
            while( true ) {
              puStack_d0 = (undefined4 *)0x3;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_f8,*puStack_13c);
              param_1 = piStack_14c;
              unaff_r10 = piStack_150;
              if (iVar7 != 1) break;
              puStack_d0 = (undefined4 *)0x4;
              uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_f8,*puStack_140);
              if (*(int *)(iStack_e0 + 0x48) == 0) {
                puStack_d0 = (undefined4 *)0x1;
                func_0x00e899f0(1,uVar6);
              }
              puStack_d0 = (undefined4 *)0x2;
              PlayerSkill::AddSkill();
            }
            unaff_r6 = (int *)0xffffffff;
            uStack_128 = uStack_f8;
            uStack_124 = uStack_f4;
            uStack_120 = uStack_f0;
            uStack_11c = uStack_ec;
            puStack_d0 = (undefined4 *)0xffffffff;
            iVar7 = func_0x00e91990(*puStack_144);
            if (iVar7 != 0) goto code_r0x0006b900;
          }
        }
      }
    }
    else {
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar8 = func_0x00e919f4(*puStack_158);
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar7 = System.Object::_ctor(iVar8,0);
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 8) = 0x1c;
        *(undefined4 *)(iVar8 + 0xc) = 0xbf666666;
        iVar7 = *(int *)(iStack_e0 + 0x28);
      }
      if (iVar8 != 0 && iVar7 != 0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        iVar7 = UserState::ArmorInOneCollection(iVar7,0);
        if (iVar7 != 1) goto LAB_0006ba80;
        if (*(int *)(iStack_e0 + 0x28) != 0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          iVar7 = UserState::GetArmor(*(int *)(iStack_e0 + 0x28),0,0);
          if (iVar7 != 0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            uVar6 = Armor::GetArmorGroupID(iVar7,0);
            if (*(int *)(iStack_e0 + 0x28) != 0) {
              puStack_d0 = (undefined4 *)0xffffffff;
              iVar7 = UserState::GetArmorRewards(*(int *)(iStack_e0 + 0x28),0);
              if (iVar7 != 0) {
                puStack_d0 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStack_e8,0x1f);
                puStack_d0 = (undefined4 *)0xffffffff;
                iVar7 = (*(code *)*puStack_e4)(uStack_e8,uVar6);
                if (iVar7 != 0) {
                  puStack_d0 = (undefined4 *)0xffffffff;
                  iVar7 = ArmorRewards::GetSkills(iVar7,0);
                  if (iVar7 != 0) {
                    puStack_d0 = (undefined4 *)0xffffffff;
                    piStack_14c = param_1;
                    System.Collections.Generic.List<Cookie>::GetEnumerator
                              (&uStack_108,iVar7,*puVar4);
                    while( true ) {
                      puStack_d0 = (undefined4 *)0x7;
                      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_108,*puStack_13c);
                      unaff_r6 = piStack_14c;
                      if (iVar7 != 1) break;
                      puStack_d0 = (undefined4 *)0x8;
                      uVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&uStack_108,*puStack_140);
                      if (*(int *)(iStack_e0 + 0x48) == 0) {
                        puStack_d0 = (undefined4 *)0x5;
                        func_0x00e899f0(5,uVar6);
                      }
                      puStack_d0 = (undefined4 *)0x6;
                      PlayerSkill::AddSkill();
                    }
                    puVar14 = (undefined4 *)0xffffffff;
                    uStack_138 = uStack_108;
                    uStack_134 = uStack_104;
                    uStack_130 = uStack_100;
                    uStack_12c = uStack_fc;
                    puStack_d0 = (undefined4 *)0xffffffff;
                    iVar7 = func_0x00e91990(*puStack_144);
                    if (iVar7 == 0) goto LAB_0006bab8;
                    puStack_d0 = (undefined4 *)0xffffffff;
                    func_0x00e97d9c(&uStack_e8,0,*puStack_148);
                    puStack_d0 = (undefined4 *)0xffffffff;
                    (*(code *)*puStack_e4)(uStack_e8);
LAB_0006ba80:
                    func_0x00e0bfa4(auStack_d4);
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
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006bab8:
  puStack_d0 = puVar14;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00047c54(unaff_r6);
  puStack_d0 = (undefined4 *)0xffffffff;
  iStack_1fc = func_0x00047c54(param_1);
  cVar3 = cRam0141c508;
  uStack_164 = 0x6bad7;
  ppiStack_1d4 = &piStack_168;
  puStack_1cc = (undefined1 *)&piStack_570;
  iStack_1d8 = _DAT_0006c8a8 + 0x6bb1e;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (_DAT_0006c8ac | 1) + 0x6bb32;
  piStack_168 = &iStack_40;
  puStack_3c = puVar14;
  piStack_38 = &iStack_40;
  func_0x00e0bfbc(auStack_1f4);
  if (cVar3 == '\0') {
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x11f);
    *(undefined4 *)PTR_DAT_0127cc5c = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x120);
    *(undefined4 *)PTR_DAT_0127cb60 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x121);
    *(undefined4 *)PTR_DAT_0127c970 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x122);
    *(undefined4 *)PTR_DAT_0127c974 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011d);
    *(undefined4 *)PTR_DAT_0127ca7c = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011e);
    *(undefined4 *)PTR_DAT_0127ca90 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x149);
    *(undefined4 *)PTR_DAT_0127cfe4 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14a);
    *(undefined4 *)PTR_DAT_0127cfe8 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14b);
    *(undefined4 *)PTR_DAT_0127cfec = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14c);
    *(undefined4 *)PTR_DAT_0127cff0 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14d);
    *(undefined4 *)PTR_DAT_0127cff4 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14e);
    *(undefined4 *)PTR_DAT_0127cff8 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14f);
    *(undefined4 *)PTR_DAT_0127cffc = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0xba);
    *(undefined4 *)PTR_DAT_0127cda8 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x150);
    *(undefined4 *)PTR_DAT_0127d000 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x151);
    *(undefined4 *)PTR_DAT_0127d004 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x152);
    *(undefined4 *)PTR_DAT_0127d008 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x153);
    *(undefined4 *)PTR_DAT_0127d00c = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x154);
    *(undefined4 *)PTR_DAT_0127d010 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x155);
    *(undefined4 *)PTR_DAT_0127d014 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x156);
    *(undefined4 *)PTR_DAT_0127d018 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x157);
    *(undefined4 *)PTR_DAT_0127d01c = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x158);
    *(undefined4 *)PTR_DAT_0127d020 = uVar6;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar6;
    cRam0141c508 = '\x01';
  }
  uVar6 = 0;
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar12 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar20 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar17 = &iStack_21c;
  uStack_24c = 0;
  uStack_22c = 0;
  iStack_21c = 0;
  uStack_23c = 0;
  uStack_25c = 0;
  piStack_1f0 = (int *)0xffffffff;
  uStack_258 = uVar19;
  piStack_254 = piVar12;
  piStack_250 = piVar20;
  uStack_248 = uVar19;
  piStack_244 = piVar12;
  piStack_240 = piVar20;
  uStack_238 = uVar19;
  piStack_234 = piVar12;
  piStack_230 = piVar20;
  uStack_228 = uVar19;
  piStack_224 = piVar12;
  piStack_220 = piVar20;
  uStack_218 = uVar19;
  piStack_214 = piVar12;
  piStack_210 = piVar20;
  iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc5c);
  *(undefined4 *)(iVar7 + 0xc) = 0x40400000;
  piStack_1f0 = (int *)0xffffffff;
  System.Object::_ctor(iVar7,0);
  puVar1 = PTR_DAT_0127c9ac;
  *(int *)(iStack_1fc + 0x148) = iVar7;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_1f0 = (int *)0xffffffff;
  iVar7 = AvatarBuilder::GetInstance();
  piVar9 = (int *)0xffffffff;
  if (iVar7 == 0) {
LAB_0006e03e:
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_0006e048:
    piStack_1f0 = piVar17;
    func_0x00e899f0();
LAB_0006e050:
    piStack_1f0 = piVar9;
    func_0x00e89c8c();
    piStack_1f0 = piVar9;
    func_0x00047c54();
    piStack_1f0 = (int *)0xffffffff;
    func_0x00047c54(piVar17);
LAB_0006e068:
    piStack_1f0 = unaff_r10;
    func_0x00e89c8c();
    piStack_1f0 = unaff_r10;
    func_0x00047c54();
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    piStack_1f0 = (int *)0xffffffff;
    iStack_1f8 = AvatarBuilder::ReBuildPlayerAvatar
                           (iVar7,*(undefined4 *)(iStack_1fc + 0x28),iStack_1fc);
    piStack_1f0 = (int *)0xffffffff;
    Player::SetGameObject(iStack_1fc,iStack_1f8);
    puVar1 = PTR_DAT_0127ccac;
    iVar7 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_1f0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    piStack_1f0 = (int *)0xffffffff;
    piVar9 = (int *)UnityEngine.GameObject::FindGameObjectWithTag
                              (0,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x14),0);
    if (iStack_1f8 == 0) goto LAB_0006e03e;
    piVar16 = (int *)0xffffffff;
    piStack_1f0 = (int *)0xffffffff;
    iVar7 = UnityEngine.GameObject::get_transform(iStack_1f8,0);
    if (piVar9 == (int *)0x0) goto LAB_0006e012;
    piStack_1f0 = (int *)0xffffffff;
    iVar8 = UnityEngine.GameObject::get_transform(piVar9,0);
    if (iVar8 == 0) goto LAB_0006e03e;
    piVar9 = (int *)0xffffffff;
    piStack_1f0 = (int *)0xffffffff;
    piVar16 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_268,iVar8,0);
    piVar13 = (int *)0x0;
    if (iVar7 == 0) goto LAB_0006e006;
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = (int *)0x0;
    UnityEngine.Transform::set_position(iVar7,uStack_268,uStack_264,uStack_260);
    piStack_1f0 = (int *)0xffffffff;
    UnityEngine.Object::set_name(iStack_1f8,*(undefined4 *)PTR_DAT_0127cfe0,0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
      if (*(int *)(iVar7 + 0x60) == 0) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = *(int *)puVar1;
    }
    piVar13 = (int *)0xffffffff;
    piStack_1f0 = (int *)0xffffffff;
    UnityEngine.GameObject::set_layer(iStack_1f8,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x14),0);
    if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0006e00c;
    piStack_1f0 = (int *)0xffffffff;
    iVar7 = UserState::GetBattleWeapons(*(int *)(iStack_1fc + 0x28),0);
    *(int *)(iStack_1fc + 0x20) = iVar7;
    if (iVar7 == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_278,iVar7,*(undefined4 *)PTR_DAT_0127cb70);
    iStack_21c = iStack_278;
    uStack_218 = uStack_274;
    piStack_214 = piStack_270;
    piStack_210 = piStack_26c;
    piStack_550 = (int *)PTR_DAT_0127cac8;
    piStack_54c = (int *)PTR_DAT_0127cadc;
    while( true ) {
      piStack_1f0 = (int *)0x4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_21c,*piStack_550);
      if (iVar7 != 1) break;
      piStack_1f0 = (int *)0x5;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_21c,*piStack_54c);
      if (iVar7 == 0) {
        piStack_1f0 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_1f0 = (int *)0x2;
      func_0x00e97d5c(&uStack_20c,0xc);
      piStack_1f0 = (int *)0x3;
      (*(code *)*puStack_208)(uStack_20c,iStack_1fc);
    }
    piVar17 = (int *)0x0;
    piVar9 = (int *)0x1;
    piVar16 = (int *)0xffffffff;
    iStack_288 = iStack_21c;
    uStack_284 = uStack_218;
    piStack_280 = piStack_214;
    piStack_27c = piStack_210;
    piStack_1f0 = (int *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar7 == 0) {
LAB_0006e012:
      piStack_1f0 = piVar16;
      func_0x00e899f0();
LAB_0006e018:
      piStack_1f0 = unaff_r10;
      func_0x00e899f0();
LAB_0006e020:
      *(int **)(iStack_1fc + 0xfc) = piVar17;
      goto LAB_0006e03e;
    }
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_204,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_1f0 = (int *)0xffffffff;
    (*(code *)*puStack_200)(uStack_204);
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_204,4,iStack_1fc);
    piStack_1f0 = (int *)0xffffffff;
    iVar7 = (*(code *)*puStack_200)(uStack_204);
    if (iVar7 == 1) {
      iVar7 = *(int *)(iStack_1fc + 0x28);
      if (*(int *)(iStack_1fc + 0x20) != 0) {
        piVar16 = (int *)0xffffffff;
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_204,0x1f);
        piStack_1f0 = (int *)0xffffffff;
        uVar10 = (*(code *)*puStack_200)(uStack_204,0);
        iVar8 = iStack_1fc;
        if (iVar7 != 0) {
          piStack_1f0 = (int *)0xffffffff;
          uVar10 = UserState::GetWeaponBagIndex(iVar7,uVar10,0);
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e97d5c(&uStack_204,0xf,iVar8);
          piStack_1f0 = (int *)0xffffffff;
          (*(code *)*puStack_200)(uStack_204,uVar10);
          goto LAB_0006c25c;
        }
        goto LAB_0006e012;
      }
      goto LAB_0006e03e;
    }
    if (*(int *)(iStack_1fc + 0x20) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_204,0x1f);
    piStack_1f0 = (int *)0xffffffff;
    uVar10 = (*(code *)*puStack_200)(uStack_204,0);
    piStack_1f0 = (int *)0xffffffff;
    Player::ChangeWeapon(iStack_1fc,uVar10);
LAB_0006c25c:
    *(undefined4 *)(iStack_1fc + 0x84) = 0;
    *(undefined4 *)(iStack_1fc + 0x88) = 0;
    piVar15 = (int *)PTR_DAT_0127cc68;
    *(undefined4 *)(iStack_1fc + 0x74) = uVar6;
    *(undefined4 *)(iStack_1fc + 0x78) = uVar19;
    *(int **)(iStack_1fc + 0x7c) = piVar12;
    *(int **)(iStack_1fc + 0x80) = piVar20;
    iVar7 = *piVar15;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      piStack_1f0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *piVar15;
    }
    *(undefined4 *)(iStack_1fc + 0x118) = **(undefined4 **)(iVar7 + 0x50);
    *(undefined4 *)(iStack_1fc + 0x128) = 0;
    *(undefined4 *)(iStack_1fc + 0x124) = 0;
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x28) == 0) goto LAB_0006e03e;
    piVar16 = (int *)0xffffffff;
    piStack_1f0 = (int *)0xffffffff;
    uVar5 = UserState::GetBagNum(*(int *)(iStack_1fc + 0x28),0);
    puVar1 = PTR_DAT_0127cb60;
    *(undefined1 *)(iStack_1fc + 0x30) = uVar5;
    piStack_1f0 = (int *)0xffffffff;
    uVar6 = func_0x00e919f4(*(undefined4 *)puVar1);
    piStack_1f0 = (int *)0xffffffff;
    InputController::_ctor(uVar6,0);
    *(undefined4 *)(iStack_1fc + 0x11c) = uVar6;
    *(undefined4 *)(iStack_1fc + 0x118) = **(undefined4 **)(*piVar15 + 0x50);
    piStack_1f0 = (int *)0xffffffff;
    Player::UpdateNearestPoint(iStack_1fc);
    if (*(int *)(iStack_1fc + 0x24) == 0) goto LAB_0006e012;
    piStack_1f0 = (int *)0xffffffff;
    Timer::SetTimer(*(int *)(iStack_1fc + 0x24),0x3f800000,0,0);
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),10);
    if (0.0 < fVar11) {
      piStack_1f0 = (int *)0xffffffff;
      Player::CreateDefent(iStack_1fc);
      if (*(int *)(iStack_1fc + 0x44) == 0) goto LAB_0006e03e;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iStack_1fc + 0x44),0x3f4ccccd,0,0);
    }
    piStack_1f0 = (int *)0xffffffff;
    piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfe4,0);
    piVar16 = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      piVar16 = piVar12;
    }
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x18);
    if (0.0 < fVar11) {
      param_1 = *(int **)(iStack_1fc + 100);
      unaff_r10 = piVar16;
      if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e03e;
      piVar17 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_294,*(int *)(iStack_1fc + 0xc),0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_2a0,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_298;
      piStack_56c = (int *)0x3f000000;
      piStack_568 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_2ac,0,uStack_2a0,uStack_29c);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_28c;
      piStack_56c = (int *)uStack_2ac;
      piStack_568 = (int *)uStack_2a8;
      piStack_564 = (int *)uStack_2a4;
      piStack_560 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_2b8,0,uStack_294,uStack_290);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Quaternion::get_identity(&piStack_2c8,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_2b0;
      piStack_56c = piStack_2c8;
      piStack_568 = piStack_2c4;
      piStack_564 = piStack_2c0;
      piStack_560 = piStack_2bc;
      uStack_55c = 0;
      piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar16,uStack_2b8,uStack_2b4);
      if (param_1 == (int *)0x0) goto LAB_0006e048;
      if (param_1[3] == 0) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c750;
      if (piVar9 == (int *)0x0) {
        piVar15 = (int *)0x0;
LAB_0006c4c2:
        param_1[4] = (int)piVar15;
        iVar7 = *(int *)(iStack_1fc + 100);
        piVar9 = piVar15;
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0xc) == 0) {
            piVar15 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar9 = piVar15;
          if (*(int *)(iVar7 + 0x10) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x10),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(int *)(iVar7 + 0xc) == 0) {
                piVar15 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar9 = piVar15;
              if (*(int *)(iVar7 + 0x10) != 0) {
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x10),0,0);
                goto LAB_0006c53e;
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      if ((*piVar9 != *(int *)PTR_DAT_0127c750) || (piVar9 == (int *)0x0)) {
LAB_0006c4b4:
        piVar15 = piVar9;
        if (*piVar9 != *(int *)puVar1) {
          piVar15 = (int *)0x0;
        }
        goto LAB_0006c4c2;
      }
      unaff_r10 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar9);
      if (iVar7 != 0) goto LAB_0006c4b4;
      goto LAB_0006e068;
    }
LAB_0006c53e:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    piStack_550 = piVar16;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x19);
    if (0.0 < fVar11) {
      param_1 = *(int **)(iStack_1fc + 100);
      if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e03e;
      unaff_r10 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      piVar17 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_2d4,*(int *)(iStack_1fc + 0xc),0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_2e0,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_2d8;
      piStack_56c = (int *)0x3f000000;
      piStack_568 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_2ec,0,uStack_2e0,uStack_2dc);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_2cc;
      piStack_56c = (int *)uStack_2ec;
      piStack_568 = (int *)uStack_2e8;
      piStack_564 = (int *)uStack_2e4;
      piStack_560 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_2f8,0,uStack_2d4,uStack_2d0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Quaternion::get_identity(&piStack_308,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_2f0;
      piStack_56c = piStack_308;
      piStack_568 = piStack_304;
      piStack_564 = piStack_300;
      piStack_560 = piStack_2fc;
      uStack_55c = 0;
      piVar9 = (int *)UnityEngine.Object::Instantiate(0,piStack_550,uStack_2f8,uStack_2f4);
      if (param_1 != (int *)0x0) {
        if ((uint)param_1[3] < 2) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar16 = (int *)PTR_DAT_0127c750;
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
          piVar16 = piStack_2f0;
        }
        else {
          if ((*piVar9 == *(int *)PTR_DAT_0127c750) && (piVar9 != (int *)0x0)) {
            unaff_r10 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar9);
            if (iVar7 == 0) goto LAB_0006e068;
          }
          if (*piVar9 != *piVar16) {
            piVar9 = (int *)0x0;
          }
        }
        unaff_r10 = (int *)0xffffffff;
        param_1[5] = (int)piVar9;
        iVar7 = *(int *)(iStack_1fc + 100);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            piVar9 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x14) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x14),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 2) {
                piVar9 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x14) != 0) {
                piVar13 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x14),0,0);
                piVar17 = (int *)0x3f800000;
                piStack_1f0 = (int *)0xffffffff;
                piStack_570 = (int *)0x3f800000;
                piStack_56c = (int *)0x0;
                UnityEngine.Color::_ctor(&uStack_22c,0,0,0);
                piStack_224 = (int *)0x3f800000;
                piVar9 = *(int **)(iStack_1fc + 100);
                if (piVar9 == (int *)0x0) goto LAB_0006e00c;
                if ((uint)piVar9[3] < 2) {
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (piVar9[5] != 0) {
                  piVar13 = (int *)0xffffffff;
                  piStack_1f0 = (int *)0xffffffff;
                  iVar7 = UnityEngine.GameObject::get_renderer(piVar9[5],0);
                  if (iVar7 == 0) goto LAB_0006e00c;
                  piStack_1f0 = (int *)0xffffffff;
                  piVar17 = (int *)0x0;
                  iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
                  piVar15 = piStack_220;
                  if (iVar7 != 0) {
                    piStack_1f0 = (int *)0xffffffff;
                    piStack_570 = piStack_224;
                    piStack_56c = piStack_220;
                    piStack_568 = (int *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar7,*(undefined4 *)PTR_DAT_0127c8a4,uStack_22c,uStack_228);
                    goto LAB_0006c77c;
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      goto LAB_0006e018;
    }
LAB_0006c77c:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x1e);
    if (0.0 < fVar11) {
      param_1 = *(int **)(iStack_1fc + 100);
      if (*(int *)(iStack_1fc + 0xc) != 0) {
        unaff_r10 = (int *)0xffffffff;
        piStack_1f0 = (int *)0xffffffff;
        piVar17 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_314,*(int *)(iStack_1fc + 0xc),0);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_320,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_318;
        piStack_56c = (int *)0x3f000000;
        piStack_568 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_32c,0,uStack_320,uStack_31c);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_30c;
        piStack_56c = (int *)uStack_32c;
        piStack_568 = (int *)uStack_328;
        piStack_564 = (int *)uStack_324;
        piStack_560 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_338,0,uStack_314,uStack_310);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_348,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_330;
        piStack_56c = piStack_348;
        piStack_568 = piStack_344;
        piStack_564 = piStack_340;
        piStack_560 = piStack_33c;
        uStack_55c = 0;
        piVar9 = (int *)UnityEngine.Object::Instantiate(0,piStack_550,uStack_338,uStack_334);
        if (param_1 == (int *)0x0) goto LAB_0006e018;
        if ((uint)param_1[3] < 3) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar16 = (int *)PTR_DAT_0127c750;
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
          piVar16 = piStack_330;
        }
        else {
          if ((*piVar9 == *(int *)PTR_DAT_0127c750) && (piVar9 != (int *)0x0)) {
            unaff_r10 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar9);
            if (iVar7 == 0) goto LAB_0006e068;
          }
          if (*piVar9 != *piVar16) {
            piVar9 = (int *)0x0;
          }
        }
        unaff_r10 = (int *)0xffffffff;
        param_1[6] = (int)piVar9;
        iVar7 = *(int *)(iStack_1fc + 100);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 3) {
            piVar9 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x18) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x18),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 3) {
                piVar9 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x18) != 0) {
                piVar13 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x18),0,0);
                piVar17 = (int *)0x3f800000;
                piStack_1f0 = (int *)0xffffffff;
                piStack_570 = (int *)0x3f800000;
                piStack_56c = (int *)0x0;
                UnityEngine.Color::_ctor(&uStack_23c,0,0,0);
                uStack_238 = 0x3f800000;
                piVar9 = *(int **)(iStack_1fc + 100);
                if (piVar9 == (int *)0x0) goto LAB_0006e00c;
                if ((uint)piVar9[3] < 3) {
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (piVar9[6] != 0) {
                  piVar13 = (int *)0xffffffff;
                  piStack_1f0 = (int *)0xffffffff;
                  iVar7 = UnityEngine.GameObject::get_renderer(piVar9[6],0);
                  if (iVar7 == 0) goto LAB_0006e00c;
                  piStack_1f0 = (int *)0xffffffff;
                  piVar17 = (int *)0x0;
                  iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
                  piVar15 = piStack_230;
                  if (iVar7 != 0) {
                    piStack_1f0 = (int *)0xffffffff;
                    piStack_570 = piStack_234;
                    piStack_56c = piStack_230;
                    piStack_568 = (int *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar7,*(undefined4 *)PTR_DAT_0127c8a4,uStack_23c,uStack_238);
                    goto LAB_0006c9c2;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006c9c2:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x1f);
    if (0.0 < fVar11) {
      param_1 = *(int **)(iStack_1fc + 100);
      if (*(int *)(iStack_1fc + 0xc) != 0) {
        unaff_r10 = (int *)0xffffffff;
        piStack_1f0 = (int *)0xffffffff;
        piVar17 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_354,*(int *)(iStack_1fc + 0xc),0);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_360,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_358;
        piStack_56c = (int *)0x3f000000;
        piStack_568 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_36c,0,uStack_360,uStack_35c);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_34c;
        piStack_56c = (int *)uStack_36c;
        piStack_568 = (int *)uStack_368;
        piStack_564 = (int *)uStack_364;
        piStack_560 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_378,0,uStack_354,uStack_350);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_388,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_370;
        piStack_56c = piStack_388;
        piStack_568 = piStack_384;
        piStack_564 = piStack_380;
        piStack_560 = piStack_37c;
        uStack_55c = 0;
        piVar9 = (int *)UnityEngine.Object::Instantiate(0,piStack_550,uStack_378,uStack_374);
        if (param_1 == (int *)0x0) goto LAB_0006e018;
        if ((uint)param_1[3] < 4) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar16 = (int *)PTR_DAT_0127c750;
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
          piVar16 = piStack_370;
        }
        else {
          if ((*piVar9 == *(int *)PTR_DAT_0127c750) && (piVar9 != (int *)0x0)) {
            unaff_r10 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar9);
            if (iVar7 == 0) goto LAB_0006e068;
          }
          if (*piVar9 != *piVar16) {
            piVar9 = (int *)0x0;
          }
        }
        unaff_r10 = (int *)0xffffffff;
        param_1[7] = (int)piVar9;
        iVar7 = *(int *)(iStack_1fc + 100);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 4) {
            piVar9 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x1c) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x1c),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 4) {
                piVar9 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x1c) != 0) {
                piVar13 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x1c),0,0);
                piVar17 = (int *)0x3f800000;
                piStack_1f0 = (int *)0xffffffff;
                piStack_570 = (int *)0x3f800000;
                piStack_56c = (int *)0x0;
                UnityEngine.Color::_ctor(&uStack_24c,0,0,0);
                uStack_24c = 0x3f800000;
                piStack_244 = (int *)0x3f800000;
                piVar9 = *(int **)(iStack_1fc + 100);
                if (piVar9 == (int *)0x0) goto LAB_0006e00c;
                if ((uint)piVar9[3] < 4) {
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (piVar9[7] != 0) {
                  piVar13 = (int *)0xffffffff;
                  piStack_1f0 = (int *)0xffffffff;
                  iVar7 = UnityEngine.GameObject::get_renderer(piVar9[7],0);
                  if (iVar7 == 0) goto LAB_0006e00c;
                  piStack_1f0 = (int *)0xffffffff;
                  piVar17 = (int *)0x0;
                  iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
                  piVar15 = piStack_240;
                  if (iVar7 != 0) {
                    piStack_1f0 = (int *)0xffffffff;
                    piStack_570 = piStack_244;
                    piStack_56c = piStack_240;
                    piStack_568 = (int *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar7,*(undefined4 *)PTR_DAT_0127c8a4,uStack_24c,uStack_248);
                    goto LAB_0006cc02;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006cc02:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x2f);
    if (0.0 < fVar11) {
      param_1 = *(int **)(iStack_1fc + 100);
      if (*(int *)(iStack_1fc + 0xc) != 0) {
        unaff_r10 = (int *)0xffffffff;
        piStack_1f0 = (int *)0xffffffff;
        piVar17 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_394,*(int *)(iStack_1fc + 0xc),0);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_3a0,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_398;
        piStack_56c = (int *)0x3f000000;
        piStack_568 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_3ac,0,uStack_3a0,uStack_39c);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_38c;
        piStack_56c = (int *)uStack_3ac;
        piStack_568 = (int *)uStack_3a8;
        piStack_564 = (int *)uStack_3a4;
        piStack_560 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_3b8,0,uStack_394,uStack_390);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_3c8,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_3b0;
        piStack_56c = piStack_3c8;
        piStack_568 = piStack_3c4;
        piStack_564 = piStack_3c0;
        piStack_560 = piStack_3bc;
        uStack_55c = 0;
        piVar9 = (int *)UnityEngine.Object::Instantiate(0,piStack_550,uStack_3b8,uStack_3b4);
        if (param_1 == (int *)0x0) goto LAB_0006e018;
        if ((uint)param_1[3] < 5) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar16 = (int *)PTR_DAT_0127c750;
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)0x0;
          piVar16 = piStack_3b0;
        }
        else {
          if ((*piVar9 == *(int *)PTR_DAT_0127c750) && (piVar9 != (int *)0x0)) {
            unaff_r10 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar9);
            if (iVar7 == 0) goto LAB_0006e068;
          }
          if (*piVar9 != *piVar16) {
            piVar9 = (int *)0x0;
          }
        }
        unaff_r10 = (int *)0xffffffff;
        param_1[8] = (int)piVar9;
        iVar7 = *(int *)(iStack_1fc + 100);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 5) {
            piVar9 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)(iVar7 + 0x20) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x20),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 5) {
                piVar9 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(iVar7 + 0x20) != 0) {
                piVar13 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x20),0,0);
                piVar17 = (int *)0x3f800000;
                piStack_1f0 = (int *)0xffffffff;
                piStack_570 = (int *)0x3f800000;
                piStack_56c = (int *)0x0;
                UnityEngine.Color::_ctor(&uStack_25c,0,0,0);
                uStack_25c = 0x3f800000;
                piStack_254 = (int *)0x3f800000;
                piVar9 = *(int **)(iStack_1fc + 100);
                if (piVar9 == (int *)0x0) goto LAB_0006e00c;
                if ((uint)piVar9[3] < 5) {
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89b48();
                  piStack_1f0 = (int *)0xffffffff;
                  func_0x00e89944();
                }
                if (piVar9[8] != 0) {
                  piVar13 = (int *)0xffffffff;
                  piStack_1f0 = (int *)0xffffffff;
                  iVar7 = UnityEngine.GameObject::get_renderer(piVar9[8],0);
                  if (iVar7 == 0) goto LAB_0006e00c;
                  piStack_1f0 = (int *)0xffffffff;
                  piVar17 = (int *)0x0;
                  iVar7 = UnityEngine.Renderer::get_material(iVar7,0);
                  piVar15 = piStack_250;
                  if (iVar7 != 0) {
                    piStack_1f0 = (int *)0xffffffff;
                    piStack_570 = piStack_254;
                    piStack_56c = piStack_250;
                    piStack_568 = (int *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar7,*(undefined4 *)PTR_DAT_0127c8a4,uStack_25c,uStack_258);
                    goto LAB_0006ce42;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006ce42:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x30);
    if (0.0 < fVar11) {
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127cfe8,0);
      piStack_1f0 = (int *)0xffffffff;
      piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfec,0);
      piVar17 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
        piVar17 = piVar12;
      }
      param_1 = *(int **)(iStack_1fc + 100);
      if (*(int *)(iStack_1fc + 0xc) != 0) {
        unaff_r10 = (int *)0xffffffff;
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_3d4,*(int *)(iStack_1fc + 0xc),0);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_3e0,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_3d8;
        piStack_56c = (int *)0x3f99999a;
        piStack_568 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_3ec,0,uStack_3e0,uStack_3dc);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_3cc;
        piStack_56c = (int *)uStack_3ec;
        piStack_568 = (int *)uStack_3e8;
        piStack_564 = (int *)uStack_3e4;
        piStack_560 = (int *)0x0;
        UnityEngine.Vector3::op_Addition(&uStack_3f8,0,uStack_3d4,uStack_3d0);
        piStack_1f0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_408,0,0);
        piStack_1f0 = (int *)0xffffffff;
        piStack_570 = piStack_3f0;
        piStack_56c = piStack_408;
        piStack_568 = piStack_404;
        piStack_564 = piStack_400;
        piStack_560 = piStack_3fc;
        uStack_55c = 0;
        piVar15 = (int *)UnityEngine.Object::Instantiate(0,piVar17,uStack_3f8,uStack_3f4);
        piVar9 = piVar15;
        if (param_1 == (int *)0x0) goto LAB_0006e018;
        if ((uint)param_1[3] < 6) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar16 = (int *)PTR_DAT_0127c750;
        if (piVar15 == (int *)0x0) {
          piVar15 = (int *)0x0;
          piVar16 = piStack_3f0;
        }
        else {
          if ((*piVar15 == *(int *)PTR_DAT_0127c750) && (piVar15 != (int *)0x0)) {
            unaff_r10 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar15);
            if (iVar7 == 0) goto LAB_0006e068;
          }
          if (*piVar15 != *piVar16) {
            piVar15 = (int *)0x0;
          }
        }
        unaff_r10 = (int *)0xffffffff;
        param_1[9] = (int)piVar15;
        iVar7 = *(int *)(iStack_1fc + 100);
        piVar9 = piVar15;
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 6) {
            piVar15 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89b48();
            piStack_1f0 = (int *)0xffffffff;
            func_0x00e89944();
          }
          piVar9 = piVar15;
          if (*(int *)(iVar7 + 0x24) != 0) {
            piVar13 = (int *)0xffffffff;
            piStack_1f0 = (int *)0xffffffff;
            iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x24),0);
            if (iVar7 == 0) goto LAB_0006e00c;
            piStack_1f0 = (int *)0xffffffff;
            UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
            iVar7 = *(int *)(iStack_1fc + 100);
            if (iVar7 != 0) {
              if (*(uint *)(iVar7 + 0xc) < 6) {
                piVar15 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_1f0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar9 = piVar15;
              if (*(int *)(iVar7 + 0x24) != 0) {
                piStack_1f0 = (int *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x24),0,0);
                goto LAB_0006d03c;
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006d03c:
    piVar9 = piVar15;
    if (*(int *)(iStack_1fc + 0x48) == 0) goto LAB_0006e03e;
    piStack_1f0 = (int *)0xffffffff;
    fVar11 = (float)PlayerSkill::GetSkill(*(int *)(iStack_1fc + 0x48),0x38);
    if (fVar11 <= 0.0) {
LAB_0006d266:
      piStack_1f0 = (int *)0xffffffff;
      piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cff4,0);
      unaff_r10 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar12;
      }
      piVar9 = piVar15;
      if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e03e;
      param_1 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      piVar17 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_478,*(int *)(iStack_1fc + 0xc),0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Quaternion::get_identity(&piStack_488,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_470;
      piStack_56c = piStack_488;
      piStack_568 = piStack_484;
      piStack_564 = piStack_480;
      piStack_560 = piStack_47c;
      uStack_55c = 0;
      piVar12 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_478,uStack_474);
      piVar9 = piStack_47c;
      if ((piVar12 == (int *)0x0) ||
         (piStack_54c = (int *)PTR_DAT_0127c750, *piVar12 != *(int *)PTR_DAT_0127c750))
      goto LAB_0006e020;
      *(int **)(iStack_1fc + 0xfc) = piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0006e03e;
      piVar13 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
      piVar16 = piStack_470;
      if (iVar7 == 0) goto LAB_0006e00c;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
      if (*(int *)(iStack_1fc + 0xfc) == 0) goto LAB_0006e03e;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iStack_1fc + 0xfc),0,0);
      piStack_1f0 = (int *)0xffffffff;
      piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cff8,0);
      unaff_r10 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *piStack_54c)) {
        unaff_r10 = piVar12;
      }
      if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e03e;
      param_1 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      piVar17 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_494,*(int *)(iStack_1fc + 0xc),0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_4a0,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_498;
      piStack_56c = (int *)0x3f800000;
      piStack_568 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_4ac,0,uStack_4a0,uStack_49c);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_48c;
      piStack_56c = (int *)uStack_4ac;
      piStack_568 = (int *)uStack_4a8;
      piStack_564 = (int *)uStack_4a4;
      piStack_560 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_4b8,0,uStack_494,uStack_490);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Quaternion::get_identity(&piStack_4c8,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_4b0;
      piStack_56c = piStack_4c8;
      piStack_568 = piStack_4c4;
      piStack_564 = piStack_4c0;
      piStack_560 = piStack_4bc;
      uStack_55c = 0;
      piVar12 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_4b8,uStack_4b4);
      piVar9 = piStack_4c0;
      if ((piVar12 == (int *)0x0) || (*piVar12 != *piStack_54c)) {
        *(undefined4 *)(iStack_1fc + 0xf8) = 0;
        goto LAB_0006e03e;
      }
      *(int **)(iStack_1fc + 0xf8) = piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0006e03e;
      piVar13 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
      piVar16 = piStack_4b0;
      if (iVar7 == 0) goto LAB_0006e00c;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
      if (*(int *)(iStack_1fc + 0xf8) == 0) goto LAB_0006e03e;
      unaff_r10 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      piVar17 = (int *)0x0;
      UnityEngine.GameObject::SetActive(*(int *)(iStack_1fc + 0xf8),0,0);
      if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e018;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_4d4,*(int *)(iStack_1fc + 0xc),0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_4e0,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_4d8;
      piStack_56c = (int *)0x3f000000;
      piStack_568 = (int *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_4ec,0,uStack_4e0,uStack_4dc);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_4cc;
      piStack_56c = (int *)uStack_4ec;
      piStack_568 = (int *)uStack_4e8;
      piStack_564 = (int *)uStack_4e4;
      piStack_560 = (int *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_4f8,0,uStack_4d4,uStack_4d0);
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Quaternion::get_identity(&piStack_508,0,0);
      piStack_1f0 = (int *)0xffffffff;
      piStack_570 = piStack_4f0;
      piStack_56c = piStack_508;
      piStack_568 = piStack_504;
      piStack_564 = piStack_500;
      piStack_560 = piStack_4fc;
      uStack_55c = 0;
      piVar12 = (int *)UnityEngine.Object::Instantiate(0,piStack_550,uStack_4f8,uStack_4f4);
      piVar9 = piStack_4f0;
      if ((piVar12 == (int *)0x0) || (*piVar12 != *piStack_54c)) {
        *(undefined4 *)(iStack_1fc + 0x70) = 0;
        goto LAB_0006e03e;
      }
      *(int **)(iStack_1fc + 0x70) = piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0006e03e;
      piVar13 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      iVar7 = UnityEngine.GameObject::get_transform(piVar12,0);
      piVar16 = piStack_500;
      if (iVar7 == 0) goto LAB_0006e00c;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
      if (*(int *)(iStack_1fc + 0x70) == 0) goto LAB_0006e03e;
      unaff_r10 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(*(int *)(iStack_1fc + 0x70),0,0);
      piVar17 = (int *)PTR_DAT_0127ccb4;
      piVar9 = *(int **)(iStack_1fc + 0x68);
      piVar12 = (int *)0x4;
      do {
        piVar16 = piVar12;
        piStack_1f0 = (int *)0xffffffff;
        puVar14 = (undefined4 *)func_0x00e919f4(*piVar17);
        piStack_1f0 = (int *)0xffffffff;
        Timer::_ctor(puVar14,0);
        if (piVar9 == (int *)0x0) goto LAB_0006e03e;
        param_1 = piVar16 + -1;
        if ((int *)piVar9[3] <= param_1) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar14 != (undefined4 *)0x0) {
          piStack_1f0 = (int *)0xffffffff;
          iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar14);
          if (iVar7 != 0) goto LAB_0006d5ac;
LAB_0006dff6:
          piVar13 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89c8c();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00047c54();
          goto LAB_0006e006;
        }
LAB_0006d5ac:
        piVar9[(int)piVar16] = (int)puVar14;
        piVar9 = *(int **)(iStack_1fc + 0x6c);
        piStack_1f0 = (int *)0xffffffff;
        puVar14 = (undefined4 *)func_0x00e919f4(*piVar17);
        piStack_1f0 = (int *)0xffffffff;
        Timer::_ctor(puVar14,0);
        if (piVar9 == (int *)0x0) goto LAB_0006e03e;
        if ((int *)piVar9[3] <= param_1) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar14 != (undefined4 *)0x0) {
          piStack_1f0 = (int *)0xffffffff;
          iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar14);
          if (iVar7 == 0) goto LAB_0006dff6;
        }
        piVar9[(int)piVar16] = (int)puVar14;
        piVar9 = *(int **)(iStack_1fc + 0x68);
        piVar12 = (int *)((int)piVar16 + 1);
      } while ((int)((int)piVar16 + -3) < 10);
      if (piVar9 == (int *)0x0) goto LAB_0006e03e;
      if (piVar9[3] == 0) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar12 = piVar9 + 4;
      if (*piVar12 == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*piVar12,0x41200000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(int *)(iVar7 + 0xc) == 0) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x10) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x10),0x41f00000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 2) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x14) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x14),0x41f00000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 2) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x14) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x14),0x42b40000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 3) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x18) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x18),0x40a00000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 3) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x18) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x18),0x42200000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 4) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x1c),0x41700000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 4) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x1c) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x1c),0x42c80000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 5) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x20) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x20),0x41200000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 5) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x20) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x20),0x42f00000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 6) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x24),0x41200000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 6) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x24) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x24),0x425c0000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 7) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x28) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x28),0x3f800000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 7) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x28) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x28),0x42700000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 8) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x2c) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x2c),0x3f800000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 8) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x2c) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x2c),0x41f00000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 9) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x30) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x30),0x41200000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 9) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x30) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x30),0x42700000,1,0);
      iVar7 = *(int *)(iStack_1fc + 0x68);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 10) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x34) == 0) goto LAB_0006e03e;
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x34),0x3f800000,0,0);
      iVar7 = *(int *)(iStack_1fc + 0x6c);
      piVar13 = (int *)0x0;
      if (iVar7 == 0) goto LAB_0006e006;
      if (*(uint *)(iVar7 + 0xc) < 10) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar9 = (int *)0xffffffff;
      if (*(int *)(iVar7 + 0x34) == 0) goto LAB_0006e03e;
      piVar13 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iVar7 + 0x34),0x42b40000,1,0);
      if (*(int *)(iStack_1fc + 0x90) == 0) goto LAB_0006e00c;
      piStack_1f0 = (int *)0xffffffff;
      Timer::SetTimer(*(int *)(iStack_1fc + 0x90),0x40400000,0,0);
      piStack_1f0 = (int *)0xffffffff;
      uVar6 = UnityEngine.GameObject::GetComponent(iStack_1f8,*(undefined4 *)PTR_DAT_0127cffc,0);
      piStack_1f0 = (int *)0xffffffff;
      iVar7 = func_0x00055ca4(uVar6,*(undefined4 *)PTR_DAT_0127ccbc);
      if (iVar7 == 0) goto LAB_0006e03e;
      piVar17 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      uVar6 = UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127cda8,0);
      puVar1 = PTR_DAT_0127d000;
      *(undefined4 *)(iStack_1fc + 0x50) = uVar6;
      piStack_1f0 = (int *)0xffffffff;
      uVar6 = UnityEngine.Transform::Find(iVar7,*(undefined4 *)puVar1,0);
      puVar1 = PTR_DAT_0127d004;
      *(undefined4 *)(iStack_1fc + 0x54) = uVar6;
      piStack_1f0 = (int *)0xffffffff;
      uVar6 = UnityEngine.Transform::Find(iVar7,*(undefined4 *)puVar1,0);
      puVar1 = PTR_DAT_0127c970;
      *(undefined4 *)(iStack_1fc + 0x58) = uVar6;
      uVar6 = *(undefined4 *)puVar1;
      piStack_1f0 = (int *)0xffffffff;
      func_0x00e87108(uVar6);
      piStack_1f0 = (int *)0xffffffff;
      param_1 = (int *)func_0x00e860a0(uVar6,2);
      piStack_1f0 = (int *)0xffffffff;
      piStack_550 = (int *)UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d008,0);
      piStack_1f0 = (int *)0xffffffff;
      unaff_r10 = (int *)UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d00c,0);
      piStack_1f0 = (int *)0xffffffff;
      piVar9 = (int *)UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d010,0);
      puStack_554 = (undefined4 *)PTR_DAT_0127c974;
      piStack_1f0 = (int *)0xffffffff;
      puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c974);
      piStack_1f0 = (int *)0xffffffff;
      System.Object::_ctor(puVar14,0);
      puVar14[2] = piStack_550;
      puVar14[3] = unaff_r10;
      puVar14[4] = piVar9;
      if (param_1 == (int *)0x0) goto LAB_0006e048;
      if (param_1[3] == 0) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      if (puVar14 == (undefined4 *)0x0) {
LAB_0006dc40:
        param_1[4] = (int)puVar14;
        piStack_1f0 = (int *)0xffffffff;
        piVar17 = (int *)UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d014,0);
        piStack_1f0 = (int *)0xffffffff;
        unaff_r10 = (int *)UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d018,0);
        piStack_1f0 = (int *)0xffffffff;
        uVar6 = UnityEngine.Transform::Find(iVar7,*(undefined4 *)PTR_DAT_0127d01c,0);
        piStack_1f0 = (int *)0xffffffff;
        puVar14 = (undefined4 *)func_0x00e919f4(*puStack_554);
        piStack_1f0 = (int *)0xffffffff;
        System.Object::_ctor(puVar14,0);
        puVar14[2] = piVar17;
        puVar14[3] = unaff_r10;
        puVar14[4] = uVar6;
        if ((uint)param_1[3] < 2) {
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar14 != (undefined4 *)0x0) {
          piVar9 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          iVar7 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*puVar14);
          if (iVar7 == 0) goto LAB_0006e050;
        }
        piVar9 = (int *)0xffffffff;
        param_1[5] = (int)puVar14;
        puVar1 = PTR_DAT_0127d020;
        *(int **)(iStack_1fc + 0x5c) = param_1;
        piStack_1f0 = (int *)0xffffffff;
        piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)puVar1,0);
        unaff_r10 = (int *)0x0;
        if ((piVar12 != (int *)0x0) && (*piVar12 == *piStack_54c)) {
          unaff_r10 = piVar12;
        }
        if (*(int *)(iStack_1fc + 0xc) != 0) {
          param_1 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          piVar17 = (int *)0x0;
          UnityEngine.Transform::get_position(&uStack_514,*(int *)(iStack_1fc + 0xc),0);
          piStack_1f0 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_524,0,0);
          piStack_1f0 = (int *)0xffffffff;
          piStack_570 = piStack_50c;
          piStack_56c = piStack_524;
          piStack_568 = piStack_520;
          piStack_564 = piStack_51c;
          piStack_560 = piStack_518;
          uStack_55c = 0;
          piVar12 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_514,uStack_510);
          piVar9 = piStack_51c;
          if ((piVar12 == (int *)0x0) || (*piVar12 != *piStack_54c)) {
            *(undefined4 *)(iStack_1fc + 0xc0) = 0;
          }
          else {
            *(int **)(iStack_1fc + 0xc0) = piVar12;
            if (piVar12 != (int *)0x0) {
              piVar16 = (int *)0xffffffff;
              piStack_1f0 = (int *)0xffffffff;
              piVar17 = (int *)0x0;
              unaff_r10 = (int *)UnityEngine.GameObject::get_transform(piVar12,0);
              if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e012;
              piStack_1f0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_530,*(int *)(iStack_1fc + 0xc),0);
              piStack_1f0 = (int *)0xffffffff;
              UnityEngine.Vector3::get_up(&piStack_53c,0,0);
              piStack_1f0 = (int *)0xffffffff;
              piStack_570 = piStack_528;
              piStack_56c = piStack_53c;
              piStack_568 = piStack_538;
              piStack_564 = piStack_534;
              piStack_560 = (int *)0x0;
              UnityEngine.Vector3::op_Addition(&uStack_548,0,uStack_530,uStack_52c);
              piVar9 = piStack_538;
              if (unaff_r10 != (int *)0x0) {
                piVar9 = (int *)0xffffffff;
                piStack_1f0 = (int *)0xffffffff;
                piStack_570 = (int *)0x0;
                UnityEngine.Transform::set_position(unaff_r10,uStack_548,uStack_544,uStack_540);
                piVar13 = piStack_534;
                if (*(int *)(iStack_1fc + 0xc0) == 0) {
LAB_0006e006:
                  piStack_1f0 = piVar9;
                  func_0x00e899f0();
                  goto LAB_0006e00c;
                }
                piStack_1f0 = (int *)0xffffffff;
                iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iStack_1fc + 0xc0),0);
                if (iVar7 != 0) {
                  piVar13 = (int *)0xffffffff;
                  piStack_1f0 = (int *)0xffffffff;
                  UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
                  if (*(int *)(iStack_1fc + 0xc0) == 0) goto LAB_0006e00c;
                  piStack_1f0 = (int *)0xffffffff;
                  UnityEngine.GameObject::SetActiveRecursively(*(int *)(iStack_1fc + 0xc0),0,0);
                  piVar9 = (int *)PTR_DAT_0127ca34;
                  piVar13 = *(int **)(iStack_1fc + 0xc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                    piStack_1f0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  if (piVar13 != (int *)0x0) {
                    iVar7 = *piVar9;
                    piVar9 = (int *)0xffffffff;
                    piStack_1f0 = (int *)0xffffffff;
                    iVar7 = UnityEngine.Transform::FindChild
                                      (piVar13,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x24),0);
                    if (iVar7 == 0) goto LAB_0006e006;
                    piStack_1f0 = (int *)0xffffffff;
                    iVar7 = UnityEngine.Transform::FindChild
                                      (iVar7,*(undefined4 *)PTR_DAT_0127cf34,0);
                    if (iVar7 != 0) {
                      piVar16 = (int *)0xffffffff;
                      piStack_1f0 = (int *)0xffffffff;
                      piVar9 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                (iVar7,*(undefined4 *)PTR_DAT_0127ca7c);
                      piStack_1f0 = (int *)0xffffffff;
                      iVar8 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
                      if (iVar8 == 1) {
                        if (piVar9 == (int *)0x0) goto LAB_0006e03e;
                        piVar9[4] = iStack_1fc;
                      }
                      piStack_1f0 = (int *)0xffffffff;
                      uVar6 = UnityEngine.Component::GetComponent<GUILayer>
                                        (iVar7,*(undefined4 *)PTR_DAT_0127ca90);
                      *(undefined4 *)(iStack_1fc + 0x104) = uVar6;
                      if (*(int *)(iStack_1fc + 0x28) != 0) {
                        piVar9 = (int *)0xffffffff;
                        piStack_1f0 = (int *)0xffffffff;
                        piVar13 = (int *)0x0;
                        uVar6 = UserState::get_Enegy(*(int *)(iStack_1fc + 0x28),0);
                        *(undefined4 *)(iStack_1fc + 0x9c) = uVar6;
                        *(undefined1 *)(iStack_1fc + 300) = 1;
                        *(undefined1 *)(iStack_1fc + 0x134) = 0;
                        *(undefined1 *)(iStack_1fc + 0x140) = 0;
                        if (*(int *)(iStack_1fc + 0xe0) == 0) goto LAB_0006e006;
                        piStack_1f0 = (int *)0xffffffff;
                        Timer::SetTimer(*(int *)(iStack_1fc + 0xe0),0x3e99999a,0,0);
                        *(undefined4 *)(iStack_1fc + 0x14c) = 0x3f800000;
                        *(undefined1 *)(iStack_1fc + 0xe8) = 0;
                        if (*(int *)(iStack_1fc + 0xec) != 0) {
                          piVar13 = (int *)0xffffffff;
                          piStack_1f0 = (int *)0xffffffff;
                          Timer::SetTimer(*(int *)(iStack_1fc + 0xec),0x40400000,1,0);
                          if (*(int *)(iStack_1fc + 0xf0) != 0) {
                            piStack_1f0 = (int *)0xffffffff;
                            Timer::SetTimer(*(int *)(iStack_1fc + 0xf0),0x40a00000,1,0);
                            if (*(int *)(iStack_1fc + 0x108) == 0) goto LAB_0006e03e;
                            piVar13 = (int *)0xffffffff;
                            piStack_1f0 = (int *)0xffffffff;
                            func_0x00e97d5c(&uStack_204,0x1f);
                            piStack_1f0 = (int *)0xffffffff;
                            (*(code *)*puStack_200)(uStack_204);
                            if (*(int *)(iStack_1fc + 0x10c) != 0) {
                              piStack_1f0 = (int *)0xffffffff;
                              func_0x00e97d5c(&uStack_204,0x1f);
                              piStack_1f0 = (int *)0xffffffff;
                              (*(code *)*puStack_200)(uStack_204);
                              *(undefined1 *)(iStack_1fc + 0x154) = 0;
                              func_0x00e0bfa4(auStack_1f4);
                              return;
                            }
                          }
LAB_0006e00c:
                          piStack_1f0 = piVar13;
                          func_0x00e899f0();
                          goto LAB_0006e012;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      piVar9 = (int *)0xffffffff;
      piStack_1f0 = (int *)0xffffffff;
      iVar8 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*puVar14);
      if (iVar8 != 0) goto LAB_0006dc40;
      goto LAB_0006e050;
    }
    piStack_1f0 = (int *)0xffffffff;
    piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cff0,0);
    piStack_54c = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      piStack_54c = piVar12;
    }
    piVar17 = *(int **)(iStack_1fc + 100);
    if (*(int *)(iStack_1fc + 0xc) == 0) goto LAB_0006e03e;
    param_1 = (int *)0xffffffff;
    piStack_1f0 = (int *)0xffffffff;
    unaff_r10 = (int *)0x0;
    UnityEngine.Transform::get_position(&uStack_414,*(int *)(iStack_1fc + 0xc),0);
    piStack_1f0 = (int *)0xffffffff;
    UnityEngine.Vector3::get_up(&uStack_420,0,0);
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = piStack_418;
    piStack_56c = (int *)0x3f000000;
    piStack_568 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_42c,0,uStack_420,uStack_41c);
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = piStack_40c;
    piStack_56c = (int *)uStack_42c;
    piStack_568 = (int *)uStack_428;
    piStack_564 = (int *)uStack_424;
    piStack_560 = (int *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_438,0,uStack_414,uStack_410);
    piStack_1f0 = (int *)0xffffffff;
    UnityEngine.Vector3::get_right(&uStack_444,0,0);
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = piStack_43c;
    piStack_56c = (int *)0x3d8f5c29;
    piStack_568 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_450,0,uStack_444,uStack_440);
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = piStack_430;
    piStack_56c = (int *)uStack_450;
    piStack_568 = (int *)uStack_44c;
    piStack_564 = (int *)uStack_448;
    piStack_560 = (int *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_45c,0,uStack_438,uStack_434);
    piStack_1f0 = (int *)0xffffffff;
    UnityEngine.Quaternion::get_identity(&piStack_46c,0,0);
    piStack_1f0 = (int *)0xffffffff;
    piStack_570 = piStack_454;
    piStack_56c = piStack_46c;
    piStack_568 = piStack_468;
    piStack_564 = piStack_464;
    piStack_560 = piStack_460;
    uStack_55c = 0;
    piVar15 = (int *)UnityEngine.Object::Instantiate(0,piStack_54c,uStack_45c,uStack_458);
    if (piVar17 != (int *)0x0) {
      if ((uint)piVar17[3] < 9) {
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89b48();
        piStack_1f0 = (int *)0xffffffff;
        func_0x00e89944();
      }
      piVar16 = (int *)PTR_DAT_0127c750;
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)0x0;
        piVar16 = piStack_454;
      }
      else {
        if ((*piVar15 == *(int *)PTR_DAT_0127c750) && (piVar15 != (int *)0x0)) {
          param_1 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          iVar7 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*piVar15);
          if (iVar7 == 0) goto LAB_0006e08a;
        }
        if (*piVar15 != *piVar16) {
          piVar15 = (int *)0x0;
        }
      }
      param_1 = (int *)0xffffffff;
      piVar17[0xc] = (int)piVar15;
      iVar7 = *(int *)(iStack_1fc + 100);
      piVar9 = piVar15;
      if (iVar7 != 0) {
        if (*(uint *)(iVar7 + 0xc) < 9) {
          piVar15 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89b48();
          piStack_1f0 = (int *)0xffffffff;
          func_0x00e89944();
        }
        piVar9 = piVar15;
        if (*(int *)(iVar7 + 0x30) != 0) {
          piVar13 = (int *)0xffffffff;
          piStack_1f0 = (int *)0xffffffff;
          iVar7 = UnityEngine.GameObject::get_transform(*(int *)(iVar7 + 0x30),0);
          if (iVar7 == 0) goto LAB_0006e00c;
          piStack_1f0 = (int *)0xffffffff;
          UnityEngine.Transform::set_parent(iVar7,*(undefined4 *)(iStack_1fc + 0xc),0);
          iVar7 = *(int *)(iStack_1fc + 100);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 9) {
              piVar15 = (int *)0xffffffff;
              piStack_1f0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_1f0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar9 = piVar15;
            if (*(int *)(iVar7 + 0x30) != 0) {
              piStack_1f0 = (int *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(*(int *)(iVar7 + 0x30),0,0);
              goto LAB_0006d266;
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
  }
  piStack_1f0 = param_1;
  func_0x00e899f0();
LAB_0006e08a:
  piStack_1f0 = param_1;
  func_0x00e89c8c();
  piStack_1f0 = param_1;
  uVar18 = func_0x00047c54();
  *(int *)((int)uVar18 + 0x14) = (int)((ulonglong)uVar18 >> 0x20);
  return;
code_r0x0006b900:
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_e8,0,*puStack_148);
  puStack_d0 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_e4)(uStack_e8);
  iStack_d8 = iStack_d8 + 1;
  goto LAB_0006b7e8;
}



// void LocalPlayer__PowerUp (LocalPlayer_o* __this, bool enable, int32_t initialSkillIndex, const MethodInfo* method);
// RVA 0x6a0b8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ****** LocalPlayer::PowerUp(int param_1,int param_2,int *******param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int ******ppppppiVar5;
  uint uVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int *****pppppiVar12;
  undefined4 ******ppppppuVar13;
  int *****pppppiVar14;
  int iVar15;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int *piVar16;
  int extraout_r1_02;
  undefined4 uVar17;
  undefined4 extraout_r1_03;
  int ******extraout_r2;
  undefined4 *****pppppuVar18;
  code *pcVar19;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar20;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 *******unaff_r4;
  int ****ppppiVar21;
  int ******ppppppiVar22;
  undefined8 *puVar23;
  int ******unaff_r5;
  int ******ppppppiVar24;
  int *******unaff_r6;
  undefined4 *******unaff_r7;
  int *******unaff_r8;
  int ******ppppppiVar25;
  int *******unaff_r10;
  int *******pppppppiVar26;
  int ******ppppppiVar27;
  int ******unaff_r11;
  int ******unaff_lr;
  bool bVar28;
  undefined4 ****extraout_s0;
  undefined4 ****ppppuVar29;
  undefined8 uVar30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  longlong lVar32;
  double dVar33;
  int ******ppppppiStack_3d0;
  int *******pppppppiStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  int *******pppppppiStack_3c0;
  int ******ppppppiStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  int *******pppppppiStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  int *******pppppppiStack_398;
  int ******ppppppiStack_394;
  undefined4 uStack_390;
  int *******pppppppiStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  int *******pppppppiStack_370;
  int *******pppppppiStack_36c;
  int ******ppppppiStack_368;
  undefined *puStack_364;
  int *******pppppppiStack_360;
  int *******pppppppiStack_35c;
  undefined4 *******pppppppuStack_358;
  undefined4 uStack_354;
  int *******pppppppiStack_350;
  int *******pppppppiStack_34c;
  int *******pppppppiStack_348;
  int *******pppppppiStack_344;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  int *******pppppppiStack_334;
  int ******ppppppiStack_330;
  int *******pppppppiStack_32c;
  undefined *puStack_328;
  int *******pppppppiStack_324;
  int *******pppppppiStack_320;
  int *******pppppppiStack_31c;
  int *******pppppppiStack_318;
  int ******ppppppiStack_314;
  int *******pppppppiStack_310;
  undefined4 uStack_30c;
  int *******pppppppiStack_308;
  int ******ppppppiStack_304;
  int *******pppppppiStack_300;
  undefined8 uStack_2fc;
  undefined4 uStack_2f4;
  int *******pppppppiStack_2f0;
  int *******pppppppiStack_2ec;
  int *******pppppppiStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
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
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  int *******pppppppiStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int *******pppppppiStack_258;
  undefined8 uStack_254;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int ******ppppppiStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int *******pppppppiStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int *******pppppppiStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *******pppppppiStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int *******pppppppiStack_204;
  int *******pppppppiStack_200;
  int ******ppppppiStack_1fc;
  int *******pppppppiStack_1f8;
  int *******pppppppiStack_1f4;
  int ******ppppppiStack_1f0;
  int *******pppppppiStack_1ec;
  int *******pppppppiStack_1e8;
  int *******pppppppiStack_1e4;
  undefined4 *******pppppppuStack_1e0;
  undefined4 uStack_1dc;
  int *******pppppppiStack_1d8;
  int *******pppppppiStack_1d4;
  int *******pppppppiStack_1d0;
  int *******pppppppiStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  int ******ppppppiStack_1bc;
  int *******pppppppiStack_1b8;
  int *******pppppppiStack_1b4;
  int ******ppppppiStack_1b0;
  int *******pppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int *******pppppppiStack_1a0;
  int *******pppppppiStack_19c;
  int *******pppppppiStack_198;
  undefined4 uStack_194;
  int *******pppppppiStack_190;
  int *******pppppppiStack_18c;
  int *******pppppppiStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  int ******ppppppiStack_178;
  int *******pppppppiStack_174;
  int *******pppppppiStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int ******ppppppiStack_160;
  int iStack_15c;
  int iStack_158;
  int ******ppppppiStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int ******ppppppiStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int ******ppppppiStack_124;
  int *******pppppppiStack_120;
  int *******pppppppiStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int *******pppppppiStack_10c;
  int *******pppppppiStack_108;
  int *******pppppppiStack_104;
  int *******pppppppiStack_100;
  int *******pppppppiStack_fc;
  int *******pppppppiStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *******pppppppiStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *******pppppppiStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int ******ppppppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *******pppppppiStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *******pppppppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *******pppppppiStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *******pppppppiStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_84;
  int *******pppppppiStack_80;
  int *******pppppppiStack_7c;
  undefined4 *******pppppppuStack_68;
  int *******pppppppiStack_64;
  undefined4 *******pppppppuStack_60;
  undefined4 *******pppppppuStack_54;
  int ******ppppppiStack_50;
  undefined4 *******pppppppuStack_4c;
  int ******ppppppiStack_48;
  int iStack_44;
  undefined4 ******ppppppuStack_40;
  int *******pppppppiStack_3c;
  undefined4 *****pppppuStack_38;
  undefined4 ******ppppppuStack_34;
  undefined4 uStack_30;
  int aiStack_2c [4];
  
  pppppppiVar26 = unaff_r10;
  if (cRam0141c4ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xde);
    *(undefined4 *)PTR_DAT_0127cc20 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    pppppppiVar26 = (int *******)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x131);
    *(undefined4 *)PTR_DAT_0127cf84 = uVar3;
    uVar3 = func_0x00e8f1d0(0x132);
    *(undefined4 *)PTR_DAT_0127cf88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x133);
    *(undefined4 *)PTR_DAT_0127cf8c = uVar3;
    uVar3 = func_0x00e8f1d0(0x134);
    *(undefined4 *)PTR_DAT_0127cf90 = uVar3;
    uVar3 = func_0x00e8f1d0(0x135);
    cRam0141c4ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cf94 = uVar3;
  }
  Player::PowerUp(param_1,param_2,param_3);
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) {
LAB_0006e49a:
    uVar31 = func_0x00e899f0();
    unaff_r8 = (int *******)((ulonglong)uVar31 >> 0x20);
    ppppppiVar5 = (int ******)uVar31;
    uStack_30 = 0x6e49f;
    ppppppuStack_40 = (undefined4 ******)puVar10;
    uVar6 = (uint)bRam0141c548;
    pppppppiVar7 = unaff_r8;
    iStack_44 = param_1;
    pppppppiStack_3c = param_3;
    pppppuStack_38 = (undefined4 *****)param_2;
    ppppppuStack_34 = (undefined4 ******)(aiStack_2c + 9);
    if (uVar6 == 0) {
      uVar3 = func_0x00e8f1d0(0x163);
      pppppppiVar7 = (int *******)PTR_DAT_0127d04c;
      *(undefined4 *)PTR_DAT_0127d04c = uVar3;
      uVar6 = 1;
      bRam0141c548 = 1;
    }
    lVar32 = CONCAT44(pppppppiVar7,uVar6);
    pppppiVar14 = ppppppiVar5[0x19];
    unaff_r6 = (int *******)0x0;
    if (pppppiVar14 != (int *****)0x0) {
      if (pppppiVar14[3] <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar31 = UnityEngine.Object::op_Inequality(0,pppppiVar14[(int)(extraout_r2 + 1)],0,0);
      uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
      ppppppiVar22 = (int ******)uVar31;
      if (ppppppiVar22 == (int ******)0x1) {
        unaff_r6 = (int *******)ppppppiVar5[0x19];
        lVar32 = CONCAT44(uVar6,1);
        if (unaff_r6 != (int *******)0x0) {
          if (unaff_r6[3] <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_r1;
          }
          lVar32 = (ulonglong)uVar6 << 0x20;
          if (unaff_r6[(int)(extraout_r2 + 1)] != (int ******)0x0) {
            ppppppiVar22 = (int ******)
                           UnityEngine.GameObject::SetActiveRecursively
                                     (unaff_r6[(int)(extraout_r2 + 1)],unaff_r8,0);
            goto LAB_0006e524;
          }
        }
      }
      else {
LAB_0006e524:
        if (unaff_r8 != (int *******)0x1) {
          return ppppppiVar22;
        }
        lVar32 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d04c,0);
        uVar6 = (uint)((ulonglong)lVar32 >> 0x20);
        unaff_r6 = (int *******)ppppppiVar5[0x1a];
        if (unaff_r6 != (int *******)0x0) {
          if (unaff_r6[3] <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_r1_00;
          }
          lVar32 = (ulonglong)uVar6 << 0x20;
          if (unaff_r6[(int)(extraout_r2 + 1)] != (int ******)0x0) {
            lVar32 = Timer::Do(unaff_r6[(int)(extraout_r2 + 1)],0);
            uVar6 = (uint)((ulonglong)lVar32 >> 0x20);
            ppppppiVar5 = (int ******)ppppppiVar5[0x1b];
            if (ppppppiVar5 != (int ******)0x0) {
              if (ppppppiVar5[3] <= extraout_r2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar6 = extraout_r1_01;
              }
              pppppppiVar7 = pppppppiStack_3c;
              lVar32 = (ulonglong)uVar6 << 0x20;
              if (ppppppiVar5[(int)(extraout_r2 + 1)] != (int *****)0x0) {
                pppppuStack_38 = ppppppuStack_40;
                ppppiVar21 = ppppppiVar5[(int)(extraout_r2 + 1)][2];
                ppppppiVar5 = (int ******)UnityEngine.Time::get_time(0,0);
                if (ppppiVar21 != (int ****)0x0) {
                  ppppiVar21[2] = (int ***)ppppppiVar5;
                  return ppppppiVar5;
                }
                iVar4 = func_0x00e899f0();
                pppppppiStack_3c = (int *******)0x19943d;
                iStack_44 = 0;
                if (*(char *)(iVar4 + 0xc) != '\0') {
                  ppppppuStack_40 = &ppppppuStack_34;
                  uVar3 = UnityEngine.Time::get_time(0,0);
                  iVar4 = *(int *)(iVar4 + 8);
                  if (iVar4 == 0) {
                    iVar4 = func_0x00e899f0();
                    ppppppiStack_48 = (int ******)0x199479;
                    pppppppuStack_54 = &pppppppuStack_4c;
                    if (*(int *)(iVar4 + 8) != 0) {
                      return *(int *******)(*(int *)(iVar4 + 8) + 0xc);
                    }
                    pppppppuStack_4c = &ppppppuStack_40;
                    ppppppuVar13 = (undefined4 ******)func_0x00e899f0(0);
                    ppppppiStack_50 = (int ******)0x19948b;
                    if (*(char *)(ppppppuVar13 + 3) == '\0') {
                      return (int ******)0x0;
                    }
                    uVar3 = UnityEngine.Time::get_time(0,0);
                    uVar31 = in_q8._0_8_;
                    pppppuVar18 = ppppppuVar13[2];
                    ppppuVar29 = extraout_s0;
                    if (pppppuVar18 != (undefined4 *****)0x0) {
                      uVar31 = CONCAT44(uVar3,uVar3);
                      ppppuVar29 = pppppuVar18[2];
                    }
                    uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_s1_03,ppppuVar29),2,0x20);
                    if (pppppuVar18 != (undefined4 *****)0x0) {
                      ppppppiVar5 = (int ******)pppppuVar18[3];
                      if ((float)(int ******)uVar31 < (float)pppppuVar18[3]) {
                        ppppppiVar5 = (int ******)uVar31;
                      }
                      return ppppppiVar5;
                    }
                    iVar4 = func_0x00e899f0(uVar3);
                    pppppppiStack_64 = pppppppiVar7;
                    pppppppuStack_68 = (undefined4 *******)ppppppuVar13;
                    pppppppuStack_60 = &pppppppuStack_54;
                    if (cRam0141dc80 == '\0') {
                      uVar3 = func_0x00e8f1d0(0x3d9);
                      *(undefined4 *)PTR_DAT_0127e770 = uVar3;
                      uVar3 = func_0x00e8f1d0(0x130);
                      *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
                      cRam0141dc80 = '\x01';
                    }
                    puVar1 = PTR_DAT_0127e770;
                    *(undefined1 *)(iVar4 + 0x10) = 1;
                    *(undefined1 *)(iVar4 + 0x11) = 1;
                    *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
                    *(undefined1 *)(iVar4 + 0x18) = 1;
                    *(undefined1 *)(iVar4 + 0x19) = 1;
                    *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
                    puVar10 = PTR_DAT_0127cf80;
                    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar1;
                    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar10;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    ppppppiVar5 = (int ******)(*pcRam014249f4)(iVar4);
                    return ppppppiVar5;
                  }
                  uVar31 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                          CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 8)),2,0x20
                                         );
                  if (*(float *)(iVar4 + 0xc) < (float)uVar31) {
                    return (int ******)0x1;
                  }
                }
                return (int ******)0x0;
              }
            }
          }
        }
      }
    }
    uVar31 = func_0x00e899f0((int)lVar32,(int)((ulonglong)lVar32 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar31 >> 0x20);
    iVar4 = (int)uVar31;
    ppppppiStack_48 = (int ******)(RecoveHP + 1);
    uVar31 = CONCAT44(uVar3,uVar3);
    param_3 = (int *******)&cRam0141c4c0;
    pppppppuStack_54 = (undefined4 *******)extraout_r2;
    ppppppiStack_50 = ppppppiVar5;
    pppppppuStack_4c = &ppppppuStack_34;
    if (cRam0141c4c0 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xe5);
      *(undefined4 *)PTR_DAT_0127cc38 = uVar3;
      cRam0141c4c0 = '\x01';
    }
    uVar30 = FPToFixed(uVar31,0,0,3,0x20);
    iVar15 = *(int *)(iVar4 + 0x124) + (int)uVar30;
    *(int *)(iVar4 + 0x124) = iVar15;
    pppppppuStack_60 = (undefined4 *******)0x0;
    uVar3 = UnityEngine.Mathf::Clamp(0,iVar15,0,*(undefined4 *)(iVar4 + 0x128));
    *(undefined4 *)(iVar4 + 0x124) = uVar3;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar15 = GameApp::GetInstance(0,0);
    if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
      ppppppiVar5 = (int ******)GameMode::IsMultiPlayer(iVar15,0);
      if (ppppppiVar5 != (int ******)0x1) {
        return ppppppiVar5;
      }
      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
      param_3 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
      PlayerHpRecoveryRequest::_ctor(param_3,0,(int)uVar31,0);
      ppppppiVar5 = *(int *******)(iVar4 + 0x164);
      if (ppppppiVar5 != (int ******)0x0) {
        register0x00000054 = (BADSPACEBASE *)&iStack_44;
        unaff_r4 = pppppppuStack_54;
        unaff_r5 = ppppppiStack_50;
        unaff_r7 = pppppppuStack_4c;
        unaff_lr = ppppppiStack_48;
        goto code_r0x001a2610;
      }
    }
    unaff_d8 = uVar31;
    pppppppiVar7 = (int *******)func_0x00e899f0();
    pppppppiStack_64 = (int *******)0x6e68f;
    pppppppiStack_80 = unaff_r8;
    pppppppiStack_7c = pppppppiVar26;
    pppppppuStack_68 = &pppppppuStack_4c;
    if (cRam0141c4dc == '\0') {
      uVar3 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
      uVar3 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar3;
      uVar3 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
      uVar3 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar3;
      uVar3 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar3;
      cRam0141c4dc = '\x01';
    }
    uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_b8 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_98 = 0;
    pppppppiStack_84 = (int *******)0x0;
    uStack_b4 = 0;
    uStack_d0 = 0;
    uStack_dc = 0;
    pppppppiStack_88 = (int *******)0x0;
    ppppppiStack_c4 = (int ******)0x0;
    uStack_c8 = 0;
    uStack_d4 = 0;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    pppppppiStack_a8 = pppppppiStack_b8;
    uStack_a4 = uStack_c0;
    uStack_a0 = uStack_bc;
    pppppppiStack_9c = pppppppiStack_b8;
    uStack_94 = uStack_c0;
    uStack_90 = uStack_bc;
    pppppppiStack_8c = pppppppiStack_b8;
    pppppppiVar8 = (int *******)AudioManager::GetInstance();
    unaff_r8 = pppppppiVar7;
    if ((pppppppiVar7[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_e8,pppppppiVar7[3],0),
       pppppppiVar8 != (int *******)0x0)) {
      pppppppiStack_1d8 = pppppppiStack_e0;
      AudioManager::PlaySoundAt(pppppppiVar8,*(undefined4 *)PTR_DAT_0127cfd4,uStack_e8,uStack_e4);
      iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_e0;
      if ((iVar4 != 0) &&
         (pppppppiVar8 = (int *******)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar4,*(undefined4 *)PTR_DAT_0127ca88),
         pppppppiVar8 != (int *******)0x0)) {
        param_3 = (int *******)UnityEngine.Component::get_camera(pppppppiVar8,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_98 = 0;
        }
        else {
          func_0x00e0c254(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        pppppppiVar26 = (int *******)pppppppiVar8[0x33];
        unaff_r6 = (int *******)0x0;
        uVar3 = UnityEngine.Screen::get_height(0,0);
        uVar31 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uStack_f0 = 0;
        uStack_f4 = 0;
        uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_s1,pppppppiVar8[0x34]),2,0x20);
        pppppppiStack_ec = (int *******)0x0;
        pppppppiStack_1d8 = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_f4,pppppppiVar26,(int)uVar31,0x42480000);
        if (param_3 != (int *******)0x0) {
          pppppppiStack_1d8 = pppppppiStack_ec;
          pppppppiStack_1d4 = (int *******)0x0;
          pppppppiStack_1a4 = pppppppiVar7;
          UnityEngine.Camera::ScreenToWorldPoint(&pppppppiStack_100,param_3,uStack_f4,uStack_f0);
          iVar4 = UnityEngine.Component::get_transform(param_3,0);
          pppppppiVar8 = pppppppiStack_100;
          unaff_r6 = pppppppiStack_f8;
          unaff_r8 = pppppppiStack_fc;
          pppppppiVar26 = param_3;
          if (iVar4 != 0) {
            UnityEngine.Transform::get_position(&pppppppiStack_10c,iVar4,0);
            pppppppiStack_1d8 = pppppppiStack_f8;
            pppppppiStack_1d4 = pppppppiStack_10c;
            pppppppiStack_1d0 = pppppppiStack_108;
            pppppppiStack_1cc = pppppppiStack_104;
            uStack_1c8 = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_118,0,pppppppiStack_100,pppppppiStack_fc);
            uStack_c8 = uStack_110;
            uStack_d0 = uStack_118;
            UnityEngine.Vector3::get_normalized(&ppppppiStack_124,&uStack_d0,0);
            pppppppiStack_1ac = param_3;
            iVar4 = UnityEngine.Component::get_transform(param_3,0);
            param_3 = pppppppiStack_120;
            unaff_r8 = pppppppiStack_11c;
            unaff_r11 = ppppppiStack_124;
            if (iVar4 != 0) {
              UnityEngine.Transform::get_position(&uStack_130,iVar4,0);
              pppppppiStack_1d8 = pppppppiStack_11c;
              pppppppiStack_1d4 = (int *******)0x3fe66666;
              pppppppiStack_1d0 = (int *******)0x0;
              UnityEngine.Vector3::op_Multiply
                        (&ppppppiStack_13c,0,ppppppiStack_124,pppppppiStack_120);
              pppppppiStack_1d8 = (int *******)uStack_128;
              pppppppiStack_1d4 = (int *******)ppppppiStack_13c;
              pppppppiStack_1d0 = (int *******)uStack_138;
              pppppppiStack_1cc = (int *******)uStack_134;
              uStack_1c8 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_148,0,uStack_130,uStack_12c);
              pppppppiStack_1d8 = (int *******)ppppppiStack_124;
              pppppppiStack_1d4 = pppppppiStack_120;
              pppppppiStack_1d0 = pppppppiStack_11c;
              pppppppiStack_1cc = (int *******)0x0;
              UnityEngine.Ray::_ctor(&uStack_98,uStack_148,uStack_144,uStack_140);
              pppppppiVar26 = pppppppiStack_84;
              unaff_r8 = pppppppiStack_88;
              uVar20 = uStack_90;
              uVar17 = uStack_94;
              uVar3 = uStack_98;
              puVar10 = PTR_DAT_0127cc1c;
              iVar4 = *(int *)PTR_DAT_0127cc1c;
              pppppppiStack_1a8 = pppppppiStack_8c;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c(iVar4,0,uStack_94,uStack_90);
                iVar4 = *(int *)puVar10;
              }
              iVar4 = *(int *)(iVar4 + 0x50);
              unaff_r11 = (int ******)0x447a0000;
              pppppppiStack_1cc = &ppppppiStack_c4;
              uStack_1c8 = 0x447a0000;
              pppppppiStack_1d0 = pppppppiVar26;
              pppppppiVar8 = (int *******)(1 << (*(uint *)(iVar4 + 4) & 0x1f));
              pppppppiStack_1d4 = unaff_r8;
              pppppppiStack_1d8 = pppppppiStack_1a8;
              uStack_1c0 = 0;
              uStack_1c4 = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                           1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | (uint)pppppppiVar8 |
                           1 << (*(uint *)(iVar4 + 0x10) & 0x1f);
              iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar20);
              if (iVar4 == 1) {
                pppppppiVar8 = &ppppppiStack_154;
                UnityEngine.RaycastHit::get_point(pppppppiVar8,&ppppppiStack_c4,0);
                piVar9 = &iStack_14c;
                piVar16 = &iStack_150;
                pppppppiVar7 = pppppppiStack_1a4;
              }
              else {
                param_3 = (int *******)0x0;
                iVar4 = UnityEngine.Component::get_transform(pppppppiStack_1ac,0);
                pppppppiVar7 = pppppppiStack_1a4;
                unaff_r6 = pppppppiStack_1a4;
                if (iVar4 == 0) goto LAB_0006ed18;
                pppppppiVar8 = &ppppppiStack_160;
                pppppppiStack_1d8 = (int *******)0x447a0000;
                pppppppiStack_1d4 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint(pppppppiVar8,iVar4,0,0);
                piVar9 = &iStack_158;
                piVar16 = &iStack_15c;
              }
              unaff_r8 = (int *******)*piVar9;
              unaff_r11 = (int ******)*piVar16;
              param_3 = (int *******)0x0;
              ppppppiVar5 = pppppppiVar7[3];
              uStack_168 = 0;
              uStack_16c = 0;
              pppppppiVar26 = (int *******)*pppppppiVar8;
              uStack_164 = 0;
              pppppppiStack_1d8 = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_16c,0,0x3f800000,0x3f000000);
              unaff_r6 = (int *******)0x0;
              if (ppppppiVar5 != (int ******)0x0) {
                pppppppiStack_1d8 = (int *******)uStack_164;
                pppppppiStack_1d4 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint
                          (&ppppppiStack_178,ppppppiVar5,uStack_16c,uStack_168);
                ppppppiStack_1b0 = ppppppiStack_178;
                pppppppiStack_1d4 = (int *******)ppppppiStack_178;
                pppppppiStack_1d0 = pppppppiStack_174;
                pppppppiStack_1cc = pppppppiStack_170;
                uStack_1c8 = 0;
                pppppppiStack_1d8 = unaff_r8;
                ppppppiStack_1bc = unaff_r11;
                UnityEngine.Vector3::op_Subtraction(&uStack_184,0,pppppppiVar26,unaff_r11);
                uStack_d4 = uStack_17c;
                uStack_dc = uStack_184;
                UnityEngine.Vector3::get_normalized(&pppppppiStack_190,&uStack_dc,0);
                pppppppiStack_1a4 = pppppppiStack_190;
                pppppppiStack_1a8 = pppppppiStack_18c;
                pppppppiStack_1ac = pppppppiStack_188;
                pppppppiVar7 = (int *******)
                               UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                if (pppppppiVar7 != (int *******)0x0) {
                  if (*pppppppiVar7 != *(int *******)PTR_DAT_0127c750) {
                    pppppppiVar7 = (int *******)0x0;
                  }
                  param_3 = pppppppiVar7;
                }
                unaff_r11 = (int ******)0x0;
                pppppppiStack_1d8 = pppppppiStack_1ac;
                pppppppiStack_1d4 = (int *******)0x0;
                pppppppiStack_1b8 = unaff_r8;
                UnityEngine.Quaternion::LookRotation
                          (&pppppppiStack_1a0,0,pppppppiStack_1a4,pppppppiStack_1a8);
                unaff_r8 = (int *******)&pppppppiStack_1d4;
                pppppppiStack_1d8 = pppppppiStack_170;
                pppppppiStack_1b4 = pppppppiStack_170;
                pppppppiStack_1d4 = pppppppiStack_1a0;
                pppppppiStack_1d0 = pppppppiStack_19c;
                pppppppiStack_1cc = pppppppiStack_198;
                uStack_1c8 = uStack_194;
                uStack_1c4 = 0;
                piVar9 = (int *)UnityEngine.Object::Instantiate
                                          (0,param_3,ppppppiStack_1b0,pppppppiStack_174);
                pppppppiVar8 = pppppppiStack_170;
                unaff_r6 = pppppppiStack_174;
                if ((((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
                    (piVar9 != (int *)0x0)) &&
                   (unaff_r8 = (int *******)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         (piVar9,*(undefined4 *)PTR_DAT_0127cb2c),
                   unaff_r8 != (int *******)0x0)) {
                  unaff_r8[0xd] = (int ******)pppppppiStack_1a4;
                  unaff_r8[0xe] = (int ******)pppppppiStack_1a8;
                  unaff_r11 = (int ******)PTR_DAT_0127cb14;
                  unaff_r8[0xf] = (int ******)pppppppiStack_1ac;
                  unaff_r8[0x12] = (int ******)0x41200000;
                  unaff_r8[0x11] = (int ******)0x40400000;
                  unaff_r8[0x17] = (int ******)0x41000000;
                  if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                    iVar4 = GameMode::IsVSMode(iVar4,0);
                    puVar10 = PTR_DAT_0127cd10;
                    if (iVar4 == 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar3 = VSMath::GetDamageInVS(0,0x46abe000,0);
                      uVar31 = FloatVectorMult(CONCAT44(uVar3,uVar3),
                                               CONCAT44(extraout_s1_00,
                                                        *(undefined4 *)
                                                         (*(int *)(*(int *)puVar10 + 0x50) + 0x4c)),
                                               2,0x20);
                      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                      ppppppiVar5 = (int ******)uVar31;
                    }
                    else {
                      ppppppiVar5 = (int ******)&UNK_000055f0;
                    }
                    unaff_r8[0x18] = ppppppiVar5;
                    unaff_r8[0x16] = (int ******)0x16;
                    *(char *)((int)unaff_r8 + 0x65) = '\x01';
                    unaff_r8[9] = (int ******)pppppppiVar26;
                    unaff_r8[10] = ppppppiStack_1bc;
                    unaff_r8[0xb] = (int ******)pppppppiStack_1b8;
                    if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar4 = GameApp::GetInstance(0,0);
                    pppppppiVar8 = pppppppiStack_1b4;
                    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                      unaff_r8 = (int *******)0x0;
                      ppppppiVar5 = (int ******)GameMode::IsMultiPlayer(iVar4,0);
                      if (ppppppiVar5 != (int ******)0x1) {
                        return ppppppiVar5;
                      }
                      param_3 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                      pppppppiStack_1d8 = pppppppiVar8;
                      pppppppiStack_1d4 = pppppppiStack_1a4;
                      pppppppiStack_1d0 = pppppppiStack_1a8;
                      pppppppiStack_1cc = pppppppiStack_1ac;
                      uStack_1c8 = 0;
                      PlayerImpactWaveRequest::_ctor
                                (param_3,0x16,ppppppiStack_1b0,pppppppiStack_174);
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar4 = GameApp::GetInstance(0,0);
                      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0))
                      {
                        ppppppiVar5 = (int ******)NetworkManager::SendRequest(iVar4,param_3,0);
                        return ppppppiVar5;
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
    pppppppiVar7 = (int *******)func_0x00e899f0();
    uStack_1dc = 0x6ed1d;
    pppppppiStack_1f8 = unaff_r8;
    pppppppiStack_1f4 = pppppppiVar26;
    ppppppiStack_1f0 = unaff_r11;
    pppppppiStack_1ec = pppppppiVar8;
    pppppppiStack_1e8 = param_3;
    pppppppiStack_1e4 = unaff_r6;
    pppppppuStack_1e0 = &pppppppuStack_68;
    if (cRam0141c4e0 == '\0') {
      uVar3 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
      uVar3 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
      uVar3 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar3;
      uVar3 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
      uVar3 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar3;
      uVar3 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar3;
      cRam0141c4e0 = '\x01';
    }
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_230 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_210 = 0;
    ppppppiStack_1fc = (int ******)0x0;
    uStack_22c = 0;
    uStack_248 = 0;
    uStack_254 = 0;
    pppppppiStack_200 = (int *******)0x0;
    ppppppiStack_23c = (int ******)0x0;
    uStack_240 = 0;
    uStack_24c = 0;
    uStack_228 = uStack_238;
    uStack_224 = uStack_234;
    pppppppiStack_220 = pppppppiStack_230;
    uStack_21c = uStack_238;
    uStack_218 = uStack_234;
    pppppppiStack_214 = pppppppiStack_230;
    uStack_20c = uStack_238;
    uStack_208 = uStack_234;
    pppppppiStack_204 = pppppppiStack_230;
    puVar10 = (undefined *)AudioManager::GetInstance();
    if ((pppppppiVar7[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_260,pppppppiVar7[3],0),
       puVar10 != (undefined *)0x0)) {
      pppppppiStack_350 = pppppppiStack_258;
      AudioManager::PlaySoundAt(puVar10,*(undefined4 *)PTR_DAT_0127cfd4,uStack_260,uStack_25c);
      iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_258;
      if ((iVar4 != 0) &&
         ((puVar10 = (undefined *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               (iVar4,*(undefined4 *)PTR_DAT_0127ca88), puVar10 != (undefined *)0x0
          && (unaff_r6 = (int *******)UnityEngine.Component::get_camera(puVar10,0),
             unaff_r6 != (int *******)0x0)))) {
        iVar4 = UnityEngine.Component::get_transform(unaff_r6,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_210 = 0;
        }
        else {
          func_0x00e0c254(&uStack_210,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        uVar17 = *(undefined4 *)(puVar10 + 0xcc);
        pppppppiStack_31c = pppppppiVar7;
        uVar3 = UnityEngine.Screen::get_height(0,0);
        uVar31 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uStack_268 = 0;
        uStack_26c = 0;
        uVar31 = FloatVectorSub(uVar31,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar10 + 0xd0)),2,
                                0x20);
        pppppppiStack_264 = (int *******)0x0;
        pppppppiStack_350 = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_26c,uVar17,(int)uVar31,0x42480000);
        pppppppiVar7 = pppppppiStack_264;
        pppppppiStack_350 = pppppppiStack_264;
        pppppppiStack_34c = (int *******)0x0;
        pppppppiStack_324 = unaff_r6;
        UnityEngine.Camera::ScreenToWorldPoint(&uStack_278,unaff_r6,uStack_26c,uStack_268);
        unaff_r8 = (int *******)0x0;
        param_3 = (int *******)0x0;
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_284,iVar4,0);
          pppppppiStack_350 = (int *******)uStack_270;
          pppppppiStack_34c = (int *******)uStack_284;
          pppppppiStack_348 = (int *******)uStack_280;
          pppppppiStack_344 = (int *******)uStack_27c;
          uStack_340 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_290,0,uStack_278,uStack_274);
          uStack_240 = uStack_288;
          uStack_248 = uStack_290;
          UnityEngine.Vector3::get_normalized(&uStack_29c,&uStack_248,0);
          UnityEngine.Transform::get_position(&uStack_2a8,iVar4,0);
          pppppppiStack_350 = (int *******)uStack_294;
          pppppppiStack_34c = (int *******)0x3fe66666;
          pppppppiStack_348 = (int *******)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_2b4,0,uStack_29c,uStack_298);
          pppppppiStack_350 = (int *******)uStack_2a0;
          pppppppiStack_34c = (int *******)uStack_2b4;
          pppppppiStack_348 = (int *******)uStack_2b0;
          pppppppiStack_344 = (int *******)uStack_2ac;
          uStack_340 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_2c0,0,uStack_2a8,uStack_2a4);
          pppppppiStack_350 = (int *******)uStack_29c;
          pppppppiStack_34c = (int *******)uStack_298;
          pppppppiStack_348 = (int *******)uStack_294;
          pppppppiStack_344 = (int *******)0x0;
          UnityEngine.Ray::_ctor(&uStack_210,uStack_2c0,uStack_2bc,uStack_2b8);
          unaff_r11 = ppppppiStack_1fc;
          pppppppiVar7 = pppppppiStack_200;
          uVar20 = uStack_208;
          uVar17 = uStack_20c;
          uVar3 = uStack_210;
          puVar10 = PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          pppppppiStack_320 = pppppppiStack_204;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c(iVar4,0,uStack_20c,uStack_208);
            iVar4 = *(int *)puVar10;
          }
          iVar4 = *(int *)(iVar4 + 0x50);
          unaff_r8 = (int *******)0x447a0000;
          pppppppiStack_344 = &ppppppiStack_23c;
          uStack_340 = 0x447a0000;
          puVar10 = (undefined *)0x1;
          pppppppiStack_348 = (int *******)unaff_r11;
          pppppppiStack_34c = pppppppiVar7;
          pppppppiStack_350 = pppppppiStack_320;
          uStack_338 = 0;
          uStack_33c = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar4 + 0x10) & 0x1f);
          iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar20);
          if (iVar4 == 1) {
            piVar9 = &iStack_2cc;
            UnityEngine.RaycastHit::get_point(piVar9,&ppppppiStack_23c,0);
            puVar11 = &uStack_2c4;
            piVar16 = &iStack_2c8;
            pppppppiVar26 = pppppppiStack_31c;
          }
          else {
            param_3 = (int *******)0x0;
            iVar4 = UnityEngine.Component::get_transform(pppppppiStack_324,0);
            pppppppiVar26 = pppppppiStack_31c;
            unaff_r6 = pppppppiStack_31c;
            if (iVar4 == 0) goto LAB_0006f2e0;
            piVar9 = &iStack_2d8;
            pppppppiStack_350 = (int *******)0x447a0000;
            pppppppiStack_34c = (int *******)0x0;
            UnityEngine.Transform::TransformPoint(piVar9,iVar4,0,0);
            puVar11 = &uStack_2d0;
            piVar16 = &iStack_2d4;
          }
          unaff_r11 = (int ******)*piVar9;
          unaff_r8 = (int *******)0x0;
          puVar10 = (undefined *)*puVar11;
          ppppppiVar5 = pppppppiVar26[3];
          unaff_r6 = (int *******)*piVar16;
          uStack_2e0 = 0;
          uStack_2e4 = 0;
          uStack_2dc = 0;
          pppppppiStack_350 = (int *******)0x0;
          UnityEngine.Vector3::_ctor(&uStack_2e4,0,0x3f800000,0x3f000000);
          param_3 = (int *******)0x0;
          if (ppppppiVar5 != (int ******)0x0) {
            pppppppiStack_350 = (int *******)uStack_2dc;
            pppppppiStack_34c = (int *******)0x0;
            UnityEngine.Transform::TransformPoint
                      (&pppppppiStack_2f0,ppppppiVar5,uStack_2e4,uStack_2e0);
            pppppppiStack_31c = pppppppiStack_2ec;
            pppppppiStack_320 = pppppppiStack_2e8;
            pppppppiStack_34c = pppppppiStack_2f0;
            pppppppiStack_348 = pppppppiStack_2ec;
            pppppppiStack_344 = pppppppiStack_2e8;
            uStack_340 = 0;
            pppppppiStack_350 = (int *******)puVar10;
            ppppppiStack_330 = unaff_r11;
            pppppppiStack_32c = unaff_r6;
            puStack_328 = puVar10;
            UnityEngine.Vector3::op_Subtraction(&uStack_2fc,0,unaff_r11,unaff_r6);
            uStack_24c = uStack_2f4;
            uStack_254 = uStack_2fc;
            UnityEngine.Vector3::get_normalized(&pppppppiStack_308,&uStack_254,0);
            pppppppiVar26 =
                 (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
            if (pppppppiVar26 != (int *******)0x0) {
              if (*pppppppiVar26 != *(int *******)PTR_DAT_0127c750) {
                pppppppiVar26 = (int *******)0x0;
              }
              unaff_r8 = pppppppiVar26;
            }
            puVar10 = (undefined *)0x0;
            pppppppiStack_350 = pppppppiStack_300;
            pppppppiStack_34c = (int *******)0x0;
            pppppppiStack_324 = pppppppiStack_300;
            UnityEngine.Quaternion::LookRotation
                      (&pppppppiStack_318,0,pppppppiStack_308,ppppppiStack_304);
            param_3 = pppppppiStack_320;
            pppppppiStack_350 = pppppppiStack_320;
            pppppppiStack_34c = pppppppiStack_318;
            pppppppiStack_348 = (int *******)ppppppiStack_314;
            pppppppiStack_344 = pppppppiStack_310;
            uStack_340 = uStack_30c;
            uStack_33c = 0;
            piVar9 = (int *)UnityEngine.Object::Instantiate
                                      (0,unaff_r8,pppppppiStack_2f0,pppppppiStack_31c);
            unaff_r6 = pppppppiStack_308;
            pppppppiVar7 = pppppppiStack_2f0;
            unaff_r11 = ppppppiStack_304;
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
               (piVar9 != (int *)0x0)) {
              pppppppiStack_334 = pppppppiStack_2f0;
              iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (piVar9,*(undefined4 *)PTR_DAT_0127cb38);
              if (iVar4 != 0) {
                *(int ********)(iVar4 + 0x34) = pppppppiStack_308;
                puVar10 = PTR_DAT_0127cb14;
                unaff_r6 = (int *******)0x41a00000;
                *(int *******)(iVar4 + 0x38) = ppppppiStack_304;
                *(int ********)(iVar4 + 0x3c) = pppppppiStack_324;
                *(undefined4 *)(iVar4 + 0x48) = 0x41a00000;
                *(undefined4 *)(iVar4 + 0x44) = 0x40400000;
                *(undefined4 *)(iVar4 + 0x58) = 0x27;
                *(undefined4 *)(iVar4 + 0x5c) = 0x41000000;
                *(undefined4 *)(iVar4 + 0x60) = 1;
                *(undefined1 *)(iVar4 + 0x65) = 0;
                *(int *******)(iVar4 + 0x24) = ppppppiStack_330;
                *(int ********)(iVar4 + 0x28) = pppppppiStack_32c;
                *(undefined **)(iVar4 + 0x2c) = puStack_328;
                if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                param_3 = pppppppiStack_308;
                if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                  unaff_r8 = (int *******)0x0;
                  ppppppiVar5 = (int ******)GameMode::IsMultiPlayer(iVar4,0);
                  if (ppppppiVar5 != (int ******)0x1) {
                    return ppppppiVar5;
                  }
                  unaff_r6 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  pppppppiStack_350 = pppppppiStack_320;
                  pppppppiStack_34c = pppppppiStack_308;
                  pppppppiStack_348 = (int *******)ppppppiStack_304;
                  pppppppiStack_344 = pppppppiStack_324;
                  uStack_340 = 0;
                  PlayerTrackWaveRequest::_ctor(unaff_r6,0x27,pppppppiStack_334,pppppppiStack_31c);
                  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                    ppppppiVar5 = (int ******)NetworkManager::SendRequest(iVar4,unaff_r6,0);
                    return ppppppiVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    unaff_r4 = (undefined4 *******)func_0x00e899f0();
    uStack_354 = 0x6f2e5;
    unaff_r7 = &pppppppuStack_358;
    pppppppiStack_370 = unaff_r8;
    pppppppiStack_36c = pppppppiVar7;
    ppppppiStack_368 = unaff_r11;
    puStack_364 = puVar10;
    pppppppiStack_360 = param_3;
    pppppppiStack_35c = unaff_r6;
    pppppppuStack_358 = &pppppppuStack_1e0;
    if (cRam0141c4e4 == '\0') {
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
      uVar3 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar3;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (int ******)&cRam0141c4e4;
    if (unaff_r4[0x5f] == (undefined4 ******)0x0) {
LAB_0006f50e:
      if (unaff_r4[0x60] == (undefined4 ******)0x0) {
        return (int ******)0x0;
      }
      ppppppiVar5 = (int ******)Player::InPlayingState();
      if (ppppppiVar5 != (int ******)0x1) {
        return ppppppiVar5;
      }
      pppppppiVar26 = pppppppiVar7;
      if (unaff_r4[3] != (undefined4 ******)0x0) {
        unaff_r5 = unaff_r4[0x60];
        UnityEngine.Transform::get_position(&uStack_3a8,unaff_r4[3],0);
        if (unaff_r5 != (int ******)0x0) {
          Player::OnGravityForce(unaff_r5,uStack_3a8,uStack_3a4,uStack_3a0);
          unaff_r6 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
            uVar31 = GameMode::IsMultiPlayer(iVar4,0);
            pppppiVar14 = (int *****)((ulonglong)uVar31 >> 0x20);
            if ((int ******)uVar31 != (int ******)0x1) {
              return (int ******)uVar31;
            }
            pppppiVar12 = (int *****)unaff_r4[0x60];
            if (pppppiVar12 != (int *****)0x0) {
              pppppiVar14 = (int *****)unaff_r4[3];
            }
            if (pppppiVar12 != (int *****)0x0 && pppppiVar14 != (int *****)0x0) {
              unaff_r5 = (int ******)pppppiVar12[5];
              unaff_r11 = (int ******)0x0;
              UnityEngine.Transform::get_position(&uStack_3b4,pppppiVar14,0);
              unaff_r4 = (undefined4 *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_3cc = pppppppiStack_3ac;
              uStack_3c8 = 0;
              PlayerGravityForceRequest::_ctor(unaff_r4,unaff_r5,uStack_3b4,uStack_3b0);
              if (((*(byte *)((int)*unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              pppppppiVar26 = pppppppiStack_3ac;
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                ppppppiVar5 = (int ******)NetworkManager::SendRequest(iVar4,unaff_r4,0);
                return ppppppiVar5;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (int ******)Enemy::GetState(unaff_r4[0x5f],0);
      unaff_r6 = (int *******)PTR_DAT_0127cac4;
      iVar4 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = (int)*unaff_r6;
      }
      if (unaff_r5 == *(int *******)(*(int *)(iVar4 + 0x50) + 0x14)) goto LAB_0006f50e;
      unaff_r5 = unaff_r4[0x5f];
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pppppppiVar26 = pppppppiVar7;
      if (unaff_r5 != (int ******)0x0) {
        unaff_r6 = *(int ********)(*(int *)((int)*unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_378,0xd,unaff_r5);
        (*(code *)*puStack_374)(uStack_378,unaff_r6);
        if (unaff_r4[0x5f] != (undefined4 ******)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[0x5f],0);
          if (unaff_r4[3] != (undefined4 ******)0x0) {
            unaff_r5 = unaff_r4[0x5f];
            unaff_r6 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_384,unaff_r4[3],0);
            if (unaff_r5 != (int ******)0x0) {
              pppppppiStack_3cc = (int *******)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,uStack_384,uStack_380,uStack_37c);
              if (unaff_r4[0x5f] != (undefined4 ******)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[0x5f],0);
                unaff_r11 = (int ******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = GameApp::GetInstance(0,0);
                if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
                  iVar4 = GameMode::IsMultiPlayer(iVar4,0);
                  if (iVar4 != 1) goto LAB_0006f50e;
                  if (unaff_r4[0x5f] != (undefined4 ******)0x0) {
                    unaff_r8 = (int *******)Enemy::get_EnemyID(unaff_r4[0x5f],0);
                    if ((unaff_r4[0x5f] != (undefined4 ******)0x0) &&
                       (iVar4 = Enemy::GetTransform(unaff_r4[0x5f],0), iVar4 != 0)) {
                      UnityEngine.Transform::get_position(&uStack_390,iVar4,0);
                      if (unaff_r4[3] != (undefined4 ******)0x0) {
                        UnityEngine.Transform::get_position(&uStack_39c,unaff_r4[3],0);
                        pppppppiVar7 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0)
                        ;
                        pppppppiStack_3cc = pppppppiStack_38c;
                        uStack_3c8 = uStack_388;
                        uStack_3c4 = uStack_39c;
                        pppppppiStack_3c0 = pppppppiStack_398;
                        ppppppiStack_3bc = ppppppiStack_394;
                        uStack_3b8 = 0;
                        EnemyStateRequest::_ctor(pppppppiVar7,unaff_r8,5,uStack_390);
                        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar4 = GameApp::GetInstance(0,0);
                        unaff_r5 = ppppppiStack_394;
                        unaff_r6 = pppppppiStack_398;
                        pppppppiVar26 = pppppppiVar7;
                        if ((iVar4 != 0) &&
                           (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                          NetworkManager::SendRequest(iVar4,pppppppiVar7,0);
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
    uVar31 = func_0x00e899f0();
    uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
    iVar4 = (int)uVar31;
    ppppppiStack_3d0 = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar3;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar4 + 0x28) == 0) {
LAB_0006f6f4:
      ppppppiVar5 = (int ******)func_0x00e899f0();
      return ppppppiVar5;
    }
    ppppppiVar5 = (int ******)UserState::GetWeaponInBag(*(int *)(iVar4 + 0x28),uVar6,0);
    if (ppppppiVar5 == *(int *******)(iVar4 + 0x1c)) {
      return *(int *******)(iVar4 + 0x1c);
    }
    if (ppppppiVar5 != (int ******)0x0) {
      Player::ChangeWeapon(iVar4);
    }
    puVar10 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0006f6f4;
    ppppppiVar5 = (int ******)GameMode::IsMultiPlayer(iVar4,0);
    if (ppppppiVar5 != (int ******)0x1) {
      return ppppppiVar5;
    }
    param_3 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(param_3,uVar6 & 0xff,0);
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) ||
       (ppppppiVar5 = (int ******)GameApp::GetNetworkManager(iVar4,0),
       ppppppiVar5 == (int ******)0x0)) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pppppppiStack_3cc;
    unaff_lr = ppppppiStack_3d0;
  }
  else {
    ppppppiVar5 = (int ******)GameMode::IsMultiPlayer(iVar4,0);
    if (ppppppiVar5 != (int ******)0x1) {
      if (param_2 == 1) {
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127cf84,0);
        ppppppiVar5 = (int ******)((int)param_3 + -3);
        switch(param_3) {
        case (int *******)0x3:
          aiStack_2c[3] = 3;
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_2c + 3);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf88,uVar3,0);
          UnityEngine.Debug::Log(0,uVar3,0);
          ppppppiVar5 = (int ******)RecoveHP(param_1,0x461c4000);
          break;
        case (int *******)0x6:
          aiStack_2c[2] = 6;
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_2c + 2);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf8c,uVar3,0);
          UnityEngine.Debug::Log(0,uVar3,0);
          ppppppiVar5 = (int ******)ImpactWave(param_1);
          break;
        case (int *******)0x7:
          aiStack_2c[1] = 7;
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_2c + 1);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf90,uVar3,0);
          UnityEngine.Debug::Log(0,uVar3,0);
          ppppppiVar5 = (int ******)TrackWave(param_1);
          break;
        case (int *******)0x9:
          aiStack_2c[0] = 9;
          uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_2c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf94,uVar3,0);
          UnityEngine.Debug::Log(0,uVar3,0);
          ppppppiVar5 = (int ******)GravityForce(param_1);
        }
      }
      return ppppppiVar5;
    }
    if (param_2 != 1) {
      return (int ******)0x1;
    }
    param_2 = 1;
    switch(param_3) {
    case (int *******)0x1:
      break;
    case (int *******)0x2:
      param_2 = 2;
      break;
    case (int *******)0x3:
      iVar4 = *(int *)puVar10;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0006e49a;
      iVar4 = GameMode::IsVSMode(iVar4,0);
      if (iVar4 == 1) {
        uVar3 = 0x43960000;
      }
      else {
        uVar3 = 0x461c4000;
      }
      RecoveHP(param_1,uVar3);
      param_2 = 3;
      break;
    case (int *******)0x4:
      param_2 = 4;
      break;
    case (int *******)0x5:
      param_2 = 5;
      break;
    case (int *******)0x6:
      ImpactWave(param_1);
      param_2 = 6;
      break;
    case (int *******)0x7:
      TrackWave(param_1);
      param_2 = 7;
      break;
    case (int *******)0x8:
      param_2 = 8;
      break;
    default:
      if (param_3 == (int *******)0x9) {
        GravityForce(param_1);
        param_2 = 9;
      }
      else {
        param_2 = 0;
      }
    }
    param_3 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc20);
    PlayerBuffRequest::_ctor(param_3,param_2,0);
    ppppppiVar5 = *(int *******)(param_1 + 0x164);
    if (ppppppiVar5 == (int ******)0x0) goto LAB_0006e49a;
    pppppppiVar26 = unaff_r10;
  }
code_r0x001a2610:
  *(int *******)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 ********)((int)register0x00000054 + -8) = unaff_r7;
  *(int *******)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *******)((int)register0x00000054 + -0x10) = (int ******)unaff_r4;
  pppppiVar14 = ppppppiVar5[0xe];
  if (pppppiVar14 == (int *****)0x0) {
    pppppiVar14 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar14,param_3);
  ppppppiVar22 = *(int *******)((int)register0x00000054 + -0x10);
  ppppppiVar24 = *(int *******)((int)register0x00000054 + -0xc);
  *(int *******)((int)register0x00000054 + -4) = *(int *******)((int)register0x00000054 + -4);
  *(int *******)((int)register0x00000054 + -8) = *(int *******)((int)register0x00000054 + -8);
  *(int ********)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *******)((int)register0x00000054 + -0x10) = ppppppiVar24;
  *(int *******)((int)register0x00000054 + -0x14) = ppppppiVar22;
  *(int *******)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int ********)((int)register0x00000054 + -0x1c) = pppppppiVar26;
  *(int ********)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar3;
  }
  ppppppiVar22 = (int ******)PTR_DAT_0127e81c;
  *(int *******)((int)register0x00000054 + -0x2c) = (int ******)0x0;
  *(int *******)((int)register0x00000054 + -0x30) = (int ******)0x0;
  ppppppiVar5[0xb] = (int *****)((int)ppppppiVar5[0xb] + 1);
  ppppppiVar24 = (int ******)ppppppiVar5[0xc];
  iVar4 = func_0x001a2a3c(param_3,*ppppppiVar22);
  if (iVar4 != 0) {
    uVar3 = func_0x001a2a3c(param_3,*ppppppiVar22);
    func_0x00e97d5c((int *******)((int)register0x00000054 + -0x28),4,uVar3);
    iVar4 = (*(code *)**(int *******)((int)register0x00000054 + -0x24))
                      (*(int *******)((int)register0x00000054 + -0x28));
    param_3 = (int *******)0x0;
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar22 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar5[0xc] = (int *****)((int)ppppppiVar24 + *(byte *)(iVar4 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar22 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x3c),0,0);
      unaff_r11 = ppppppiVar5 + 8;
      ppppppiVar24 = (int ******)*unaff_r11;
      ppppppiVar27 = (int ******)ppppppiVar5[9];
      ppppppiVar25 = (int ******)ppppppiVar5[10];
      *(int *******)((int)register0x00000054 + -0x68) =
           *(int *******)((int)register0x00000054 + -0x34);
      *(int *******)((int)register0x00000054 + -100) = ppppppiVar24;
      *(int *******)((int)register0x00000054 + -0x60) = ppppppiVar27;
      *(int *******)((int)register0x00000054 + -0x5c) = ppppppiVar25;
      *(int *******)((int)register0x00000054 + -0x58) = (int ******)0x0;
      System.DateTime::op_Subtraction
                ((int *******)((int)register0x00000054 + -0x44),0,
                 *(int *******)((int)register0x00000054 + -0x3c),
                 *(int *******)((int)register0x00000054 + -0x38));
      *(int *******)((int)register0x00000054 + -0x2c) =
           *(int *******)((int)register0x00000054 + -0x40);
      *(int *******)((int)register0x00000054 + -0x30) =
           *(int *******)((int)register0x00000054 + -0x44);
      dVar33 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      pppppppiVar26 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar33 <= 1.0) {
        return SUB84(dVar33,0);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      ppppppiVar24 = (int ******)ppppppiVar5[0xb];
      dVar33 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      param_3 = (int *******)0x0;
      if (iVar4 != 0) {
        uVar31 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
        *(float *)(iVar4 + 0x24) = (float)uVar31 / (float)dVar33;
        param_3 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar24 = (int ******)ppppppiVar5[0xc];
        dVar33 = (double)System.TimeSpan::get_TotalSeconds
                                   ((int *******)((int)register0x00000054 + -0x30),0);
        if (param_3 != (int *******)0x0) {
          uVar31 = FixedToFP(CONCAT44(ppppppiVar24,ppppppiVar24),0,0,0,0x20);
          param_3[10] = (int ******)((float)uVar31 / (float)dVar33);
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            if (fRam001a2944 < *(float *)(iVar4 + 0x24)) {
              if (((*(byte *)((int)*pppppppiVar26 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppppiVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) goto LAB_001a293e;
              *(int *******)((int)register0x00000054 + -0x48) = *(int *******)(iVar4 + 0x24);
              uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                      (int *******)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar3,0);
              UnityEngine.Debug::Log(0,uVar3,0);
            }
            ppppppiVar5[0xb] = (int *****)0x0;
            ppppppiVar5[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar22 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x54),0,0);
            uVar31 = *(undefined8 *)((int)register0x00000054 + -0x54);
            ppppppiVar22 = *(int *******)((int)register0x00000054 + -0x4c);
            ppppppiVar5[10] = (int *****)ppppppiVar22;
            *(undefined8 *)unaff_r11 = uVar31;
            return ppppppiVar22;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar4 = -extraout_r1_02;
  *(int *******)((int)register0x00000054 + -0x6c) = (int ******)0x1a2943;
  *(int ********)((int)register0x00000054 + -0x70) = (int *******)((int)register0x00000054 + -8);
  *(int *******)((int)register0x00000054 + -0x74) = (int ******)param_3;
  *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar22;
  if (cRam0141dd28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar4 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
      return (int ******)0x0;
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      ppppppiVar22 = (int ******)SendPacketCache::isEmpty();
      bVar28 = ppppppiVar22 != (int ******)0x0;
      if (!bVar28) {
        ppppppiVar22 = (int ******)(uint)*(byte *)(iVar4 + 0x40);
      }
      if (bVar28 || ppppppiVar22 != (int ******)0x0) {
        return ppppppiVar22;
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        uVar3 = SendPacketCache::SendPacket();
        iVar15 = func_0x001a2a3c(uVar3,*(undefined4 *)PTR_DAT_0127e81c);
        iVar4 = *(int *)(iVar4 + 0x18);
        if (iVar4 != 0) {
          ppppppiVar22 = *(int *******)((int)register0x00000054 + -0x78);
          ppppppiVar25 = *(int *******)((int)register0x00000054 + -0x74);
          *(int *******)((int)register0x00000054 + -0x6c) =
               *(int *******)((int)register0x00000054 + -0x6c);
          *(int *******)((int)register0x00000054 + -0x70) =
               *(int *******)((int)register0x00000054 + -0x70);
          *(int *******)((int)register0x00000054 + -0x74) = ppppppiVar24;
          *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar25;
          *(int *******)((int)register0x00000054 + -0x7c) = ppppppiVar22;
          *(int *******)((int)register0x00000054 + -0x80) = unaff_r11;
          *(int ********)((int)register0x00000054 + -0x84) = pppppppiVar26;
          *(int *******)((int)register0x00000054 + -0x88) = ppppppiVar5;
          puVar23 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar23 = unaff_d8;
          puVar23[1] = unaff_d9;
          puVar23[2] = unaff_d10;
          puVar23[3] = unaff_d11;
          puVar23[4] = unaff_d12;
          puVar23[5] = unaff_d13;
          puVar23[6] = unaff_d14;
          puVar23[7] = unaff_d15;
          *(int *)(puVar23 + -9) = iVar4;
          cVar2 = cRam0141dd74;
          iVar4 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar23 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar23 + -3) = iVar4;
          uVar6 = _DAT_001a2e68;
          *(int ********)((int)puVar23 - 0x14) = (int *******)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar23 - 0xc) = puVar23 + -0xe;
          *(uint *)(puVar23 + -2) = (uVar6 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar23 - 0x34);
          if (cVar2 == '\0') {
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar3;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar3 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar3 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar3;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar3 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
          }
          if (iVar15 == 0) {
            *(undefined4 *)(puVar23 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar23 + -6) = 2;
          *(int *)((int)puVar23 - 0x4c) = iVar15;
          func_0x00e97d5c((int)puVar23 - 0x44,4,iVar15);
          uVar3 = *(undefined4 *)((int)puVar23 - 0x44);
          pcVar19 = (code *)**(undefined4 **)(puVar23 + -8);
          *(undefined4 *)(puVar23 + -6) = 3;
          iVar4 = (*pcVar19)(uVar3);
          iVar15 = *(int *)(*(int *)(puVar23 + -9) + 0x30);
          if (iVar15 == 0) {
            *(undefined4 *)(puVar23 + -6) = 4;
            iVar15 = func_0x00e899f0();
            iVar4 = extraout_r2_00;
          }
          if (iVar4 == 0) {
            *(undefined4 *)(puVar23 + -6) = 5;
            iVar15 = func_0x00e899f0();
            iVar4 = extraout_r2_01;
          }
          *(undefined4 *)(puVar23 + -0xb) = *(undefined4 *)(iVar15 + 0xc);
          puVar10 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar23 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar3 = *(undefined4 *)puVar10;
          *(undefined4 *)(puVar23 + -6) = 6;
          *(int *)(puVar23 + -10) = iVar4;
          uVar3 = func_0x00e919f4(uVar3);
          *(undefined4 *)(puVar23 + -6) = 7;
          uVar20 = *(undefined4 *)((int)puVar23 - 0x54);
          uVar17 = *(undefined4 *)(puVar23 + -9);
          *(undefined4 *)((int)puVar23 - 0x54) = uVar3;
          System.AsyncCallback::_ctor(uVar3,uVar17,uVar20,0);
          uVar17 = *(undefined4 *)((int)puVar23 - 0x54);
          uVar3 = *(undefined4 *)(puVar23 + -10);
          iVar4 = *(int *)(*(int *)(puVar23 + -9) + 0x30);
          if (iVar4 == 0) {
            *(undefined4 *)(puVar23 + -6) = 8;
            func_0x00e899f0();
            uVar3 = extraout_r1_03;
            iVar4 = extraout_r2_02;
          }
          uVar31 = CONCAT44(uVar3,*(int *)(puVar23 + -0xb));
          if (*(int *)(puVar23 + -0xb) == 0) {
            *(undefined4 *)(puVar23 + -6) = 9;
            uVar31 = func_0x00e899f0();
            iVar4 = extraout_r2_03;
          }
          iVar15 = (int)((ulonglong)uVar31 >> 0x20);
          uVar20 = *(undefined4 *)(iVar4 + 0xc);
          uVar3 = *(undefined4 *)(iVar15 + 0xc);
          *(undefined4 *)(puVar23 + -6) = 10;
          *(undefined4 *)(puVar23 + -0xe) = 0;
          *(undefined4 *)((int)puVar23 - 0x6c) = uVar17;
          *(undefined4 *)(puVar23 + -0xd) = uVar20;
          *(undefined4 *)((int)puVar23 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar31,iVar15,0,uVar3);
          *(undefined4 *)(puVar23 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar23 - 0x4c),0);
          ppppppiVar5 = (int ******)__Unwind_SjLj_Unregister((int)puVar23 - 0x34);
          return ppppppiVar5;
        }
      }
    }
  }
  ppppppiVar5 = (int ******)func_0x00e899f0();
  return ppppppiVar5;
}



// void LocalPlayer__RecoveHP (LocalPlayer_o* __this, float recoveryRate, const MethodInfo* method);
// RVA 0x6a594

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LocalPlayer::RecoveHP(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int ******ppppppiVar3;
  int *******pppppppiVar4;
  int *piVar5;
  int *******pppppppiVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  int *****pppppiVar9;
  int *****pppppiVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int extraout_r1;
  undefined4 uVar15;
  undefined4 extraout_r1_00;
  code *pcVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  int extraout_r2_01;
  int extraout_r2_02;
  int ******unaff_r4;
  int ******ppppppiVar18;
  undefined8 *puVar19;
  int ******unaff_r5;
  int *******pppppppiVar20;
  int ******ppppppiVar21;
  int *******unaff_r6;
  int ******unaff_r7;
  int *******unaff_r8;
  int ******ppppppiVar22;
  int *******unaff_r10;
  int ******ppppppiVar23;
  int ******unaff_r11;
  int ******unaff_lr;
  bool bVar24;
  undefined8 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  double dVar27;
  int ******ppppppiStack_38c;
  int *******pppppppiStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  int *******pppppppiStack_37c;
  int ******ppppppiStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int *******pppppppiStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int *******pppppppiStack_354;
  int ******ppppppiStack_350;
  undefined4 uStack_34c;
  int *******pppppppiStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  int *******pppppppiStack_32c;
  int *******pppppppiStack_328;
  int ******ppppppiStack_324;
  undefined *puStack_320;
  int *******pppppppiStack_31c;
  int *******pppppppiStack_318;
  int *****pppppiStack_314;
  undefined4 uStack_310;
  int *******pppppppiStack_30c;
  int *******pppppppiStack_308;
  int *******pppppppiStack_304;
  int *******pppppppiStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  int *******pppppppiStack_2f0;
  int ******ppppppiStack_2ec;
  int *******pppppppiStack_2e8;
  undefined *puStack_2e4;
  int *******pppppppiStack_2e0;
  int *******pppppppiStack_2dc;
  int *******pppppppiStack_2d8;
  int *******pppppppiStack_2d4;
  int ******ppppppiStack_2d0;
  int *******pppppppiStack_2cc;
  undefined4 uStack_2c8;
  int *******pppppppiStack_2c4;
  int ******ppppppiStack_2c0;
  int *******pppppppiStack_2bc;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int *******pppppppiStack_2ac;
  int *******pppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  int iStack_284;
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
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int *******pppppppiStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *******pppppppiStack_214;
  undefined8 uStack_210;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  int ******ppppppiStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *******pppppppiStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int *******pppppppiStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *******pppppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *******pppppppiStack_1c0;
  int *******pppppppiStack_1bc;
  int ******ppppppiStack_1b8;
  int *******pppppppiStack_1b4;
  int *******pppppppiStack_1b0;
  int ******ppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  int *******pppppppiStack_1a0;
  int ****ppppiStack_19c;
  undefined4 uStack_198;
  int *******pppppppiStack_194;
  int *******pppppppiStack_190;
  int *******pppppppiStack_18c;
  int *******pppppppiStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  int ******ppppppiStack_178;
  int *******pppppppiStack_174;
  int *******pppppppiStack_170;
  int ******ppppppiStack_16c;
  int *******pppppppiStack_168;
  int *******pppppppiStack_164;
  int *******pppppppiStack_160;
  int *******pppppppiStack_15c;
  int *******pppppppiStack_158;
  int *******pppppppiStack_154;
  undefined4 uStack_150;
  int *******pppppppiStack_14c;
  int *******pppppppiStack_148;
  int *******pppppppiStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int ******ppppppiStack_134;
  int *******pppppppiStack_130;
  int *******pppppppiStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int ******ppppppiStack_11c;
  int iStack_118;
  int iStack_114;
  int ******ppppppiStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int ******ppppppiStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int ******ppppppiStack_e0;
  int *******pppppppiStack_dc;
  int *******pppppppiStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  int *******pppppppiStack_c0;
  int *******pppppppiStack_bc;
  int *******pppppppiStack_b8;
  int *******pppppppiStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *******pppppppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *******pppppppiStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  int ******ppppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *******pppppppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int *******pppppppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *******pppppppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *******pppppppiStack_48;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  int **ppiStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uVar26 = CONCAT44(param_2,param_2);
  pppppppiVar20 = (int *******)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar2;
    cRam0141c4c0 = '\x01';
  }
  uVar25 = FPToFixed(uVar26,0,0,3,0x20);
  iVar13 = *(int *)(param_1 + 0x124) + (int)uVar25;
  *(int *)(param_1 + 0x124) = iVar13;
  iStack_1c = 0;
  uVar2 = UnityEngine.Mathf::Clamp(0,iVar13,0,*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x124) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if ((iVar13 == 0) || (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 == 0)) {
LAB_0006e68a:
    unaff_r8 = (int *******)func_0x00e899f0();
    uStack_20 = 0x6e68f;
    ppiStack_24 = (int **)((int)register0x00000054 + -8);
    if (cRam0141c4dc == '\0') {
      uVar2 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar2;
      uVar2 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
      uVar2 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar2;
      uVar2 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
      uVar2 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar2;
      uVar2 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar2;
      cRam0141c4dc = '\x01';
    }
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_74 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_54 = 0;
    pppppppiStack_40 = (int *******)0x0;
    uStack_70 = 0;
    uStack_8c = 0;
    uStack_98 = 0;
    pppppppiStack_44 = (int *******)0x0;
    ppppppiStack_80 = (int ******)0x0;
    uStack_84 = 0;
    uStack_90 = 0;
    uStack_6c = uStack_7c;
    uStack_68 = uStack_78;
    pppppppiStack_64 = pppppppiStack_74;
    uStack_60 = uStack_7c;
    uStack_5c = uStack_78;
    pppppppiStack_58 = pppppppiStack_74;
    uStack_50 = uStack_7c;
    uStack_4c = uStack_78;
    pppppppiStack_48 = pppppppiStack_74;
    pppppppiVar4 = (int *******)AudioManager::GetInstance();
    if ((unaff_r8[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_a4,unaff_r8[3],0),
       pppppppiVar4 != (int *******)0x0)) {
      pppppppiStack_194 = pppppppiStack_9c;
      AudioManager::PlaySoundAt(pppppppiVar4,*(undefined4 *)PTR_DAT_0127cfd4,uStack_a4,uStack_a0);
      iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_9c;
      if ((iVar13 != 0) &&
         (pppppppiVar4 = (int *******)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar13,*(undefined4 *)PTR_DAT_0127ca88),
         pppppppiVar4 != (int *******)0x0)) {
        pppppppiVar20 = (int *******)UnityEngine.Component::get_camera(pppppppiVar4,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_54 = 0;
        }
        else {
          func_0x00e0c254(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        unaff_r10 = (int *******)pppppppiVar4[0x33];
        unaff_r6 = (int *******)0x0;
        uVar2 = UnityEngine.Screen::get_height(0,0);
        uVar25 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uStack_ac = 0;
        uStack_b0 = 0;
        uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1,pppppppiVar4[0x34]),2,0x20);
        pppppppiStack_a8 = (int *******)0x0;
        pppppppiStack_194 = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_b0,unaff_r10,(int)uVar25,0x42480000);
        if (pppppppiVar20 != (int *******)0x0) {
          pppppppiStack_194 = pppppppiStack_a8;
          pppppppiStack_190 = (int *******)0x0;
          pppppppiStack_160 = unaff_r8;
          UnityEngine.Camera::ScreenToWorldPoint
                    (&pppppppiStack_bc,pppppppiVar20,uStack_b0,uStack_ac);
          iVar13 = UnityEngine.Component::get_transform(pppppppiVar20,0);
          pppppppiVar4 = pppppppiStack_bc;
          unaff_r6 = pppppppiStack_b4;
          unaff_r8 = pppppppiStack_b8;
          unaff_r10 = pppppppiVar20;
          if (iVar13 != 0) {
            UnityEngine.Transform::get_position(&pppppppiStack_c8,iVar13,0);
            pppppppiStack_194 = pppppppiStack_b4;
            pppppppiStack_190 = pppppppiStack_c8;
            pppppppiStack_18c = pppppppiStack_c4;
            pppppppiStack_188 = pppppppiStack_c0;
            uStack_184 = 0;
            UnityEngine.Vector3::op_Subtraction(&uStack_d4,0,pppppppiStack_bc,pppppppiStack_b8);
            uStack_84 = uStack_cc;
            uStack_8c = uStack_d4;
            UnityEngine.Vector3::get_normalized(&ppppppiStack_e0,&uStack_8c,0);
            pppppppiStack_168 = pppppppiVar20;
            iVar13 = UnityEngine.Component::get_transform(pppppppiVar20,0);
            pppppppiVar20 = pppppppiStack_dc;
            unaff_r8 = pppppppiStack_d8;
            unaff_r11 = ppppppiStack_e0;
            if (iVar13 != 0) {
              UnityEngine.Transform::get_position(&uStack_ec,iVar13,0);
              pppppppiStack_194 = pppppppiStack_d8;
              pppppppiStack_190 = (int *******)0x3fe66666;
              pppppppiStack_18c = (int *******)0x0;
              UnityEngine.Vector3::op_Multiply(&ppppppiStack_f8,0,ppppppiStack_e0,pppppppiStack_dc);
              pppppppiStack_194 = (int *******)uStack_e4;
              pppppppiStack_190 = (int *******)ppppppiStack_f8;
              pppppppiStack_18c = (int *******)uStack_f4;
              pppppppiStack_188 = (int *******)uStack_f0;
              uStack_184 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_104,0,uStack_ec,uStack_e8);
              pppppppiStack_194 = (int *******)ppppppiStack_e0;
              pppppppiStack_190 = pppppppiStack_dc;
              pppppppiStack_18c = pppppppiStack_d8;
              pppppppiStack_188 = (int *******)0x0;
              UnityEngine.Ray::_ctor(&uStack_54,uStack_104,uStack_100,uStack_fc);
              unaff_r10 = pppppppiStack_40;
              unaff_r8 = pppppppiStack_44;
              uVar17 = uStack_4c;
              uVar15 = uStack_50;
              uVar2 = uStack_54;
              puVar7 = PTR_DAT_0127cc1c;
              iVar13 = *(int *)PTR_DAT_0127cc1c;
              pppppppiStack_164 = pppppppiStack_48;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c(iVar13,0,uStack_50,uStack_4c);
                iVar13 = *(int *)puVar7;
              }
              iVar13 = *(int *)(iVar13 + 0x50);
              unaff_r11 = (int ******)0x447a0000;
              pppppppiStack_188 = &ppppppiStack_80;
              uStack_184 = 0x447a0000;
              pppppppiStack_18c = unaff_r10;
              pppppppiVar4 = (int *******)(1 << (*(uint *)(iVar13 + 4) & 0x1f));
              pppppppiStack_190 = unaff_r8;
              pppppppiStack_194 = pppppppiStack_164;
              uStack_17c = 0;
              uStack_180 = 1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                           1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar13 + 0xc) & 0x1f) | (uint)pppppppiVar4 |
                           1 << (*(uint *)(iVar13 + 0x10) & 0x1f);
              iVar13 = UnityEngine.Physics::Raycast(0,uVar2,uVar15,uVar17);
              if (iVar13 == 1) {
                pppppppiVar4 = &ppppppiStack_110;
                UnityEngine.RaycastHit::get_point(pppppppiVar4,&ppppppiStack_80,0);
                piVar5 = &iStack_108;
                piVar14 = &iStack_10c;
                pppppppiVar6 = pppppppiStack_160;
              }
              else {
                pppppppiVar20 = (int *******)0x0;
                iVar13 = UnityEngine.Component::get_transform(pppppppiStack_168,0);
                pppppppiVar6 = pppppppiStack_160;
                unaff_r6 = pppppppiStack_160;
                if (iVar13 == 0) goto LAB_0006ed18;
                pppppppiVar4 = &ppppppiStack_11c;
                pppppppiStack_194 = (int *******)0x447a0000;
                pppppppiStack_190 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint(pppppppiVar4,iVar13,0,0);
                piVar5 = &iStack_114;
                piVar14 = &iStack_118;
              }
              unaff_r8 = (int *******)*piVar5;
              unaff_r11 = (int ******)*piVar14;
              pppppppiVar20 = (int *******)0x0;
              ppppppiVar3 = pppppppiVar6[3];
              uStack_124 = 0;
              uStack_128 = 0;
              unaff_r10 = (int *******)*pppppppiVar4;
              uStack_120 = 0;
              pppppppiStack_194 = (int *******)0x0;
              UnityEngine.Vector3::_ctor(&uStack_128,0,0x3f800000,0x3f000000);
              unaff_r6 = (int *******)0x0;
              if (ppppppiVar3 != (int ******)0x0) {
                pppppppiStack_194 = (int *******)uStack_120;
                pppppppiStack_190 = (int *******)0x0;
                UnityEngine.Transform::TransformPoint
                          (&ppppppiStack_134,ppppppiVar3,uStack_128,uStack_124);
                ppppppiStack_16c = ppppppiStack_134;
                pppppppiStack_190 = (int *******)ppppppiStack_134;
                pppppppiStack_18c = pppppppiStack_130;
                pppppppiStack_188 = pppppppiStack_12c;
                uStack_184 = 0;
                pppppppiStack_194 = unaff_r8;
                ppppppiStack_178 = unaff_r11;
                UnityEngine.Vector3::op_Subtraction(&uStack_140,0,unaff_r10,unaff_r11);
                uStack_90 = uStack_138;
                uStack_98 = uStack_140;
                UnityEngine.Vector3::get_normalized(&pppppppiStack_14c,&uStack_98,0);
                pppppppiStack_160 = pppppppiStack_14c;
                pppppppiStack_164 = pppppppiStack_148;
                pppppppiStack_168 = pppppppiStack_144;
                pppppppiVar4 = (int *******)
                               UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
                if (pppppppiVar4 != (int *******)0x0) {
                  if (*pppppppiVar4 != *(int *******)PTR_DAT_0127c750) {
                    pppppppiVar4 = (int *******)0x0;
                  }
                  pppppppiVar20 = pppppppiVar4;
                }
                unaff_r11 = (int ******)0x0;
                pppppppiStack_194 = pppppppiStack_168;
                pppppppiStack_190 = (int *******)0x0;
                pppppppiStack_174 = unaff_r8;
                UnityEngine.Quaternion::LookRotation
                          (&pppppppiStack_15c,0,pppppppiStack_160,pppppppiStack_164);
                unaff_r8 = (int *******)&pppppppiStack_190;
                pppppppiStack_194 = pppppppiStack_12c;
                pppppppiStack_170 = pppppppiStack_12c;
                pppppppiStack_190 = pppppppiStack_15c;
                pppppppiStack_18c = pppppppiStack_158;
                pppppppiStack_188 = pppppppiStack_154;
                uStack_184 = uStack_150;
                uStack_180 = 0;
                piVar5 = (int *)UnityEngine.Object::Instantiate
                                          (0,pppppppiVar20,ppppppiStack_16c,pppppppiStack_130);
                pppppppiVar4 = pppppppiStack_12c;
                unaff_r6 = pppppppiStack_130;
                if ((((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
                    (piVar5 != (int *)0x0)) &&
                   (unaff_r8 = (int *******)
                               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                         (piVar5,*(undefined4 *)PTR_DAT_0127cb2c),
                   unaff_r8 != (int *******)0x0)) {
                  unaff_r8[0xd] = (int ******)pppppppiStack_160;
                  unaff_r8[0xe] = (int ******)pppppppiStack_164;
                  unaff_r11 = (int ******)PTR_DAT_0127cb14;
                  unaff_r8[0xf] = (int ******)pppppppiStack_168;
                  unaff_r8[0x12] = (int ******)0x41200000;
                  unaff_r8[0x11] = (int ******)0x40400000;
                  unaff_r8[0x17] = (int ******)0x41000000;
                  if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar13 = GameApp::GetInstance(0,0);
                  if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
                    iVar13 = GameMode::IsVSMode(iVar13,0);
                    puVar7 = PTR_DAT_0127cd10;
                    if (iVar13 == 1) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      uVar2 = VSMath::GetDamageInVS(0,0x46abe000,0);
                      uVar25 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                                               CONCAT44(extraout_s1_00,
                                                        *(undefined4 *)
                                                         (*(int *)(*(int *)puVar7 + 0x50) + 0x4c)),2
                                               ,0x20);
                      uVar25 = FPToFixed(uVar25,0,0,3,0x20);
                      ppppppiVar3 = (int ******)uVar25;
                    }
                    else {
                      ppppppiVar3 = (int ******)&UNK_000055f0;
                    }
                    unaff_r8[0x18] = ppppppiVar3;
                    unaff_r8[0x16] = (int ******)0x16;
                    *(char *)((int)unaff_r8 + 0x65) = '\x01';
                    unaff_r8[9] = (int ******)unaff_r10;
                    unaff_r8[10] = ppppppiStack_178;
                    unaff_r8[0xb] = (int ******)pppppppiStack_174;
                    if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar13 = GameApp::GetInstance(0,0);
                    pppppppiVar4 = pppppppiStack_170;
                    if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
                      unaff_r8 = (int *******)0x0;
                      iVar13 = GameMode::IsMultiPlayer(iVar13,0);
                      if (iVar13 != 1) {
                        return;
                      }
                      pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                      pppppppiStack_194 = pppppppiVar4;
                      pppppppiStack_190 = pppppppiStack_160;
                      pppppppiStack_18c = pppppppiStack_164;
                      pppppppiStack_188 = pppppppiStack_168;
                      uStack_184 = 0;
                      PlayerImpactWaveRequest::_ctor
                                (pppppppiVar20,0x16,ppppppiStack_16c,pppppppiStack_130);
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar13 = GameApp::GetInstance(0,0);
                      if ((iVar13 != 0) &&
                         (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0)) {
                        NetworkManager::SendRequest(iVar13,pppppppiVar20,0);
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
LAB_0006ed18:
    pppppppiVar6 = (int *******)func_0x00e899f0();
    uStack_198 = 0x6ed1d;
    pppppppiStack_1b4 = unaff_r8;
    pppppppiStack_1b0 = unaff_r10;
    ppppppiStack_1ac = unaff_r11;
    pppppppiStack_1a8 = pppppppiVar4;
    pppppppiStack_1a4 = pppppppiVar20;
    pppppppiStack_1a0 = unaff_r6;
    ppppiStack_19c = (int ****)&ppiStack_24;
    if (cRam0141c4e0 == '\0') {
      uVar2 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar2;
      uVar2 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
      uVar2 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar2;
      uVar2 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
      uVar2 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar2;
      uVar2 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar2;
      uVar2 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar2;
      cRam0141c4e0 = '\x01';
    }
    uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pppppppiStack_1ec = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1cc = 0;
    ppppppiStack_1b8 = (int ******)0x0;
    uStack_1e8 = 0;
    uStack_204 = 0;
    uStack_210 = 0;
    pppppppiStack_1bc = (int *******)0x0;
    ppppppiStack_1f8 = (int ******)0x0;
    uStack_1fc = 0;
    uStack_208 = 0;
    uStack_1e4 = uStack_1f4;
    uStack_1e0 = uStack_1f0;
    pppppppiStack_1dc = pppppppiStack_1ec;
    uStack_1d8 = uStack_1f4;
    uStack_1d4 = uStack_1f0;
    pppppppiStack_1d0 = pppppppiStack_1ec;
    uStack_1c8 = uStack_1f4;
    uStack_1c4 = uStack_1f0;
    pppppppiStack_1c0 = pppppppiStack_1ec;
    puVar7 = (undefined *)AudioManager::GetInstance();
    if ((pppppppiVar6[3] != (int ******)0x0) &&
       (UnityEngine.Transform::get_position(&uStack_21c,pppppppiVar6[3],0),
       puVar7 != (undefined *)0x0)) {
      pppppppiStack_30c = pppppppiStack_214;
      AudioManager::PlaySoundAt(puVar7,*(undefined4 *)PTR_DAT_0127cfd4,uStack_21c,uStack_218);
      iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
      unaff_r6 = pppppppiStack_214;
      if ((iVar13 != 0) &&
         ((puVar7 = (undefined *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              (iVar13,*(undefined4 *)PTR_DAT_0127ca88), puVar7 != (undefined *)0x0
          && (unaff_r6 = (int *******)UnityEngine.Component::get_camera(puVar7,0),
             unaff_r6 != (int *******)0x0)))) {
        iVar13 = UnityEngine.Component::get_transform(unaff_r6,0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1cc = 0;
        }
        else {
          func_0x00e0c254(&uStack_1cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        uVar15 = *(undefined4 *)(puVar7 + 0xcc);
        pppppppiStack_2d8 = pppppppiVar6;
        uVar2 = UnityEngine.Screen::get_height(0,0);
        uVar25 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uStack_224 = 0;
        uStack_228 = 0;
        uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar7 + 0xd0)),2,
                                0x20);
        pppppppiStack_220 = (int *******)0x0;
        pppppppiStack_30c = (int *******)0x0;
        UnityEngine.Vector3::_ctor(&uStack_228,uVar15,(int)uVar25,0x42480000);
        pppppppiVar6 = pppppppiStack_220;
        pppppppiStack_30c = pppppppiStack_220;
        pppppppiStack_308 = (int *******)0x0;
        pppppppiStack_2e0 = unaff_r6;
        UnityEngine.Camera::ScreenToWorldPoint(&uStack_234,unaff_r6,uStack_228,uStack_224);
        unaff_r8 = (int *******)0x0;
        pppppppiVar20 = (int *******)0x0;
        if (iVar13 != 0) {
          UnityEngine.Transform::get_position(&uStack_240,iVar13,0);
          pppppppiStack_30c = (int *******)uStack_22c;
          pppppppiStack_308 = (int *******)uStack_240;
          pppppppiStack_304 = (int *******)uStack_23c;
          pppppppiStack_300 = (int *******)uStack_238;
          uStack_2fc = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_24c,0,uStack_234,uStack_230);
          uStack_1fc = uStack_244;
          uStack_204 = uStack_24c;
          UnityEngine.Vector3::get_normalized(&uStack_258,&uStack_204,0);
          UnityEngine.Transform::get_position(&uStack_264,iVar13,0);
          pppppppiStack_30c = (int *******)uStack_250;
          pppppppiStack_308 = (int *******)0x3fe66666;
          pppppppiStack_304 = (int *******)0x0;
          UnityEngine.Vector3::op_Multiply(&uStack_270,0,uStack_258,uStack_254);
          pppppppiStack_30c = (int *******)uStack_25c;
          pppppppiStack_308 = (int *******)uStack_270;
          pppppppiStack_304 = (int *******)uStack_26c;
          pppppppiStack_300 = (int *******)uStack_268;
          uStack_2fc = 0;
          UnityEngine.Vector3::op_Addition(&uStack_27c,0,uStack_264,uStack_260);
          pppppppiStack_30c = (int *******)uStack_258;
          pppppppiStack_308 = (int *******)uStack_254;
          pppppppiStack_304 = (int *******)uStack_250;
          pppppppiStack_300 = (int *******)0x0;
          UnityEngine.Ray::_ctor(&uStack_1cc,uStack_27c,uStack_278,uStack_274);
          unaff_r11 = ppppppiStack_1b8;
          pppppppiVar6 = pppppppiStack_1bc;
          uVar17 = uStack_1c4;
          uVar15 = uStack_1c8;
          uVar2 = uStack_1cc;
          puVar7 = PTR_DAT_0127cc1c;
          iVar13 = *(int *)PTR_DAT_0127cc1c;
          pppppppiStack_2dc = pppppppiStack_1c0;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c(iVar13,0,uStack_1c8,uStack_1c4);
            iVar13 = *(int *)puVar7;
          }
          iVar13 = *(int *)(iVar13 + 0x50);
          unaff_r8 = (int *******)0x447a0000;
          pppppppiStack_300 = &ppppppiStack_1f8;
          uStack_2fc = 0x447a0000;
          puVar7 = (undefined *)0x1;
          pppppppiStack_304 = (int *******)unaff_r11;
          pppppppiStack_308 = pppppppiVar6;
          pppppppiStack_30c = pppppppiStack_2dc;
          uStack_2f4 = 0;
          uStack_2f8 = 1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar13 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar13 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar13 + 0x10) & 0x1f);
          iVar13 = UnityEngine.Physics::Raycast(0,uVar2,uVar15,uVar17);
          if (iVar13 == 1) {
            piVar5 = &iStack_288;
            UnityEngine.RaycastHit::get_point(piVar5,&ppppppiStack_1f8,0);
            puVar8 = &uStack_280;
            piVar14 = &iStack_284;
            pppppppiVar4 = pppppppiStack_2d8;
          }
          else {
            pppppppiVar20 = (int *******)0x0;
            iVar13 = UnityEngine.Component::get_transform(pppppppiStack_2e0,0);
            pppppppiVar4 = pppppppiStack_2d8;
            unaff_r6 = pppppppiStack_2d8;
            if (iVar13 == 0) goto LAB_0006f2e0;
            piVar5 = &iStack_294;
            pppppppiStack_30c = (int *******)0x447a0000;
            pppppppiStack_308 = (int *******)0x0;
            UnityEngine.Transform::TransformPoint(piVar5,iVar13,0,0);
            puVar8 = &uStack_28c;
            piVar14 = &iStack_290;
          }
          unaff_r11 = (int ******)*piVar5;
          unaff_r8 = (int *******)0x0;
          puVar7 = (undefined *)*puVar8;
          ppppppiVar3 = pppppppiVar4[3];
          unaff_r6 = (int *******)*piVar14;
          uStack_29c = 0;
          uStack_2a0 = 0;
          uStack_298 = 0;
          pppppppiStack_30c = (int *******)0x0;
          UnityEngine.Vector3::_ctor(&uStack_2a0,0,0x3f800000,0x3f000000);
          pppppppiVar20 = (int *******)0x0;
          if (ppppppiVar3 != (int ******)0x0) {
            pppppppiStack_30c = (int *******)uStack_298;
            pppppppiStack_308 = (int *******)0x0;
            UnityEngine.Transform::TransformPoint
                      (&pppppppiStack_2ac,ppppppiVar3,uStack_2a0,uStack_29c);
            pppppppiStack_2d8 = pppppppiStack_2a8;
            pppppppiStack_2dc = pppppppiStack_2a4;
            pppppppiStack_308 = pppppppiStack_2ac;
            pppppppiStack_304 = pppppppiStack_2a8;
            pppppppiStack_300 = pppppppiStack_2a4;
            uStack_2fc = 0;
            pppppppiStack_30c = (int *******)puVar7;
            ppppppiStack_2ec = unaff_r11;
            pppppppiStack_2e8 = unaff_r6;
            puStack_2e4 = puVar7;
            UnityEngine.Vector3::op_Subtraction(&uStack_2b8,0,unaff_r11,unaff_r6);
            uStack_208 = uStack_2b0;
            uStack_210 = uStack_2b8;
            UnityEngine.Vector3::get_normalized(&pppppppiStack_2c4,&uStack_210,0);
            pppppppiVar20 =
                 (int *******)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
            if (pppppppiVar20 != (int *******)0x0) {
              if (*pppppppiVar20 != *(int *******)PTR_DAT_0127c750) {
                pppppppiVar20 = (int *******)0x0;
              }
              unaff_r8 = pppppppiVar20;
            }
            puVar7 = (undefined *)0x0;
            pppppppiStack_30c = pppppppiStack_2bc;
            pppppppiStack_308 = (int *******)0x0;
            pppppppiStack_2e0 = pppppppiStack_2bc;
            UnityEngine.Quaternion::LookRotation
                      (&pppppppiStack_2d4,0,pppppppiStack_2c4,ppppppiStack_2c0);
            pppppppiVar20 = pppppppiStack_2dc;
            pppppppiStack_30c = pppppppiStack_2dc;
            pppppppiStack_308 = pppppppiStack_2d4;
            pppppppiStack_304 = (int *******)ppppppiStack_2d0;
            pppppppiStack_300 = pppppppiStack_2cc;
            uStack_2fc = uStack_2c8;
            uStack_2f8 = 0;
            piVar5 = (int *)UnityEngine.Object::Instantiate
                                      (0,unaff_r8,pppppppiStack_2ac,pppppppiStack_2d8);
            unaff_r6 = pppppppiStack_2c4;
            pppppppiVar6 = pppppppiStack_2ac;
            unaff_r11 = ppppppiStack_2c0;
            if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) &&
               (piVar5 != (int *)0x0)) {
              pppppppiStack_2f0 = pppppppiStack_2ac;
              iVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 (piVar5,*(undefined4 *)PTR_DAT_0127cb38);
              if (iVar13 != 0) {
                *(int ********)(iVar13 + 0x34) = pppppppiStack_2c4;
                puVar7 = PTR_DAT_0127cb14;
                unaff_r6 = (int *******)0x41a00000;
                *(int *******)(iVar13 + 0x38) = ppppppiStack_2c0;
                *(int ********)(iVar13 + 0x3c) = pppppppiStack_2e0;
                *(undefined4 *)(iVar13 + 0x48) = 0x41a00000;
                *(undefined4 *)(iVar13 + 0x44) = 0x40400000;
                *(undefined4 *)(iVar13 + 0x58) = 0x27;
                *(undefined4 *)(iVar13 + 0x5c) = 0x41000000;
                *(undefined4 *)(iVar13 + 0x60) = 1;
                *(undefined1 *)(iVar13 + 0x65) = 0;
                *(int *******)(iVar13 + 0x24) = ppppppiStack_2ec;
                *(int ********)(iVar13 + 0x28) = pppppppiStack_2e8;
                *(undefined **)(iVar13 + 0x2c) = puStack_2e4;
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar13 = GameApp::GetInstance(0,0);
                pppppppiVar20 = pppppppiStack_2c4;
                if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
                  unaff_r8 = (int *******)0x0;
                  iVar13 = GameMode::IsMultiPlayer(iVar13,0);
                  if (iVar13 != 1) {
                    return;
                  }
                  unaff_r6 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  pppppppiStack_30c = pppppppiStack_2dc;
                  pppppppiStack_308 = pppppppiStack_2c4;
                  pppppppiStack_304 = (int *******)ppppppiStack_2c0;
                  pppppppiStack_300 = pppppppiStack_2e0;
                  uStack_2fc = 0;
                  PlayerTrackWaveRequest::_ctor(unaff_r6,0x27,pppppppiStack_2f0,pppppppiStack_2d8);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar13 = GameApp::GetInstance(0,0);
                  if ((iVar13 != 0) && (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0))
                  {
                    NetworkManager::SendRequest(iVar13,unaff_r6,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    unaff_r4 = (int ******)func_0x00e899f0();
    uStack_310 = 0x6f2e5;
    unaff_r7 = &pppppiStack_314;
    pppppppiStack_32c = unaff_r8;
    pppppppiStack_328 = pppppppiVar6;
    ppppppiStack_324 = unaff_r11;
    puStack_320 = puVar7;
    pppppppiStack_31c = pppppppiVar20;
    pppppppiStack_318 = unaff_r6;
    pppppiStack_314 = &ppppiStack_19c;
    if (cRam0141c4e4 == '\0') {
      uVar2 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
      uVar2 = func_0x00e8e7f8(0x103);
      *(undefined4 *)PTR_DAT_0127cc2c = uVar2;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (int ******)&cRam0141c4e4;
    if (unaff_r4[0x5f] == (int *****)0x0) {
LAB_0006f50e:
      if (unaff_r4[0x60] == (int *****)0x0) {
        return;
      }
      iVar13 = Player::InPlayingState();
      if (iVar13 != 1) {
        return;
      }
      unaff_r10 = pppppppiVar6;
      if (unaff_r4[3] != (int *****)0x0) {
        unaff_r5 = (int ******)unaff_r4[0x60];
        UnityEngine.Transform::get_position(&uStack_364,unaff_r4[3],0);
        if (unaff_r5 != (int ******)0x0) {
          Player::OnGravityForce(unaff_r5,uStack_364,uStack_360,uStack_35c);
          unaff_r6 = (int *******)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar13 = GameApp::GetInstance(0,0);
          if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
            uVar25 = GameMode::IsMultiPlayer(iVar13,0);
            pppppiVar10 = (int *****)((ulonglong)uVar25 >> 0x20);
            if ((int)uVar25 != 1) {
              return;
            }
            pppppiVar9 = unaff_r4[0x60];
            if (pppppiVar9 != (int *****)0x0) {
              pppppiVar10 = unaff_r4[3];
            }
            if (pppppiVar9 != (int *****)0x0 && pppppiVar10 != (int *****)0x0) {
              unaff_r5 = (int ******)pppppiVar9[5];
              unaff_r11 = (int ******)0x0;
              UnityEngine.Transform::get_position(&uStack_370,pppppiVar10,0);
              unaff_r4 = (int ******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              pppppppiStack_388 = pppppppiStack_368;
              uStack_384 = 0;
              PlayerGravityForceRequest::_ctor(unaff_r4,unaff_r5,uStack_370,uStack_36c);
              if (((*(byte *)((int)*unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar13 = GameApp::GetInstance(0,0);
              unaff_r10 = pppppppiStack_368;
              if ((iVar13 != 0) && (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0)) {
                NetworkManager::SendRequest(iVar13,unaff_r4,0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (int ******)Enemy::GetState(unaff_r4[0x5f],0);
      unaff_r6 = (int *******)PTR_DAT_0127cac4;
      iVar13 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = (int)*unaff_r6;
      }
      if (unaff_r5 == *(int *******)(*(int *)(iVar13 + 0x50) + 0x14)) goto LAB_0006f50e;
      unaff_r5 = (int ******)unaff_r4[0x5f];
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = pppppppiVar6;
      if (unaff_r5 != (int ******)0x0) {
        unaff_r6 = *(int ********)(*(int *)((int)*unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&uStack_334,0xd,unaff_r5);
        (*(code *)*puStack_330)(uStack_334,unaff_r6);
        if (unaff_r4[0x5f] != (int *****)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[0x5f],0);
          if (unaff_r4[3] != (int *****)0x0) {
            unaff_r5 = (int ******)unaff_r4[0x5f];
            unaff_r6 = (int *******)0x0;
            UnityEngine.Transform::get_position(&uStack_340,unaff_r4[3],0);
            if (unaff_r5 != (int ******)0x0) {
              pppppppiStack_388 = (int *******)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,uStack_340,uStack_33c,uStack_338);
              if (unaff_r4[0x5f] != (int *****)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[0x5f],0);
                unaff_r11 = (int ******)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar13 = GameApp::GetInstance(0,0);
                if ((iVar13 != 0) && (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 != 0)) {
                  iVar13 = GameMode::IsMultiPlayer(iVar13,0);
                  if (iVar13 != 1) goto LAB_0006f50e;
                  if (unaff_r4[0x5f] != (int *****)0x0) {
                    unaff_r8 = (int *******)Enemy::get_EnemyID(unaff_r4[0x5f],0);
                    if ((unaff_r4[0x5f] != (int *****)0x0) &&
                       (iVar13 = Enemy::GetTransform(unaff_r4[0x5f],0), iVar13 != 0)) {
                      UnityEngine.Transform::get_position(&uStack_34c,iVar13,0);
                      if (unaff_r4[3] != (int *****)0x0) {
                        UnityEngine.Transform::get_position(&uStack_358,unaff_r4[3],0);
                        pppppppiVar6 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0)
                        ;
                        pppppppiStack_388 = pppppppiStack_348;
                        uStack_384 = uStack_344;
                        uStack_380 = uStack_358;
                        pppppppiStack_37c = pppppppiStack_354;
                        ppppppiStack_378 = ppppppiStack_350;
                        uStack_374 = 0;
                        EnemyStateRequest::_ctor(pppppppiVar6,unaff_r8,5,uStack_34c);
                        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar13 = GameApp::GetInstance(0,0);
                        unaff_r5 = ppppppiStack_350;
                        unaff_r6 = pppppppiStack_354;
                        unaff_r10 = pppppppiVar6;
                        if ((iVar13 != 0) &&
                           (iVar13 = GameApp::GetNetworkManager(iVar13,0), iVar13 != 0)) {
                          NetworkManager::SendRequest(iVar13,pppppppiVar6,0);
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
    uVar25 = func_0x00e899f0();
    uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
    iVar13 = (int)uVar25;
    ppppppiStack_38c = (int ******)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar2;
      cRam0141c4b0 = '\x01';
    }
    if (*(int *)(iVar13 + 0x28) == 0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    iVar12 = UserState::GetWeaponInBag(*(int *)(iVar13 + 0x28),uVar11,0);
    if (iVar12 == *(int *)(iVar13 + 0x1c)) {
      return;
    }
    if (iVar12 != 0) {
      Player::ChangeWeapon(iVar13);
    }
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) || (iVar13 = GameApp::GetGameMode(iVar13,0), iVar13 == 0)) goto LAB_0006f6f4;
    iVar13 = GameMode::IsMultiPlayer(iVar13,0);
    if (iVar13 != 1) {
      return;
    }
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor(pppppppiVar20,uVar11 & 0xff,0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = GameApp::GetInstance(0,0);
    if ((iVar13 == 0) ||
       (ppppppiVar3 = (int ******)GameApp::GetNetworkManager(iVar13,0),
       ppppppiVar3 == (int ******)0x0)) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pppppppiStack_388;
    unaff_lr = ppppppiStack_38c;
  }
  else {
    iVar13 = GameMode::IsMultiPlayer(iVar13,0);
    if (iVar13 != 1) {
      return;
    }
    uVar26 = FPToFixed(uVar26,0,0,3,0x20);
    pppppppiVar20 = (int *******)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor(pppppppiVar20,0,(int)uVar26,0);
    ppppppiVar3 = *(int *******)(param_1 + 0x164);
    if (ppppppiVar3 == (int ******)0x0) goto LAB_0006e68a;
    uVar26 = unaff_d8;
  }
  *(int *******)((int)register0x00000054 + -4) = unaff_lr;
  *(int *******)((int)register0x00000054 + -8) = unaff_r7;
  *(int *******)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *******)((int)register0x00000054 + -0x10) = unaff_r4;
  pppppiVar10 = ppppppiVar3[0xe];
  if (pppppiVar10 == (int *****)0x0) {
    pppppiVar10 = (int *****)func_0x00e899f0();
  }
  SendPacketCache::AddPacket(pppppiVar10,pppppppiVar20);
  ppppppiVar18 = *(int *******)((int)register0x00000054 + -0x10);
  ppppppiVar21 = *(int *******)((int)register0x00000054 + -0xc);
  *(int *******)((int)register0x00000054 + -4) = *(int *******)((int)register0x00000054 + -4);
  *(int *******)((int)register0x00000054 + -8) = *(int *******)((int)register0x00000054 + -8);
  *(int ********)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *******)((int)register0x00000054 + -0x10) = ppppppiVar21;
  *(int *******)((int)register0x00000054 + -0x14) = ppppppiVar18;
  *(int *******)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int ********)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int ********)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar2;
  }
  ppppppiVar18 = (int ******)PTR_DAT_0127e81c;
  *(int *******)((int)register0x00000054 + -0x2c) = (int ******)0x0;
  *(int *******)((int)register0x00000054 + -0x30) = (int ******)0x0;
  ppppppiVar3[0xb] = (int *****)((int)ppppppiVar3[0xb] + 1);
  ppppppiVar21 = (int ******)ppppppiVar3[0xc];
  iVar13 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar18);
  if (iVar13 != 0) {
    uVar2 = func_0x001a2a3c(pppppppiVar20,*ppppppiVar18);
    func_0x00e97d5c((int *******)((int)register0x00000054 + -0x28),4,uVar2);
    iVar13 = (*(code *)**(int *******)((int)register0x00000054 + -0x24))
                       (*(int *******)((int)register0x00000054 + -0x28));
    pppppppiVar20 = (int *******)0x0;
    if (iVar13 != 0) {
      if (*(uint *)(iVar13 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiVar18 = (int ******)PTR_DAT_0127c1ec;
      ppppppiVar3[0xc] = (int *****)((int)ppppppiVar21 + *(byte *)(iVar13 + 0x11) + 2);
      if (((*(byte *)((int)*ppppppiVar18 + 0xad) & 1) != 0) &&
         (*(int *)((int)*ppppppiVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x3c),0,0);
      unaff_r11 = ppppppiVar3 + 8;
      ppppppiVar21 = (int ******)*unaff_r11;
      ppppppiVar23 = (int ******)ppppppiVar3[9];
      ppppppiVar22 = (int ******)ppppppiVar3[10];
      *(int *******)((int)register0x00000054 + -0x68) =
           *(int *******)((int)register0x00000054 + -0x34);
      *(int *******)((int)register0x00000054 + -100) = ppppppiVar21;
      *(int *******)((int)register0x00000054 + -0x60) = ppppppiVar23;
      *(int *******)((int)register0x00000054 + -0x5c) = ppppppiVar22;
      *(int *******)((int)register0x00000054 + -0x58) = (int ******)0x0;
      System.DateTime::op_Subtraction
                ((int *******)((int)register0x00000054 + -0x44),0,
                 *(int *******)((int)register0x00000054 + -0x3c),
                 *(int *******)((int)register0x00000054 + -0x38));
      *(int *******)((int)register0x00000054 + -0x2c) =
           *(int *******)((int)register0x00000054 + -0x40);
      *(int *******)((int)register0x00000054 + -0x30) =
           *(int *******)((int)register0x00000054 + -0x44);
      dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      unaff_r10 = (int *******)PTR_DAT_0127cb14;
      if ((float)dVar27 <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar13 = GameApp::GetInstance(0,0);
      ppppppiVar21 = (int ******)ppppppiVar3[0xb];
      dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                 ((int *******)((int)register0x00000054 + -0x30),0);
      pppppppiVar20 = (int *******)0x0;
      if (iVar13 != 0) {
        uVar25 = FixedToFP(CONCAT44(ppppppiVar21,ppppppiVar21),0,0,0,0x20);
        *(float *)(iVar13 + 0x24) = (float)uVar25 / (float)dVar27;
        pppppppiVar20 = (int *******)GameApp::GetInstance(0,0);
        ppppppiVar21 = (int ******)ppppppiVar3[0xc];
        dVar27 = (double)System.TimeSpan::get_TotalSeconds
                                   ((int *******)((int)register0x00000054 + -0x30),0);
        if (pppppppiVar20 != (int *******)0x0) {
          uVar25 = FixedToFP(CONCAT44(ppppppiVar21,ppppppiVar21),0,0,0,0x20);
          pppppppiVar20[10] = (int ******)((float)uVar25 / (float)dVar27);
          iVar13 = GameApp::GetInstance(0,0);
          if (iVar13 != 0) {
            if (fRam001a2944 < *(float *)(iVar13 + 0x24)) {
              if (((*(byte *)((int)*unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar13 = GameApp::GetInstance(0,0);
              if (iVar13 == 0) goto LAB_001a293e;
              *(int *******)((int)register0x00000054 + -0x48) = *(int *******)(iVar13 + 0x24);
              uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                      (int *******)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar2,0);
              UnityEngine.Debug::Log(0,uVar2,0);
            }
            ppppppiVar3[0xb] = (int *****)0x0;
            ppppppiVar3[0xc] = (int *****)0x0;
            if (((*(byte *)((int)*ppppppiVar18 + 0xad) & 1) != 0) &&
               (*(int *)((int)*ppppppiVar18 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((int *******)((int)register0x00000054 + -0x54),0,0);
            uVar26 = *(undefined8 *)((int)register0x00000054 + -0x54);
            ppppppiVar3[10] = (int *****)*(int *******)((int)register0x00000054 + -0x4c);
            *(undefined8 *)unaff_r11 = uVar26;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar13 = -extraout_r1;
  *(int *******)((int)register0x00000054 + -0x6c) = (int ******)0x1a2943;
  *(int ********)((int)register0x00000054 + -0x70) = (int *******)((int)register0x00000054 + -8);
  *(int *******)((int)register0x00000054 + -0x74) = (int ******)pppppppiVar20;
  *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar18;
  if (cRam0141dd28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar2;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar13 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar13 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(int *)(iVar13 + 0x38) != 0) {
      uVar11 = SendPacketCache::isEmpty();
      bVar24 = uVar11 != 0;
      if (!bVar24) {
        uVar11 = (uint)*(byte *)(iVar13 + 0x40);
      }
      if (bVar24 || uVar11 != 0) {
        return;
      }
      if (*(int *)(iVar13 + 0x38) != 0) {
        uVar2 = SendPacketCache::SendPacket();
        iVar12 = func_0x001a2a3c(uVar2,*(undefined4 *)PTR_DAT_0127e81c);
        iVar13 = *(int *)(iVar13 + 0x18);
        if (iVar13 != 0) {
          ppppppiVar18 = *(int *******)((int)register0x00000054 + -0x78);
          ppppppiVar22 = *(int *******)((int)register0x00000054 + -0x74);
          *(int *******)((int)register0x00000054 + -0x6c) =
               *(int *******)((int)register0x00000054 + -0x6c);
          *(int *******)((int)register0x00000054 + -0x70) =
               *(int *******)((int)register0x00000054 + -0x70);
          *(int *******)((int)register0x00000054 + -0x74) = ppppppiVar21;
          *(int *******)((int)register0x00000054 + -0x78) = ppppppiVar22;
          *(int *******)((int)register0x00000054 + -0x7c) = ppppppiVar18;
          *(int *******)((int)register0x00000054 + -0x80) = unaff_r11;
          *(int ********)((int)register0x00000054 + -0x84) = unaff_r10;
          *(int *******)((int)register0x00000054 + -0x88) = ppppppiVar3;
          puVar19 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar19 = uVar26;
          puVar19[1] = unaff_d9;
          puVar19[2] = unaff_d10;
          puVar19[3] = unaff_d11;
          puVar19[4] = unaff_d12;
          puVar19[5] = unaff_d13;
          puVar19[6] = unaff_d14;
          puVar19[7] = unaff_d15;
          *(int *)(puVar19 + -9) = iVar13;
          cVar1 = cRam0141dd74;
          iVar13 = _DAT_001a2e64 + 0x1a2bba;
          *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(int *)(puVar19 + -3) = iVar13;
          uVar11 = _DAT_001a2e68;
          *(int ********)((int)puVar19 - 0x14) = (int *******)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
          *(uint *)(puVar19 + -2) = (uVar11 | 1) + 0x1a2bd2;
          __Unwind_SjLj_Register((int)puVar19 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar2;
            *(undefined4 *)(puVar19 + -6) = 0xffffffff;
            uVar2 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar2;
          }
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar19 + -6) = 2;
          *(int *)((int)puVar19 - 0x4c) = iVar12;
          func_0x00e97d5c((int)puVar19 - 0x44,4,iVar12);
          uVar2 = *(undefined4 *)((int)puVar19 - 0x44);
          pcVar16 = (code *)**(undefined4 **)(puVar19 + -8);
          *(undefined4 *)(puVar19 + -6) = 3;
          iVar13 = (*pcVar16)(uVar2);
          iVar12 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar12 == 0) {
            *(undefined4 *)(puVar19 + -6) = 4;
            iVar12 = func_0x00e899f0();
            iVar13 = extraout_r2;
          }
          if (iVar13 == 0) {
            *(undefined4 *)(puVar19 + -6) = 5;
            iVar12 = func_0x00e899f0();
            iVar13 = extraout_r2_00;
          }
          *(undefined4 *)(puVar19 + -0xb) = *(undefined4 *)(iVar12 + 0xc);
          puVar7 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar19 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar2 = *(undefined4 *)puVar7;
          *(undefined4 *)(puVar19 + -6) = 6;
          *(int *)(puVar19 + -10) = iVar13;
          uVar2 = func_0x00e919f4(uVar2);
          *(undefined4 *)(puVar19 + -6) = 7;
          uVar17 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar15 = *(undefined4 *)(puVar19 + -9);
          *(undefined4 *)((int)puVar19 - 0x54) = uVar2;
          System.AsyncCallback::_ctor(uVar2,uVar15,uVar17,0);
          uVar15 = *(undefined4 *)((int)puVar19 - 0x54);
          uVar2 = *(undefined4 *)(puVar19 + -10);
          iVar13 = *(int *)(*(int *)(puVar19 + -9) + 0x30);
          if (iVar13 == 0) {
            *(undefined4 *)(puVar19 + -6) = 8;
            func_0x00e899f0();
            uVar2 = extraout_r1_00;
            iVar13 = extraout_r2_01;
          }
          uVar26 = CONCAT44(uVar2,*(int *)(puVar19 + -0xb));
          if (*(int *)(puVar19 + -0xb) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            uVar26 = func_0x00e899f0();
            iVar13 = extraout_r2_02;
          }
          iVar12 = (int)((ulonglong)uVar26 >> 0x20);
          uVar17 = *(undefined4 *)(iVar13 + 0xc);
          uVar2 = *(undefined4 *)(iVar12 + 0xc);
          *(undefined4 *)(puVar19 + -6) = 10;
          *(undefined4 *)(puVar19 + -0xe) = 0;
          *(undefined4 *)((int)puVar19 - 0x6c) = uVar15;
          *(undefined4 *)(puVar19 + -0xd) = uVar17;
          *(undefined4 *)((int)puVar19 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend((int)uVar26,iVar12,0,uVar2);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          UnityEngine.Debug::Log(0,*(undefined4 *)((int)puVar19 - 0x4c),0);
          __Unwind_SjLj_Unregister((int)puVar19 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__ImpactWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6a690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LocalPlayer::ImpactWave(int *****param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *****pppppiVar5;
  int iVar6;
  int *****pppppiVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int *****unaff_r5;
  int *****unaff_r6;
  int ****ppppiVar16;
  int *****unaff_r10;
  undefined4 uVar17;
  int ****unaff_r11;
  bool bVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar19;
  double dVar20;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  int iStack_498;
  undefined4 uStack_494;
  int iStack_490;
  int iStack_48c;
  int iStack_488;
  undefined4 uStack_484;
  undefined4 *puStack_480;
  undefined1 auStack_474 [4];
  undefined4 uStack_470;
  undefined *puStack_45c;
  int iStack_458;
  int ****ppppiStack_454;
  int iStack_450;
  undefined1 *puStack_44c;
  int ***pppiStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined8 uStack_3c0;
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
  undefined4 *puStack_390;
  int *****pppppiStack_38c;
  int *****pppppiStack_388;
  int ****ppppiStack_384;
  int iStack_380;
  char *pcStack_37c;
  int *****pppppiStack_378;
  int **ppiStack_374;
  undefined4 uStack_370;
  int *****pppppiStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  int *****pppppiStack_360;
  char *pcStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int *****pppppiStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  int *****pppppiStack_338;
  char *pcStack_334;
  undefined4 uStack_330;
  int *****pppppiStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  int *****pppppiStack_310;
  int *****pppppiStack_30c;
  int ****ppppiStack_308;
  undefined *puStack_304;
  int *****pppppiStack_300;
  int *****pppppiStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  int *****pppppiStack_2f0;
  int *****pppppiStack_2ec;
  int *****pppppiStack_2e8;
  int *****pppppiStack_2e4;
  undefined4 uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  int *****pppppiStack_2d4;
  int ****ppppiStack_2d0;
  int *****pppppiStack_2cc;
  undefined *puStack_2c8;
  int *****pppppiStack_2c4;
  int *****pppppiStack_2c0;
  int *****pppppiStack_2bc;
  int *****pppppiStack_2b8;
  int ****ppppiStack_2b4;
  int *****pppppiStack_2b0;
  undefined4 uStack_2ac;
  int *****pppppiStack_2a8;
  int ****ppppiStack_2a4;
  int *****pppppiStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  int *****pppppiStack_290;
  int *****pppppiStack_28c;
  int *****pppppiStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  int iStack_268;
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
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int *****pppppiStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int *****pppppiStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int ****ppppiStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *****pppppiStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *****pppppiStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *****pppppiStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *****pppppiStack_1a4;
  int *****pppppiStack_1a0;
  int ****ppppiStack_19c;
  int *****pppppiStack_198;
  int *****pppppiStack_194;
  int ****ppppiStack_190;
  int *****pppppiStack_18c;
  int *****pppppiStack_188;
  int *****pppppiStack_184;
  int aiStack_180 [2];
  int *****pppppiStack_178;
  int *****pppppiStack_174;
  int *****pppppiStack_170;
  int *****pppppiStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  int ****ppppiStack_15c;
  int *****pppppiStack_158;
  int *****pppppiStack_154;
  int ****ppppiStack_150;
  int *****pppppiStack_14c;
  int *****pppppiStack_148;
  int *****pppppiStack_144;
  int *****pppppiStack_140;
  int *****pppppiStack_13c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  int *****pppppiStack_130;
  int *****pppppiStack_12c;
  int *****pppppiStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  int ****ppppiStack_118;
  int *****pppppiStack_114;
  int *****pppppiStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int ****ppppiStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int ****ppppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int ****ppppiStack_c4;
  int *****pppppiStack_c0;
  int *****pppppiStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *****pppppiStack_ac;
  int *****pppppiStack_a8;
  int *****pppppiStack_a4;
  int *****pppppiStack_a0;
  int *****pppppiStack_9c;
  int *****pppppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *****pppppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *****pppppiStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int ****ppppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *****pppppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *****pppppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *****pppppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *****pppppiStack_2c;
  int *****pppppiStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    uVar4 = func_0x00e8e7f8(0xff);
    *(undefined4 *)PTR_DAT_0127cc3c = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x146);
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar4;
    cRam0141c4dc = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppiStack_58 = *(int ******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = (int *****)0x0;
  uStack_54 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  pppppiStack_28 = (int *****)0x0;
  ppppiStack_64 = (int ****)0x0;
  uStack_68 = 0;
  uStack_74 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  pppppiStack_48 = pppppiStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  pppppiStack_3c = pppppiStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  pppppiStack_2c = pppppiStack_58;
  pppppiVar5 = (int *****)AudioManager::GetInstance();
  if ((param_1[3] != (int ****)0x0) &&
     (UnityEngine.Transform::get_position(&uStack_88,param_1[3],0), pppppiVar5 != (int *****)0x0)) {
    pppppiStack_178 = pppppiStack_80;
    AudioManager::PlaySoundAt(pppppiVar5,*(undefined4 *)PTR_DAT_0127cfd4,uStack_88,uStack_84);
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    unaff_r6 = pppppiStack_80;
    if ((iVar6 != 0) &&
       (pppppiVar5 = (int *****)
                     UnityEngine.Component::GetComponent<GUILayer>
                               (iVar6,*(undefined4 *)PTR_DAT_0127ca88), pppppiVar5 != (int *****)0x0
       )) {
      pppppiVar7 = (int *****)UnityEngine.Component::get_camera(pppppiVar5,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        uStack_38 = 0;
      }
      else {
        func_0x00e0c254(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      unaff_r10 = (int *****)pppppiVar5[0x33];
      unaff_r6 = (int *****)0x0;
      uVar4 = UnityEngine.Screen::get_height(0,0);
      uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uStack_90 = 0;
      uStack_94 = 0;
      uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,pppppiVar5[0x34]),2,0x20);
      pppppiStack_8c = (int *****)0x0;
      pppppiStack_178 = (int *****)0x0;
      UnityEngine.Vector3::_ctor(&uStack_94,unaff_r10,(int)uVar19,0x42480000);
      unaff_r5 = pppppiVar7;
      if (pppppiVar7 != (int *****)0x0) {
        pppppiStack_178 = pppppiStack_8c;
        pppppiStack_174 = (int *****)0x0;
        pppppiStack_144 = param_1;
        UnityEngine.Camera::ScreenToWorldPoint(&pppppiStack_a0,pppppiVar7,uStack_94,uStack_90);
        iVar6 = UnityEngine.Component::get_transform(pppppiVar7,0);
        pppppiVar5 = pppppiStack_a0;
        unaff_r6 = pppppiStack_98;
        param_1 = pppppiStack_9c;
        unaff_r10 = pppppiVar7;
        if (iVar6 != 0) {
          UnityEngine.Transform::get_position(&pppppiStack_ac,iVar6,0);
          pppppiStack_178 = pppppiStack_98;
          pppppiStack_174 = pppppiStack_ac;
          pppppiStack_170 = pppppiStack_a8;
          pppppiStack_16c = pppppiStack_a4;
          uStack_168 = 0;
          UnityEngine.Vector3::op_Subtraction(&uStack_b8,0,pppppiStack_a0,pppppiStack_9c);
          uStack_68 = uStack_b0;
          uStack_70 = uStack_b8;
          UnityEngine.Vector3::get_normalized(&ppppiStack_c4,&uStack_70,0);
          pppppiStack_14c = pppppiVar7;
          iVar6 = UnityEngine.Component::get_transform(pppppiVar7,0);
          unaff_r5 = pppppiStack_c0;
          param_1 = pppppiStack_bc;
          unaff_r11 = ppppiStack_c4;
          if (iVar6 != 0) {
            UnityEngine.Transform::get_position(&uStack_d0,iVar6,0);
            pppppiStack_178 = pppppiStack_bc;
            pppppiStack_174 = (int *****)0x3fe66666;
            pppppiStack_170 = (int *****)0x0;
            UnityEngine.Vector3::op_Multiply(&ppppiStack_dc,0,ppppiStack_c4,pppppiStack_c0);
            pppppiStack_178 = (int *****)uStack_c8;
            pppppiStack_174 = (int *****)ppppiStack_dc;
            pppppiStack_170 = (int *****)uStack_d8;
            pppppiStack_16c = (int *****)uStack_d4;
            uStack_168 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_e8,0,uStack_d0,uStack_cc);
            pppppiStack_178 = (int *****)ppppiStack_c4;
            pppppiStack_174 = pppppiStack_c0;
            pppppiStack_170 = pppppiStack_bc;
            pppppiStack_16c = (int *****)0x0;
            UnityEngine.Ray::_ctor(&uStack_38,uStack_e8,uStack_e4,uStack_e0);
            unaff_r10 = uStack_24;
            param_1 = pppppiStack_28;
            uVar3 = uStack_30;
            uVar17 = uStack_34;
            uVar4 = uStack_38;
            puVar9 = PTR_DAT_0127cc1c;
            iVar6 = *(int *)PTR_DAT_0127cc1c;
            pppppiStack_148 = pppppiStack_2c;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c(iVar6,0,uStack_34,uStack_30);
              iVar6 = *(int *)puVar9;
            }
            iVar6 = *(int *)(iVar6 + 0x50);
            unaff_r11 = (int ****)0x447a0000;
            pppppiStack_16c = &ppppiStack_64;
            uStack_168 = 0x447a0000;
            pppppiStack_170 = unaff_r10;
            pppppiVar5 = (int *****)(1 << (*(uint *)(iVar6 + 4) & 0x1f));
            pppppiStack_174 = param_1;
            pppppiStack_178 = pppppiStack_148;
            uStack_160 = 0;
            uStack_164 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                         1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                         1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | (uint)pppppiVar5 |
                         1 << (*(uint *)(iVar6 + 0x10) & 0x1f);
            iVar6 = UnityEngine.Physics::Raycast(0,uVar4,uVar17,uVar3);
            if (iVar6 == 1) {
              pppppiVar5 = &ppppiStack_f4;
              UnityEngine.RaycastHit::get_point(pppppiVar5,&ppppiStack_64,0);
              piVar8 = &iStack_ec;
              puVar15 = &uStack_f0;
              pppppiVar7 = pppppiStack_144;
            }
            else {
              unaff_r5 = (int *****)0x0;
              iVar6 = UnityEngine.Component::get_transform(pppppiStack_14c,0);
              pppppiVar7 = pppppiStack_144;
              unaff_r6 = pppppiStack_144;
              if (iVar6 == 0) goto LAB_0006ed18;
              pppppiVar5 = &ppppiStack_100;
              pppppiStack_178 = (int *****)0x447a0000;
              pppppiStack_174 = (int *****)0x0;
              UnityEngine.Transform::TransformPoint(pppppiVar5,iVar6,0,0);
              piVar8 = &iStack_f8;
              puVar15 = &uStack_fc;
            }
            param_1 = (int *****)*piVar8;
            unaff_r11 = (int ****)*puVar15;
            unaff_r5 = (int *****)0x0;
            ppppiVar16 = pppppiVar7[3];
            uStack_108 = 0;
            uStack_10c = 0;
            unaff_r10 = (int *****)*pppppiVar5;
            uStack_104 = 0;
            pppppiStack_178 = (int *****)0x0;
            UnityEngine.Vector3::_ctor(&uStack_10c,0,0x3f800000,0x3f000000);
            unaff_r6 = (int *****)0x0;
            if (ppppiVar16 != (int ****)0x0) {
              pppppiStack_178 = (int *****)uStack_104;
              pppppiStack_174 = (int *****)0x0;
              UnityEngine.Transform::TransformPoint
                        (&ppppiStack_118,ppppiVar16,uStack_10c,uStack_108);
              ppppiStack_150 = ppppiStack_118;
              pppppiStack_174 = (int *****)ppppiStack_118;
              pppppiStack_170 = pppppiStack_114;
              pppppiStack_16c = pppppiStack_110;
              uStack_168 = 0;
              pppppiStack_178 = param_1;
              ppppiStack_15c = unaff_r11;
              UnityEngine.Vector3::op_Subtraction(&uStack_124,0,unaff_r10,unaff_r11);
              uStack_74 = uStack_11c;
              uStack_7c = uStack_124;
              UnityEngine.Vector3::get_normalized(&pppppiStack_130,&uStack_7c,0);
              pppppiStack_144 = pppppiStack_130;
              pppppiStack_148 = pppppiStack_12c;
              pppppiStack_14c = pppppiStack_128;
              pppppiVar5 = (int *****)
                           UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
              if (pppppiVar5 != (int *****)0x0) {
                if (*pppppiVar5 != *(int *****)PTR_DAT_0127c750) {
                  pppppiVar5 = (int *****)0x0;
                }
                unaff_r5 = pppppiVar5;
              }
              unaff_r11 = (int ****)0x0;
              pppppiStack_178 = pppppiStack_14c;
              pppppiStack_174 = (int *****)0x0;
              pppppiStack_158 = param_1;
              UnityEngine.Quaternion::LookRotation
                        (&pppppiStack_140,0,pppppiStack_144,pppppiStack_148);
              param_1 = (int *****)&pppppiStack_174;
              pppppiStack_178 = pppppiStack_110;
              pppppiStack_154 = pppppiStack_110;
              pppppiStack_174 = pppppiStack_140;
              pppppiStack_170 = pppppiStack_13c;
              pppppiStack_16c = pppppiStack_138;
              uStack_168 = uStack_134;
              uStack_164 = 0;
              piVar8 = (int *)UnityEngine.Object::Instantiate
                                        (0,unaff_r5,ppppiStack_150,pppppiStack_114);
              pppppiVar5 = pppppiStack_110;
              unaff_r6 = pppppiStack_114;
              if ((((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
                  (piVar8 != (int *)0x0)) &&
                 (param_1 = (int *****)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      (piVar8,*(undefined4 *)PTR_DAT_0127cb2c),
                 param_1 != (int *****)0x0)) {
                param_1[0xd] = (int ****)pppppiStack_144;
                param_1[0xe] = (int ****)pppppiStack_148;
                unaff_r11 = (int ****)PTR_DAT_0127cb14;
                param_1[0xf] = (int ****)pppppiStack_14c;
                param_1[0x12] = (int ****)0x41200000;
                param_1[0x11] = (int ****)0x40400000;
                param_1[0x17] = (int ****)0x41000000;
                if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                   (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                  iVar6 = GameMode::IsVSMode(iVar6,0);
                  puVar9 = PTR_DAT_0127cd10;
                  if (iVar6 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = VSMath::GetDamageInVS(0,0x46abe000,0);
                    uVar19 = FloatVectorMult(CONCAT44(uVar4,uVar4),
                                             CONCAT44(extraout_s1_00,
                                                      *(undefined4 *)
                                                       (*(int *)(*(int *)puVar9 + 0x50) + 0x4c)),2,
                                             0x20);
                    uVar19 = FPToFixed(uVar19,0,0,3,0x20);
                    ppppiVar16 = (int ****)uVar19;
                  }
                  else {
                    ppppiVar16 = (int ****)&UNK_000055f0;
                  }
                  param_1[0x18] = ppppiVar16;
                  param_1[0x16] = (int ****)0x16;
                  *(undefined1 *)((int)param_1 + 0x65) = 1;
                  param_1[9] = (int ****)unaff_r10;
                  param_1[10] = ppppiStack_15c;
                  param_1[0xb] = (int ****)pppppiStack_158;
                  if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  pppppiVar5 = pppppiStack_154;
                  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                    param_1 = (int *****)0x0;
                    iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                    if (iVar6 != 1) {
                      return;
                    }
                    unaff_r5 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                    pppppiStack_178 = pppppiVar5;
                    pppppiStack_174 = pppppiStack_144;
                    pppppiStack_170 = pppppiStack_148;
                    pppppiStack_16c = pppppiStack_14c;
                    uStack_168 = 0;
                    PlayerImpactWaveRequest::_ctor(unaff_r5,0x16,ppppiStack_150,pppppiStack_114);
                    if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = GameApp::GetInstance(0,0);
                    if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                      NetworkManager::SendRequest(iVar6,unaff_r5,0);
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
LAB_0006ed18:
  pppppiVar7 = (int *****)func_0x00e899f0();
  aiStack_180[1] = 0x6ed1d;
  pppppiStack_198 = param_1;
  pppppiStack_194 = unaff_r10;
  ppppiStack_190 = unaff_r11;
  pppppiStack_18c = pppppiVar5;
  pppppiStack_188 = unaff_r5;
  pppppiStack_184 = unaff_r6;
  aiStack_180[0] = (int)register0x00000054 + -8;
  if (cRam0141c4e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x101);
    *(undefined4 *)PTR_DAT_0127cc54 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8e864(0x80000119);
    *(undefined4 *)PTR_DAT_0127cb38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x147);
    *(undefined4 *)PTR_DAT_0127cfdc = uVar4;
    cRam0141c4e0 = '\x01';
  }
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pppppiStack_1d0 = *(int ******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b0 = 0;
  ppppiStack_19c = (int ****)0x0;
  uStack_1cc = 0;
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  pppppiStack_1a0 = (int *****)0x0;
  ppppiStack_1dc = (int ****)0x0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  uStack_1c8 = uStack_1d8;
  uStack_1c4 = uStack_1d4;
  pppppiStack_1c0 = pppppiStack_1d0;
  uStack_1bc = uStack_1d8;
  uStack_1b8 = uStack_1d4;
  pppppiStack_1b4 = pppppiStack_1d0;
  uStack_1ac = uStack_1d8;
  uStack_1a8 = uStack_1d4;
  pppppiStack_1a4 = pppppiStack_1d0;
  puVar9 = (undefined *)AudioManager::GetInstance();
  if ((pppppiVar7[3] != (int ****)0x0) &&
     (UnityEngine.Transform::get_position(&uStack_200,pppppiVar7[3],0), puVar9 != (undefined *)0x0))
  {
    pppppiStack_2f0 = pppppiStack_1f8;
    AudioManager::PlaySoundAt(puVar9,*(undefined4 *)PTR_DAT_0127cfd4,uStack_200,uStack_1fc);
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    unaff_r6 = pppppiStack_1f8;
    if ((iVar6 != 0) &&
       ((puVar9 = (undefined *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            (iVar6,*(undefined4 *)PTR_DAT_0127ca88), puVar9 != (undefined *)0x0 &&
        (unaff_r6 = (int *****)UnityEngine.Component::get_camera(puVar9,0),
        unaff_r6 != (int *****)0x0)))) {
      iVar6 = UnityEngine.Component::get_transform(unaff_r6,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        uStack_1b0 = 0;
      }
      else {
        func_0x00e0c254(&uStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      uVar17 = *(undefined4 *)(puVar9 + 0xcc);
      pppppiStack_2bc = pppppiVar7;
      uVar4 = UnityEngine.Screen::get_height(0,0);
      uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uStack_208 = 0;
      uStack_20c = 0;
      uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_01,*(undefined4 *)(puVar9 + 0xd0)),2,0x20)
      ;
      pppppiStack_204 = (int *****)0x0;
      pppppiStack_2f0 = (int *****)0x0;
      UnityEngine.Vector3::_ctor(&uStack_20c,uVar17,(int)uVar19,0x42480000);
      pppppiVar7 = pppppiStack_204;
      pppppiStack_2f0 = pppppiStack_204;
      pppppiStack_2ec = (int *****)0x0;
      pppppiStack_2c4 = unaff_r6;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_218,unaff_r6,uStack_20c,uStack_208);
      param_1 = (int *****)0x0;
      unaff_r5 = (int *****)0x0;
      if (iVar6 != 0) {
        UnityEngine.Transform::get_position(&uStack_224,iVar6,0);
        pppppiStack_2f0 = (int *****)uStack_210;
        pppppiStack_2ec = (int *****)uStack_224;
        pppppiStack_2e8 = (int *****)uStack_220;
        pppppiStack_2e4 = (int *****)uStack_21c;
        uStack_2e0 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_230,0,uStack_218,uStack_214);
        uStack_1e0 = uStack_228;
        uStack_1e8 = uStack_230;
        UnityEngine.Vector3::get_normalized(&uStack_23c,&uStack_1e8,0);
        UnityEngine.Transform::get_position(&uStack_248,iVar6,0);
        pppppiStack_2f0 = (int *****)uStack_234;
        pppppiStack_2ec = (int *****)0x3fe66666;
        pppppiStack_2e8 = (int *****)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_254,0,uStack_23c,uStack_238);
        pppppiStack_2f0 = (int *****)uStack_240;
        pppppiStack_2ec = (int *****)uStack_254;
        pppppiStack_2e8 = (int *****)uStack_250;
        pppppiStack_2e4 = (int *****)uStack_24c;
        uStack_2e0 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_260,0,uStack_248,uStack_244);
        pppppiStack_2f0 = (int *****)uStack_23c;
        pppppiStack_2ec = (int *****)uStack_238;
        pppppiStack_2e8 = (int *****)uStack_234;
        pppppiStack_2e4 = (int *****)0x0;
        UnityEngine.Ray::_ctor(&uStack_1b0,uStack_260,uStack_25c,uStack_258);
        unaff_r11 = ppppiStack_19c;
        pppppiVar7 = pppppiStack_1a0;
        uVar3 = uStack_1a8;
        uVar17 = uStack_1ac;
        uVar4 = uStack_1b0;
        puVar9 = PTR_DAT_0127cc1c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        pppppiStack_2c0 = pppppiStack_1a4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c(iVar6,0,uStack_1ac,uStack_1a8);
          iVar6 = *(int *)puVar9;
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        param_1 = (int *****)0x447a0000;
        pppppiStack_2e4 = &ppppiStack_1dc;
        uStack_2e0 = 0x447a0000;
        puVar9 = (undefined *)0x1;
        pppppiStack_2e8 = (int *****)unaff_r11;
        pppppiStack_2ec = pppppiVar7;
        pppppiStack_2f0 = pppppiStack_2c0;
        uStack_2d8 = 0;
        uStack_2dc = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0x10) & 0x1f);
        iVar6 = UnityEngine.Physics::Raycast(0,uVar4,uVar17,uVar3);
        if (iVar6 == 1) {
          puVar15 = &uStack_26c;
          UnityEngine.RaycastHit::get_point(puVar15,&ppppiStack_1dc,0);
          puVar10 = &uStack_264;
          piVar8 = &iStack_268;
          pppppiVar5 = pppppiStack_2bc;
        }
        else {
          unaff_r5 = (int *****)0x0;
          iVar6 = UnityEngine.Component::get_transform(pppppiStack_2c4,0);
          pppppiVar5 = pppppiStack_2bc;
          unaff_r6 = pppppiStack_2bc;
          if (iVar6 == 0) goto LAB_0006f2e0;
          puVar15 = &uStack_278;
          pppppiStack_2f0 = (int *****)0x447a0000;
          pppppiStack_2ec = (int *****)0x0;
          UnityEngine.Transform::TransformPoint(puVar15,iVar6,0,0);
          puVar10 = &uStack_270;
          piVar8 = &iStack_274;
        }
        unaff_r11 = (int ****)*puVar15;
        param_1 = (int *****)0x0;
        puVar9 = (undefined *)*puVar10;
        ppppiVar16 = pppppiVar5[3];
        unaff_r6 = (int *****)*piVar8;
        uStack_280 = 0;
        uStack_284 = 0;
        uStack_27c = 0;
        pppppiStack_2f0 = (int *****)0x0;
        UnityEngine.Vector3::_ctor(&uStack_284,0,0x3f800000,0x3f000000);
        unaff_r5 = (int *****)0x0;
        if (ppppiVar16 != (int ****)0x0) {
          pppppiStack_2f0 = (int *****)uStack_27c;
          pppppiStack_2ec = (int *****)0x0;
          UnityEngine.Transform::TransformPoint(&pppppiStack_290,ppppiVar16,uStack_284,uStack_280);
          pppppiStack_2bc = pppppiStack_28c;
          pppppiStack_2c0 = pppppiStack_288;
          pppppiStack_2ec = pppppiStack_290;
          pppppiStack_2e8 = pppppiStack_28c;
          pppppiStack_2e4 = pppppiStack_288;
          uStack_2e0 = 0;
          pppppiStack_2f0 = (int *****)puVar9;
          ppppiStack_2d0 = unaff_r11;
          pppppiStack_2cc = unaff_r6;
          puStack_2c8 = puVar9;
          UnityEngine.Vector3::op_Subtraction(&uStack_29c,0,unaff_r11,unaff_r6);
          uStack_1ec = uStack_294;
          uStack_1f4 = uStack_29c;
          UnityEngine.Vector3::get_normalized(&pppppiStack_2a8,&uStack_1f4,0);
          pppppiVar5 = (int *****)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
          if (pppppiVar5 != (int *****)0x0) {
            if (*pppppiVar5 != *(int *****)PTR_DAT_0127c750) {
              pppppiVar5 = (int *****)0x0;
            }
            param_1 = pppppiVar5;
          }
          puVar9 = (undefined *)0x0;
          pppppiStack_2f0 = pppppiStack_2a0;
          pppppiStack_2ec = (int *****)0x0;
          pppppiStack_2c4 = pppppiStack_2a0;
          UnityEngine.Quaternion::LookRotation(&pppppiStack_2b8,0,pppppiStack_2a8,ppppiStack_2a4);
          unaff_r5 = pppppiStack_2c0;
          pppppiStack_2f0 = pppppiStack_2c0;
          pppppiStack_2ec = pppppiStack_2b8;
          pppppiStack_2e8 = (int *****)ppppiStack_2b4;
          pppppiStack_2e4 = pppppiStack_2b0;
          uStack_2e0 = uStack_2ac;
          uStack_2dc = 0;
          piVar8 = (int *)UnityEngine.Object::Instantiate(0,param_1,pppppiStack_290,pppppiStack_2bc)
          ;
          unaff_r6 = pppppiStack_2a8;
          pppppiVar7 = pppppiStack_290;
          unaff_r11 = ppppiStack_2a4;
          if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
             (piVar8 != (int *)0x0)) {
            pppppiStack_2d4 = pppppiStack_290;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar8,*(undefined4 *)PTR_DAT_0127cb38);
            if (iVar6 != 0) {
              *(int ******)(iVar6 + 0x34) = pppppiStack_2a8;
              puVar9 = PTR_DAT_0127cb14;
              unaff_r6 = (int *****)0x41a00000;
              *(int *****)(iVar6 + 0x38) = ppppiStack_2a4;
              *(int ******)(iVar6 + 0x3c) = pppppiStack_2c4;
              *(undefined4 *)(iVar6 + 0x48) = 0x41a00000;
              *(undefined4 *)(iVar6 + 0x44) = 0x40400000;
              *(undefined4 *)(iVar6 + 0x58) = 0x27;
              *(undefined4 *)(iVar6 + 0x5c) = 0x41000000;
              *(undefined4 *)(iVar6 + 0x60) = 1;
              *(undefined1 *)(iVar6 + 0x65) = 0;
              *(int *****)(iVar6 + 0x24) = ppppiStack_2d0;
              *(int ******)(iVar6 + 0x28) = pppppiStack_2cc;
              *(undefined **)(iVar6 + 0x2c) = puStack_2c8;
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              unaff_r5 = pppppiStack_2a8;
              if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                param_1 = (int *****)0x0;
                iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                if (iVar6 != 1) {
                  return;
                }
                unaff_r6 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                pppppiStack_2f0 = pppppiStack_2c0;
                pppppiStack_2ec = pppppiStack_2a8;
                pppppiStack_2e8 = (int *****)ppppiStack_2a4;
                pppppiStack_2e4 = pppppiStack_2c4;
                uStack_2e0 = 0;
                PlayerTrackWaveRequest::_ctor(unaff_r6,0x27,pppppiStack_2d4,pppppiStack_2bc);
                if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                  NetworkManager::SendRequest(iVar6,unaff_r6,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0006f2e0:
  iVar6 = func_0x00e899f0();
  uStack_2f4 = 0x6f2e5;
  pppppiStack_310 = param_1;
  pppppiStack_30c = pppppiVar7;
  ppppiStack_308 = unaff_r11;
  puStack_304 = puVar9;
  pppppiStack_300 = unaff_r5;
  pppppiStack_2fc = unaff_r6;
  piStack_2f8 = aiStack_180;
  if (cRam0141c4e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x103);
    *(undefined4 *)PTR_DAT_0127cc2c = uVar4;
    cRam0141c4e4 = '\x01';
  }
  pcVar11 = &cRam0141c4e4;
  if (*(int *)(iVar6 + 0x17c) == 0) {
LAB_0006f50e:
    if (*(int *)(iVar6 + 0x180) == 0) {
      return;
    }
    iVar12 = Player::InPlayingState();
    if (iVar12 != 1) {
      return;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar11 = *(char **)(iVar6 + 0x180);
      UnityEngine.Transform::get_position(&uStack_348,*(int *)(iVar6 + 0xc),0);
      if (pcVar11 != (char *)0x0) {
        Player::OnGravityForce(pcVar11,uStack_348,uStack_344,uStack_340);
        unaff_r6 = (int *****)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = GameApp::GetInstance(0,0);
        if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
          uVar19 = GameMode::IsMultiPlayer(iVar12,0);
          iVar12 = (int)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 1) {
            return;
          }
          iVar13 = *(int *)(iVar6 + 0x180);
          if (iVar13 != 0) {
            iVar12 = *(int *)(iVar6 + 0xc);
          }
          if (iVar13 != 0 && iVar12 != 0) {
            pcVar11 = *(char **)(iVar13 + 0x14);
            unaff_r11 = (int ****)0x0;
            UnityEngine.Transform::get_position(&uStack_354,iVar12,0);
            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            pppppiStack_36c = pppppiStack_34c;
            uStack_368 = 0;
            PlayerGravityForceRequest::_ctor(iVar6,pcVar11,uStack_354,uStack_350);
            if (((*(byte *)((int)*unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)((int)*unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = GameApp::GetInstance(0,0);
            pppppiVar7 = pppppiStack_34c;
            if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
              NetworkManager::SendRequest(iVar12,iVar6,0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pcVar11 = (char *)Enemy::GetState(*(int *)(iVar6 + 0x17c),0);
    unaff_r6 = (int *****)PTR_DAT_0127cac4;
    iVar12 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = (int)*unaff_r6;
    }
    if (pcVar11 == *(char **)(*(int *)(iVar12 + 0x50) + 0x14)) goto LAB_0006f50e;
    pcVar11 = *(char **)(iVar6 + 0x17c);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar11 != (char *)0x0) {
      unaff_r6 = *(int ******)(*(int *)((int)*unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_318,0xd,pcVar11);
      (*(code *)*puStack_314)(uStack_318,unaff_r6);
      if (*(int *)(iVar6 + 0x17c) != 0) {
        Enemy::SetStartGravityForceTimeNow(*(int *)(iVar6 + 0x17c),0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          pcVar11 = *(char **)(iVar6 + 0x17c);
          unaff_r6 = (int *****)0x0;
          UnityEngine.Transform::get_position(&uStack_324,*(int *)(iVar6 + 0xc),0);
          if (pcVar11 != (char *)0x0) {
            pppppiStack_36c = (int *****)0x0;
            Enemy::SetGravityForceTarget(pcVar11,uStack_324,uStack_320,uStack_31c);
            if (*(int *)(iVar6 + 0x17c) != 0) {
              Enemy::StartGravityForceEffect(*(int *)(iVar6 + 0x17c),0);
              unaff_r11 = (int ****)PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar12 = GameApp::GetInstance(0,0);
              if ((iVar12 != 0) && (iVar12 = GameApp::GetGameMode(iVar12,0), iVar12 != 0)) {
                iVar12 = GameMode::IsMultiPlayer(iVar12,0);
                if (iVar12 != 1) goto LAB_0006f50e;
                if (*(int *)(iVar6 + 0x17c) != 0) {
                  param_1 = (int *****)Enemy::get_EnemyID(*(int *)(iVar6 + 0x17c),0);
                  if ((*(int *)(iVar6 + 0x17c) != 0) &&
                     (iVar12 = Enemy::GetTransform(*(int *)(iVar6 + 0x17c),0), iVar12 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_330,iVar12,0);
                    if (*(int *)(iVar6 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(&uStack_33c,*(int *)(iVar6 + 0xc),0);
                      pppppiVar7 = (int *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      pppppiStack_36c = pppppiStack_32c;
                      uStack_368 = uStack_328;
                      uStack_364 = uStack_33c;
                      pppppiStack_360 = pppppiStack_338;
                      pcStack_35c = pcStack_334;
                      uStack_358 = 0;
                      EnemyStateRequest::_ctor(pppppiVar7,param_1,5,uStack_330);
                      if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar12 = GameApp::GetInstance(0,0);
                      pcVar11 = pcStack_334;
                      unaff_r6 = pppppiStack_338;
                      if ((iVar12 != 0) &&
                         (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
                        NetworkManager::SendRequest(iVar12,pppppiVar7,0);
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
  uVar19 = func_0x00e899f0();
  uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
  iVar12 = (int)uVar19;
  uStack_370 = 0x6f5ff;
  iStack_380 = iVar6;
  pcStack_37c = pcVar11;
  pppppiStack_378 = unaff_r6;
  ppiStack_374 = &piStack_2f8;
  if (cRam0141c4b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar4;
    cRam0141c4b0 = '\x01';
  }
  if (*(int *)(iVar12 + 0x28) != 0) {
    iVar6 = UserState::GetWeaponInBag(*(int *)(iVar12 + 0x28),uVar14,0);
    if (iVar6 == *(int *)(iVar12 + 0x1c)) {
      return;
    }
    if (iVar6 != 0) {
      Player::ChangeWeapon(iVar12);
    }
    puVar9 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsMultiPlayer(iVar6,0);
      if (iVar6 != 1) {
        return;
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(uVar4,uVar14 & 0xff,0);
      if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) &&
         (iVar6 = GameApp::GetNetworkManager(iVar6,0), pppppiVar5 = pppppiStack_378, iVar6 != 0)) {
        pppppiStack_378 = (int *****)pcStack_37c;
        pcStack_37c = (char *)iStack_380;
        iVar12 = *(int *)(iVar6 + 0x38);
        if (iVar12 == 0) {
          iVar12 = func_0x00e899f0(0,uVar4,0);
        }
        SendPacketCache::AddPacket(iVar12,uVar4);
        iStack_380 = (int)pcStack_37c;
        pcStack_37c = (char *)pppppiStack_378;
        pppppiStack_378 = pppppiVar5;
        pppppiStack_38c = param_1;
        pppppiStack_388 = pppppiVar7;
        ppppiStack_384 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar17 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar17;
          uVar17 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
          uVar17 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
          uVar17 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar17;
          uVar17 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar17;
          uVar17 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar17;
        }
        puVar9 = PTR_DAT_0127e81c;
        uStack_398 = 0;
        uStack_39c = 0;
        *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
        iVar13 = *(int *)(iVar6 + 0x30);
        iVar12 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar9);
        if (iVar12 != 0) {
          uVar4 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar9);
          func_0x00e97d5c(&uStack_394,4,uVar4);
          iVar12 = (*(code *)*puStack_390)(uStack_394);
          if (iVar12 != 0) {
            if (*(uint *)(iVar12 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar9 = PTR_DAT_0127c1ec;
            *(uint *)(iVar6 + 0x30) = iVar13 + (uint)*(byte *)(iVar12 + 0x11) + 2;
            iVar12 = *(int *)puVar9;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_3a8,0,0);
            uStack_3d0 = *(undefined4 *)(iVar6 + 0x20);
            uStack_3cc = *(undefined4 *)(iVar6 + 0x24);
            uStack_3c8 = *(undefined4 *)(iVar6 + 0x28);
            uStack_3d4 = uStack_3a0;
            uStack_3c4 = 0;
            System.DateTime::op_Subtraction(&uStack_3b0,0,uStack_3a8,uStack_3a4);
            uStack_398 = uStack_3ac;
            uStack_39c = uStack_3b0;
            dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_39c,0);
            puVar1 = PTR_DAT_0127cb14;
            if ((float)dVar20 <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = GameApp::GetInstance(0,0);
            uVar4 = *(undefined4 *)(iVar6 + 0x2c);
            dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_39c,0);
            if (iVar12 != 0) {
              uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              *(float *)(iVar12 + 0x24) = (float)uVar19 / (float)dVar20;
              iVar12 = GameApp::GetInstance(0,0);
              uVar4 = *(undefined4 *)(iVar6 + 0x30);
              dVar20 = (double)System.TimeSpan::get_TotalSeconds(&uStack_39c,0);
              if (iVar12 != 0) {
                uVar19 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                *(float *)(iVar12 + 0x28) = (float)uVar19 / (float)dVar20;
                iVar12 = GameApp::GetInstance(0,0);
                if (iVar12 != 0) {
                  if (fRam001a2944 < *(float *)(iVar12 + 0x24)) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar12 = GameApp::GetInstance(0,0);
                    if (iVar12 == 0) goto LAB_001a293e;
                    uStack_3b4 = *(undefined4 *)(iVar12 + 0x24);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_3b4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                  }
                  *(undefined8 *)(iVar6 + 0x2c) = 0;
                  iVar12 = *(int *)puVar9;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&uStack_3c0,0,0);
                  *(undefined4 *)(iVar6 + 0x28) = uStack_3b8;
                  *(undefined8 *)(iVar6 + 0x20) = uStack_3c0;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar6 = -extraout_r1;
        uStack_3d8 = 0x1a2943;
        pppiStack_3dc = &ppiStack_374;
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar6 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            uVar14 = SendPacketCache::isEmpty();
            bVar18 = uVar14 != 0;
            if (!bVar18) {
              uVar14 = (uint)*(byte *)(iVar6 + 0x40);
            }
            if (bVar18 || uVar14 != 0) {
              return;
            }
            if (*(int *)(iVar6 + 0x38) != 0) {
              uVar4 = SendPacketCache::SendPacket();
              iVar12 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
              cVar2 = cRam0141dd74;
              iStack_488 = *(int *)(iVar6 + 0x18);
              if (iStack_488 != 0) {
                ppppiStack_454 = &pppiStack_3dc;
                puStack_44c = (undefined1 *)&uStack_4b0;
                iStack_458 = _DAT_001a2e64 + 0x1a2bba;
                puStack_45c = PTR____gxx_personality_sj0_0127c070;
                iStack_450 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                __Unwind_SjLj_Register(auStack_474);
                if (cVar2 == '\0') {
                  uStack_470 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar4;
                  uStack_470 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
                  uStack_470 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                  uStack_470 = 0xffffffff;
                  uVar4 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar4;
                  uStack_470 = 0xffffffff;
                  uVar4 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
                }
                if (iVar12 == 0) {
                  uStack_470 = 1;
                  func_0x00e899f0();
                }
                uStack_470 = 2;
                iStack_48c = iVar12;
                func_0x00e97d5c(&uStack_484,4,iVar12);
                uStack_470 = 3;
                iStack_490 = (*(code *)*puStack_480)(uStack_484);
                iVar6 = *(int *)(iStack_488 + 0x30);
                if (iVar6 == 0) {
                  uStack_470 = 4;
                  iVar6 = func_0x00e899f0();
                  iStack_490 = extraout_r2;
                }
                if (iStack_490 == 0) {
                  uStack_470 = 5;
                  iVar6 = func_0x00e899f0();
                  iStack_490 = extraout_r2_00;
                }
                iStack_498 = *(int *)(iVar6 + 0xc);
                uStack_494 = *(undefined4 *)PTR_DAT_0127e82c;
                uStack_470 = 6;
                uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                uVar4 = uStack_494;
                uStack_470 = 7;
                uStack_494 = uVar17;
                System.AsyncCallback::_ctor(uVar17,iStack_488,uVar4,0);
                uVar4 = uStack_494;
                iVar12 = *(int *)(iStack_488 + 0x30);
                iVar6 = iStack_490;
                if (iVar12 == 0) {
                  uStack_470 = 8;
                  func_0x00e899f0();
                  iVar6 = extraout_r1_00;
                  iVar12 = extraout_r2_01;
                }
                uVar19 = CONCAT44(iVar6,iStack_498);
                if (iStack_498 == 0) {
                  uStack_470 = 9;
                  uVar19 = func_0x00e899f0();
                  iVar12 = extraout_r2_02;
                }
                iVar6 = (int)((ulonglong)uVar19 >> 0x20);
                uStack_4a8 = *(undefined4 *)(iVar12 + 0xc);
                uStack_470 = 10;
                uStack_4b0 = 0;
                uStack_4ac = uVar4;
                uStack_4a4 = 0;
                System.Net.Sockets.Socket::BeginSend
                          ((int)uVar19,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
                uStack_470 = 0xb;
                UnityEngine.Debug::Log(0,iStack_48c,0);
                __Unwind_SjLj_Unregister(auStack_474);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__TrackWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ad1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LocalPlayer::TrackWave(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *puVar14;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  int *unaff_r8;
  undefined4 uVar16;
  undefined *unaff_r11;
  bool bVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  double dVar19;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined1 auStack_2f4 [4];
  undefined4 uStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  int ***pppiStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  int **ppiStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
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
  int *piStack_214;
  undefined4 *puStack_210;
  undefined *puStack_20c;
  int iStack_208;
  char *pcStack_204;
  char *pcStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  char *pcStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  char *pcStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int aiStack_180 [2];
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined *puStack_158;
  undefined4 *puStack_154;
  undefined *puStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined *puStack_12c;
  undefined4 *puStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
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
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x101);
    *(undefined4 *)PTR_DAT_0127cc54 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8e864(0x80000119);
    *(undefined4 *)PTR_DAT_0127cb38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x147);
    *(undefined4 *)PTR_DAT_0127cfdc = uVar4;
    cRam0141c4e0 = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_58 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = (undefined *)0x0;
  uStack_54 = 0;
  uStack_70 = 0;
  uStack_7c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_74 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  puStack_48 = puStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  puStack_3c = puStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  puStack_2c = puStack_58;
  puVar5 = (undefined *)AudioManager::GetInstance();
  if ((param_1[3] != 0) &&
     (UnityEngine.Transform::get_position(&uStack_88,param_1[3],0), puVar5 != (undefined *)0x0)) {
    puStack_178 = puStack_80;
    AudioManager::PlaySoundAt(puVar5,*(undefined4 *)PTR_DAT_0127cfd4,uStack_88,uStack_84);
    iVar6 = UnityEngine.Camera::get_mainCamera(0,0);
    unaff_r6 = puStack_80;
    if ((iVar6 != 0) &&
       ((puVar5 = (undefined *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            (iVar6,*(undefined4 *)PTR_DAT_0127ca88), puVar5 != (undefined *)0x0 &&
        (unaff_r6 = (undefined4 *)UnityEngine.Component::get_camera(puVar5,0),
        unaff_r6 != (undefined4 *)0x0)))) {
      iVar6 = UnityEngine.Component::get_transform(unaff_r6,0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        uStack_38 = 0;
      }
      else {
        func_0x00e0c254(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      unaff_r5 = (undefined4 *)0x0;
      uVar16 = *(undefined4 *)(puVar5 + 0xcc);
      puStack_144 = param_1;
      uVar4 = UnityEngine.Screen::get_height(0,0);
      uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uStack_90 = 0;
      uStack_94 = 0;
      uVar18 = FloatVectorSub(uVar18,CONCAT44(extraout_s1,*(undefined4 *)(puVar5 + 0xd0)),2,0x20);
      puStack_8c = (undefined4 *)0x0;
      puStack_178 = (undefined4 *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_94,uVar16,(int)uVar18,0x42480000);
      param_1 = puStack_8c;
      puStack_178 = puStack_8c;
      puStack_174 = (undefined4 *)0x0;
      puStack_14c = unaff_r6;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_a0,unaff_r6,uStack_94,uStack_90);
      unaff_r8 = (int *)0x0;
      if (iVar6 != 0) {
        UnityEngine.Transform::get_position(&uStack_ac,iVar6,0);
        puStack_178 = (undefined4 *)uStack_98;
        puStack_174 = (undefined4 *)uStack_ac;
        puStack_170 = (undefined4 *)uStack_a8;
        puStack_16c = (undefined4 *)uStack_a4;
        uStack_168 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_b8,0,uStack_a0,uStack_9c);
        uStack_68 = uStack_b0;
        uStack_70 = uStack_b8;
        UnityEngine.Vector3::get_normalized(&uStack_c4,&uStack_70,0);
        UnityEngine.Transform::get_position(&uStack_d0,iVar6,0);
        puStack_178 = (undefined4 *)uStack_bc;
        puStack_174 = (undefined4 *)0x3fe66666;
        puStack_170 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_dc,0,uStack_c4,uStack_c0);
        puStack_178 = (undefined4 *)uStack_c8;
        puStack_174 = (undefined4 *)uStack_dc;
        puStack_170 = (undefined4 *)uStack_d8;
        puStack_16c = (undefined4 *)uStack_d4;
        uStack_168 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_e8,0,uStack_d0,uStack_cc);
        puStack_178 = (undefined4 *)uStack_c4;
        puStack_174 = (undefined4 *)uStack_c0;
        puStack_170 = (undefined4 *)uStack_bc;
        puStack_16c = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_38,uStack_e8,uStack_e4,uStack_e0);
        unaff_r11 = uStack_24;
        param_1 = puStack_28;
        uVar3 = uStack_30;
        uVar16 = uStack_34;
        uVar4 = uStack_38;
        puVar5 = PTR_DAT_0127cc1c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        puStack_148 = puStack_2c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c(iVar6,0,uStack_34,uStack_30);
          iVar6 = *(int *)puVar5;
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        unaff_r8 = (int *)0x447a0000;
        puStack_16c = &uStack_64;
        uStack_168 = 0x447a0000;
        puVar5 = (undefined *)0x1;
        puStack_170 = (undefined4 *)unaff_r11;
        puStack_174 = param_1;
        puStack_178 = puStack_148;
        uStack_160 = 0;
        uStack_164 = 1 << (*(uint *)(iVar6 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                     1 << (*(uint *)(iVar6 + 0x10) & 0x1f);
        iVar6 = UnityEngine.Physics::Raycast(0,uVar4,uVar16,uVar3);
        if (iVar6 == 1) {
          puVar14 = &uStack_f4;
          UnityEngine.RaycastHit::get_point(puVar14,&uStack_64,0);
          puVar7 = &uStack_ec;
          puVar13 = &uStack_f0;
          puVar15 = puStack_144;
        }
        else {
          unaff_r5 = (undefined4 *)0x0;
          iVar6 = UnityEngine.Component::get_transform(puStack_14c,0);
          puVar15 = puStack_144;
          unaff_r6 = puStack_144;
          if (iVar6 == 0) goto LAB_0006f2e0;
          puVar14 = &uStack_100;
          puStack_178 = (undefined4 *)0x447a0000;
          puStack_174 = (undefined4 *)0x0;
          UnityEngine.Transform::TransformPoint(puVar14,iVar6,0,0);
          puVar7 = &uStack_f8;
          puVar13 = &uStack_fc;
        }
        unaff_r11 = (undefined *)*puVar14;
        unaff_r8 = (int *)0x0;
        puVar5 = (undefined *)*puVar7;
        iVar6 = puVar15[3];
        unaff_r6 = (undefined4 *)*puVar13;
        uStack_108 = 0;
        uStack_10c = 0;
        uStack_104 = 0;
        puStack_178 = (undefined4 *)0x0;
        UnityEngine.Vector3::_ctor(&uStack_10c,0,0x3f800000,0x3f000000);
        unaff_r5 = (undefined4 *)0x0;
        if (iVar6 != 0) {
          puStack_178 = (undefined4 *)uStack_104;
          puStack_174 = (undefined4 *)0x0;
          UnityEngine.Transform::TransformPoint(&puStack_118,iVar6,uStack_10c,uStack_108);
          puStack_144 = puStack_114;
          puStack_148 = puStack_110;
          puStack_174 = puStack_118;
          puStack_170 = puStack_114;
          puStack_16c = puStack_110;
          uStack_168 = 0;
          puStack_178 = (undefined4 *)puVar5;
          puStack_158 = unaff_r11;
          puStack_154 = unaff_r6;
          puStack_150 = puVar5;
          UnityEngine.Vector3::op_Subtraction(&uStack_124,0,unaff_r11,unaff_r6);
          uStack_74 = uStack_11c;
          uStack_7c = uStack_124;
          UnityEngine.Vector3::get_normalized(&puStack_130,&uStack_7c,0);
          piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfdc,0);
          if (piVar8 != (int *)0x0) {
            if (*piVar8 != *(int *)PTR_DAT_0127c750) {
              piVar8 = (int *)0x0;
            }
            unaff_r8 = piVar8;
          }
          puVar5 = (undefined *)0x0;
          puStack_178 = puStack_128;
          puStack_174 = (undefined4 *)0x0;
          puStack_14c = puStack_128;
          UnityEngine.Quaternion::LookRotation(&puStack_140,0,puStack_130,puStack_12c);
          unaff_r5 = puStack_148;
          puStack_178 = puStack_148;
          puStack_174 = puStack_140;
          puStack_170 = (undefined4 *)puStack_13c;
          puStack_16c = puStack_138;
          uStack_168 = uStack_134;
          uStack_164 = 0;
          piVar8 = (int *)UnityEngine.Object::Instantiate(0,unaff_r8,puStack_118,puStack_144);
          unaff_r6 = puStack_130;
          param_1 = puStack_118;
          unaff_r11 = puStack_12c;
          if (((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) &&
             (piVar8 != (int *)0x0)) {
            puStack_15c = puStack_118;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar8,*(undefined4 *)PTR_DAT_0127cb38);
            if (iVar6 != 0) {
              *(undefined4 **)(iVar6 + 0x34) = puStack_130;
              puVar5 = PTR_DAT_0127cb14;
              unaff_r6 = (undefined4 *)0x41a00000;
              *(undefined **)(iVar6 + 0x38) = puStack_12c;
              *(undefined4 **)(iVar6 + 0x3c) = puStack_14c;
              *(undefined4 *)(iVar6 + 0x48) = 0x41a00000;
              *(undefined4 *)(iVar6 + 0x44) = 0x40400000;
              *(undefined4 *)(iVar6 + 0x58) = 0x27;
              *(undefined4 *)(iVar6 + 0x5c) = 0x41000000;
              *(undefined4 *)(iVar6 + 0x60) = 1;
              *(undefined1 *)(iVar6 + 0x65) = 0;
              *(undefined **)(iVar6 + 0x24) = puStack_158;
              *(undefined4 **)(iVar6 + 0x28) = puStack_154;
              *(undefined **)(iVar6 + 0x2c) = puStack_150;
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              unaff_r5 = puStack_130;
              if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                unaff_r8 = (int *)0x0;
                iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                if (iVar6 != 1) {
                  return;
                }
                unaff_r6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                puStack_178 = puStack_148;
                puStack_174 = puStack_130;
                puStack_170 = (undefined4 *)puStack_12c;
                puStack_16c = puStack_14c;
                uStack_168 = 0;
                PlayerTrackWaveRequest::_ctor(unaff_r6,0x27,puStack_15c,puStack_144);
                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                  NetworkManager::SendRequest(iVar6,unaff_r6,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0006f2e0:
  iVar6 = func_0x00e899f0();
  aiStack_180[1] = 0x6f2e5;
  piStack_198 = unaff_r8;
  puStack_194 = param_1;
  puStack_190 = unaff_r11;
  puStack_18c = puVar5;
  puStack_188 = unaff_r5;
  puStack_184 = unaff_r6;
  aiStack_180[0] = (int)register0x00000054 + -8;
  if (cRam0141c4e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x103);
    *(undefined4 *)PTR_DAT_0127cc2c = uVar4;
    cRam0141c4e4 = '\x01';
  }
  pcVar9 = &cRam0141c4e4;
  if (*(int *)(iVar6 + 0x17c) == 0) {
LAB_0006f50e:
    if (*(int *)(iVar6 + 0x180) == 0) {
      return;
    }
    iVar10 = Player::InPlayingState();
    if (iVar10 != 1) {
      return;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar9 = *(char **)(iVar6 + 0x180);
      UnityEngine.Transform::get_position(&uStack_1d0,*(int *)(iVar6 + 0xc),0);
      if (pcVar9 != (char *)0x0) {
        Player::OnGravityForce(pcVar9,uStack_1d0,uStack_1cc,uStack_1c8);
        unaff_r6 = (undefined4 *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
          uVar18 = GameMode::IsMultiPlayer(iVar10,0);
          iVar10 = (int)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 != 1) {
            return;
          }
          iVar11 = *(int *)(iVar6 + 0x180);
          if (iVar11 != 0) {
            iVar10 = *(int *)(iVar6 + 0xc);
          }
          if (iVar11 != 0 && iVar10 != 0) {
            pcVar9 = *(char **)(iVar11 + 0x14);
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position(&uStack_1dc,iVar10,0);
            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            puStack_1f4 = puStack_1d4;
            uStack_1f0 = 0;
            PlayerGravityForceRequest::_ctor(iVar6,pcVar9,uStack_1dc,uStack_1d8);
            if (((*(byte *)(*unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            param_1 = puStack_1d4;
            if ((iVar10 != 0) && (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
              NetworkManager::SendRequest(iVar10,iVar6,0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pcVar9 = (char *)Enemy::GetState(*(int *)(iVar6 + 0x17c),0);
    unaff_r6 = (undefined4 *)PTR_DAT_0127cac4;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *unaff_r6;
    }
    if (pcVar9 == *(char **)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0006f50e;
    pcVar9 = *(char **)(iVar6 + 0x17c);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar9 != (char *)0x0) {
      unaff_r6 = *(undefined4 **)(*(int *)(*unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_1a0,0xd,pcVar9);
      (*(code *)*puStack_19c)(uStack_1a0,unaff_r6);
      if (*(int *)(iVar6 + 0x17c) != 0) {
        Enemy::SetStartGravityForceTimeNow(*(int *)(iVar6 + 0x17c),0);
        if (*(int *)(iVar6 + 0xc) != 0) {
          pcVar9 = *(char **)(iVar6 + 0x17c);
          unaff_r6 = (undefined4 *)0x0;
          UnityEngine.Transform::get_position(&uStack_1ac,*(int *)(iVar6 + 0xc),0);
          if (pcVar9 != (char *)0x0) {
            puStack_1f4 = (undefined4 *)0x0;
            Enemy::SetGravityForceTarget(pcVar9,uStack_1ac,uStack_1a8,uStack_1a4);
            if (*(int *)(iVar6 + 0x17c) != 0) {
              Enemy::StartGravityForceEffect(*(int *)(iVar6 + 0x17c),0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                iVar10 = GameMode::IsMultiPlayer(iVar10,0);
                if (iVar10 != 1) goto LAB_0006f50e;
                if (*(int *)(iVar6 + 0x17c) != 0) {
                  unaff_r8 = (int *)Enemy::get_EnemyID(*(int *)(iVar6 + 0x17c),0);
                  if ((*(int *)(iVar6 + 0x17c) != 0) &&
                     (iVar10 = Enemy::GetTransform(*(int *)(iVar6 + 0x17c),0), iVar10 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_1b8,iVar10,0);
                    if (*(int *)(iVar6 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(&uStack_1c4,*(int *)(iVar6 + 0xc),0);
                      param_1 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      puStack_1f4 = puStack_1b4;
                      uStack_1f0 = uStack_1b0;
                      uStack_1ec = uStack_1c4;
                      puStack_1e8 = puStack_1c0;
                      pcStack_1e4 = pcStack_1bc;
                      uStack_1e0 = 0;
                      EnemyStateRequest::_ctor(param_1,unaff_r8,5,uStack_1b8);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      pcVar9 = pcStack_1bc;
                      unaff_r6 = puStack_1c0;
                      if ((iVar10 != 0) &&
                         (iVar10 = GameApp::GetNetworkManager(iVar10,0), iVar10 != 0)) {
                        NetworkManager::SendRequest(iVar10,param_1,0);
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
  uVar18 = func_0x00e899f0();
  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  uStack_1f8 = 0x6f5ff;
  iStack_208 = iVar6;
  pcStack_204 = pcVar9;
  pcStack_200 = (char *)unaff_r6;
  piStack_1fc = aiStack_180;
  if (cRam0141c4b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar4;
    cRam0141c4b0 = '\x01';
  }
  if (*(int *)(iVar10 + 0x28) != 0) {
    iVar6 = UserState::GetWeaponInBag(*(int *)(iVar10 + 0x28),uVar12,0);
    if (iVar6 == *(int *)(iVar10 + 0x1c)) {
      return;
    }
    if (iVar6 != 0) {
      Player::ChangeWeapon(iVar10);
    }
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsMultiPlayer(iVar6,0);
      if (iVar6 != 1) {
        return;
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(uVar4,uVar12 & 0xff,0);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) &&
         (iVar6 = GameApp::GetNetworkManager(iVar6,0), pcVar9 = pcStack_200, iVar6 != 0)) {
        pcStack_200 = pcStack_204;
        pcStack_204 = (char *)iStack_208;
        iVar10 = *(int *)(iVar6 + 0x38);
        if (iVar10 == 0) {
          iVar10 = func_0x00e899f0(0,uVar4,0);
        }
        SendPacketCache::AddPacket(iVar10,uVar4);
        iStack_208 = (int)pcStack_204;
        pcStack_204 = pcStack_200;
        pcStack_200 = pcVar9;
        piStack_214 = unaff_r8;
        puStack_210 = param_1;
        puStack_20c = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar16 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar16;
          uVar16 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar16;
          uVar16 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
          uVar16 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar16;
          uVar16 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar16;
          uVar16 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar16;
        }
        puVar5 = PTR_DAT_0127e81c;
        uStack_220 = 0;
        uStack_224 = 0;
        *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
        iVar11 = *(int *)(iVar6 + 0x30);
        iVar10 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar5);
        if (iVar10 != 0) {
          uVar4 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar5);
          func_0x00e97d5c(&uStack_21c,4,uVar4);
          iVar10 = (*(code *)*puStack_218)(uStack_21c);
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar5 = PTR_DAT_0127c1ec;
            *(uint *)(iVar6 + 0x30) = iVar11 + (uint)*(byte *)(iVar10 + 0x11) + 2;
            iVar10 = *(int *)puVar5;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_230,0,0);
            uStack_258 = *(undefined4 *)(iVar6 + 0x20);
            uStack_254 = *(undefined4 *)(iVar6 + 0x24);
            uStack_250 = *(undefined4 *)(iVar6 + 0x28);
            uStack_25c = uStack_228;
            uStack_24c = 0;
            System.DateTime::op_Subtraction(&uStack_238,0,uStack_230,uStack_22c);
            uStack_220 = uStack_234;
            uStack_224 = uStack_238;
            dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_224,0);
            puVar1 = PTR_DAT_0127cb14;
            if ((float)dVar19 <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            uVar4 = *(undefined4 *)(iVar6 + 0x2c);
            dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_224,0);
            if (iVar10 != 0) {
              uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              *(float *)(iVar10 + 0x24) = (float)uVar18 / (float)dVar19;
              iVar10 = GameApp::GetInstance(0,0);
              uVar4 = *(undefined4 *)(iVar6 + 0x30);
              dVar19 = (double)System.TimeSpan::get_TotalSeconds(&uStack_224,0);
              if (iVar10 != 0) {
                uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                *(float *)(iVar10 + 0x28) = (float)uVar18 / (float)dVar19;
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 != 0) {
                  if (fRam001a2944 < *(float *)(iVar10 + 0x24)) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 == 0) goto LAB_001a293e;
                    uStack_23c = *(undefined4 *)(iVar10 + 0x24);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_23c);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                  }
                  *(undefined8 *)(iVar6 + 0x2c) = 0;
                  iVar10 = *(int *)puVar5;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&uStack_248,0,0);
                  *(undefined4 *)(iVar6 + 0x28) = uStack_240;
                  *(undefined8 *)(iVar6 + 0x20) = uStack_248;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar6 = -extraout_r1;
        uStack_260 = 0x1a2943;
        ppiStack_264 = &piStack_1fc;
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar6 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            uVar12 = SendPacketCache::isEmpty();
            bVar17 = uVar12 != 0;
            if (!bVar17) {
              uVar12 = (uint)*(byte *)(iVar6 + 0x40);
            }
            if (bVar17 || uVar12 != 0) {
              return;
            }
            if (*(int *)(iVar6 + 0x38) != 0) {
              uVar4 = SendPacketCache::SendPacket();
              iVar10 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
              cVar2 = cRam0141dd74;
              iStack_308 = *(int *)(iVar6 + 0x18);
              if (iStack_308 != 0) {
                pppiStack_2d4 = &ppiStack_264;
                puStack_2cc = (undefined1 *)&uStack_330;
                iStack_2d8 = _DAT_001a2e64 + 0x1a2bba;
                puStack_2dc = PTR____gxx_personality_sj0_0127c070;
                iStack_2d0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                __Unwind_SjLj_Register(auStack_2f4);
                if (cVar2 == '\0') {
                  uStack_2f0 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar4;
                  uStack_2f0 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
                  uStack_2f0 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                  uStack_2f0 = 0xffffffff;
                  uVar4 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar4;
                  uStack_2f0 = 0xffffffff;
                  uVar4 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
                }
                if (iVar10 == 0) {
                  uStack_2f0 = 1;
                  func_0x00e899f0();
                }
                uStack_2f0 = 2;
                iStack_30c = iVar10;
                func_0x00e97d5c(&uStack_304,4,iVar10);
                uStack_2f0 = 3;
                iStack_310 = (*(code *)*puStack_300)(uStack_304);
                iVar6 = *(int *)(iStack_308 + 0x30);
                if (iVar6 == 0) {
                  uStack_2f0 = 4;
                  iVar6 = func_0x00e899f0();
                  iStack_310 = extraout_r2;
                }
                if (iStack_310 == 0) {
                  uStack_2f0 = 5;
                  iVar6 = func_0x00e899f0();
                  iStack_310 = extraout_r2_00;
                }
                iStack_318 = *(int *)(iVar6 + 0xc);
                uStack_314 = *(undefined4 *)PTR_DAT_0127e82c;
                uStack_2f0 = 6;
                uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                uVar4 = uStack_314;
                uStack_2f0 = 7;
                uStack_314 = uVar16;
                System.AsyncCallback::_ctor(uVar16,iStack_308,uVar4,0);
                uVar4 = uStack_314;
                iVar10 = *(int *)(iStack_308 + 0x30);
                iVar6 = iStack_310;
                if (iVar10 == 0) {
                  uStack_2f0 = 8;
                  func_0x00e899f0();
                  iVar6 = extraout_r1_00;
                  iVar10 = extraout_r2_01;
                }
                uVar18 = CONCAT44(iVar6,iStack_318);
                if (iStack_318 == 0) {
                  uStack_2f0 = 9;
                  uVar18 = func_0x00e899f0();
                  iVar10 = extraout_r2_02;
                }
                iVar6 = (int)((ulonglong)uVar18 >> 0x20);
                uStack_328 = *(undefined4 *)(iVar10 + 0xc);
                uStack_2f0 = 10;
                uStack_330 = 0;
                uStack_32c = uVar4;
                uStack_324 = 0;
                System.Net.Sockets.Socket::BeginSend
                          ((int)uVar18,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
                uStack_2f0 = 0xb;
                UnityEngine.Debug::Log(0,iStack_30c,0);
                __Unwind_SjLj_Unregister(auStack_2f4);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__GravityForce (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6b2e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LocalPlayer::GravityForce(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined *unaff_r6;
  int iVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined *unaff_r11;
  bool bVar11;
  double dVar12;
  undefined8 uVar13;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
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
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  int iStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *puStack_70;
  char *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c4e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x103);
    *(undefined4 *)PTR_DAT_0127cc2c = uVar4;
    cRam0141c4e4 = '\x01';
  }
  pcVar5 = &cRam0141c4e4;
  if (*(int *)(param_1 + 0x17c) == 0) {
LAB_0006f50e:
    if (*(int *)(param_1 + 0x180) == 0) {
      return;
    }
    iVar6 = Player::InPlayingState();
    if (iVar6 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      pcVar5 = *(char **)(param_1 + 0x180);
      UnityEngine.Transform::get_position(&uStack_58,*(int *)(param_1 + 0xc),0);
      if (pcVar5 != (char *)0x0) {
        Player::OnGravityForce(pcVar5,uStack_58,uStack_54,uStack_50);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
          uVar13 = GameMode::IsMultiPlayer(iVar6,0);
          iVar6 = (int)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 1) {
            return;
          }
          iVar7 = *(int *)(param_1 + 0x180);
          if (iVar7 != 0) {
            iVar6 = *(int *)(param_1 + 0xc);
          }
          if (iVar7 != 0 && iVar6 != 0) {
            pcVar5 = *(char **)(iVar7 + 0x14);
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position(&uStack_64,iVar6,0);
            param_1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            uStack_7c = uStack_5c;
            uStack_78 = 0;
            PlayerGravityForceRequest::_ctor(param_1,pcVar5,uStack_64,uStack_60);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            unaff_r10 = uStack_5c;
            if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
              NetworkManager::SendRequest(iVar6,param_1,0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pcVar5 = (char *)Enemy::GetState(*(int *)(param_1 + 0x17c),0);
    unaff_r6 = PTR_DAT_0127cac4;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)unaff_r6;
    }
    if (pcVar5 == *(char **)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0006f50e;
    pcVar5 = *(char **)(param_1 + 0x17c);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar5 != (char *)0x0) {
      unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_28,0xd,pcVar5);
      (*(code *)*puStack_24)(uStack_28,unaff_r6);
      if (*(int *)(param_1 + 0x17c) != 0) {
        Enemy::SetStartGravityForceTimeNow(*(int *)(param_1 + 0x17c),0);
        if (*(int *)(param_1 + 0xc) != 0) {
          pcVar5 = *(char **)(param_1 + 0x17c);
          unaff_r6 = (undefined *)0x0;
          UnityEngine.Transform::get_position(&uStack_34,*(int *)(param_1 + 0xc),0);
          if (pcVar5 != (char *)0x0) {
            uStack_7c = 0;
            Enemy::SetGravityForceTarget(pcVar5,uStack_34,uStack_30,uStack_2c);
            if (*(int *)(param_1 + 0x17c) != 0) {
              Enemy::StartGravityForceEffect(*(int *)(param_1 + 0x17c),0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
                iVar6 = GameMode::IsMultiPlayer(iVar6,0);
                if (iVar6 != 1) goto LAB_0006f50e;
                if (*(int *)(param_1 + 0x17c) != 0) {
                  unaff_r8 = Enemy::get_EnemyID(*(int *)(param_1 + 0x17c),0);
                  if ((*(int *)(param_1 + 0x17c) != 0) &&
                     (iVar6 = Enemy::GetTransform(*(int *)(param_1 + 0x17c),0), iVar6 != 0)) {
                    UnityEngine.Transform::get_position(&uStack_40,iVar6,0);
                    if (*(int *)(param_1 + 0xc) != 0) {
                      UnityEngine.Transform::get_position(&uStack_4c,*(int *)(param_1 + 0xc),0);
                      unaff_r10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      uStack_7c = uStack_3c;
                      uStack_78 = uStack_38;
                      uStack_74 = uStack_4c;
                      puStack_70 = puStack_48;
                      pcStack_6c = pcStack_44;
                      uStack_68 = 0;
                      EnemyStateRequest::_ctor(unaff_r10,unaff_r8,5,uStack_40);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar6 = GameApp::GetInstance(0,0);
                      pcVar5 = pcStack_44;
                      unaff_r6 = puStack_48;
                      if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0))
                      {
                        NetworkManager::SendRequest(iVar6,unaff_r10,0);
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
  uVar13 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = (int)uVar13;
  uStack_80 = 0x6f5ff;
  iStack_90 = param_1;
  pcStack_8c = pcVar5;
  pcStack_88 = unaff_r6;
  piStack_84 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c4b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar4;
    cRam0141c4b0 = '\x01';
  }
  if (*(int *)(iVar6 + 0x28) != 0) {
    iVar7 = UserState::GetWeaponInBag(*(int *)(iVar6 + 0x28),uVar9,0);
    if (iVar7 == *(int *)(iVar6 + 0x1c)) {
      return;
    }
    if (iVar7 != 0) {
      Player::ChangeWeapon(iVar6);
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsMultiPlayer(iVar6,0);
      if (iVar6 != 1) {
        return;
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(uVar4,uVar9 & 0xff,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) &&
         (iVar6 = GameApp::GetNetworkManager(iVar6,0), pcVar5 = pcStack_88, iVar6 != 0)) {
        pcStack_88 = pcStack_8c;
        pcStack_8c = (char *)iStack_90;
        iVar7 = *(int *)(iVar6 + 0x38);
        if (iVar7 == 0) {
          iVar7 = func_0x00e899f0(0,uVar4,0);
        }
        SendPacketCache::AddPacket(iVar7,uVar4);
        iStack_90 = (int)pcStack_8c;
        pcStack_8c = pcStack_88;
        pcStack_88 = pcVar5;
        uStack_9c = unaff_r8;
        uStack_98 = unaff_r10;
        puStack_94 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar8 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar8;
          uVar8 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar8;
        }
        puVar1 = PTR_DAT_0127e81c;
        uStack_a8 = 0;
        uStack_ac = 0;
        *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
        iVar10 = *(int *)(iVar6 + 0x30);
        iVar7 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar1);
        if (iVar7 != 0) {
          uVar4 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar1);
          func_0x00e97d5c(&uStack_a4,4,uVar4);
          iVar7 = (*(code *)*puStack_a0)(uStack_a4);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127c1ec;
            *(uint *)(iVar6 + 0x30) = iVar10 + (uint)*(byte *)(iVar7 + 0x11) + 2;
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_b8,0,0);
            uStack_e0 = *(undefined4 *)(iVar6 + 0x20);
            uStack_dc = *(undefined4 *)(iVar6 + 0x24);
            uStack_d8 = *(undefined4 *)(iVar6 + 0x28);
            uStack_e4 = uStack_b0;
            uStack_d4 = 0;
            System.DateTime::op_Subtraction(&uStack_c0,0,uStack_b8,uStack_b4);
            uStack_a8 = uStack_bc;
            uStack_ac = uStack_c0;
            dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_ac,0);
            puVar2 = PTR_DAT_0127cb14;
            if ((float)dVar12 <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance(0,0);
            uVar4 = *(undefined4 *)(iVar6 + 0x2c);
            dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_ac,0);
            if (iVar7 != 0) {
              uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              *(float *)(iVar7 + 0x24) = (float)uVar13 / (float)dVar12;
              iVar7 = GameApp::GetInstance(0,0);
              uVar4 = *(undefined4 *)(iVar6 + 0x30);
              dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_ac,0);
              if (iVar7 != 0) {
                uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                *(float *)(iVar7 + 0x28) = (float)uVar13 / (float)dVar12;
                iVar7 = GameApp::GetInstance(0,0);
                if (iVar7 != 0) {
                  if (fRam001a2944 < *(float *)(iVar7 + 0x24)) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar7 = GameApp::GetInstance(0,0);
                    if (iVar7 == 0) goto LAB_001a293e;
                    uStack_c4 = *(undefined4 *)(iVar7 + 0x24);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_c4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                  }
                  *(undefined8 *)(iVar6 + 0x2c) = 0;
                  iVar7 = *(int *)puVar1;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&uStack_d0,0,0);
                  *(undefined4 *)(iVar6 + 0x28) = uStack_c8;
                  *(undefined8 *)(iVar6 + 0x20) = uStack_d0;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar6 = -extraout_r1;
        uStack_e8 = 0x1a2943;
        ppiStack_ec = &piStack_84;
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar6 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(int *)(iVar6 + 0x38) != 0) {
            uVar9 = SendPacketCache::isEmpty();
            bVar11 = uVar9 != 0;
            if (!bVar11) {
              uVar9 = (uint)*(byte *)(iVar6 + 0x40);
            }
            if (bVar11 || uVar9 != 0) {
              return;
            }
            if (*(int *)(iVar6 + 0x38) != 0) {
              uVar4 = SendPacketCache::SendPacket();
              iVar7 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
              cVar3 = cRam0141dd74;
              iStack_198 = *(int *)(iVar6 + 0x18);
              if (iStack_198 != 0) {
                pppiStack_164 = &ppiStack_ec;
                puStack_15c = (undefined1 *)&uStack_1c0;
                iStack_168 = _DAT_001a2e64 + 0x1a2bba;
                puStack_16c = PTR____gxx_personality_sj0_0127c070;
                iStack_160 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                __Unwind_SjLj_Register(auStack_184);
                if (cVar3 == '\0') {
                  uStack_180 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar4;
                  uStack_180 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
                  uStack_180 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                  uStack_180 = 0xffffffff;
                  uVar4 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar4;
                  uStack_180 = 0xffffffff;
                  uVar4 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
                }
                if (iVar7 == 0) {
                  uStack_180 = 1;
                  func_0x00e899f0();
                }
                uStack_180 = 2;
                iStack_19c = iVar7;
                func_0x00e97d5c(&uStack_194,4,iVar7);
                uStack_180 = 3;
                iStack_1a0 = (*(code *)*puStack_190)(uStack_194);
                iVar6 = *(int *)(iStack_198 + 0x30);
                if (iVar6 == 0) {
                  uStack_180 = 4;
                  iVar6 = func_0x00e899f0();
                  iStack_1a0 = extraout_r2;
                }
                if (iStack_1a0 == 0) {
                  uStack_180 = 5;
                  iVar6 = func_0x00e899f0();
                  iStack_1a0 = extraout_r2_00;
                }
                iStack_1a8 = *(int *)(iVar6 + 0xc);
                uStack_1a4 = *(undefined4 *)PTR_DAT_0127e82c;
                uStack_180 = 6;
                uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                uVar4 = uStack_1a4;
                uStack_180 = 7;
                uStack_1a4 = uVar8;
                System.AsyncCallback::_ctor(uVar8,iStack_198,uVar4,0);
                uVar4 = uStack_1a4;
                iVar7 = *(int *)(iStack_198 + 0x30);
                iVar6 = iStack_1a0;
                if (iVar7 == 0) {
                  uStack_180 = 8;
                  func_0x00e899f0();
                  iVar6 = extraout_r1_00;
                  iVar7 = extraout_r2_01;
                }
                uVar13 = CONCAT44(iVar6,iStack_1a8);
                if (iStack_1a8 == 0) {
                  uStack_180 = 9;
                  uVar13 = func_0x00e899f0();
                  iVar7 = extraout_r2_02;
                }
                iVar6 = (int)((ulonglong)uVar13 >> 0x20);
                uStack_1b8 = *(undefined4 *)(iVar7 + 0xc);
                uStack_180 = 10;
                uStack_1c0 = 0;
                uStack_1bc = uVar4;
                uStack_1b4 = 0;
                System.Net.Sockets.Socket::BeginSend
                          ((int)uVar13,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
                uStack_180 = 0xb;
                UnityEngine.Debug::Log(0,iStack_19c,0);
                __Unwind_SjLj_Unregister(auStack_184);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__ChangeWeaponInBag (LocalPlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x6b600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void LocalPlayer::ChangeWeaponInBag(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  double dVar12;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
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
  undefined4 *puStack_24;
  
  if (cRam0141c4b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar4;
    cRam0141c4b0 = '\x01';
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar5 = UserState::GetWeaponInBag(*(int *)(param_1 + 0x28),param_2,0);
    if (iVar5 == *(int *)(param_1 + 0x1c)) {
      return;
    }
    if (iVar5 != 0) {
      Player::ChangeWeapon(param_1);
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
      if (iVar5 != 1) {
        return;
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(uVar4,param_2 & 0xff,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
        iVar6 = *(int *)(iVar5 + 0x38);
        if (iVar6 == 0) {
          iVar6 = func_0x00e899f0(0,uVar4,0);
        }
        SendPacketCache::AddPacket(iVar6,uVar4);
        if (cRam0141dd30 == '\0') {
          uVar7 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar7;
          uVar7 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
          uVar7 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
          uVar7 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar7;
          uVar7 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar7;
          uVar7 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
        }
        puVar1 = PTR_DAT_0127e81c;
        uStack_2c = 0;
        uStack_30 = 0;
        *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + 1;
        iVar9 = *(int *)(iVar5 + 0x30);
        iVar6 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar1);
        if (iVar6 != 0) {
          uVar4 = func_0x001a2a3c(uVar4,*(undefined4 *)puVar1);
          func_0x00e97d5c(&uStack_28,4,uVar4);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127c1ec;
            *(uint *)(iVar5 + 0x30) = iVar9 + (uint)*(byte *)(iVar6 + 0x11) + 2;
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&uStack_3c,0,0);
            uStack_64 = *(undefined4 *)(iVar5 + 0x20);
            uStack_60 = *(undefined4 *)(iVar5 + 0x24);
            uStack_5c = *(undefined4 *)(iVar5 + 0x28);
            uStack_68 = uStack_34;
            uStack_58 = 0;
            System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
            uStack_2c = uStack_40;
            uStack_30 = uStack_44;
            dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
            puVar2 = PTR_DAT_0127cb14;
            if ((float)dVar12 <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            uVar4 = *(undefined4 *)(iVar5 + 0x2c);
            dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
            if (iVar6 != 0) {
              uVar11 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
              *(float *)(iVar6 + 0x24) = (float)uVar11 / (float)dVar12;
              iVar6 = GameApp::GetInstance(0,0);
              uVar4 = *(undefined4 *)(iVar5 + 0x30);
              dVar12 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
              if (iVar6 != 0) {
                uVar11 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                *(float *)(iVar6 + 0x28) = (float)uVar11 / (float)dVar12;
                iVar6 = GameApp::GetInstance(0,0);
                if (iVar6 != 0) {
                  if (fRam001a2944 < *(float *)(iVar6 + 0x24)) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar6 = GameApp::GetInstance(0,0);
                    if (iVar6 == 0) goto LAB_001a293e;
                    uStack_48 = *(undefined4 *)(iVar6 + 0x24);
                    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea0c,uVar4,0);
                    UnityEngine.Debug::Log(0,uVar4,0);
                  }
                  *(undefined8 *)(iVar5 + 0x2c) = 0;
                  iVar6 = *(int *)puVar1;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&uStack_54,0,0);
                  *(undefined4 *)(iVar5 + 0x28) = uStack_4c;
                  *(undefined8 *)(iVar5 + 0x20) = uStack_54;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar5 = -extraout_r1;
        uStack_6c = 0x1a2943;
        piStack_70 = (int *)((int)register0x00000054 + -8);
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar5 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(int *)(iVar5 + 0x38) != 0) {
            uVar8 = SendPacketCache::isEmpty();
            bVar10 = uVar8 != 0;
            if (!bVar10) {
              uVar8 = (uint)*(byte *)(iVar5 + 0x40);
            }
            if (bVar10 || uVar8 != 0) {
              return;
            }
            if (*(int *)(iVar5 + 0x38) != 0) {
              uVar4 = SendPacketCache::SendPacket();
              iVar6 = func_0x001a2a3c(uVar4,*(undefined4 *)PTR_DAT_0127e81c);
              cVar3 = cRam0141dd74;
              iStack_118 = *(int *)(iVar5 + 0x18);
              if (iStack_118 != 0) {
                ppiStack_e4 = &piStack_70;
                puStack_dc = (undefined1 *)&uStack_140;
                iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                puStack_ec = PTR____gxx_personality_sj0_0127c070;
                iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                __Unwind_SjLj_Register(auStack_104);
                if (cVar3 == '\0') {
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar4;
                  uStack_100 = 0xffffffff;
                  uVar4 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
                }
                if (iVar6 == 0) {
                  uStack_100 = 1;
                  func_0x00e899f0();
                }
                uStack_100 = 2;
                iStack_11c = iVar6;
                func_0x00e97d5c(&uStack_114,4,iVar6);
                uStack_100 = 3;
                iStack_120 = (*(code *)*puStack_110)(uStack_114);
                iVar5 = *(int *)(iStack_118 + 0x30);
                if (iVar5 == 0) {
                  uStack_100 = 4;
                  iVar5 = func_0x00e899f0();
                  iStack_120 = extraout_r2;
                }
                if (iStack_120 == 0) {
                  uStack_100 = 5;
                  iVar5 = func_0x00e899f0();
                  iStack_120 = extraout_r2_00;
                }
                iStack_128 = *(int *)(iVar5 + 0xc);
                uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                uStack_100 = 6;
                uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                uVar4 = uStack_124;
                uStack_100 = 7;
                uStack_124 = uVar7;
                System.AsyncCallback::_ctor(uVar7,iStack_118,uVar4,0);
                uVar4 = uStack_124;
                iVar6 = *(int *)(iStack_118 + 0x30);
                iVar5 = iStack_120;
                if (iVar6 == 0) {
                  uStack_100 = 8;
                  func_0x00e899f0();
                  iVar5 = extraout_r1_00;
                  iVar6 = extraout_r2_01;
                }
                uVar11 = CONCAT44(iVar5,iStack_128);
                if (iStack_128 == 0) {
                  uStack_100 = 9;
                  uVar11 = func_0x00e899f0();
                  iVar6 = extraout_r2_02;
                }
                iVar5 = (int)((ulonglong)uVar11 >> 0x20);
                uStack_138 = *(undefined4 *)(iVar6 + 0xc);
                uStack_100 = 10;
                uStack_140 = 0;
                uStack_13c = uVar4;
                uStack_134 = 0;
                System.Net.Sockets.Socket::BeginSend
                          ((int)uVar11,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
                uStack_100 = 0xb;
                UnityEngine.Debug::Log(0,iStack_11c,0);
                __Unwind_SjLj_Unregister(auStack_104);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__CheckAttackShiled (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6b738

undefined4 LocalPlayer::CheckAttackShiled(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  int iVar10;
  uint unaff_r8;
  undefined8 uVar11;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 uStack_134;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int *piStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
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
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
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
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c4b4;
  puStack_6c = (undefined1 *)&uStack_140;
  puVar8 = (undefined4 *)0x141c4b4;
  iStack_78 = iRam0006fe94 + 0x6f774;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0006fe98 | 1) + 0x6f788;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    cRam0141c4b4 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = &uStack_b0;
  uStack_b0 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar4 = Player::IsPowerUp(iStack_98,5);
  if (iVar4 != 1) goto LAB_0006fe42;
  if (*(int *)(iStack_98 + 0x178) == 0) {
LAB_0006fe66:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = Timer::Ready(*(int *)(iStack_98 + 0x178),0);
    if (iVar4 != 1) goto LAB_0006fe42;
    piStack_11c = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar8 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = GameApp::GetGameMode(iVar4,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if (iVar4 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puVar8 = (undefined4 *)0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          uVar3 = VSMath::GetDamageInVS(0,0x42c80000,0);
          if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) && (*(int *)(*piStack_11c + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          if (iVar4 != 0) {
            puVar8 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar4 = GameApp::GetGameWorld(iVar4,0);
            if (iVar4 == 0) goto LAB_0006fe70;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
            if (iVar4 != 0) {
              uVar11 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
              puVar8 = &uStack_c0;
              uStack_124 = (undefined4)uVar11;
              puStack_90 = (undefined4 *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (puVar8,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
              uStack_b0 = uStack_c0;
              uStack_ac = uStack_bc;
              uStack_a8 = uStack_b8;
              uStack_a4 = uStack_b4;
              puStack_114 = (undefined4 *)PTR_DAT_0127cacc;
              puStack_118 = (undefined4 *)PTR_DAT_0127cae0;
              puStack_120 = (undefined4 *)PTR_DAT_0127cc34;
LAB_0006fa3a:
              do {
                puStack_90 = (undefined4 *)0x11;
                iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_b0,*puStack_114);
                if (iVar4 != 1) goto LAB_0006fe5e;
                puStack_90 = (undefined4 *)0x12;
                piStack_110 = (int *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                     get_Current(&uStack_b0,*puStack_118);
                if (piStack_110 != (int *)0x0) {
                  if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_11c + 0x60) == 0)) {
                    puStack_90 = (undefined4 *)0x1;
                    func_0x00e97f1c();
                  }
                  puStack_90 = (undefined4 *)0x2;
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) {
                    puStack_90 = (undefined4 *)0x3;
                    iVar4 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x4;
                  iVar4 = GameApp::GetGameMode(iVar4,0);
                  if (iVar4 == 0) {
                    puStack_90 = (undefined4 *)0x5;
                    iVar4 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x6;
                  iVar4 = GameMode::IsTeamMode(iVar4,0);
                  if (iVar4 == 1) {
                    puStack_90 = (undefined4 *)0x7;
                    iVar4 = Player::IsSameTeam(piStack_110,iStack_98);
                    if (iVar4 != 0) goto LAB_0006fa3a;
                  }
                  iVar4 = *(int *)(iStack_98 + 0xc);
                  if (iVar4 == 0) {
                    puStack_90 = (undefined4 *)0x8;
                    func_0x00e899f0();
                    iVar4 = extraout_r1;
                  }
                  puStack_90 = (undefined4 *)0x9;
                  UnityEngine.Transform::get_position(&uStack_cc,iVar4,0);
                  iVar4 = piStack_110[3];
                  if (iVar4 == 0) {
                    puStack_90 = (undefined4 *)0xa;
                    func_0x00e899f0();
                    iVar4 = extraout_r1_00;
                  }
                  puStack_90 = (undefined4 *)0xb;
                  UnityEngine.Transform::get_position(&uStack_d8,iVar4,0);
                  puVar8 = (undefined4 *)0xc;
                  puStack_90 = (undefined4 *)0xc;
                  uStack_140 = uStack_d8;
                  puStack_13c = puStack_d4;
                  puStack_138 = puStack_d0;
                  uStack_134 = 0;
                  fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_cc,uStack_c8,uStack_c4);
                  if (fVar5 < 4.0) {
                    piStack_110 = (int *)piStack_110[5];
                    puStack_90 = (undefined4 *)0xd;
                    uStack_128 = func_0x00e919f4(*puStack_120);
                    puStack_90 = (undefined4 *)0xe;
                    uStack_140 = 0;
                    puStack_13c = (undefined4 *)0x0;
                    PlayerHitPlayerRequest::_ctor(uStack_128,uStack_124,piStack_110,0);
                    iVar4 = *(int *)(iStack_98 + 0x164);
                    uVar3 = uStack_128;
                    if (iVar4 == 0) {
                      puStack_90 = (undefined4 *)0xf;
                      iVar4 = func_0x00e899f0();
                      uVar3 = extraout_r2;
                    }
                    puStack_90 = (undefined4 *)0x10;
                    NetworkManager::SendRequest(iVar4,uVar3,0);
                  }
                }
              } while( true );
            }
          }
        }
        else if (*(int *)(iStack_98 + 0xc) != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          puVar8 = (undefined4 *)0x0;
          UnityEngine.Transform::get_position(&uStack_f4,*(int *)(iStack_98 + 0xc),0);
          puVar1 = PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          unaff_r6 = (undefined4 *)0x40800000;
          puStack_90 = (undefined4 *)0xffffffff;
          puVar9 = (undefined4 *)0x1;
          uStack_140 = 0x40800000;
          puStack_13c = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0xc) & 0x1f));
          puStack_138 = (undefined4 *)0x0;
          iVar4 = UnityEngine.Physics::OverlapSphere(0,uStack_f4,uStack_f0,uStack_ec);
          if (iVar4 != 0) {
            puStack_114 = (undefined4 *)(iVar4 + 0x10);
            piStack_110 = (int *)PTR_DAT_0127cac4;
            puStack_118 = (undefined4 *)PTR_DAT_0127cf98;
            puStack_120 = (undefined4 *)PTR_DAT_0127ca9c;
            for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(iVar4 + 0xc); unaff_r8 = unaff_r8 + 1)
            {
              unaff_r6 = (undefined4 *)0xffffffff;
              if (*(uint *)(iVar4 + 0xc) <= unaff_r8) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e89b48();
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e89944();
              }
              uVar3 = puStack_114[unaff_r8];
              if (((*(byte *)(*piStack_110 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_110 + 0x60) == 0)) {
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97f1c();
              }
              puStack_90 = (undefined4 *)0xffffffff;
              puVar9 = (undefined4 *)Enemy::GetEnemyByCollider(0,uVar3,0);
              if (puVar9 == (undefined4 *)0x0) goto LAB_0006fe66;
              puStack_90 = (undefined4 *)0xffffffff;
              iVar10 = UnityEngine.Object::get_name(puVar9,0);
              if (iVar10 == 0) goto LAB_0006fe66;
              puStack_90 = (undefined4 *)0xffffffff;
              iVar10 = System.String::StartsWith(iVar10,*puStack_118,0);
              if (iVar10 == 1) {
                puVar8 = (undefined4 *)0xffffffff;
                if (((*(byte *)(*piStack_11c + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_11c + 0x60) == 0)) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97f1c();
                }
                puStack_90 = (undefined4 *)0xffffffff;
                iVar10 = GameApp::GetInstance(0,0);
                if (iVar10 == 0) goto LAB_0006fe66;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar10 = GameApp::GetGameWorld(iVar10,0);
                puStack_90 = (undefined4 *)0xffffffff;
                uVar3 = UnityEngine.Object::get_name(puVar9,0);
                unaff_r6 = (undefined4 *)0x0;
                if (iVar10 == 0) goto LAB_0006fe66;
                puStack_90 = (undefined4 *)0xffffffff;
                puVar6 = (undefined4 *)GameWorld::GetEnemyByID(iVar10,uVar3,0);
                unaff_r6 = puVar6;
                if (puVar6 != (undefined4 *)0x0) {
                  puVar9 = (undefined4 *)0xffffffff;
                  puStack_90 = (undefined4 *)0xffffffff;
                  iVar10 = Enemy::GetTransform(puVar6,0);
                  if (iVar10 == 0) goto LAB_0006fe66;
                  puStack_90 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_100,iVar10,0);
                  if (*(int *)(iStack_98 + 0xc) == 0) goto LAB_0006fe66;
                  puStack_90 = (undefined4 *)0xffffffff;
                  UnityEngine.Transform::get_position(&uStack_10c,*(int *)(iStack_98 + 0xc),0);
                  puVar8 = puStack_104;
                  unaff_r6 = puStack_108;
                  puStack_90 = (undefined4 *)0xffffffff;
                  uStack_140 = uStack_10c;
                  puStack_13c = puStack_108;
                  puStack_138 = puStack_104;
                  uStack_134 = 0;
                  fVar5 = (float)UnityEngine.Vector3::Distance(0,uStack_100,uStack_fc,uStack_f8);
                  if (fVar5 < 4.0) {
                    puVar8 = (undefined4 *)0xffffffff;
                    puStack_90 = (undefined4 *)0xffffffff;
                    unaff_r6 = (undefined4 *)func_0x00e919f4(*puStack_120);
                    puStack_90 = (undefined4 *)0xffffffff;
                    DamageProperty::_ctor(unaff_r6,0);
                    puVar9 = puVar6;
                    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0006fe66;
                    *(undefined1 *)((int)unaff_r6 + 0x29) = 1;
                    unaff_r6[5] = 100;
                    puStack_90 = (undefined4 *)0xffffffff;
                    Enemy::HitEnemy(puVar6,unaff_r6,0);
                  }
                }
              }
            }
            goto LAB_0006fe2e;
          }
        }
      }
      goto LAB_0006fe66;
    }
  }
LAB_0006fe70:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  puStack_90 = unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar11 = func_0x00047c54(unaff_r8);
  uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar11;
  iVar4 = (int)(auStack_68 + 0x60) * 0x8000;
  iVar10 = *(int *)((int)uVar11 + 100);
  if (iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = UnityEngine.Object::op_Inequality
                      (0,*(undefined4 *)(iVar10 + uVar7 * 4 + 0x10),0,0,puVar8,puVar9,iVar4);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = *(int *)((int)uVar11 + 100);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar7 * 4 + 0x10);
      if (iVar4 != 0) {
        uVar3 = UnityEngine.GameObject::get_active(iVar4,0);
        return uVar3;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 == 0) || (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 == 0)) {
LAB_0006ff80:
    iVar4 = func_0x00e899f0();
    return *(undefined4 *)(iVar4 + 0x14);
  }
  uVar3 = 0;
  iVar10 = GameMode::IsTeamMode(iVar10,0);
  if (iVar10 == 1) {
    if (iVar4 == 0) goto LAB_0006ff80;
    uVar3 = 0;
    if (*(int *)((int)uVar11 + 0x144) == *(int *)(iVar4 + 0x144)) {
      uVar3 = 1;
    }
  }
  return uVar3;
LAB_0006fe5e:
  unaff_r8 = 0;
  puVar9 = (undefined4 *)0x1;
  unaff_r6 = (undefined4 *)0xffffffff;
  uStack_e8 = uStack_b0;
  uStack_e4 = uStack_ac;
  uStack_e0 = uStack_a8;
  uStack_dc = uStack_a4;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar4 != 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    puVar8 = (undefined4 *)0x1;
LAB_0006fe2e:
    if (*(int *)(iStack_98 + 0x178) != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      Timer::Do(*(int *)(iStack_98 + 0x178),0);
LAB_0006fe42:
      uVar3 = func_0x00e0bfa4(auStack_94);
      return uVar3;
    }
    goto LAB_0006fe66;
  }
  goto LAB_0006fe80;
}



// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6bf88

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * LocalPlayer::Loop(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  float fVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  int extraout_r1_10;
  undefined *extraout_r1_11;
  undefined *puVar16;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r3;
  int *extraout_r3_00;
  code *pcVar17;
  undefined4 *puVar18;
  code *unaff_r5;
  char *pcVar19;
  int *piVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  undefined4 *unaff_r10;
  int *piVar24;
  bool bVar25;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined1 auVar28 [16];
  longlong lVar29;
  undefined1 auStack_33c [4];
  undefined4 uStack_338;
  undefined4 uStack_330;
  undefined8 uStack_32c;
  undefined1 auStack_324 [12];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 auStack_30c [4];
  float fStack_308;
  undefined1 auStack_300 [12];
  undefined8 uStack_2f4;
  int *piStack_2ec;
  int *piStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  int ****ppppiStack_2d8;
  undefined4 uStack_2d4;
  int iStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 *puStack_2a8;
  int *piStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 *puStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  int iStack_290;
  undefined4 *puStack_28c;
  int *piStack_288;
  undefined4 *puStack_284;
  undefined4 *puStack_280;
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  undefined4 *puStack_268;
  int iStack_264;
  int *piStack_260;
  int *piStack_25c;
  undefined4 *puStack_258;
  int *piStack_254;
  int *piStack_250;
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  int *piStack_244;
  int *piStack_240;
  undefined4 *puStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  undefined1 auStack_124 [4];
  int *piStack_120;
  undefined *puStack_10c;
  int iStack_108;
  int ****ppppiStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  int ***pppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  code *pcStack_74;
  code *pcStack_70;
  char *pcStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  code *pcStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  pcVar19 = &cRam0141c4b8;
  if (cRam0141c4b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141c4b8 = '\x01';
  }
  Player::Loop(param_1);
  if ((*(int *)(param_1 + 0x11c) != 0) &&
     (InputController::Process(*(int *)(param_1 + 0x11c),0), *(int *)(param_1 + 0x1c) != 0)) {
    func_0x00e97d5c(&iStack_20,6);
    iVar5 = (*(code *)*puStack_1c)(iStack_20);
    if (iVar5 != *(int *)(param_1 + 0x16c)) {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000701ea;
      func_0x00e97d5c(&iStack_20,6);
      uVar4 = (*(code *)*puStack_1c)(iStack_20);
      *(undefined4 *)(param_1 + 0x16c) = uVar4;
    }
    pcVar19 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
      if (iVar5 == 1) {
        SendInput(param_1);
        SendVerifyData(param_1);
      }
      if (*(int *)(param_1 + 0x118) != 0) {
        func_0x00e97d5c(&iStack_20,4);
        unaff_r5 = (code *)*puStack_1c;
        (*unaff_r5)(iStack_20,param_1,param_2);
        if (((*(byte *)(*(int *)pcVar19 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pcVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
          iVar5 = GameMode::IsMultiPlayer(iVar5,0);
          if ((iVar5 == 1) && (iVar5 = Player::InPlayingState(param_1), iVar5 == 1)) {
            SendTransform(param_1);
          }
          CheckHPRecovery(param_1);
          if (*(int *)(param_1 + 0x174) != 0) {
            iVar5 = Timer::Ready(*(int *)(param_1 + 0x174),0);
            if (iVar5 == 1) {
              Player::UploadStatistaic(param_1);
              if (*(int *)(param_1 + 0x174) == 0) goto LAB_000701ea;
              Timer::Do(*(int *)(param_1 + 0x174),0);
            }
            CheckAttackShiled(param_1);
            if (*(int *)(param_1 + 0x1c) != 0) {
              func_0x00e97d5c(&iStack_20,6);
              iVar5 = (*(code *)*puStack_1c)(iStack_20);
              if (iVar5 != 0x15) {
                if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000701ea;
                func_0x00e97d5c(&iStack_20,6);
                iVar5 = (*(code *)*puStack_1c)(iStack_20);
                if (iVar5 != 0x18) {
                  if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000701ea;
                  func_0x00e97d5c(&iStack_20,6);
                  iVar5 = (*(code *)*puStack_1c)(iStack_20);
                  if (iVar5 != 0x2b) goto LAB_00070162;
                }
              }
              if (*(int *)(param_1 + 0x1c) == 0) goto LAB_000701ea;
              func_0x00e97d5c(&iStack_20,0x11);
              (*(code *)*puStack_1c)(iStack_20,param_2);
            }
LAB_00070162:
            if (((*(byte *)(*(int *)pcVar19 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
              iVar5 = GameMode::IsMultiPlayer(iVar5,0);
              if (iVar5 == 1) {
                SendShootDir(param_1);
              }
              if (((*(byte *)(*(int *)pcVar19 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 != 0)) {
                iVar5 = GameWorld::GetCamera(iVar5,0);
                piVar6 = (int *)UnityEngine.Object::op_Inequality(0,iVar5,0,0);
                if (piVar6 != (int *)0x1) {
                  return piVar6;
                }
                unaff_r5 = (code *)0x0;
                if (iVar5 != 0) {
                  piVar6 = *(int **)(iVar5 + 0x14);
                  *(int **)(param_1 + 0x138) = piVar6;
                  return piVar6;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000701ea:
  piVar6 = (int *)func_0x00e899f0();
  uStack_24 = 0x701ef;
  pcVar17 = (code *)&cRam0141c514;
  uStack_3c = param_2;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c514 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141c514 = '\x01';
  }
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pcStack_4c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcStack_48 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  if (piVar6[9] != 0) {
    iVar5 = Timer::Ready(piVar6[9],0);
    if (iVar5 == 1) {
      Player::UpdateNearestPoint(piVar6);
      if (piVar6[9] == 0) goto LAB_000705e8;
      Timer::Do(piVar6[9],0);
    }
    unaff_r5 = (code *)0x0;
    pcVar19 = (char *)&uStack_44;
    do {
      pcVar17 = (code *)piVar6[0x1a];
      if (pcVar17 == (code *)0x0) goto LAB_000705e8;
      if (*(code **)(pcVar17 + 0xc) <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(pcVar17 + (int)unaff_r5 * 4 + 0x10) == 0) goto LAB_000705e8;
      iVar5 = Timer::Ready(*(int *)(pcVar17 + (int)unaff_r5 * 4 + 0x10),0);
      if (iVar5 == 1) {
        func_0x00e97d5c(pcVar19,8,piVar6);
        pcVar17 = (code *)*puStack_40;
        (*pcVar17)(uStack_44,0,unaff_r5);
      }
      unaff_r5 = unaff_r5 + 1;
    } while ((int)unaff_r5 < 10);
    if (piVar6[0x24] != 0) {
      pcVar17 = (code *)0x0;
      iVar5 = Timer::Ready(piVar6[0x24],0);
      if (iVar5 == 1) {
        piVar6[0x23] = 0;
        if (piVar6[0x24] == 0) goto LAB_000705e8;
        Timer::Do(piVar6[0x24],0);
      }
      if ((char)piVar6[0x3d] != '\0') {
        if (piVar6[0x3c] == 0) goto LAB_000705e8;
        pcVar17 = (code *)0x0;
        iVar5 = Timer::Ready(piVar6[0x3c],0);
        if (iVar5 == 1) {
          *(undefined1 *)(piVar6 + 0x3d) = 0;
          *(undefined1 *)((int)piVar6 + 0xf5) = 0;
          piVar6[0x53] = 0x3f800000;
          iVar5 = UnityEngine.Object::op_Inequality(0,piVar6[0x3e],0,0);
          if (iVar5 == 1) {
            if (piVar6[0x3e] == 0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActive(piVar6[0x3e],0,0);
          }
        }
      }
      pcVar17 = (code *)0x0;
      if ((char)piVar6[0x3a] != '\0') {
        if (piVar6[0x3b] == 0) goto LAB_000705e8;
        pcVar17 = (code *)0x0;
        iVar5 = Timer::Ready(piVar6[0x3b],0);
        if (iVar5 == 1) {
          *(undefined1 *)(piVar6 + 0x3a) = 0;
          piVar6[0x53] = 0x3f800000;
          iVar5 = UnityEngine.Object::op_Inequality(0,piVar6[0x3f],0,0);
          if (iVar5 == 1) {
            if (piVar6[0x3f] == 0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActiveRecursively(piVar6[0x3f],0,0);
          }
        }
      }
      pcVar17 = (code *)0x0;
      if (piVar6[0x2f] != 0) {
        func_0x00e97d5c(&uStack_44,0x14);
        iVar5 = (*(code *)*puStack_40)(uStack_44);
        iVar7 = piVar6[0x1c];
        if (iVar7 != 0) {
          if (iVar5 < 1) {
            UnityEngine.GameObject::SetActiveRecursively(iVar7,0,0);
LAB_000704b2:
            if (piVar6[0x2f] != 0) {
              func_0x00e97d5c(&uStack_44,0x14);
              unaff_r5 = (code *)(*(code *)*puStack_40)(uStack_44);
              if (0 < (int)unaff_r5) {
                unaff_r10 = &uStack_44;
                do {
                  if (piVar6[0x2f] == 0) goto LAB_000705e8;
                  unaff_r5 = unaff_r5 + -1;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  iVar5 = (*(code *)*puStack_40)(uStack_44,unaff_r5);
                  if (iVar5 == 0) goto LAB_000705e8;
                  iVar5 = AssistItem::TimeOut(iVar5,0);
                  if (iVar5 != 0) {
                    pcVar17 = (code *)piVar6[0x2f];
                    if (pcVar17 == (code *)0x0) goto LAB_000705e8;
                    func_0x00e97d5c(unaff_r10,0x1f,pcVar17);
                    pcVar19 = (char *)(*(code *)*puStack_40)(uStack_44,unaff_r5);
                    func_0x00e97d5c(unaff_r10,0x1a,pcVar17);
                    (*(code *)*puStack_40)(uStack_44,pcVar19);
                  }
                } while (0 < (int)unaff_r5);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar5 = GameApp::GetInstance(0,0);
              if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
                iVar5 = GameMode::IsVSMode(iVar5,0);
                if (iVar5 == 1) {
                  pcVar17 = (code *)piVar6[0x52];
                  if (pcVar17 == (code *)0x0) goto LAB_000705e8;
                  unaff_r5 = (code *)0x0;
                  uVar4 = UnityEngine.Time::get_time(0,0);
                  uVar26 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                          CONCAT44(extraout_s1,*(undefined4 *)(pcVar17 + 8)),2,0x20)
                  ;
                  if (*(float *)(pcVar17 + 0xc) < (float)uVar26) {
                    *(undefined4 *)(pcVar17 + 0x24) = 0;
                  }
                }
                if (piVar6[10] != 0) {
                  iVar5 = UserState::GetAvatar(piVar6[10],0);
                  pcVar17 = (code *)0x0;
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    piVar10 = *(int **)(iVar5 + 0x20);
                    if (piVar10 == (int *)0x14) {
                      iVar5 = Player::IsPowerUp(piVar6,4);
                      piVar10 = (int *)Player::PlayBagUVAnimation(piVar6,iVar5 == 1);
                    }
                    return piVar10;
                  }
                }
              }
            }
          }
          else {
            iVar5 = UnityEngine.GameObject::get_active(iVar7,0);
            if (iVar5 == 1) {
              if (piVar6[0x2f] == 0) goto LAB_000705e8;
              pcVar17 = (code *)piVar6[0x33];
              func_0x00e97d5c(&uStack_44,0x14);
              pcVar8 = (code *)(*(code *)*puStack_40)(uStack_44);
              if (pcVar17 == pcVar8) goto LAB_000704b2;
            }
            if (piVar6[0x1c] != 0) {
              unaff_r5 = (code *)0x0;
              UnityEngine.GameObject::SetActiveRecursively(piVar6[0x1c],1,0);
              pcVar17 = (code *)0x3f800000;
              pcStack_60 = (char *)0x3f800000;
              pcStack_5c = (code *)0x0;
              UnityEngine.Color::_ctor(&uStack_54,0,0,0);
              fVar9 = (float)Player::GetSpeedItemAssist(piVar6);
              if (0.0 < fVar9) {
                pcStack_4c = (char *)0x3f800000;
              }
              fVar9 = (float)Player::GetAttackItemAssist(piVar6);
              if (0.0 < fVar9) {
                uStack_54 = 0x3f800000;
              }
              fVar9 = (float)Player::GetDamageReduceItemAssist(piVar6);
              if (fVar9 != 0.0) {
                uStack_50 = 0x3f800000;
              }
              if ((piVar6[0x1c] != 0) &&
                 (iVar5 = UnityEngine.GameObject::get_renderer(piVar6[0x1c],0), iVar5 != 0)) {
                pcVar17 = (code *)0x0;
                iVar5 = UnityEngine.Renderer::get_material(iVar5,0);
                pcVar8 = pcStack_48;
                pcVar3 = pcStack_4c;
                if (iVar5 != 0) {
                  pcStack_60 = pcStack_4c;
                  pcStack_5c = pcStack_48;
                  uStack_58 = 0;
                  UnityEngine.Material::SetColor
                            (iVar5,*(undefined4 *)PTR_DAT_0127c8a4,uStack_54,uStack_50);
                  unaff_r5 = pcVar8;
                  pcVar19 = pcVar3;
                  if (piVar6[0x2f] != 0) {
                    func_0x00e97d5c(&uStack_44,0x14);
                    iVar5 = (*(code *)*puStack_40)(uStack_44);
                    piVar6[0x33] = iVar5;
                    goto LAB_000704b2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000705e8:
  piVar10 = (int *)func_0x00e899f0();
  uStack_64 = 0x705ed;
  uVar11 = (uint)bRam0141c4c8;
  piStack_7c = piVar6;
  puStack_78 = unaff_r10;
  pcStack_74 = pcVar17;
  pcStack_70 = unaff_r5;
  pcStack_6c = pcVar19;
  ppiStack_68 = &piStack_28;
  if (uVar11 == 0) {
    uVar4 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    uVar4 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar11 = 1;
    bRam0141c4c8 = 1;
  }
  iVar5 = piVar10[0x47];
  if (iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + 8);
    if (iVar7 != 0) {
      uVar11 = piVar10[7];
    }
    if (iVar7 != 0 && uVar11 != 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
      cVar1 = *(char *)(iVar7 + 8);
      uVar11 = Weapon::CheckBullets(uVar11,0);
      if (piVar10[7] != 0) {
        piVar6 = (int *)(uVar11 & cVar1 != '\0');
        func_0x00e97d5c(&uStack_84,6);
        iVar12 = (*(code *)*puStack_80)(uStack_84);
        if (iVar12 != 8) goto LAB_000706f8;
        if (piVar10[7] != 0) {
          iVar12 = Weapon::get_GunID(piVar10[7],0);
          if (iVar12 == 0x26) {
            iVar12 = func_0x00055ca4(piVar10[7],*(undefined4 *)PTR_DAT_0127cca4);
            if (iVar12 != 0) {
              uVar11 = SnowGun::get_IsOverHeat(iVar12,0);
LAB_000706f0:
              piVar6 = (int *)((uint)piVar6 & (uVar11 ^ 1));
            }
          }
          else {
            iVar12 = func_0x00055ca4(piVar10[7],*(undefined4 *)PTR_DAT_0127cb6c);
            if (iVar12 != 0) {
              uVar11 = LaserCannon::get_IsOverHeat(iVar12,0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          piVar10 = (int *)InputInfo::IsMoving(iVar7,0);
          if (iVar5 != 0) {
            piVar13 = (int *)InputInfo::IsMoving(iVar5,0);
            bVar25 = piVar10 == piVar13;
            if (bVar25) {
              piVar13 = (int *)(uint)*(byte *)(iVar5 + 8);
            }
            if (bVar25 && piVar6 == piVar13) {
              return piVar13;
            }
            uVar4 = InputInfo::IsMoving(iVar7,0);
            piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor(piVar10,piVar6,uVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar12 = GameApp::GetInstance(0,0);
            if ((iVar12 != 0) && (iVar12 = GameApp::GetNetworkManager(iVar12,0), iVar12 != 0)) {
              NetworkManager::SendRequest(iVar12,piVar10,0);
              uVar26 = *(undefined8 *)(iVar7 + 0xc);
              piVar10 = *(int **)(iVar7 + 0x14);
              *(int **)(iVar5 + 0x14) = piVar10;
              *(undefined8 *)(iVar5 + 0xc) = uVar26;
              *(char *)(iVar5 + 8) = (char)piVar6;
              return piVar10;
            }
          }
        }
      }
    }
  }
  iStack_138 = func_0x00e899f0();
  uStack_94 = 0x707ab;
  puStack_fc = (undefined1 *)&iStack_2d0;
  piVar13 = (int *)(uint)bRam0141c4c4;
  iStack_108 = _DAT_000716dc + 0x707e8;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (_DAT_000716e0 | 1) + 0x707fc;
  ppppiStack_104 = &pppiStack_98;
  pppiStack_98 = &ppiStack_68;
  func_0x00e0bfbc(auStack_124);
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    piVar10 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar4;
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar4;
  }
  auVar28 = (undefined1  [16])0x0;
  iStack_178 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  iStack_188 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  uStack_17c = 0;
  piVar24 = &iStack_178;
  if (*(int *)(iStack_138 + 0x160) != 0) {
    piStack_120 = (int *)0xffffffff;
    iVar5 = Timer::Ready(*(int *)(iStack_138 + 0x160),0);
    if (iVar5 != 1) goto LAB_00072d0e;
    if (*(int *)(iStack_138 + 0x160) != 0) {
      piStack_120 = (int *)0xffffffff;
      Timer::Do(*(int *)(iStack_138 + 0x160),0);
      piStack_260 = (int *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        piStack_120 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_120 = (int *)0xffffffff;
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        piStack_120 = (int *)0xffffffff;
        uVar4 = GameApp::get_UUID(iVar5,0);
        piStack_250 = (int *)PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          piStack_120 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_120 = (int *)0xffffffff;
        iVar5 = System.String::IsNullOrEmpty(0,uVar4,0);
        if (iVar5 != 0) goto LAB_00072d0e;
        puStack_278 = (undefined4 *)PTR_DAT_0127cbe0;
        piStack_120 = (int *)0xffffffff;
        piStack_134 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puStack_27c = (undefined4 *)PTR_DAT_0127cba8;
        piStack_120 = (int *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(piStack_134,*(undefined4 *)PTR_DAT_0127cba8);
        piStack_254 = (int *)PTR_DAT_0127cb44;
        puStack_258 = (undefined4 *)PTR_DAT_0127c988;
        piStack_244 = (int *)PTR_DAT_0127cb78;
        puStack_23c = (undefined4 *)PTR_DAT_0127cad0;
        piStack_25c = (int *)PTR_DAT_0127cae4;
        puStack_248 = (undefined4 *)PTR_DAT_0127c370;
        piStack_26c = (int *)PTR_DAT_0127cf9c;
        puStack_28c = (undefined4 *)PTR_DAT_0127ca30;
        piStack_240 = (int *)PTR_DAT_0127c93c;
        puStack_294 = (undefined4 *)PTR_DAT_0127ca3c;
        puStack_29c = (undefined4 *)PTR_DAT_0127cc9c;
        piStack_274 = (int *)PTR_DAT_0127c378;
        puStack_24c = (undefined4 *)PTR_DAT_0127cd20;
        puStack_280 = (undefined4 *)PTR_DAT_0127caf8;
        puStack_284 = (undefined4 *)PTR_DAT_0127c314;
        puStack_268 = (undefined4 *)PTR_DAT_0127cc8c;
        puStack_2a0 = (undefined4 *)PTR_DAT_0127c984;
        piStack_2a4 = (int *)PTR_DAT_0127cfa0;
        piStack_288 = (int *)PTR_DAT_0127c318;
        uStack_270 = 0;
        iStack_12c = 0;
        piVar20 = (int *)PTR_DAT_0127c93c;
        piVar6 = (int *)PTR_DAT_0127c378;
        while( true ) {
          piVar10 = piStack_254;
          iVar5 = *piStack_254;
          uStack_130 = 0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            piStack_120 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar5 = *piVar10;
          }
          piVar13 = piStack_134;
          piVar10 = piVar20;
          piVar24 = &iStack_178;
          if (*(int *)(*(int *)(iVar5 + 0x50) + 8) <= iStack_12c) break;
          piVar13 = (int *)0x0;
          if (*(int *)(iStack_138 + 0x28) == 0) goto LAB_00072d38;
          piStack_120 = (int *)0xffffffff;
          iVar5 = UserState::GetArmor(*(int *)(iStack_138 + 0x28),iStack_12c,0);
          piVar10 = (int *)0x0;
          if (iVar5 == 0) goto LAB_00072d38;
          piStack_120 = (int *)0xffffffff;
          iVar7 = Armor::GetSkills(iVar5,0);
          piStack_120 = (int *)0xffffffff;
          piVar13 = (int *)Armor::GetArmorType(iVar5,0);
          piStack_120 = (int *)0xffffffff;
          iStack_264 = iVar5;
          piVar10 = (int *)Armor::GetArmorID(iVar5,0);
          piStack_120 = (int *)0xffffffff;
          iStack_290 = func_0x00e919f4(*puStack_258);
          piStack_120 = (int *)0xffffffff;
          ArmorVerify::_ctor(iStack_290,piVar13,piVar10,0);
          if (iVar7 == 0) goto LAB_00072d38;
          piStack_120 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_198,iVar7,*piStack_244);
          iStack_178 = iStack_198;
          uStack_174 = uStack_194;
          uStack_170 = uStack_190;
          uStack_16c = uStack_18c;
          while( true ) {
            piStack_120 = (int *)0x51;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&iStack_178,*puStack_23c);
            piVar20 = piStack_240;
            piVar6 = piStack_274;
            if (iVar5 != 1) break;
            piStack_120 = (int *)0x52;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&iStack_178,*piStack_25c);
            if (iVar5 == 0) {
              piStack_120 = (int *)0x1;
              func_0x00e899f0();
              iVar5 = extraout_r2;
            }
            if ((0x1b < *(uint *)(iVar5 + 8)) ||
               ((1 << (*(uint *)(iVar5 + 8) & 0xff) & 0xc000038U) == 0)) {
              piStack_238 = (int *)*puStack_248;
              piStack_120 = (int *)0x2;
              iStack_298 = iVar5;
              func_0x00e87108(piStack_238);
              piStack_120 = (int *)0x3;
              piVar6 = (int *)func_0x00e860a0(piStack_238,10);
              if (piVar6 == (int *)0x0) {
                piStack_120 = (int *)0x4;
                func_0x00e899f0();
                piVar6 = extraout_r1;
              }
              piStack_238 = piVar6;
              if (piVar6[3] == 0) {
                piStack_120 = (int *)0x5;
                func_0x00e89b48();
                piStack_120 = (int *)0x6;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_26c == (undefined4 *)0x0) {
                lVar29 = ZEXT48(piStack_238) << 0x20;
              }
              else {
                piStack_120 = (int *)0x7;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),
                                        *(undefined4 *)*piStack_26c);
                if (iVar5 == 1) {
                  lVar29 = CONCAT44(piStack_238,*piStack_26c);
                }
                else {
                  piStack_120 = (int *)0x8;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x9;
                  lVar29 = func_0x00047c54();
                }
              }
              piStack_238 = (int *)((ulonglong)lVar29 >> 0x20);
              piStack_238[4] = (int)lVar29;
              piStack_120 = (int *)0xa;
              uStack_19c = Armor::GetArmorType(iStack_264,0);
              piStack_120 = (int *)0xb;
              iVar5 = func_0x00e91990(*puStack_28c,&uStack_19c);
              if (iVar5 == 0) {
                piStack_120 = (int *)0xc;
                func_0x00e899f0();
              }
              piStack_120 = (int *)0xd;
              func_0x00e97d5c(&uStack_168,3);
              piStack_120 = (int *)0xe;
              puStack_2a8 = (undefined4 *)(*(code *)*puStack_164)(uStack_168);
              if ((uint)piStack_238[3] < 2) {
                piStack_120 = (int *)0xf;
                func_0x00e89b48();
                piStack_120 = (int *)0x10;
                func_0x00e89944();
              }
              puVar18 = puStack_2a8;
              if (puStack_2a8 != (undefined4 *)0x0) {
                piStack_120 = (int *)0x11;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
                puVar18 = puStack_2a8;
                if (iVar5 == 0) {
                  piStack_120 = (int *)0x12;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x13;
                  func_0x00047c54();
                  puVar18 = extraout_r1_00;
                }
              }
              piStack_238[5] = (int)puVar18;
              if ((uint)piStack_238[3] < 3) {
                piStack_120 = (int *)0x14;
                func_0x00e89b48();
                piStack_120 = (int *)0x15;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
                lVar29 = ZEXT48(piStack_238) << 0x20;
              }
              else {
                piStack_120 = (int *)0x16;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),
                                        *(undefined4 *)*piStack_240);
                if (iVar5 == 1) {
                  lVar29 = CONCAT44(piStack_238,*piStack_240);
                }
                else {
                  piStack_120 = (int *)0x17;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x18;
                  lVar29 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar29 >> 0x20) + 0x18) = (int)lVar29;
              piStack_120 = (int *)0x19;
              auStack_1a0[0] = Armor::GetArmorID(iStack_264,0);
              piStack_120 = (int *)0x1a;
              puStack_2a8 = (undefined4 *)func_0x00e91990(*puStack_294,auStack_1a0);
              if ((uint)piStack_238[3] < 4) {
                piStack_120 = (int *)0x1b;
                func_0x00e89b48();
                piStack_120 = (int *)0x1c;
                func_0x00e89944();
              }
              puVar18 = puStack_2a8;
              if (puStack_2a8 != (undefined4 *)0x0) {
                piStack_120 = (int *)0x1d;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
                puVar18 = puStack_2a8;
                if (iVar5 == 0) {
                  piStack_120 = (int *)0x1e;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x1f;
                  func_0x00047c54();
                  puVar18 = extraout_r1_01;
                }
              }
              piStack_238[7] = (int)puVar18;
              if ((uint)piStack_238[3] < 5) {
                piStack_120 = (int *)0x20;
                func_0x00e89b48();
                piStack_120 = (int *)0x21;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
                lVar29 = ZEXT48(piStack_238) << 0x20;
              }
              else {
                piStack_120 = (int *)0x22;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),
                                        *(undefined4 *)*piStack_240);
                if (iVar5 == 1) {
                  lVar29 = CONCAT44(piStack_238,*piStack_240);
                }
                else {
                  piStack_120 = (int *)0x23;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x24;
                  lVar29 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar29 >> 0x20) + 0x20) = (int)lVar29;
              uStack_1a4 = *(undefined4 *)(iStack_298 + 8);
              piStack_120 = (int *)0x25;
              iVar5 = func_0x00e91990(*puStack_29c,&uStack_1a4);
              if (iVar5 == 0) {
                piStack_120 = (int *)0x26;
                func_0x00e899f0();
              }
              piStack_120 = (int *)0x27;
              func_0x00e97d5c(&uStack_160,3);
              piStack_120 = (int *)0x28;
              puStack_2a8 = (undefined4 *)(*(code *)*puStack_15c)(uStack_160);
              if ((uint)piStack_238[3] < 6) {
                piStack_120 = (int *)0x29;
                func_0x00e89b48();
                piStack_120 = (int *)0x2a;
                func_0x00e89944();
              }
              puVar18 = puStack_2a8;
              if (puStack_2a8 != (undefined4 *)0x0) {
                piStack_120 = (int *)0x2b;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
                puVar18 = puStack_2a8;
                if (iVar5 == 0) {
                  piStack_120 = (int *)0x2c;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x2d;
                  func_0x00047c54();
                  puVar18 = extraout_r1_02;
                }
              }
              piStack_238[9] = (int)puVar18;
              if ((uint)piStack_238[3] < 7) {
                piStack_120 = (int *)0x2e;
                func_0x00e89b48();
                piStack_120 = (int *)0x2f;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
                lVar29 = ZEXT48(piStack_238) << 0x20;
              }
              else {
                piStack_120 = (int *)0x30;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),
                                        *(undefined4 *)*piStack_240);
                if (iVar5 == 1) {
                  lVar29 = CONCAT44(piStack_238,*piStack_240);
                }
                else {
                  piStack_120 = (int *)0x31;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x32;
                  lVar29 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar29 >> 0x20) + 0x28) = (int)lVar29;
              uStack_1a8 = *(undefined4 *)(iStack_298 + 0xc);
              piStack_120 = (int *)0x33;
              puStack_2a8 = (undefined4 *)func_0x00e91990(*piStack_274,&uStack_1a8);
              if ((uint)piStack_238[3] < 8) {
                piStack_120 = (int *)0x34;
                func_0x00e89b48();
                piStack_120 = (int *)0x35;
                func_0x00e89944();
              }
              puVar18 = puStack_2a8;
              if (puStack_2a8 != (undefined4 *)0x0) {
                piStack_120 = (int *)0x36;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
                puVar18 = puStack_2a8;
                if (iVar5 == 0) {
                  piStack_120 = (int *)0x37;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x38;
                  func_0x00047c54();
                  puVar18 = extraout_r1_03;
                }
              }
              piStack_238[0xb] = (int)puVar18;
              if ((uint)piStack_238[3] < 9) {
                piStack_120 = (int *)0x39;
                func_0x00e89b48();
                piStack_120 = (int *)0x3a;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
                lVar29 = ZEXT48(piStack_240) << 0x20;
              }
              else {
                piStack_120 = (int *)0x3b;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),
                                        *(undefined4 *)*piStack_240);
                if (iVar5 == 1) {
                  lVar29 = CONCAT44(piStack_240,*piStack_240);
                }
                else {
                  piStack_120 = (int *)0x3c;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x3d;
                  lVar29 = func_0x00047c54();
                }
              }
              piStack_240 = (int *)((ulonglong)lVar29 >> 0x20);
              piStack_238[0xc] = (int)lVar29;
              iVar5 = iStack_290;
              if (iStack_290 == 0) {
                piStack_120 = (int *)0x3e;
                func_0x00e899f0();
                iVar5 = extraout_r2_00;
              }
              piStack_120 = (int *)0x3f;
              uStack_1ac = ArmorVerify::GetSkill(iVar5,*(undefined4 *)(iStack_298 + 8),0);
              piStack_120 = (int *)0x40;
              puStack_2a8 = (undefined4 *)func_0x00e91990(uStack_1ac,*piStack_274,&uStack_1ac);
              if ((uint)piStack_238[3] < 10) {
                piStack_120 = (int *)0x41;
                func_0x00e89b48();
                piStack_120 = (int *)0x42;
                func_0x00e89944();
              }
              puVar18 = puStack_2a8;
              if (puStack_2a8 != (undefined4 *)0x0) {
                piStack_120 = (int *)0x43;
                iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
                puVar18 = puStack_2a8;
                if (iVar5 == 0) {
                  piStack_120 = (int *)0x44;
                  func_0x00e89c8c();
                  piStack_120 = (int *)0x45;
                  func_0x00047c54();
                  puVar18 = extraout_r1_04;
                }
              }
              piStack_238[0xd] = (int)puVar18;
              if (((*(byte *)(*piStack_250 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_250 + 0x60) == 0)) {
                piStack_120 = (int *)0x46;
                func_0x00e97f1c();
              }
              piStack_120 = (int *)0x47;
              uVar4 = System.String::Concat(0,piStack_238,0);
              piStack_120 = (int *)0x48;
              UnityEngine.Debug::Log(0,uVar4,0);
              piStack_120 = (int *)0x49;
              puStack_2a8 = (undefined4 *)Armor::GetArmorType(iStack_264,0);
              piStack_120 = (int *)0x4a;
              iStack_2ac = Armor::GetArmorID(iStack_264,0);
              iVar5 = *(int *)(iStack_298 + 0xc);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar5);
              iStack_298 = *(int *)(iStack_298 + 8);
              piStack_120 = (int *)0x4b;
              uStack_2b0 = ArmorVerify::GetSkill(iStack_290,iStack_298,0);
              piStack_120 = (int *)0x4c;
              piStack_238 = (int *)func_0x00e919f4(*puStack_24c);
              piStack_120 = (int *)0x4d;
              uStack_2c8 = 0;
              uStack_2cc = uStack_2b0;
              iStack_2d0 = iVar5;
              VerifyData::_ctor(uStack_2b0,piStack_238,puStack_2a8,iStack_2ac,iStack_298);
              if (piStack_134 == (int *)0x0) {
                piStack_120 = (int *)0x4e;
                func_0x00e899f0();
              }
              piStack_120 = (int *)0x4f;
              func_0x00e97d5c(&uStack_158,0x16,piStack_134);
              piStack_120 = (int *)0x50;
              (*(code *)*puStack_154)(uStack_158,piStack_238);
            }
          }
          uStack_1bc = CONCAT44(uStack_174,iStack_178);
          auVar28._8_4_ = uStack_170;
          auVar28._0_8_ = uStack_1bc;
          auVar28._12_4_ = uStack_16c;
          uStack_1b4 = auVar28._8_8_;
          piStack_120 = (int *)0xffffffff;
          iVar5 = func_0x00e91990(*puStack_280);
          piVar13 = &iStack_198;
          piVar10 = piVar20;
          piVar24 = &iStack_178;
          if (iVar5 == 0) goto LAB_00072d38;
          piStack_120 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_140,0,*puStack_284);
          piStack_120 = (int *)0xffffffff;
          (*(code *)*puStack_13c)(uStack_140);
          iStack_12c = iStack_12c + 1;
        }
        piStack_120 = (int *)0xffffffff;
        uVar4 = func_0x00e919f4(*puStack_268);
        piStack_120 = (int *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(uVar4,piVar13,0);
        if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
          piStack_120 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_120 = (int *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          piStack_120 = (int *)0xffffffff;
          iVar5 = GameApp::GetNetworkManager(iVar5,0);
          piVar24 = piVar20;
          if (iVar5 != 0) {
            piStack_120 = (int *)0xffffffff;
            NetworkManager::SendRequest(iVar5,uVar4,0);
            piStack_120 = (int *)0xffffffff;
            piStack_128 = (int *)func_0x00e919f4(*puStack_278);
            piStack_120 = (int *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(piStack_128,*puStack_27c);
            if (*(int *)(iStack_138 + 0x28) != 0) {
              piStack_120 = (int *)0xffffffff;
              iVar5 = UserState::ArmorInOneCollection(*(int *)(iStack_138 + 0x28),0);
              if (iVar5 != 1) goto LAB_00071b86;
              if (*(int *)(iStack_138 + 0x28) != 0) {
                piStack_120 = (int *)0xffffffff;
                iVar5 = UserState::GetArmor(*(int *)(iStack_138 + 0x28),0,0);
                piVar10 = &iStack_188;
                if (iVar5 != 0) {
                  piStack_120 = (int *)0xffffffff;
                  uVar4 = Armor::GetArmorGroupID(iVar5,0);
                  if (*(int *)(iStack_138 + 0x28) != 0) {
                    piStack_120 = (int *)0xffffffff;
                    iVar5 = UserState::GetArmorRewards(*(int *)(iStack_138 + 0x28),0);
                    if (iVar5 != 0) {
                      piStack_120 = (int *)0xffffffff;
                      func_0x00e97d5c(&uStack_140,0x1f);
                      piStack_120 = (int *)0xffffffff;
                      iVar5 = (*(code *)*puStack_13c)(uStack_140,uVar4);
                      piVar13 = (int *)0x0;
                      if (iVar5 != 0) {
                        piStack_120 = (int *)0xffffffff;
                        iVar7 = ArmorRewards::GetSkills(iVar5,0);
                        piStack_120 = (int *)0xffffffff;
                        iStack_264 = iVar5;
                        piVar13 = (int *)ArmorRewards::GetArmorRewardsID(iVar5,0);
                        piStack_120 = (int *)0xffffffff;
                        iStack_298 = func_0x00e919f4(*puStack_2a0);
                        piStack_120 = (int *)0xffffffff;
                        ArmorRewardsVerify::_ctor(iStack_298,piVar13,0);
                        if (iVar7 != 0) {
                          piStack_120 = (int *)0xffffffff;
                          piStack_240 = piVar20;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&iStack_1cc,iVar7,*piStack_244);
                          iStack_188 = iStack_1cc;
                          uStack_184 = uStack_1c8;
                          uStack_180 = uStack_1c4;
                          uStack_17c = uStack_1c0;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  piStack_120 = (int *)0x93;
  iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                    (&iStack_188,*puStack_23c);
  piVar20 = piStack_240;
  piVar6 = piStack_274;
  if (iVar5 == 1) {
    piStack_120 = (int *)0x94;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&iStack_188,*piStack_25c);
    if (iVar5 == 0) {
      piStack_120 = (int *)0x53;
      func_0x00e899f0();
      iVar5 = extraout_r2_01;
    }
    if ((0x1b < *(uint *)(iVar5 + 8)) || ((1 << (*(uint *)(iVar5 + 8) & 0xff) & 0xc000038U) == 0)) {
      piStack_238 = (int *)*puStack_248;
      piStack_120 = (int *)0x54;
      iStack_290 = iVar5;
      func_0x00e87108(piStack_238);
      piStack_120 = (int *)0x55;
      piVar6 = (int *)func_0x00e860a0(piStack_238,8);
      if (piVar6 == (int *)0x0) {
        piStack_120 = (int *)0x56;
        func_0x00e899f0();
        piVar6 = extraout_r1_05;
      }
      piStack_238 = piVar6;
      if (piVar6[3] == 0) {
        piStack_120 = (int *)0x57;
        func_0x00e89b48();
        piStack_120 = (int *)0x58;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_2a4 == (undefined4 *)0x0) {
        iVar5 = 0;
LAB_00071566:
        uVar26 = CONCAT44(iStack_264,iVar5);
      }
      else {
        piStack_120 = (int *)0x59;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*(undefined4 *)*piStack_2a4);
        if (iVar5 == 1) {
          iVar5 = *piStack_2a4;
          goto LAB_00071566;
        }
        piStack_120 = (int *)0x5a;
        func_0x00e89c8c();
        piStack_120 = (int *)0x5b;
        uVar26 = func_0x00047c54();
        piStack_238 = extraout_r2_02;
      }
      iStack_264 = (int)((ulonglong)uVar26 >> 0x20);
      piStack_238[4] = (int)uVar26;
      piStack_120 = (int *)0x5c;
      uStack_1d0 = ArmorRewards::GetArmorRewardsID(iStack_264,0);
      piStack_120 = (int *)0x5d;
      puStack_2a8 = (undefined4 *)func_0x00e91990(*piStack_288,&uStack_1d0);
      if ((uint)piStack_238[3] < 2) {
        piStack_120 = (int *)0x5e;
        func_0x00e89b48();
        piStack_120 = (int *)0x5f;
        func_0x00e89944();
      }
      puVar18 = puStack_2a8;
      if (puStack_2a8 != (undefined4 *)0x0) {
        piStack_120 = (int *)0x60;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
        puVar18 = puStack_2a8;
        if (iVar5 == 0) {
          piStack_120 = (int *)0x61;
          func_0x00e89c8c();
          piStack_120 = (int *)0x62;
          func_0x00047c54();
          puVar18 = extraout_r1_06;
        }
      }
      piStack_238[5] = (int)puVar18;
      if ((uint)piStack_238[3] < 3) {
        piStack_120 = (int *)0x63;
        func_0x00e89b48();
        piStack_120 = (int *)0x64;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
        iVar5 = 0;
LAB_00071602:
        uVar26 = CONCAT44(iStack_290,iVar5);
      }
      else {
        piStack_120 = (int *)0x65;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*(undefined4 *)*piStack_240);
        if (iVar5 == 1) {
          iVar5 = *piStack_240;
          goto LAB_00071602;
        }
        piStack_120 = (int *)0x66;
        func_0x00e89c8c();
        piStack_120 = (int *)0x67;
        uVar26 = func_0x00047c54();
        piStack_238 = extraout_r2_03;
      }
      piStack_238[6] = (int)uVar26;
      uStack_1d4 = *(undefined4 *)((int)((ulonglong)uVar26 >> 0x20) + 8);
      piStack_120 = (int *)0x68;
      iVar5 = func_0x00e91990(*puStack_29c,&uStack_1d4);
      if (iVar5 == 0) {
        piStack_120 = (int *)0x69;
        func_0x00e899f0();
      }
      piStack_120 = (int *)0x6a;
      func_0x00e97d5c(&uStack_150,3);
      piStack_120 = (int *)0x6b;
      puStack_2a8 = (undefined4 *)(*(code *)*puStack_14c)(uStack_150);
      if ((uint)piStack_238[3] < 4) {
        piStack_120 = (int *)0x6c;
        func_0x00e89b48();
        piStack_120 = (int *)0x6d;
        func_0x00e89944();
      }
      puVar18 = puStack_2a8;
      if (puStack_2a8 != (undefined4 *)0x0) {
        piStack_120 = (int *)0x6e;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
        puVar18 = puStack_2a8;
        if (iVar5 == 0) {
          piStack_120 = (int *)0x6f;
          func_0x00e89c8c();
          piStack_120 = (int *)0x70;
          func_0x00047c54();
          puVar18 = extraout_r1_07;
        }
      }
      piStack_238[7] = (int)puVar18;
      if ((uint)piStack_238[3] < 5) {
        piStack_120 = (int *)0x71;
        func_0x00e89b48();
        piStack_120 = (int *)0x72;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
        iVar5 = 0;
LAB_000716e6:
        uVar26 = CONCAT44(piStack_274,iVar5);
        piVar6 = piStack_238;
      }
      else {
        piStack_120 = (int *)0x73;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*(undefined4 *)*piStack_240);
        if (iVar5 == 1) {
          iVar5 = *piStack_240;
          goto LAB_000716e6;
        }
        piStack_120 = (int *)0x74;
        func_0x00e89c8c();
        piStack_120 = (int *)0x75;
        uVar26 = func_0x00047c54();
        iStack_290 = extraout_r2_04;
        piVar6 = extraout_r3;
      }
      piStack_274 = (int *)((ulonglong)uVar26 >> 0x20);
      piVar6[8] = (int)uVar26;
      uStack_1d8 = *(undefined4 *)(iStack_290 + 0xc);
      piStack_120 = (int *)0x76;
      puStack_2a8 = (undefined4 *)func_0x00e91990(*piStack_274,&uStack_1d8);
      if ((uint)piStack_238[3] < 6) {
        piStack_120 = (int *)0x77;
        func_0x00e89b48();
        piStack_120 = (int *)0x78;
        func_0x00e89944();
      }
      puVar18 = puStack_2a8;
      if (puStack_2a8 != (undefined4 *)0x0) {
        piStack_120 = (int *)0x79;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
        puVar18 = puStack_2a8;
        if (iVar5 == 0) {
          piStack_120 = (int *)0x7a;
          func_0x00e89c8c();
          piStack_120 = (int *)0x7b;
          func_0x00047c54();
          puVar18 = extraout_r1_08;
        }
      }
      piStack_238[9] = (int)puVar18;
      if ((uint)piStack_238[3] < 7) {
        piStack_120 = (int *)0x7c;
        func_0x00e89b48();
        piStack_120 = (int *)0x7d;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
        iVar5 = 0;
LAB_00071778:
        uVar26 = CONCAT44(piStack_240,iVar5);
        iVar5 = iStack_298;
      }
      else {
        piStack_120 = (int *)0x7e;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*(undefined4 *)*piStack_240);
        if (iVar5 == 1) {
          iVar5 = *piStack_240;
          goto LAB_00071778;
        }
        piStack_120 = (int *)0x7f;
        func_0x00e89c8c();
        piStack_120 = (int *)0x80;
        uVar26 = func_0x00047c54();
        iVar5 = extraout_r2_06;
        piStack_238 = extraout_r3_00;
      }
      piStack_240 = (int *)((ulonglong)uVar26 >> 0x20);
      piStack_238[10] = (int)uVar26;
      if (iVar5 == 0) {
        piStack_120 = (int *)0x81;
        func_0x00e899f0();
        iVar5 = extraout_r2_05;
      }
      piStack_120 = (int *)0x82;
      iStack_298 = iVar5;
      uStack_1dc = ArmorRewardsVerify::GetSkill(iVar5,*(undefined4 *)(iStack_290 + 8),0);
      piStack_120 = (int *)0x83;
      puStack_2a8 = (undefined4 *)func_0x00e91990(uStack_1dc,*piStack_274,&uStack_1dc);
      if ((uint)piStack_238[3] < 8) {
        piStack_120 = (int *)0x84;
        func_0x00e89b48();
        piStack_120 = (int *)0x85;
        func_0x00e89944();
      }
      puVar18 = puStack_2a8;
      if (puStack_2a8 != (undefined4 *)0x0) {
        piStack_120 = (int *)0x86;
        iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_238 + 0x18),*puStack_2a8);
        puVar18 = puStack_2a8;
        if (iVar5 == 0) {
          piStack_120 = (int *)0x87;
          func_0x00e89c8c();
          piStack_120 = (int *)0x88;
          func_0x00047c54();
          puVar18 = extraout_r1_09;
        }
      }
      piStack_238[0xb] = (int)puVar18;
      if (((*(byte *)(*piStack_250 + 0xad) & 1) != 0) && (*(int *)(*piStack_250 + 0x60) == 0)) {
        piStack_120 = (int *)0x89;
        func_0x00e97f1c();
      }
      piStack_120 = (int *)0x8a;
      uVar4 = System.String::Concat(0,piStack_238,0);
      piStack_120 = (int *)0x8b;
      UnityEngine.Debug::Log(0,uVar4,0);
      piStack_120 = (int *)0x8c;
      puStack_2a8 = (undefined4 *)ArmorRewards::GetArmorRewardsID(iStack_264,0);
      uVar4 = *(undefined4 *)(iStack_290 + 0xc);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4);
      iStack_290 = *(int *)(iStack_290 + 8);
      piStack_120 = (int *)0x8d;
      iStack_2ac = ArmorRewardsVerify::GetSkill(iStack_298,iStack_290,0);
      piStack_120 = (int *)0x8e;
      piStack_238 = (int *)func_0x00e919f4(*puStack_24c);
      piStack_120 = (int *)0x8f;
      uStack_2cc = 0;
      iStack_2d0 = iStack_2ac;
      VerifyData::_ctor(iStack_2ac,piStack_238,puStack_2a8,iStack_290,uVar4);
      if (piStack_128 == (int *)0x0) {
        piStack_120 = (int *)0x90;
        func_0x00e899f0();
      }
      piStack_120 = (int *)0x91;
      func_0x00e97d5c(&uStack_148,0x16,piStack_128);
      piStack_120 = (int *)0x92;
      (*(code *)*puStack_144)(uStack_148,piStack_238);
    }
    goto LAB_000716c4;
  }
  puVar18 = (undefined4 *)0x394;
  uStack_1ec = CONCAT44(uStack_184,iStack_188);
  auVar28._8_4_ = uStack_180;
  auVar28._0_8_ = uStack_1ec;
  auVar28._12_4_ = uStack_17c;
  piVar13 = (int *)0xffffffff;
  uStack_1e4 = auVar28._8_8_;
  piStack_120 = (int *)0xffffffff;
  iVar5 = func_0x00e91990(*puStack_280);
  piVar24 = piVar6;
  piVar14 = piVar20;
  if (iVar5 == 0) goto LAB_00072d5e;
  piStack_120 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_140,0,*puStack_284);
  piStack_120 = (int *)0xffffffff;
  (*(code *)*puStack_13c)(uStack_140);
  piVar24 = piVar20;
LAB_00071b86:
  piVar13 = piStack_128;
  piVar20 = (int *)0xffffffff;
  piStack_120 = (int *)0xffffffff;
  puVar18 = (undefined4 *)func_0x00e919f4(*puStack_268);
  piStack_120 = (int *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor(puVar18,piVar13,0);
  if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
    piStack_120 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_120 = (int *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  piVar10 = piVar20;
  if (iVar5 == 0) goto LAB_00072d38;
  piVar13 = (int *)0xffffffff;
  piStack_120 = (int *)0xffffffff;
  iVar5 = GameApp::GetNetworkManager(iVar5,0);
  piVar14 = piVar24;
  piStack_240 = piVar24;
  if (iVar5 == 0) goto LAB_00072d5e;
  piStack_120 = (int *)0xffffffff;
  NetworkManager::SendRequest(iVar5,puVar18,0);
  piStack_120 = (int *)0xffffffff;
  piVar10 = (int *)func_0x00e919f4(*puStack_278);
  piStack_120 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piVar10,*puStack_27c);
  piVar22 = piVar24;
  if (*(int *)(iStack_138 + 0x1c) == 0) {
LAB_0007291c:
    piVar20 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_268);
    piStack_120 = (int *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor(piVar13,piVar10,0);
    if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_120 = (int *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    piVar10 = piVar20;
    piVar6 = piVar22;
    if (iVar5 == 0) {
LAB_00072d38:
      piStack_120 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar14 = piVar24;
LAB_00072d46:
      piVar20 = piVar10;
      puVar18 = (undefined4 *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      func_0x00e89c8c();
      piStack_120 = (int *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      piStack_120 = piVar13;
      func_0x00e89c8c();
      piStack_120 = piVar13;
      func_0x00047c54();
      piVar24 = piVar6;
      goto LAB_00072d5e;
    }
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    iVar5 = GameApp::GetNetworkManager(iVar5,0);
    if (iVar5 != 0) {
      piStack_120 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar5,piVar13,0);
      piStack_120 = (int *)0xffffffff;
      puStack_258 = (undefined4 *)func_0x00e919f4(*puStack_278);
      piStack_120 = (int *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(puStack_258,*puStack_27c);
      piStack_120 = (int *)0xffffffff;
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        puVar18 = (undefined4 *)0xffffffff;
        piStack_120 = (int *)0xffffffff;
        iVar5 = GameApp::GetUserState(iVar5,0);
        piVar6 = piStack_254;
        piVar20 = piStack_288;
        if (iVar5 == 0) goto LAB_00072d64;
        puStack_23c = *(undefined4 **)(iVar5 + 0x5c);
        if (puStack_23c == (undefined4 *)0x0) {
LAB_00072cb4:
          piStack_120 = (int *)0xffffffff;
          piVar13 = (int *)func_0x00e919f4(*puStack_268);
          piStack_120 = (int *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor(piVar13,puStack_258,0);
          if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
            piStack_120 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_120 = (int *)0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          piVar10 = piVar20;
          piVar6 = piVar22;
          if (iVar5 != 0) {
            puVar18 = (undefined4 *)0xffffffff;
            piStack_120 = (int *)0xffffffff;
            iVar5 = GameApp::GetNetworkManager(iVar5,0);
            if (iVar5 != 0) {
              piStack_120 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar5,piVar13,0);
LAB_00072d0e:
              piVar6 = (int *)func_0x00e0bfa4(auStack_124);
              return piVar6;
            }
            goto LAB_00072d64;
          }
        }
        else {
          piVar24 = (int *)0xffffffff;
          piStack_120 = (int *)0xffffffff;
          piStack_25c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          piStack_120 = (int *)0xffffffff;
          WeaponUpgradeVerify::_ctor(piStack_25c,0);
          piVar13 = (int *)0x0;
          piStack_244 = (int *)PTR_DAT_0127cfc4;
          while( true ) {
            iVar5 = *piVar6;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar5 = *piVar6;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x84) <= (int)piVar13) goto LAB_00072cb4;
            uVar4 = *puStack_248;
            piStack_120 = (int *)0xffffffff;
            piStack_238 = piVar13;
            func_0x00e87108(uVar4);
            piStack_120 = (int *)0xffffffff;
            piVar15 = (int *)func_0x00e860a0(uVar4,6);
            piVar10 = piVar20;
            piVar6 = piVar22;
            if (piVar15 == (int *)0x0) break;
            if (piVar15[3] == 0) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar14 = piVar24;
            if ((undefined4 *)*piStack_244 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*(undefined4 *)*piStack_244);
              if (iVar5 != 1) goto LAB_00072d46;
              iVar5 = *piStack_244;
            }
            piVar15[4] = iVar5;
            piStack_22c = piStack_238;
            piStack_120 = (int *)0xffffffff;
            piVar6 = (int *)func_0x00e91990(*piVar20,&piStack_22c);
            if ((uint)piVar15[3] < 2) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar13 = piVar20;
            if (piVar6 != (int *)0x0) {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*piVar6);
              if (iVar5 == 0) goto LAB_00072d46;
            }
            piVar15[5] = (int)piVar6;
            if ((uint)piVar15[3] < 3) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar10 = piVar22;
            if ((undefined4 *)*piVar22 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*(undefined4 *)*piVar22);
              if (iVar5 != 1) goto LAB_00072d46;
              iVar5 = *piVar22;
            }
            piVar15[6] = iVar5;
            piStack_120 = (int *)0xffffffff;
            uStack_230 = WeaponUpgrade::GetDamage(puStack_23c,piStack_238,0);
            piStack_120 = (int *)0xffffffff;
            puVar18 = (undefined4 *)func_0x00e91990(*piVar20,&uStack_230);
            if ((uint)piVar15[3] < 4) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar18 != (undefined4 *)0x0) {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar18);
              if (iVar5 == 0) goto LAB_00072d46;
            }
            piVar15[7] = (int)puVar18;
            if ((uint)piVar15[3] < 5) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if ((undefined4 *)*piVar22 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*(undefined4 *)*piVar22);
              if (iVar5 != 1) goto LAB_00072d46;
              iVar5 = *piVar22;
            }
            piVar10 = piStack_25c;
            piVar15[8] = iVar5;
            if (piStack_25c == (int *)0x0) break;
            piStack_120 = (int *)0xffffffff;
            uStack_234 = WeaponUpgradeVerify::GetDamage(piStack_25c,piStack_238,0);
            piStack_120 = (int *)0xffffffff;
            puVar18 = (undefined4 *)func_0x00e91990(*piVar20,&uStack_234);
            if ((uint)piVar15[3] < 6) {
              piStack_120 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_120 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar18 != (undefined4 *)0x0) {
              piStack_120 = (int *)0xffffffff;
              iVar5 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar18);
              if (iVar5 == 0) goto LAB_00072d46;
            }
            piVar15[9] = (int)puVar18;
            if (((*(byte *)(*piStack_250 + 0xad) & 1) != 0) && (*(int *)(*piStack_250 + 0x60) == 0))
            {
              piStack_120 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_120 = (int *)0xffffffff;
            uVar4 = System.String::Concat(0,piVar15,0);
            piStack_120 = (int *)0xffffffff;
            UnityEngine.Debug::Log(0,uVar4,0);
            piVar13 = piStack_238;
            piStack_120 = (int *)0xffffffff;
            uVar4 = WeaponUpgrade::GetDamage(puStack_23c,piStack_238,0);
            piStack_120 = (int *)0xffffffff;
            piVar10 = (int *)WeaponUpgradeVerify::GetDamage(piVar10,piVar13,0);
            piStack_120 = (int *)0xffffffff;
            uVar21 = func_0x00e919f4(*puStack_24c);
            piStack_120 = (int *)0xffffffff;
            iStack_2d0 = 0;
            VerifyData::_ctor(uVar21,piVar13,uVar4,piVar10);
            piVar6 = piVar20;
            if (puStack_258 == (undefined4 *)0x0) break;
            piStack_120 = (int *)0xffffffff;
            func_0x00e97d5c(&uStack_140,0x16);
            piStack_120 = (int *)0xffffffff;
            (*(code *)*puStack_13c)(uStack_140,uVar21);
            piVar13 = (int *)((int)piVar13 + 1);
            piVar6 = piStack_254;
            piVar22 = piStack_240;
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    piStack_120 = puVar18;
    func_0x00e899f0();
    piStack_120 = (int *)0xffffffff;
    func_0x00e0bfa0();
    piStack_120 = (int *)0xffffffff;
    func_0x00047c54(uStack_270);
    piVar6 = piVar22;
LAB_00072d80:
    piVar14 = piVar6;
    piStack_120 = piVar20;
    func_0x00e899f0();
  }
  else {
    piVar13 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piStack_238 = piVar10;
    puVar18 = (undefined4 *)Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    piVar14 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    piStack_120 = (int *)0xffffffff;
    WeaponVerify::_ctor(piVar14,puVar18,0);
    if (*(int *)(iStack_138 + 0x1c) == 0) {
LAB_00072d5e:
      piStack_120 = piVar13;
      func_0x00e899f0();
      piVar22 = piVar24;
      piVar24 = piVar14;
      goto LAB_00072d64;
    }
    piStack_120 = (int *)0xffffffff;
    piStack_240 = piVar24;
    uStack_1f0 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    uVar4 = func_0x00e91990(*piStack_288,&uStack_1f0);
    if (((*(byte *)(*piStack_250 + 0xad) & 1) != 0) && (*(int *)(*piStack_250 + 0x60) == 0)) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar13 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfa4,uVar4,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar5 == 1) {
        iVar5 = *puVar18;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    iVar5 = 0;
LAB_00071d12:
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_1f4 = Weapon::GetRange(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_1f4);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    piVar13 = (int *)0xffffffff;
    if ((undefined4 *)*piStack_240 != (undefined4 *)0x0) {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      if (iVar5 == 1) {
        iVar5 = *piStack_240;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    iVar5 = 0;
LAB_00071da2:
    piVar20[6] = iVar5;
    if (piVar14 == (int *)0x0) goto LAB_00072d38;
    iStack_1f8 = piVar14[2];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_1f8);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfac);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_1fc = Weapon::GetDamageInit(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_1fc);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_200 = piVar14[3];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_200);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_204 = Weapon::GetSplashDamageInit(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_204);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_208 = piVar14[4];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_208);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_20c = Weapon::GetSplashDuration(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_20c);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_210 = piVar14[5];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_210);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_214 = Weapon::GetBombRangeInit(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_214);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_218 = piVar14[6];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_218);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_21c = Weapon::GetAttackFrenquencyInit(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_21c);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_220 = piVar14[7];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_220);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar18 = (undefined4 *)*puStack_248;
    piStack_120 = (int *)0xffffffff;
    func_0x00e87108(puVar18);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e860a0(puVar18,4);
    piVar24 = piVar6;
    if (piVar20 == (int *)0x0) goto LAB_00072d5e;
    if (piVar20[3] == 0) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar18 = (undefined4 *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),**(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar5 != 1) goto LAB_00072d52;
      iVar5 = *puVar18;
    }
    piVar20[4] = iVar5;
    piVar13 = (int *)0xffffffff;
    piVar10 = piVar20;
    piVar24 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piStack_120 = (int *)0xffffffff;
    uStack_224 = Weapon::GetSpeedDrag(*(int *)(iStack_138 + 0x1c),0);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&uStack_224);
    if ((uint)piVar20[3] < 2) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar20[5] = (int)puVar18;
    if ((uint)piVar20[3] < 3) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_240 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*(undefined4 *)*piStack_240);
      piVar13 = (int *)0xffffffff;
      if (iVar5 != 1) goto LAB_00072d46;
      iVar5 = *piStack_240;
    }
    piVar20[6] = iVar5;
    iStack_228 = piVar14[8];
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e91990(*piVar6,&iStack_228);
    if ((uint)piVar20[3] < 4) {
      piStack_120 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_120 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar18 != (undefined4 *)0x0) {
      piVar13 = (int *)0xffffffff;
      piStack_120 = (int *)0xffffffff;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),*puVar18);
      if (iVar5 == 0) goto LAB_00072d52;
    }
    piVar13 = (int *)0xffffffff;
    piVar20[7] = (int)puVar18;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar20,0);
    piStack_120 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    piVar22 = piVar6;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar6 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piVar20 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetRange(*(int *)(iStack_138 + 0x1c),0);
    uVar21 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    iVar5 = piVar14[2];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0,puVar18,uVar4,0,piVar13);
    if (piStack_238 == (int *)0x0) goto LAB_00072d80;
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,puVar18);
    piVar10 = piVar20;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar22 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetDamageInit(*(int *)(iStack_138 + 0x1c),0);
    iVar5 = piVar14[3];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0_00,piVar20,uVar4,1,piVar13);
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16,piStack_238);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,piVar20);
    piVar10 = piVar20;
    piVar6 = piVar22;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar22 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetSplashDamageInit(*(int *)(iStack_138 + 0x1c),0);
    iVar5 = piVar14[4];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0_01,piVar20,uVar4,2,piVar13);
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16,piStack_238);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,piVar20);
    piVar10 = piVar20;
    piVar6 = piVar22;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar22 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetSplashDuration(*(int *)(iStack_138 + 0x1c),0);
    iVar5 = piVar14[5];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0_02,piVar20,uVar4,3,piVar13);
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16,piStack_238);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,piVar20);
    piVar10 = piVar20;
    piVar6 = piVar22;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    piVar22 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetBombRangeInit(*(int *)(iStack_138 + 0x1c),0);
    iVar5 = piVar14[6];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0_03,piVar20,uVar4,4,piVar13);
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16,piStack_238);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,piVar20);
    piVar10 = piVar20;
    piVar6 = piVar22;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    puVar18 = (undefined4 *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d64;
    piStack_120 = (int *)0xffffffff;
    piVar13 = (int *)Weapon::GetAttackFrenquencyInit(*(int *)(iStack_138 + 0x1c),0);
    iVar5 = piVar14[7];
    unaff_d8 = CONCAT44(uVar21,iVar5);
    piStack_120 = (int *)0xffffffff;
    piVar20 = (int *)func_0x00e919f4(*puStack_24c);
    piStack_120 = (int *)0xffffffff;
    uStack_2cc = 0;
    iStack_2d0 = iVar5;
    VerifyData::_ctor(extraout_s0_04,piVar20,uVar4,5,piVar13);
    piStack_120 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_140,0x16,piStack_238);
    piStack_120 = (int *)0xffffffff;
    (*(code *)*puStack_13c)(uStack_140,piVar20);
    piVar10 = piVar20;
    piVar6 = piVar14;
    if (*(int *)(iStack_138 + 0x1c) == 0) goto LAB_00072d38;
    piVar24 = (int *)0xffffffff;
    piStack_120 = (int *)0xffffffff;
    puVar18 = (undefined4 *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_138 + 0x1c),0);
    if (*(int *)(iStack_138 + 0x1c) != 0) {
      piStack_120 = (int *)0xffffffff;
      uVar23 = Weapon::GetSpeedDrag(*(int *)(iStack_138 + 0x1c),0);
      iVar5 = piVar14[8];
      unaff_d8 = CONCAT44(uVar21,iVar5);
      piStack_120 = (int *)0xffffffff;
      uVar21 = func_0x00e919f4(*puStack_24c);
      piStack_120 = (int *)0xffffffff;
      uStack_2cc = 0;
      iStack_2d0 = iVar5;
      VerifyData::_ctor(extraout_s0_05,uVar21,uVar4,6,uVar23);
      piVar10 = piStack_238;
      piStack_120 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_140,0x16,piStack_238);
      piStack_120 = (int *)0xffffffff;
      (*(code *)*puStack_13c)(uStack_140,uVar21);
      piVar22 = piStack_240;
      goto LAB_0007291c;
    }
  }
  piStack_120 = piVar24;
  iVar5 = func_0x00e899f0();
  uStack_2d4 = 0x72d8f;
  uStack_2f4 = unaff_d8;
  piStack_2ec = piVar14;
  piStack_2e8 = piVar24;
  puStack_2e4 = puVar18;
  piStack_2e0 = piVar13;
  piStack_2dc = piVar20;
  ppppiStack_2d8 = &pppiStack_98;
  if (cRam0141c4cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar4;
    cRam0141c4cc = '\x01';
  }
  if (*(int *)(iVar5 + 0x158) == 0) goto LAB_00072f06;
  piVar6 = (int *)Timer::Ready(*(int *)(iVar5 + 0x158),0);
  if (piVar6 != (int *)0x1) {
    return piVar6;
  }
  iVar7 = TimeManager::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_00072f06;
  uVar26 = TimeManager::get_NetworkTimeSynchronized(iVar7,0);
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  if ((int *)uVar26 != (int *)0x1) {
    return (int *)uVar26;
  }
  iVar12 = *(int *)(iVar5 + 0x168);
  if (iVar12 != 0) {
    iVar7 = *(int *)(iVar5 + 0xc);
  }
  if (iVar12 == 0 || iVar7 == 0) goto LAB_00072f06;
  uVar4 = *(undefined4 *)(iVar12 + 8);
  uVar21 = *(undefined4 *)(iVar12 + 0xc);
  uVar23 = *(undefined4 *)(iVar12 + 0x10);
  UnityEngine.Transform::get_position(auStack_300,iVar7,0);
  uVar26 = UnityEngine.Vector3::op_Inequality(0,uVar4,uVar21,uVar23);
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  if ((int)uVar26 == 0) {
    iVar12 = *(int *)(iVar5 + 0x168);
    if (iVar12 != 0) {
      iVar7 = *(int *)(iVar5 + 0xc);
    }
    if (iVar12 == 0 || iVar7 == 0) goto LAB_00072f06;
    fVar9 = *(float *)(iVar12 + 0x14);
    UnityEngine.Transform::get_eulerAngles(auStack_30c,iVar7,0);
    if (fVar9 != fStack_308) goto LAB_00072e58;
  }
  else {
LAB_00072e58:
    if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_position(&uStack_318,*(int *)(iVar5 + 0xc),0);
    if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_eulerAngles(auStack_324,*(int *)(iVar5 + 0xc),0);
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    SendTransformStateRequest::_ctor(uVar4,uStack_318,uStack_314,uStack_310);
    if (*(int *)(iVar5 + 0x164) == 0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(int *)(iVar5 + 0x164),uVar4,0);
    if (*(int *)(iVar5 + 0xc) == 0) goto LAB_00072f06;
    iVar12 = *(int *)(iVar5 + 0x168);
    UnityEngine.Transform::get_position(&uStack_330,*(int *)(iVar5 + 0xc),0);
    iVar7 = extraout_r1_10;
    if (iVar12 != 0) {
      auVar28._0_8_ = uStack_32c;
      *(undefined4 *)(iVar12 + 8) = uStack_330;
      *(undefined8 *)(iVar12 + 0xc) = uStack_32c;
      iVar7 = *(int *)(iVar5 + 0xc);
    }
    if (iVar12 == 0 || iVar7 == 0) goto LAB_00072f06;
    iVar12 = *(int *)(iVar5 + 0x168);
    UnityEngine.Transform::get_eulerAngles(auStack_33c,iVar7,0);
    if (iVar12 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar12 + 0x14) = uStack_338;
  }
  if (*(int *)(iVar5 + 0x158) != 0) {
    piVar6 = (int *)Timer::Do(*(int *)(iVar5 + 0x158),0);
    return piVar6;
  }
LAB_00072f06:
  uVar26 = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
  iVar5 = (int)uVar26;
  if (cRam0141c4bc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    puVar16 = PTR_DAT_0127cd10;
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    cRam0141c4bc = '\x01';
  }
  if (*(int *)(iVar5 + 0x170) != 0) {
    piVar6 = (int *)Timer::Ready(*(int *)(iVar5 + 0x170),0);
    if (piVar6 != (int *)0x1) {
      return piVar6;
    }
    uVar26 = Player::InPlayingState(iVar5);
    puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
    if ((int *)uVar26 != (int *)0x1) {
      return (int *)uVar26;
    }
    if (*(int *)(iVar5 + 0x48) != 0) {
      uVar4 = PlayerSkill::GetSkill(*(int *)(iVar5 + 0x48),7);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar26 = GameApp::GetInstance(0,0);
      puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 != 0) {
        uVar26 = GameApp::GetGameWorld((int)uVar26,0);
        puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
        if ((int)uVar26 != 0) {
          uVar26 = GameWorld::get_TeamSkills((int)uVar26,0);
          puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
          if ((int)uVar26 != 0) {
            uVar21 = *(undefined4 *)((int)uVar26 + 8);
            uVar26 = GameApp::GetInstance(0,0);
            puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 != 0) {
              uVar26 = GameApp::GetGameMode((int)uVar26,0);
              puVar16 = (undefined *)((ulonglong)uVar26 >> 0x20);
              if ((int)uVar26 != 0) {
                uVar27 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                        CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar21),2);
                uVar4 = (undefined4)uVar27;
                iVar7 = GameMode::IsVSMode((int)uVar26,0);
                if (iVar7 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar4 = VSMath::GetAutoRecoverInVS(0,uVar4,0);
                }
                RecoveHP(iVar5,uVar4);
                puVar16 = extraout_r1_11;
                if (*(int *)(iVar5 + 0x170) != 0) {
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x170) + 8);
                  piVar6 = (int *)UnityEngine.Time::get_time(0,0);
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar6;
                    return piVar6;
                  }
                  iVar5 = func_0x00e899f0();
                  if (*(char *)(iVar5 + 0xc) != '\0') {
                    uVar4 = UnityEngine.Time::get_time(0,0);
                    iVar5 = *(int *)(iVar5 + 8);
                    if (iVar5 == 0) {
                      iVar5 = func_0x00e899f0();
                      if (*(int *)(iVar5 + 8) != 0) {
                        return *(int **)(*(int *)(iVar5 + 8) + 0xc);
                      }
                      iVar5 = func_0x00e899f0(0);
                      if (*(char *)(iVar5 + 0xc) == '\0') {
                        return (int *)0x0;
                      }
                      uVar21 = UnityEngine.Time::get_time(0,0);
                      uVar26 = auVar28._0_8_;
                      iVar5 = *(int *)(iVar5 + 8);
                      uVar4 = extraout_s0_06;
                      if (iVar5 != 0) {
                        uVar26 = CONCAT44(uVar21,uVar21);
                        uVar4 = *(undefined4 *)(iVar5 + 8);
                      }
                      uVar26 = FloatVectorSub(uVar26,CONCAT44(extraout_s1_01,uVar4),2,0x20);
                      if (iVar5 != 0) {
                        piVar6 = *(int **)(iVar5 + 0xc);
                        if ((float)(int *)uVar26 < (float)*(int **)(iVar5 + 0xc)) {
                          piVar6 = (int *)uVar26;
                        }
                        return piVar6;
                      }
                      iVar5 = func_0x00e899f0(uVar21);
                      if (cRam0141dc80 == '\0') {
                        uVar4 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                        uVar4 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                        cRam0141dc80 = '\x01';
                      }
                      puVar2 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar5 + 0x10) = 1;
                      *(undefined1 *)(iVar5 + 0x11) = 1;
                      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar5 + 0x18) = 1;
                      *(undefined1 *)(iVar5 + 0x19) = 1;
                      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
                      puVar16 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
                      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar16;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      piVar6 = (int *)(*pcRam014249f4)(iVar5);
                      return piVar6;
                    }
                    uVar26 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                            CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 8)),2,
                                            0x20);
                    if (*(float *)(iVar5 + 0xc) < (float)uVar26) {
                      return (int *)0x1;
                    }
                  }
                  return (int *)0x0;
                }
              }
            }
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0(0,puVar16);
  return piVar6;
}



// void LocalPlayer__SendInput (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c5ec

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * LocalPlayer::SendInput(int *param_1)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  int extraout_r1_10;
  undefined *extraout_r1_11;
  undefined *puVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r3;
  int *extraout_r3_00;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  int *unaff_r8;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  bool bVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar19;
  undefined8 unaff_d8;
  undefined8 uVar20;
  undefined8 unaff_d9;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  longlong lVar23;
  undefined1 auStack_2dc [4];
  undefined4 uStack_2d8;
  undefined4 uStack_2d0;
  undefined8 uStack_2cc;
  undefined1 auStack_2c4 [12];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2ac [4];
  float fStack_2a8;
  undefined1 auStack_2a0 [12];
  undefined8 uStack_294;
  int *piStack_28c;
  int *piStack_288;
  undefined4 *puStack_284;
  int *piStack_280;
  int *piStack_27c;
  int **ppiStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_250;
  int iStack_24c;
  undefined4 *puStack_248;
  int *piStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  int iStack_238;
  undefined4 *puStack_234;
  int iStack_230;
  undefined4 *puStack_22c;
  int *piStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  int *piStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined1 auStack_c4 [4];
  int *piStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uVar3 = (uint)bRam0141c4c8;
  if (uVar3 == 0) {
    uVar4 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar4;
    uVar4 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar3 = 1;
    bRam0141c4c8 = 1;
  }
  iVar9 = param_1[0x47];
  if (iVar9 != 0) {
    iVar11 = *(int *)(iVar9 + 8);
    if (iVar11 != 0) {
      uVar3 = param_1[7];
    }
    if (iVar11 != 0 && uVar3 != 0) {
      iVar9 = *(int *)(iVar9 + 0xc);
      cVar1 = *(char *)(iVar11 + 8);
      uVar3 = Weapon::CheckBullets(uVar3,0);
      if (param_1[7] != 0) {
        unaff_r8 = (int *)(uVar3 & cVar1 != '\0');
        func_0x00e97d5c(&uStack_24,6);
        iVar5 = (*(code *)*puStack_20)(uStack_24);
        if (iVar5 != 8) goto LAB_000706f8;
        if (param_1[7] != 0) {
          iVar5 = Weapon::get_GunID(param_1[7],0);
          if (iVar5 == 0x26) {
            iVar5 = func_0x00055ca4(param_1[7],*(undefined4 *)PTR_DAT_0127cca4);
            if (iVar5 != 0) {
              uVar3 = SnowGun::get_IsOverHeat(iVar5,0);
LAB_000706f0:
              unaff_r8 = (int *)((uint)unaff_r8 & (uVar3 ^ 1));
            }
          }
          else {
            iVar5 = func_0x00055ca4(param_1[7],*(undefined4 *)PTR_DAT_0127cb6c);
            if (iVar5 != 0) {
              uVar3 = LaserCannon::get_IsOverHeat(iVar5,0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          param_1 = (int *)InputInfo::IsMoving(iVar11,0);
          if (iVar9 != 0) {
            piVar6 = (int *)InputInfo::IsMoving(iVar9,0);
            bVar18 = param_1 == piVar6;
            if (bVar18) {
              piVar6 = (int *)(uint)*(byte *)(iVar9 + 8);
            }
            if (bVar18 && unaff_r8 == piVar6) {
              return piVar6;
            }
            uVar4 = InputInfo::IsMoving(iVar11,0);
            param_1 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor(param_1,unaff_r8,uVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 != 0) && (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 != 0)) {
              NetworkManager::SendRequest(iVar5,param_1,0);
              uVar21 = *(undefined8 *)(iVar11 + 0xc);
              piVar6 = *(int **)(iVar11 + 0x14);
              *(int **)(iVar9 + 0x14) = piVar6;
              *(undefined8 *)(iVar9 + 0xc) = uVar21;
              *(char *)(iVar9 + 8) = (char)unaff_r8;
              return piVar6;
            }
          }
        }
      }
    }
  }
  iStack_d8 = func_0x00e899f0();
  uStack_34 = 0x707ab;
  puStack_9c = (undefined1 *)&iStack_270;
  piVar6 = (int *)(uint)bRam0141c4c4;
  iStack_a8 = _DAT_000716dc + 0x707e8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_000716e0 | 1) + 0x707fc;
  ppiStack_a4 = &piStack_38;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    param_1 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar4;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar4;
  }
  auVar22 = (undefined1  [16])0x0;
  iStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  iStack_128 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  piVar17 = &iStack_118;
  if (*(int *)(iStack_d8 + 0x160) != 0) {
    piStack_c0 = (int *)0xffffffff;
    iVar9 = Timer::Ready(*(int *)(iStack_d8 + 0x160),0);
    if (iVar9 != 1) goto LAB_00072d0e;
    if (*(int *)(iStack_d8 + 0x160) != 0) {
      piStack_c0 = (int *)0xffffffff;
      Timer::Do(*(int *)(iStack_d8 + 0x160),0);
      piStack_200 = (int *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        piStack_c0 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_c0 = (int *)0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        piStack_c0 = (int *)0xffffffff;
        uVar4 = GameApp::get_UUID(iVar9,0);
        piStack_1f0 = (int *)PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          piStack_c0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_c0 = (int *)0xffffffff;
        iVar9 = System.String::IsNullOrEmpty(0,uVar4,0);
        if (iVar9 != 0) goto LAB_00072d0e;
        puStack_218 = (undefined4 *)PTR_DAT_0127cbe0;
        piStack_c0 = (int *)0xffffffff;
        piStack_d4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puStack_21c = (undefined4 *)PTR_DAT_0127cba8;
        piStack_c0 = (int *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(piStack_d4,*(undefined4 *)PTR_DAT_0127cba8);
        piStack_1f4 = (int *)PTR_DAT_0127cb44;
        puStack_1f8 = (undefined4 *)PTR_DAT_0127c988;
        piStack_1e4 = (int *)PTR_DAT_0127cb78;
        puStack_1dc = (undefined4 *)PTR_DAT_0127cad0;
        piStack_1fc = (int *)PTR_DAT_0127cae4;
        puStack_1e8 = (undefined4 *)PTR_DAT_0127c370;
        piStack_20c = (int *)PTR_DAT_0127cf9c;
        puStack_22c = (undefined4 *)PTR_DAT_0127ca30;
        piStack_1e0 = (int *)PTR_DAT_0127c93c;
        puStack_234 = (undefined4 *)PTR_DAT_0127ca3c;
        puStack_23c = (undefined4 *)PTR_DAT_0127cc9c;
        piStack_214 = (int *)PTR_DAT_0127c378;
        puStack_1ec = (undefined4 *)PTR_DAT_0127cd20;
        puStack_220 = (undefined4 *)PTR_DAT_0127caf8;
        puStack_224 = (undefined4 *)PTR_DAT_0127c314;
        puStack_208 = (undefined4 *)PTR_DAT_0127cc8c;
        puStack_240 = (undefined4 *)PTR_DAT_0127c984;
        piStack_244 = (int *)PTR_DAT_0127cfa0;
        piStack_228 = (int *)PTR_DAT_0127c318;
        uStack_210 = 0;
        iStack_cc = 0;
        piVar13 = (int *)PTR_DAT_0127c93c;
        unaff_r8 = (int *)PTR_DAT_0127c378;
        while( true ) {
          piVar6 = piStack_1f4;
          iVar9 = *piStack_1f4;
          uStack_d0 = 0;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            piStack_c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar9 = *piVar6;
          }
          piVar6 = piStack_d4;
          param_1 = piVar13;
          piVar17 = &iStack_118;
          if (*(int *)(*(int *)(iVar9 + 0x50) + 8) <= iStack_cc) break;
          piVar6 = (int *)0x0;
          if (*(int *)(iStack_d8 + 0x28) == 0) goto LAB_00072d38;
          piStack_c0 = (int *)0xffffffff;
          iVar9 = UserState::GetArmor(*(int *)(iStack_d8 + 0x28),iStack_cc,0);
          param_1 = (int *)0x0;
          if (iVar9 == 0) goto LAB_00072d38;
          piStack_c0 = (int *)0xffffffff;
          iVar11 = Armor::GetSkills(iVar9,0);
          piStack_c0 = (int *)0xffffffff;
          piVar6 = (int *)Armor::GetArmorType(iVar9,0);
          piStack_c0 = (int *)0xffffffff;
          iStack_204 = iVar9;
          param_1 = (int *)Armor::GetArmorID(iVar9,0);
          piStack_c0 = (int *)0xffffffff;
          iStack_230 = func_0x00e919f4(*puStack_1f8);
          piStack_c0 = (int *)0xffffffff;
          ArmorVerify::_ctor(iStack_230,piVar6,param_1,0);
          if (iVar11 == 0) goto LAB_00072d38;
          piStack_c0 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_138,iVar11,*piStack_1e4);
          iStack_118 = iStack_138;
          uStack_114 = uStack_134;
          uStack_110 = uStack_130;
          uStack_10c = uStack_12c;
          while( true ) {
            piStack_c0 = (int *)0x51;
            iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&iStack_118,*puStack_1dc);
            piVar13 = piStack_1e0;
            unaff_r8 = piStack_214;
            if (iVar9 != 1) break;
            piStack_c0 = (int *)0x52;
            iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&iStack_118,*piStack_1fc);
            if (iVar9 == 0) {
              piStack_c0 = (int *)0x1;
              func_0x00e899f0();
              iVar9 = extraout_r2;
            }
            if ((0x1b < *(uint *)(iVar9 + 8)) ||
               ((1 << (*(uint *)(iVar9 + 8) & 0xff) & 0xc000038U) == 0)) {
              piStack_1d8 = (int *)*puStack_1e8;
              piStack_c0 = (int *)0x2;
              iStack_238 = iVar9;
              func_0x00e87108(piStack_1d8);
              piStack_c0 = (int *)0x3;
              piVar6 = (int *)func_0x00e860a0(piStack_1d8,10);
              if (piVar6 == (int *)0x0) {
                piStack_c0 = (int *)0x4;
                func_0x00e899f0();
                piVar6 = extraout_r1;
              }
              piStack_1d8 = piVar6;
              if (piVar6[3] == 0) {
                piStack_c0 = (int *)0x5;
                func_0x00e89b48();
                piStack_c0 = (int *)0x6;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_20c == (undefined4 *)0x0) {
                lVar23 = ZEXT48(piStack_1d8) << 0x20;
              }
              else {
                piStack_c0 = (int *)0x7;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),
                                        *(undefined4 *)*piStack_20c);
                if (iVar9 == 1) {
                  lVar23 = CONCAT44(piStack_1d8,*piStack_20c);
                }
                else {
                  piStack_c0 = (int *)0x8;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x9;
                  lVar23 = func_0x00047c54();
                }
              }
              piStack_1d8 = (int *)((ulonglong)lVar23 >> 0x20);
              piStack_1d8[4] = (int)lVar23;
              piStack_c0 = (int *)0xa;
              uStack_13c = Armor::GetArmorType(iStack_204,0);
              piStack_c0 = (int *)0xb;
              iVar9 = func_0x00e91990(*puStack_22c,&uStack_13c);
              if (iVar9 == 0) {
                piStack_c0 = (int *)0xc;
                func_0x00e899f0();
              }
              piStack_c0 = (int *)0xd;
              func_0x00e97d5c(&uStack_108,3);
              piStack_c0 = (int *)0xe;
              puStack_248 = (undefined4 *)(*(code *)*puStack_104)(uStack_108);
              if ((uint)piStack_1d8[3] < 2) {
                piStack_c0 = (int *)0xf;
                func_0x00e89b48();
                piStack_c0 = (int *)0x10;
                func_0x00e89944();
              }
              puVar12 = puStack_248;
              if (puStack_248 != (undefined4 *)0x0) {
                piStack_c0 = (int *)0x11;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
                puVar12 = puStack_248;
                if (iVar9 == 0) {
                  piStack_c0 = (int *)0x12;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x13;
                  func_0x00047c54();
                  puVar12 = extraout_r1_00;
                }
              }
              piStack_1d8[5] = (int)puVar12;
              if ((uint)piStack_1d8[3] < 3) {
                piStack_c0 = (int *)0x14;
                func_0x00e89b48();
                piStack_c0 = (int *)0x15;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
                lVar23 = ZEXT48(piStack_1d8) << 0x20;
              }
              else {
                piStack_c0 = (int *)0x16;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),
                                        *(undefined4 *)*piStack_1e0);
                if (iVar9 == 1) {
                  lVar23 = CONCAT44(piStack_1d8,*piStack_1e0);
                }
                else {
                  piStack_c0 = (int *)0x17;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x18;
                  lVar23 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar23 >> 0x20) + 0x18) = (int)lVar23;
              piStack_c0 = (int *)0x19;
              auStack_140[0] = Armor::GetArmorID(iStack_204,0);
              piStack_c0 = (int *)0x1a;
              puStack_248 = (undefined4 *)func_0x00e91990(*puStack_234,auStack_140);
              if ((uint)piStack_1d8[3] < 4) {
                piStack_c0 = (int *)0x1b;
                func_0x00e89b48();
                piStack_c0 = (int *)0x1c;
                func_0x00e89944();
              }
              puVar12 = puStack_248;
              if (puStack_248 != (undefined4 *)0x0) {
                piStack_c0 = (int *)0x1d;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
                puVar12 = puStack_248;
                if (iVar9 == 0) {
                  piStack_c0 = (int *)0x1e;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x1f;
                  func_0x00047c54();
                  puVar12 = extraout_r1_01;
                }
              }
              piStack_1d8[7] = (int)puVar12;
              if ((uint)piStack_1d8[3] < 5) {
                piStack_c0 = (int *)0x20;
                func_0x00e89b48();
                piStack_c0 = (int *)0x21;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
                lVar23 = ZEXT48(piStack_1d8) << 0x20;
              }
              else {
                piStack_c0 = (int *)0x22;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),
                                        *(undefined4 *)*piStack_1e0);
                if (iVar9 == 1) {
                  lVar23 = CONCAT44(piStack_1d8,*piStack_1e0);
                }
                else {
                  piStack_c0 = (int *)0x23;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x24;
                  lVar23 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar23 >> 0x20) + 0x20) = (int)lVar23;
              uStack_144 = *(undefined4 *)(iStack_238 + 8);
              piStack_c0 = (int *)0x25;
              iVar9 = func_0x00e91990(*puStack_23c,&uStack_144);
              if (iVar9 == 0) {
                piStack_c0 = (int *)0x26;
                func_0x00e899f0();
              }
              piStack_c0 = (int *)0x27;
              func_0x00e97d5c(&uStack_100,3);
              piStack_c0 = (int *)0x28;
              puStack_248 = (undefined4 *)(*(code *)*puStack_fc)(uStack_100);
              if ((uint)piStack_1d8[3] < 6) {
                piStack_c0 = (int *)0x29;
                func_0x00e89b48();
                piStack_c0 = (int *)0x2a;
                func_0x00e89944();
              }
              puVar12 = puStack_248;
              if (puStack_248 != (undefined4 *)0x0) {
                piStack_c0 = (int *)0x2b;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
                puVar12 = puStack_248;
                if (iVar9 == 0) {
                  piStack_c0 = (int *)0x2c;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x2d;
                  func_0x00047c54();
                  puVar12 = extraout_r1_02;
                }
              }
              piStack_1d8[9] = (int)puVar12;
              if ((uint)piStack_1d8[3] < 7) {
                piStack_c0 = (int *)0x2e;
                func_0x00e89b48();
                piStack_c0 = (int *)0x2f;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
                lVar23 = ZEXT48(piStack_1d8) << 0x20;
              }
              else {
                piStack_c0 = (int *)0x30;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),
                                        *(undefined4 *)*piStack_1e0);
                if (iVar9 == 1) {
                  lVar23 = CONCAT44(piStack_1d8,*piStack_1e0);
                }
                else {
                  piStack_c0 = (int *)0x31;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x32;
                  lVar23 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar23 >> 0x20) + 0x28) = (int)lVar23;
              uStack_148 = *(undefined4 *)(iStack_238 + 0xc);
              piStack_c0 = (int *)0x33;
              puStack_248 = (undefined4 *)func_0x00e91990(*piStack_214,&uStack_148);
              if ((uint)piStack_1d8[3] < 8) {
                piStack_c0 = (int *)0x34;
                func_0x00e89b48();
                piStack_c0 = (int *)0x35;
                func_0x00e89944();
              }
              puVar12 = puStack_248;
              if (puStack_248 != (undefined4 *)0x0) {
                piStack_c0 = (int *)0x36;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
                puVar12 = puStack_248;
                if (iVar9 == 0) {
                  piStack_c0 = (int *)0x37;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x38;
                  func_0x00047c54();
                  puVar12 = extraout_r1_03;
                }
              }
              piStack_1d8[0xb] = (int)puVar12;
              if ((uint)piStack_1d8[3] < 9) {
                piStack_c0 = (int *)0x39;
                func_0x00e89b48();
                piStack_c0 = (int *)0x3a;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
                lVar23 = ZEXT48(piStack_1e0) << 0x20;
              }
              else {
                piStack_c0 = (int *)0x3b;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),
                                        *(undefined4 *)*piStack_1e0);
                if (iVar9 == 1) {
                  lVar23 = CONCAT44(piStack_1e0,*piStack_1e0);
                }
                else {
                  piStack_c0 = (int *)0x3c;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x3d;
                  lVar23 = func_0x00047c54();
                }
              }
              piStack_1e0 = (int *)((ulonglong)lVar23 >> 0x20);
              piStack_1d8[0xc] = (int)lVar23;
              iVar9 = iStack_230;
              if (iStack_230 == 0) {
                piStack_c0 = (int *)0x3e;
                func_0x00e899f0();
                iVar9 = extraout_r2_00;
              }
              piStack_c0 = (int *)0x3f;
              uStack_14c = ArmorVerify::GetSkill(iVar9,*(undefined4 *)(iStack_238 + 8),0);
              piStack_c0 = (int *)0x40;
              puStack_248 = (undefined4 *)func_0x00e91990(uStack_14c,*piStack_214,&uStack_14c);
              if ((uint)piStack_1d8[3] < 10) {
                piStack_c0 = (int *)0x41;
                func_0x00e89b48();
                piStack_c0 = (int *)0x42;
                func_0x00e89944();
              }
              puVar12 = puStack_248;
              if (puStack_248 != (undefined4 *)0x0) {
                piStack_c0 = (int *)0x43;
                iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
                puVar12 = puStack_248;
                if (iVar9 == 0) {
                  piStack_c0 = (int *)0x44;
                  func_0x00e89c8c();
                  piStack_c0 = (int *)0x45;
                  func_0x00047c54();
                  puVar12 = extraout_r1_04;
                }
              }
              piStack_1d8[0xd] = (int)puVar12;
              if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1f0 + 0x60) == 0)) {
                piStack_c0 = (int *)0x46;
                func_0x00e97f1c();
              }
              piStack_c0 = (int *)0x47;
              uVar4 = System.String::Concat(0,piStack_1d8,0);
              piStack_c0 = (int *)0x48;
              UnityEngine.Debug::Log(0,uVar4,0);
              piStack_c0 = (int *)0x49;
              puStack_248 = (undefined4 *)Armor::GetArmorType(iStack_204,0);
              piStack_c0 = (int *)0x4a;
              iStack_24c = Armor::GetArmorID(iStack_204,0);
              iVar9 = *(int *)(iStack_238 + 0xc);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar9);
              iStack_238 = *(int *)(iStack_238 + 8);
              piStack_c0 = (int *)0x4b;
              uStack_250 = ArmorVerify::GetSkill(iStack_230,iStack_238,0);
              piStack_c0 = (int *)0x4c;
              piStack_1d8 = (int *)func_0x00e919f4(*puStack_1ec);
              piStack_c0 = (int *)0x4d;
              uStack_268 = 0;
              uStack_26c = uStack_250;
              iStack_270 = iVar9;
              VerifyData::_ctor(uStack_250,piStack_1d8,puStack_248,iStack_24c,iStack_238);
              if (piStack_d4 == (int *)0x0) {
                piStack_c0 = (int *)0x4e;
                func_0x00e899f0();
              }
              piStack_c0 = (int *)0x4f;
              func_0x00e97d5c(&uStack_f8,0x16,piStack_d4);
              piStack_c0 = (int *)0x50;
              (*(code *)*puStack_f4)(uStack_f8,piStack_1d8);
            }
          }
          uStack_15c = CONCAT44(uStack_114,iStack_118);
          auVar22._8_4_ = uStack_110;
          auVar22._0_8_ = uStack_15c;
          auVar22._12_4_ = uStack_10c;
          uStack_154 = auVar22._8_8_;
          piStack_c0 = (int *)0xffffffff;
          iVar9 = func_0x00e91990(*puStack_220);
          piVar6 = &iStack_138;
          param_1 = piVar13;
          piVar17 = &iStack_118;
          if (iVar9 == 0) goto LAB_00072d38;
          piStack_c0 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_e0,0,*puStack_224);
          piStack_c0 = (int *)0xffffffff;
          (*(code *)*puStack_dc)(uStack_e0);
          iStack_cc = iStack_cc + 1;
        }
        piStack_c0 = (int *)0xffffffff;
        uVar4 = func_0x00e919f4(*puStack_208);
        piStack_c0 = (int *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(uVar4,piVar6,0);
        if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
          piStack_c0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_c0 = (int *)0xffffffff;
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 != 0) {
          piStack_c0 = (int *)0xffffffff;
          iVar9 = GameApp::GetNetworkManager(iVar9,0);
          piVar17 = piVar13;
          if (iVar9 != 0) {
            piStack_c0 = (int *)0xffffffff;
            NetworkManager::SendRequest(iVar9,uVar4,0);
            piStack_c0 = (int *)0xffffffff;
            piStack_c8 = (int *)func_0x00e919f4(*puStack_218);
            piStack_c0 = (int *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(piStack_c8,*puStack_21c);
            if (*(int *)(iStack_d8 + 0x28) != 0) {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = UserState::ArmorInOneCollection(*(int *)(iStack_d8 + 0x28),0);
              if (iVar9 != 1) goto LAB_00071b86;
              if (*(int *)(iStack_d8 + 0x28) != 0) {
                piStack_c0 = (int *)0xffffffff;
                iVar9 = UserState::GetArmor(*(int *)(iStack_d8 + 0x28),0,0);
                param_1 = &iStack_128;
                if (iVar9 != 0) {
                  piStack_c0 = (int *)0xffffffff;
                  uVar4 = Armor::GetArmorGroupID(iVar9,0);
                  if (*(int *)(iStack_d8 + 0x28) != 0) {
                    piStack_c0 = (int *)0xffffffff;
                    iVar9 = UserState::GetArmorRewards(*(int *)(iStack_d8 + 0x28),0);
                    if (iVar9 != 0) {
                      piStack_c0 = (int *)0xffffffff;
                      func_0x00e97d5c(&uStack_e0,0x1f);
                      piStack_c0 = (int *)0xffffffff;
                      iVar9 = (*(code *)*puStack_dc)(uStack_e0,uVar4);
                      piVar6 = (int *)0x0;
                      if (iVar9 != 0) {
                        piStack_c0 = (int *)0xffffffff;
                        iVar11 = ArmorRewards::GetSkills(iVar9,0);
                        piStack_c0 = (int *)0xffffffff;
                        iStack_204 = iVar9;
                        piVar6 = (int *)ArmorRewards::GetArmorRewardsID(iVar9,0);
                        piStack_c0 = (int *)0xffffffff;
                        iStack_238 = func_0x00e919f4(*puStack_240);
                        piStack_c0 = (int *)0xffffffff;
                        ArmorRewardsVerify::_ctor(iStack_238,piVar6,0);
                        if (iVar11 != 0) {
                          piStack_c0 = (int *)0xffffffff;
                          piStack_1e0 = piVar13;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&iStack_16c,iVar11,*piStack_1e4);
                          iStack_128 = iStack_16c;
                          uStack_124 = uStack_168;
                          uStack_120 = uStack_164;
                          uStack_11c = uStack_160;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  piStack_c0 = (int *)0x93;
  iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                    (&iStack_128,*puStack_1dc);
  piVar13 = piStack_1e0;
  unaff_r8 = piStack_214;
  if (iVar9 == 1) {
    piStack_c0 = (int *)0x94;
    iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&iStack_128,*piStack_1fc);
    if (iVar9 == 0) {
      piStack_c0 = (int *)0x53;
      func_0x00e899f0();
      iVar9 = extraout_r2_01;
    }
    if ((0x1b < *(uint *)(iVar9 + 8)) || ((1 << (*(uint *)(iVar9 + 8) & 0xff) & 0xc000038U) == 0)) {
      piStack_1d8 = (int *)*puStack_1e8;
      piStack_c0 = (int *)0x54;
      iStack_230 = iVar9;
      func_0x00e87108(piStack_1d8);
      piStack_c0 = (int *)0x55;
      piVar6 = (int *)func_0x00e860a0(piStack_1d8,8);
      if (piVar6 == (int *)0x0) {
        piStack_c0 = (int *)0x56;
        func_0x00e899f0();
        piVar6 = extraout_r1_05;
      }
      piStack_1d8 = piVar6;
      if (piVar6[3] == 0) {
        piStack_c0 = (int *)0x57;
        func_0x00e89b48();
        piStack_c0 = (int *)0x58;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_244 == (undefined4 *)0x0) {
        iVar9 = 0;
LAB_00071566:
        uVar21 = CONCAT44(iStack_204,iVar9);
      }
      else {
        piStack_c0 = (int *)0x59;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*(undefined4 *)*piStack_244);
        if (iVar9 == 1) {
          iVar9 = *piStack_244;
          goto LAB_00071566;
        }
        piStack_c0 = (int *)0x5a;
        func_0x00e89c8c();
        piStack_c0 = (int *)0x5b;
        uVar21 = func_0x00047c54();
        piStack_1d8 = extraout_r2_02;
      }
      iStack_204 = (int)((ulonglong)uVar21 >> 0x20);
      piStack_1d8[4] = (int)uVar21;
      piStack_c0 = (int *)0x5c;
      uStack_170 = ArmorRewards::GetArmorRewardsID(iStack_204,0);
      piStack_c0 = (int *)0x5d;
      puStack_248 = (undefined4 *)func_0x00e91990(*piStack_228,&uStack_170);
      if ((uint)piStack_1d8[3] < 2) {
        piStack_c0 = (int *)0x5e;
        func_0x00e89b48();
        piStack_c0 = (int *)0x5f;
        func_0x00e89944();
      }
      puVar12 = puStack_248;
      if (puStack_248 != (undefined4 *)0x0) {
        piStack_c0 = (int *)0x60;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
        puVar12 = puStack_248;
        if (iVar9 == 0) {
          piStack_c0 = (int *)0x61;
          func_0x00e89c8c();
          piStack_c0 = (int *)0x62;
          func_0x00047c54();
          puVar12 = extraout_r1_06;
        }
      }
      piStack_1d8[5] = (int)puVar12;
      if ((uint)piStack_1d8[3] < 3) {
        piStack_c0 = (int *)0x63;
        func_0x00e89b48();
        piStack_c0 = (int *)0x64;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
        iVar9 = 0;
LAB_00071602:
        uVar21 = CONCAT44(iStack_230,iVar9);
      }
      else {
        piStack_c0 = (int *)0x65;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*(undefined4 *)*piStack_1e0);
        if (iVar9 == 1) {
          iVar9 = *piStack_1e0;
          goto LAB_00071602;
        }
        piStack_c0 = (int *)0x66;
        func_0x00e89c8c();
        piStack_c0 = (int *)0x67;
        uVar21 = func_0x00047c54();
        piStack_1d8 = extraout_r2_03;
      }
      piStack_1d8[6] = (int)uVar21;
      uStack_174 = *(undefined4 *)((int)((ulonglong)uVar21 >> 0x20) + 8);
      piStack_c0 = (int *)0x68;
      iVar9 = func_0x00e91990(*puStack_23c,&uStack_174);
      if (iVar9 == 0) {
        piStack_c0 = (int *)0x69;
        func_0x00e899f0();
      }
      piStack_c0 = (int *)0x6a;
      func_0x00e97d5c(&uStack_f0,3);
      piStack_c0 = (int *)0x6b;
      puStack_248 = (undefined4 *)(*(code *)*puStack_ec)(uStack_f0);
      if ((uint)piStack_1d8[3] < 4) {
        piStack_c0 = (int *)0x6c;
        func_0x00e89b48();
        piStack_c0 = (int *)0x6d;
        func_0x00e89944();
      }
      puVar12 = puStack_248;
      if (puStack_248 != (undefined4 *)0x0) {
        piStack_c0 = (int *)0x6e;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
        puVar12 = puStack_248;
        if (iVar9 == 0) {
          piStack_c0 = (int *)0x6f;
          func_0x00e89c8c();
          piStack_c0 = (int *)0x70;
          func_0x00047c54();
          puVar12 = extraout_r1_07;
        }
      }
      piStack_1d8[7] = (int)puVar12;
      if ((uint)piStack_1d8[3] < 5) {
        piStack_c0 = (int *)0x71;
        func_0x00e89b48();
        piStack_c0 = (int *)0x72;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
        iVar9 = 0;
LAB_000716e6:
        uVar21 = CONCAT44(piStack_214,iVar9);
        piVar6 = piStack_1d8;
      }
      else {
        piStack_c0 = (int *)0x73;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*(undefined4 *)*piStack_1e0);
        if (iVar9 == 1) {
          iVar9 = *piStack_1e0;
          goto LAB_000716e6;
        }
        piStack_c0 = (int *)0x74;
        func_0x00e89c8c();
        piStack_c0 = (int *)0x75;
        uVar21 = func_0x00047c54();
        iStack_230 = extraout_r2_04;
        piVar6 = extraout_r3;
      }
      piStack_214 = (int *)((ulonglong)uVar21 >> 0x20);
      piVar6[8] = (int)uVar21;
      uStack_178 = *(undefined4 *)(iStack_230 + 0xc);
      piStack_c0 = (int *)0x76;
      puStack_248 = (undefined4 *)func_0x00e91990(*piStack_214,&uStack_178);
      if ((uint)piStack_1d8[3] < 6) {
        piStack_c0 = (int *)0x77;
        func_0x00e89b48();
        piStack_c0 = (int *)0x78;
        func_0x00e89944();
      }
      puVar12 = puStack_248;
      if (puStack_248 != (undefined4 *)0x0) {
        piStack_c0 = (int *)0x79;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
        puVar12 = puStack_248;
        if (iVar9 == 0) {
          piStack_c0 = (int *)0x7a;
          func_0x00e89c8c();
          piStack_c0 = (int *)0x7b;
          func_0x00047c54();
          puVar12 = extraout_r1_08;
        }
      }
      piStack_1d8[9] = (int)puVar12;
      if ((uint)piStack_1d8[3] < 7) {
        piStack_c0 = (int *)0x7c;
        func_0x00e89b48();
        piStack_c0 = (int *)0x7d;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
        iVar9 = 0;
LAB_00071778:
        uVar21 = CONCAT44(piStack_1e0,iVar9);
        iVar9 = iStack_238;
      }
      else {
        piStack_c0 = (int *)0x7e;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*(undefined4 *)*piStack_1e0);
        if (iVar9 == 1) {
          iVar9 = *piStack_1e0;
          goto LAB_00071778;
        }
        piStack_c0 = (int *)0x7f;
        func_0x00e89c8c();
        piStack_c0 = (int *)0x80;
        uVar21 = func_0x00047c54();
        iVar9 = extraout_r2_06;
        piStack_1d8 = extraout_r3_00;
      }
      piStack_1e0 = (int *)((ulonglong)uVar21 >> 0x20);
      piStack_1d8[10] = (int)uVar21;
      if (iVar9 == 0) {
        piStack_c0 = (int *)0x81;
        func_0x00e899f0();
        iVar9 = extraout_r2_05;
      }
      piStack_c0 = (int *)0x82;
      iStack_238 = iVar9;
      uStack_17c = ArmorRewardsVerify::GetSkill(iVar9,*(undefined4 *)(iStack_230 + 8),0);
      piStack_c0 = (int *)0x83;
      puStack_248 = (undefined4 *)func_0x00e91990(uStack_17c,*piStack_214,&uStack_17c);
      if ((uint)piStack_1d8[3] < 8) {
        piStack_c0 = (int *)0x84;
        func_0x00e89b48();
        piStack_c0 = (int *)0x85;
        func_0x00e89944();
      }
      puVar12 = puStack_248;
      if (puStack_248 != (undefined4 *)0x0) {
        piStack_c0 = (int *)0x86;
        iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_1d8 + 0x18),*puStack_248);
        puVar12 = puStack_248;
        if (iVar9 == 0) {
          piStack_c0 = (int *)0x87;
          func_0x00e89c8c();
          piStack_c0 = (int *)0x88;
          func_0x00047c54();
          puVar12 = extraout_r1_09;
        }
      }
      piStack_1d8[0xb] = (int)puVar12;
      if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1f0 + 0x60) == 0)) {
        piStack_c0 = (int *)0x89;
        func_0x00e97f1c();
      }
      piStack_c0 = (int *)0x8a;
      uVar4 = System.String::Concat(0,piStack_1d8,0);
      piStack_c0 = (int *)0x8b;
      UnityEngine.Debug::Log(0,uVar4,0);
      piStack_c0 = (int *)0x8c;
      puStack_248 = (undefined4 *)ArmorRewards::GetArmorRewardsID(iStack_204,0);
      uVar4 = *(undefined4 *)(iStack_230 + 0xc);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4);
      iStack_230 = *(int *)(iStack_230 + 8);
      piStack_c0 = (int *)0x8d;
      iStack_24c = ArmorRewardsVerify::GetSkill(iStack_238,iStack_230,0);
      piStack_c0 = (int *)0x8e;
      piStack_1d8 = (int *)func_0x00e919f4(*puStack_1ec);
      piStack_c0 = (int *)0x8f;
      uStack_26c = 0;
      iStack_270 = iStack_24c;
      VerifyData::_ctor(iStack_24c,piStack_1d8,puStack_248,iStack_230,uVar4);
      if (piStack_c8 == (int *)0x0) {
        piStack_c0 = (int *)0x90;
        func_0x00e899f0();
      }
      piStack_c0 = (int *)0x91;
      func_0x00e97d5c(&uStack_e8,0x16,piStack_c8);
      piStack_c0 = (int *)0x92;
      (*(code *)*puStack_e4)(uStack_e8,piStack_1d8);
    }
    goto LAB_000716c4;
  }
  puVar12 = (undefined4 *)0x394;
  uStack_18c = CONCAT44(uStack_124,iStack_128);
  auVar22._8_4_ = uStack_120;
  auVar22._0_8_ = uStack_18c;
  auVar22._12_4_ = uStack_11c;
  piVar6 = (int *)0xffffffff;
  uStack_184 = auVar22._8_8_;
  piStack_c0 = (int *)0xffffffff;
  iVar9 = func_0x00e91990(*puStack_220);
  piVar17 = unaff_r8;
  piVar7 = piVar13;
  if (iVar9 == 0) goto LAB_00072d5e;
  piStack_c0 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_e0,0,*puStack_224);
  piStack_c0 = (int *)0xffffffff;
  (*(code *)*puStack_dc)(uStack_e0);
  piVar17 = piVar13;
LAB_00071b86:
  piVar6 = piStack_c8;
  piVar13 = (int *)0xffffffff;
  piStack_c0 = (int *)0xffffffff;
  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_208);
  piStack_c0 = (int *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor(puVar12,piVar6,0);
  if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_c0 = (int *)0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  param_1 = piVar13;
  if (iVar9 == 0) goto LAB_00072d38;
  piVar6 = (int *)0xffffffff;
  piStack_c0 = (int *)0xffffffff;
  iVar9 = GameApp::GetNetworkManager(iVar9,0);
  piVar7 = piVar17;
  piStack_1e0 = piVar17;
  if (iVar9 == 0) goto LAB_00072d5e;
  piStack_c0 = (int *)0xffffffff;
  NetworkManager::SendRequest(iVar9,puVar12,0);
  piStack_c0 = (int *)0xffffffff;
  piVar7 = (int *)func_0x00e919f4(*puStack_218);
  piStack_c0 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piVar7,*puStack_21c);
  piVar15 = piVar17;
  if (*(int *)(iStack_d8 + 0x1c) == 0) {
LAB_0007291c:
    piVar13 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)func_0x00e919f4(*puStack_208);
    piStack_c0 = (int *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor(piVar6,piVar7,0);
    if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_c0 = (int *)0xffffffff;
    iVar9 = GameApp::GetInstance(0,0);
    param_1 = piVar13;
    unaff_r8 = piVar15;
    if (iVar9 == 0) {
LAB_00072d38:
      piStack_c0 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar7 = piVar17;
LAB_00072d46:
      piVar13 = param_1;
      puVar12 = (undefined4 *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89c8c();
      piStack_c0 = (int *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      piStack_c0 = piVar6;
      func_0x00e89c8c();
      piStack_c0 = piVar6;
      func_0x00047c54();
      piVar17 = unaff_r8;
      goto LAB_00072d5e;
    }
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    iVar9 = GameApp::GetNetworkManager(iVar9,0);
    if (iVar9 != 0) {
      piStack_c0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar9,piVar6,0);
      piStack_c0 = (int *)0xffffffff;
      puStack_1f8 = (undefined4 *)func_0x00e919f4(*puStack_218);
      piStack_c0 = (int *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(puStack_1f8,*puStack_21c);
      piStack_c0 = (int *)0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        puVar12 = (undefined4 *)0xffffffff;
        piStack_c0 = (int *)0xffffffff;
        iVar9 = GameApp::GetUserState(iVar9,0);
        piVar7 = piStack_1f4;
        piVar13 = piStack_228;
        if (iVar9 == 0) goto LAB_00072d64;
        puStack_1dc = *(undefined4 **)(iVar9 + 0x5c);
        if (puStack_1dc == (undefined4 *)0x0) {
LAB_00072cb4:
          piStack_c0 = (int *)0xffffffff;
          piVar6 = (int *)func_0x00e919f4(*puStack_208);
          piStack_c0 = (int *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor(piVar6,puStack_1f8,0);
          if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
            piStack_c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_c0 = (int *)0xffffffff;
          iVar9 = GameApp::GetInstance(0,0);
          param_1 = piVar13;
          unaff_r8 = piVar15;
          if (iVar9 != 0) {
            puVar12 = (undefined4 *)0xffffffff;
            piStack_c0 = (int *)0xffffffff;
            iVar9 = GameApp::GetNetworkManager(iVar9,0);
            if (iVar9 != 0) {
              piStack_c0 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar9,piVar6,0);
LAB_00072d0e:
              piVar6 = (int *)func_0x00e0bfa4(auStack_c4);
              return piVar6;
            }
            goto LAB_00072d64;
          }
        }
        else {
          piVar17 = (int *)0xffffffff;
          piStack_c0 = (int *)0xffffffff;
          piStack_1fc = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          piStack_c0 = (int *)0xffffffff;
          WeaponUpgradeVerify::_ctor(piStack_1fc,0);
          piVar6 = (int *)0x0;
          piStack_1e4 = (int *)PTR_DAT_0127cfc4;
          while( true ) {
            iVar9 = *piVar7;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar9 = *piVar7;
            }
            if (*(int *)(*(int *)(iVar9 + 0x50) + 0x84) <= (int)piVar6) goto LAB_00072cb4;
            uVar4 = *puStack_1e8;
            piStack_c0 = (int *)0xffffffff;
            piStack_1d8 = piVar6;
            func_0x00e87108(uVar4);
            piStack_c0 = (int *)0xffffffff;
            piVar8 = (int *)func_0x00e860a0(uVar4,6);
            param_1 = piVar13;
            unaff_r8 = piVar15;
            if (piVar8 == (int *)0x0) break;
            if (piVar8[3] == 0) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar7 = piVar17;
            if ((undefined4 *)*piStack_1e4 == (undefined4 *)0x0) {
              iVar9 = 0;
            }
            else {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*(undefined4 *)*piStack_1e4);
              if (iVar9 != 1) goto LAB_00072d46;
              iVar9 = *piStack_1e4;
            }
            piVar8[4] = iVar9;
            piStack_1cc = piStack_1d8;
            piStack_c0 = (int *)0xffffffff;
            unaff_r8 = (int *)func_0x00e91990(*piVar13,&piStack_1cc);
            if ((uint)piVar8[3] < 2) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar6 = piVar13;
            if (unaff_r8 != (int *)0x0) {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*unaff_r8);
              if (iVar9 == 0) goto LAB_00072d46;
            }
            piVar8[5] = (int)unaff_r8;
            if ((uint)piVar8[3] < 3) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            param_1 = piVar15;
            if ((undefined4 *)*piVar15 == (undefined4 *)0x0) {
              iVar9 = 0;
            }
            else {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*(undefined4 *)*piVar15);
              if (iVar9 != 1) goto LAB_00072d46;
              iVar9 = *piVar15;
            }
            piVar8[6] = iVar9;
            piStack_c0 = (int *)0xffffffff;
            uStack_1d0 = WeaponUpgrade::GetDamage(puStack_1dc,piStack_1d8,0);
            piStack_c0 = (int *)0xffffffff;
            puVar12 = (undefined4 *)func_0x00e91990(*piVar13,&uStack_1d0);
            if ((uint)piVar8[3] < 4) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar12 != (undefined4 *)0x0) {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar12);
              if (iVar9 == 0) goto LAB_00072d46;
            }
            piVar8[7] = (int)puVar12;
            if ((uint)piVar8[3] < 5) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if ((undefined4 *)*piVar15 == (undefined4 *)0x0) {
              iVar9 = 0;
            }
            else {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*(undefined4 *)*piVar15);
              if (iVar9 != 1) goto LAB_00072d46;
              iVar9 = *piVar15;
            }
            param_1 = piStack_1fc;
            piVar8[8] = iVar9;
            if (piStack_1fc == (int *)0x0) break;
            piStack_c0 = (int *)0xffffffff;
            uStack_1d4 = WeaponUpgradeVerify::GetDamage(piStack_1fc,piStack_1d8,0);
            piStack_c0 = (int *)0xffffffff;
            puVar12 = (undefined4 *)func_0x00e91990(*piVar13,&uStack_1d4);
            if ((uint)piVar8[3] < 6) {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_c0 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar12 != (undefined4 *)0x0) {
              piStack_c0 = (int *)0xffffffff;
              iVar9 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar12);
              if (iVar9 == 0) goto LAB_00072d46;
            }
            piVar8[9] = (int)puVar12;
            if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1f0 + 0x60) == 0))
            {
              piStack_c0 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_c0 = (int *)0xffffffff;
            uVar4 = System.String::Concat(0,piVar8,0);
            piStack_c0 = (int *)0xffffffff;
            UnityEngine.Debug::Log(0,uVar4,0);
            piVar6 = piStack_1d8;
            piStack_c0 = (int *)0xffffffff;
            uVar4 = WeaponUpgrade::GetDamage(puStack_1dc,piStack_1d8,0);
            piStack_c0 = (int *)0xffffffff;
            param_1 = (int *)WeaponUpgradeVerify::GetDamage(param_1,piVar6,0);
            piStack_c0 = (int *)0xffffffff;
            uVar14 = func_0x00e919f4(*puStack_1ec);
            piStack_c0 = (int *)0xffffffff;
            iStack_270 = 0;
            VerifyData::_ctor(uVar14,piVar6,uVar4,param_1);
            unaff_r8 = piVar13;
            if (puStack_1f8 == (undefined4 *)0x0) break;
            piStack_c0 = (int *)0xffffffff;
            func_0x00e97d5c(&uStack_e0,0x16);
            piStack_c0 = (int *)0xffffffff;
            (*(code *)*puStack_dc)(uStack_e0,uVar14);
            piVar6 = (int *)((int)piVar6 + 1);
            piVar7 = piStack_1f4;
            piVar15 = piStack_1e0;
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    piStack_c0 = puVar12;
    func_0x00e899f0();
    piStack_c0 = (int *)0xffffffff;
    func_0x00e0bfa0();
    piStack_c0 = (int *)0xffffffff;
    func_0x00047c54(uStack_210);
    unaff_r8 = piVar15;
LAB_00072d80:
    piVar7 = unaff_r8;
    piStack_c0 = piVar13;
    func_0x00e899f0();
  }
  else {
    piVar6 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piStack_1d8 = piVar7;
    puVar12 = (undefined4 *)Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    piVar7 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    piStack_c0 = (int *)0xffffffff;
    WeaponVerify::_ctor(piVar7,puVar12,0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) {
LAB_00072d5e:
      piStack_c0 = piVar6;
      func_0x00e899f0();
      piVar15 = piVar17;
      piVar17 = piVar7;
      goto LAB_00072d64;
    }
    piStack_c0 = (int *)0xffffffff;
    piStack_1e0 = piVar17;
    uStack_190 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    uVar4 = func_0x00e91990(*piStack_228,&uStack_190);
    if (((*(byte *)(*piStack_1f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1f0 + 0x60) == 0)) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar6 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfa4,uVar4,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar9 == 1) {
        iVar9 = *puVar12;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    iVar9 = 0;
LAB_00071d12:
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_194 = Weapon::GetRange(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_194);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    piVar6 = (int *)0xffffffff;
    if ((undefined4 *)*piStack_1e0 != (undefined4 *)0x0) {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      if (iVar9 == 1) {
        iVar9 = *piStack_1e0;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    iVar9 = 0;
LAB_00071da2:
    piVar13[6] = iVar9;
    if (piVar7 == (int *)0x0) goto LAB_00072d38;
    iStack_198 = piVar7[2];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_198);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfac);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_19c = Weapon::GetDamageInit(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_19c);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1a0 = piVar7[3];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1a0);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_1a4 = Weapon::GetSplashDamageInit(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_1a4);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1a8 = piVar7[4];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1a8);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_1ac = Weapon::GetSplashDuration(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_1ac);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1b0 = piVar7[5];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1b0);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_1b4 = Weapon::GetBombRangeInit(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_1b4);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1b8 = piVar7[6];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1b8);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_1bc = Weapon::GetAttackFrenquencyInit(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_1bc);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1c0 = piVar7[7];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1c0);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    puVar12 = (undefined4 *)*puStack_1e8;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e87108(puVar12);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar12,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar9 != 1) goto LAB_00072d52;
      iVar9 = *puVar12;
    }
    piVar13[4] = iVar9;
    piVar6 = (int *)0xffffffff;
    param_1 = piVar13;
    piVar17 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_c0 = (int *)0xffffffff;
    uStack_1c4 = Weapon::GetSpeedDrag(*(int *)(iStack_d8 + 0x1c),0);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_1c4);
    if ((uint)piVar13[3] < 2) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar12;
    if ((uint)piVar13[3] < 3) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1e0 == (undefined4 *)0x0) {
      iVar9 = 0;
    }
    else {
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1e0);
      piVar6 = (int *)0xffffffff;
      if (iVar9 != 1) goto LAB_00072d46;
      iVar9 = *piStack_1e0;
    }
    piVar13[6] = iVar9;
    iStack_1c8 = piVar7[8];
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_1c8);
    if ((uint)piVar13[3] < 4) {
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_c0 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar12 != (undefined4 *)0x0) {
      piVar6 = (int *)0xffffffff;
      piStack_c0 = (int *)0xffffffff;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar12);
      if (iVar9 == 0) goto LAB_00072d52;
    }
    piVar6 = (int *)0xffffffff;
    piVar13[7] = (int)puVar12;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = System.String::Concat(0,piVar13,0);
    piStack_c0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar4,0);
    piVar15 = unaff_r8;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    unaff_r8 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piVar13 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetRange(*(int *)(iStack_d8 + 0x1c),0);
    uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    iVar9 = piVar7[2];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0,puVar12,uVar4,0,piVar6);
    if (piStack_1d8 == (int *)0x0) goto LAB_00072d80;
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,puVar12);
    param_1 = piVar13;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetDamageInit(*(int *)(iStack_d8 + 0x1c),0);
    iVar9 = piVar7[3];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0_00,piVar13,uVar4,1,piVar6);
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,piVar13);
    param_1 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetSplashDamageInit(*(int *)(iStack_d8 + 0x1c),0);
    iVar9 = piVar7[4];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0_01,piVar13,uVar4,2,piVar6);
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,piVar13);
    param_1 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetSplashDuration(*(int *)(iStack_d8 + 0x1c),0);
    iVar9 = piVar7[5];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0_02,piVar13,uVar4,3,piVar6);
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,piVar13);
    param_1 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetBombRangeInit(*(int *)(iStack_d8 + 0x1c),0);
    iVar9 = piVar7[6];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0_03,piVar13,uVar4,4,piVar6);
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,piVar13);
    param_1 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    puVar12 = (undefined4 *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_c0 = (int *)0xffffffff;
    piVar6 = (int *)Weapon::GetAttackFrenquencyInit(*(int *)(iStack_d8 + 0x1c),0);
    iVar9 = piVar7[7];
    unaff_d8 = CONCAT44(uVar14,iVar9);
    piStack_c0 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1ec);
    piStack_c0 = (int *)0xffffffff;
    uStack_26c = 0;
    iStack_270 = iVar9;
    VerifyData::_ctor(extraout_s0_04,piVar13,uVar4,5,piVar6);
    piStack_c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
    piStack_c0 = (int *)0xffffffff;
    (*(code *)*puStack_dc)(uStack_e0,piVar13);
    param_1 = piVar13;
    unaff_r8 = piVar7;
    if (*(int *)(iStack_d8 + 0x1c) == 0) goto LAB_00072d38;
    piVar17 = (int *)0xffffffff;
    piStack_c0 = (int *)0xffffffff;
    puVar12 = (undefined4 *)0x0;
    uVar4 = Weapon::get_GunID(*(int *)(iStack_d8 + 0x1c),0);
    if (*(int *)(iStack_d8 + 0x1c) != 0) {
      piStack_c0 = (int *)0xffffffff;
      uVar16 = Weapon::GetSpeedDrag(*(int *)(iStack_d8 + 0x1c),0);
      iVar9 = piVar7[8];
      unaff_d8 = CONCAT44(uVar14,iVar9);
      piStack_c0 = (int *)0xffffffff;
      uVar14 = func_0x00e919f4(*puStack_1ec);
      piStack_c0 = (int *)0xffffffff;
      uStack_26c = 0;
      iStack_270 = iVar9;
      VerifyData::_ctor(extraout_s0_05,uVar14,uVar4,6,uVar16);
      piVar7 = piStack_1d8;
      piStack_c0 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_e0,0x16,piStack_1d8);
      piStack_c0 = (int *)0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0,uVar14);
      piVar15 = piStack_1e0;
      goto LAB_0007291c;
    }
  }
  piStack_c0 = piVar17;
  iVar9 = func_0x00e899f0();
  uStack_274 = 0x72d8f;
  uStack_294 = unaff_d8;
  piStack_28c = piVar7;
  piStack_288 = piVar17;
  puStack_284 = puVar12;
  piStack_280 = piVar6;
  piStack_27c = piVar13;
  ppiStack_278 = &piStack_38;
  if (cRam0141c4cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar4;
    cRam0141c4cc = '\x01';
  }
  if (*(int *)(iVar9 + 0x158) == 0) goto LAB_00072f06;
  piVar6 = (int *)Timer::Ready(*(int *)(iVar9 + 0x158),0);
  if (piVar6 != (int *)0x1) {
    return piVar6;
  }
  iVar11 = TimeManager::GetInstance(0,0);
  if (iVar11 == 0) goto LAB_00072f06;
  uVar21 = TimeManager::get_NetworkTimeSynchronized(iVar11,0);
  iVar11 = (int)((ulonglong)uVar21 >> 0x20);
  if ((int *)uVar21 != (int *)0x1) {
    return (int *)uVar21;
  }
  iVar5 = *(int *)(iVar9 + 0x168);
  if (iVar5 != 0) {
    iVar11 = *(int *)(iVar9 + 0xc);
  }
  if (iVar5 == 0 || iVar11 == 0) goto LAB_00072f06;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  uVar14 = *(undefined4 *)(iVar5 + 0xc);
  uVar16 = *(undefined4 *)(iVar5 + 0x10);
  UnityEngine.Transform::get_position(auStack_2a0,iVar11,0);
  uVar21 = UnityEngine.Vector3::op_Inequality(0,uVar4,uVar14,uVar16);
  iVar11 = (int)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
    iVar5 = *(int *)(iVar9 + 0x168);
    if (iVar5 != 0) {
      iVar11 = *(int *)(iVar9 + 0xc);
    }
    if (iVar5 == 0 || iVar11 == 0) goto LAB_00072f06;
    fVar19 = *(float *)(iVar5 + 0x14);
    UnityEngine.Transform::get_eulerAngles(auStack_2ac,iVar11,0);
    if (fVar19 != fStack_2a8) goto LAB_00072e58;
  }
  else {
LAB_00072e58:
    if (*(int *)(iVar9 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_position(&uStack_2b8,*(int *)(iVar9 + 0xc),0);
    if (*(int *)(iVar9 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_eulerAngles(auStack_2c4,*(int *)(iVar9 + 0xc),0);
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    SendTransformStateRequest::_ctor(uVar4,uStack_2b8,uStack_2b4,uStack_2b0);
    if (*(int *)(iVar9 + 0x164) == 0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(int *)(iVar9 + 0x164),uVar4,0);
    if (*(int *)(iVar9 + 0xc) == 0) goto LAB_00072f06;
    iVar5 = *(int *)(iVar9 + 0x168);
    UnityEngine.Transform::get_position(&uStack_2d0,*(int *)(iVar9 + 0xc),0);
    iVar11 = extraout_r1_10;
    if (iVar5 != 0) {
      auVar22._0_8_ = uStack_2cc;
      *(undefined4 *)(iVar5 + 8) = uStack_2d0;
      *(undefined8 *)(iVar5 + 0xc) = uStack_2cc;
      iVar11 = *(int *)(iVar9 + 0xc);
    }
    if (iVar5 == 0 || iVar11 == 0) goto LAB_00072f06;
    iVar5 = *(int *)(iVar9 + 0x168);
    UnityEngine.Transform::get_eulerAngles(auStack_2dc,iVar11,0);
    if (iVar5 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar5 + 0x14) = uStack_2d8;
  }
  if (*(int *)(iVar9 + 0x158) != 0) {
    piVar6 = (int *)Timer::Do(*(int *)(iVar9 + 0x158),0);
    return piVar6;
  }
LAB_00072f06:
  uVar21 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
  iVar9 = (int)uVar21;
  if (cRam0141c4bc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    puVar10 = PTR_DAT_0127cd10;
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    cRam0141c4bc = '\x01';
  }
  if (*(int *)(iVar9 + 0x170) != 0) {
    piVar6 = (int *)Timer::Ready(*(int *)(iVar9 + 0x170),0);
    if (piVar6 != (int *)0x1) {
      return piVar6;
    }
    uVar21 = Player::InPlayingState(iVar9);
    puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
    if ((int *)uVar21 != (int *)0x1) {
      return (int *)uVar21;
    }
    if (*(int *)(iVar9 + 0x48) != 0) {
      uVar4 = PlayerSkill::GetSkill(*(int *)(iVar9 + 0x48),7);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar21 = GameApp::GetInstance(0,0);
      puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) {
        uVar21 = GameApp::GetGameWorld((int)uVar21,0);
        puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          uVar21 = GameWorld::get_TeamSkills((int)uVar21,0);
          puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 != 0) {
            uVar14 = *(undefined4 *)((int)uVar21 + 8);
            uVar21 = GameApp::GetInstance(0,0);
            puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 != 0) {
              uVar21 = GameApp::GetGameMode((int)uVar21,0);
              puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
              if ((int)uVar21 != 0) {
                uVar20 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                                        CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar14),2);
                uVar4 = (undefined4)uVar20;
                iVar11 = GameMode::IsVSMode((int)uVar21,0);
                if (iVar11 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar4 = VSMath::GetAutoRecoverInVS(0,uVar4,0);
                }
                RecoveHP(iVar9,uVar4);
                puVar10 = extraout_r1_11;
                if (*(int *)(iVar9 + 0x170) != 0) {
                  iVar9 = *(int *)(*(int *)(iVar9 + 0x170) + 8);
                  piVar6 = (int *)UnityEngine.Time::get_time(0,0);
                  if (iVar9 != 0) {
                    *(int **)(iVar9 + 8) = piVar6;
                    return piVar6;
                  }
                  iVar9 = func_0x00e899f0();
                  if (*(char *)(iVar9 + 0xc) != '\0') {
                    uVar4 = UnityEngine.Time::get_time(0,0);
                    iVar9 = *(int *)(iVar9 + 8);
                    if (iVar9 == 0) {
                      iVar9 = func_0x00e899f0();
                      if (*(int *)(iVar9 + 8) != 0) {
                        return *(int **)(*(int *)(iVar9 + 8) + 0xc);
                      }
                      iVar9 = func_0x00e899f0(0);
                      if (*(char *)(iVar9 + 0xc) == '\0') {
                        return (int *)0x0;
                      }
                      uVar14 = UnityEngine.Time::get_time(0,0);
                      uVar21 = auVar22._0_8_;
                      iVar9 = *(int *)(iVar9 + 8);
                      uVar4 = extraout_s0_06;
                      if (iVar9 != 0) {
                        uVar21 = CONCAT44(uVar14,uVar14);
                        uVar4 = *(undefined4 *)(iVar9 + 8);
                      }
                      uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s1_00,uVar4),2,0x20);
                      if (iVar9 != 0) {
                        piVar6 = *(int **)(iVar9 + 0xc);
                        if ((float)(int *)uVar21 < (float)*(int **)(iVar9 + 0xc)) {
                          piVar6 = (int *)uVar21;
                        }
                        return piVar6;
                      }
                      iVar9 = func_0x00e899f0(uVar14);
                      if (cRam0141dc80 == '\0') {
                        uVar4 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                        uVar4 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                        cRam0141dc80 = '\x01';
                      }
                      puVar2 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar9 + 0x10) = 1;
                      *(undefined1 *)(iVar9 + 0x11) = 1;
                      *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar9 + 0x18) = 1;
                      *(undefined1 *)(iVar9 + 0x19) = 1;
                      *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
                      puVar10 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar2;
                      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar10;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      piVar6 = (int *)(*pcRam014249f4)(iVar9);
                      return piVar6;
                    }
                    uVar21 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 8)),2,0x20)
                    ;
                    if (*(float *)(iVar9 + 0xc) < (float)uVar21) {
                      return (int *)0x1;
                    }
                  }
                  return (int *)0x0;
                }
              }
            }
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x00e899f0(0,puVar10);
  return piVar6;
}



// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c7ac

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float LocalPlayer::SendVerifyData(int param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  int iVar9;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  int extraout_r1_10;
  undefined *extraout_r1_11;
  undefined *puVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int *extraout_r3;
  int *extraout_r3_00;
  undefined4 *puVar11;
  int *piVar12;
  int *unaff_r6;
  int *piVar13;
  undefined4 uVar14;
  int *unaff_r8;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 unaff_d9;
  undefined1 auVar19 [16];
  longlong lVar20;
  undefined8 uVar21;
  undefined1 auStack_2ac [4];
  undefined4 uStack_2a8;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
  undefined1 auStack_294 [12];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined1 auStack_27c [4];
  float fStack_278;
  undefined1 auStack_270 [12];
  undefined8 uStack_264;
  int *piStack_25c;
  int *piStack_258;
  undefined4 *puStack_254;
  int *piStack_250;
  int *piStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined4 *puStack_204;
  int iStack_200;
  undefined4 *puStack_1fc;
  int *piStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 *puStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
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
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int *piStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_240;
  piVar12 = (int *)(uint)bRam0141c4c4;
  iStack_78 = _DAT_000716dc + 0x707e8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000716e0 | 1) + 0x707fc;
  iStack_a8 = param_1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar3;
  }
  auVar19 = (undefined1  [16])0x0;
  iStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  iStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  piVar17 = &iStack_e8;
  if (*(int *)(iStack_a8 + 0x160) != 0) {
    piStack_90 = (int *)0xffffffff;
    iVar4 = Timer::Ready(*(int *)(iStack_a8 + 0x160),0);
    if (iVar4 != 1) goto LAB_00072d0e;
    if (*(int *)(iStack_a8 + 0x160) != 0) {
      piStack_90 = (int *)0xffffffff;
      Timer::Do(*(int *)(iStack_a8 + 0x160),0);
      piStack_1d0 = (int *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
      }
      piStack_90 = (int *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        piStack_90 = (int *)0xffffffff;
        uVar3 = GameApp::get_UUID(iVar4,0);
        piStack_1c0 = (int *)PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        iVar4 = System.String::IsNullOrEmpty(0,uVar3,0);
        if (iVar4 != 0) goto LAB_00072d0e;
        puStack_1e8 = (undefined4 *)PTR_DAT_0127cbe0;
        piStack_90 = (int *)0xffffffff;
        piStack_a4 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puStack_1ec = (undefined4 *)PTR_DAT_0127cba8;
        piStack_90 = (int *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(piStack_a4,*(undefined4 *)PTR_DAT_0127cba8);
        piStack_1c4 = (int *)PTR_DAT_0127cb44;
        puStack_1c8 = (undefined4 *)PTR_DAT_0127c988;
        piStack_1b4 = (int *)PTR_DAT_0127cb78;
        puStack_1ac = (undefined4 *)PTR_DAT_0127cad0;
        piStack_1cc = (int *)PTR_DAT_0127cae4;
        puStack_1b8 = (undefined4 *)PTR_DAT_0127c370;
        piStack_1dc = (int *)PTR_DAT_0127cf9c;
        puStack_1fc = (undefined4 *)PTR_DAT_0127ca30;
        piStack_1b0 = (int *)PTR_DAT_0127c93c;
        puStack_204 = (undefined4 *)PTR_DAT_0127ca3c;
        puStack_20c = (undefined4 *)PTR_DAT_0127cc9c;
        piStack_1e4 = (int *)PTR_DAT_0127c378;
        puStack_1bc = (undefined4 *)PTR_DAT_0127cd20;
        puStack_1f0 = (undefined4 *)PTR_DAT_0127caf8;
        puStack_1f4 = (undefined4 *)PTR_DAT_0127c314;
        puStack_1d8 = (undefined4 *)PTR_DAT_0127cc8c;
        puStack_210 = (undefined4 *)PTR_DAT_0127c984;
        piStack_214 = (int *)PTR_DAT_0127cfa0;
        piStack_1f8 = (int *)PTR_DAT_0127c318;
        uStack_1e0 = 0;
        iStack_9c = 0;
        piVar13 = (int *)PTR_DAT_0127c93c;
        unaff_r8 = (int *)PTR_DAT_0127c378;
        while( true ) {
          piVar12 = piStack_1c4;
          iVar4 = *piStack_1c4;
          uStack_a0 = 0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar12;
          }
          piVar12 = piStack_a4;
          unaff_r6 = piVar13;
          piVar17 = &iStack_e8;
          if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= iStack_9c) break;
          piVar12 = (int *)0x0;
          if (*(int *)(iStack_a8 + 0x28) == 0) goto LAB_00072d38;
          piStack_90 = (int *)0xffffffff;
          iVar4 = UserState::GetArmor(*(int *)(iStack_a8 + 0x28),iStack_9c,0);
          unaff_r6 = (int *)0x0;
          if (iVar4 == 0) goto LAB_00072d38;
          piStack_90 = (int *)0xffffffff;
          iVar5 = Armor::GetSkills(iVar4,0);
          piStack_90 = (int *)0xffffffff;
          piVar12 = (int *)Armor::GetArmorType(iVar4,0);
          piStack_90 = (int *)0xffffffff;
          iStack_1d4 = iVar4;
          unaff_r6 = (int *)Armor::GetArmorID(iVar4,0);
          piStack_90 = (int *)0xffffffff;
          iStack_200 = func_0x00e919f4(*puStack_1c8);
          piStack_90 = (int *)0xffffffff;
          ArmorVerify::_ctor(iStack_200,piVar12,unaff_r6,0);
          if (iVar5 == 0) goto LAB_00072d38;
          piStack_90 = (int *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_108,iVar5,*piStack_1b4);
          iStack_e8 = iStack_108;
          uStack_e4 = uStack_104;
          uStack_e0 = uStack_100;
          uStack_dc = uStack_fc;
          while( true ) {
            piStack_90 = (int *)0x51;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&iStack_e8,*puStack_1ac);
            piVar13 = piStack_1b0;
            unaff_r8 = piStack_1e4;
            if (iVar4 != 1) break;
            piStack_90 = (int *)0x52;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&iStack_e8,*piStack_1cc);
            if (iVar4 == 0) {
              piStack_90 = (int *)0x1;
              func_0x00e899f0();
              iVar4 = extraout_r2;
            }
            if ((0x1b < *(uint *)(iVar4 + 8)) ||
               ((1 << (*(uint *)(iVar4 + 8) & 0xff) & 0xc000038U) == 0)) {
              piStack_1a8 = (int *)*puStack_1b8;
              piStack_90 = (int *)0x2;
              iStack_208 = iVar4;
              func_0x00e87108(piStack_1a8);
              piStack_90 = (int *)0x3;
              piVar12 = (int *)func_0x00e860a0(piStack_1a8,10);
              if (piVar12 == (int *)0x0) {
                piStack_90 = (int *)0x4;
                func_0x00e899f0();
                piVar12 = extraout_r1;
              }
              piStack_1a8 = piVar12;
              if (piVar12[3] == 0) {
                piStack_90 = (int *)0x5;
                func_0x00e89b48();
                piStack_90 = (int *)0x6;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1dc == (undefined4 *)0x0) {
                lVar20 = ZEXT48(piStack_1a8) << 0x20;
              }
              else {
                piStack_90 = (int *)0x7;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),
                                        *(undefined4 *)*piStack_1dc);
                if (iVar4 == 1) {
                  lVar20 = CONCAT44(piStack_1a8,*piStack_1dc);
                }
                else {
                  piStack_90 = (int *)0x8;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x9;
                  lVar20 = func_0x00047c54();
                }
              }
              piStack_1a8 = (int *)((ulonglong)lVar20 >> 0x20);
              piStack_1a8[4] = (int)lVar20;
              piStack_90 = (int *)0xa;
              uStack_10c = Armor::GetArmorType(iStack_1d4,0);
              piStack_90 = (int *)0xb;
              iVar4 = func_0x00e91990(*puStack_1fc,&uStack_10c);
              if (iVar4 == 0) {
                piStack_90 = (int *)0xc;
                func_0x00e899f0();
              }
              piStack_90 = (int *)0xd;
              func_0x00e97d5c(&uStack_d8,3);
              piStack_90 = (int *)0xe;
              puStack_218 = (undefined4 *)(*(code *)*puStack_d4)(uStack_d8);
              if ((uint)piStack_1a8[3] < 2) {
                piStack_90 = (int *)0xf;
                func_0x00e89b48();
                piStack_90 = (int *)0x10;
                func_0x00e89944();
              }
              puVar11 = puStack_218;
              if (puStack_218 != (undefined4 *)0x0) {
                piStack_90 = (int *)0x11;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
                puVar11 = puStack_218;
                if (iVar4 == 0) {
                  piStack_90 = (int *)0x12;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x13;
                  func_0x00047c54();
                  puVar11 = extraout_r1_00;
                }
              }
              piStack_1a8[5] = (int)puVar11;
              if ((uint)piStack_1a8[3] < 3) {
                piStack_90 = (int *)0x14;
                func_0x00e89b48();
                piStack_90 = (int *)0x15;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
                lVar20 = ZEXT48(piStack_1a8) << 0x20;
              }
              else {
                piStack_90 = (int *)0x16;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),
                                        *(undefined4 *)*piStack_1b0);
                if (iVar4 == 1) {
                  lVar20 = CONCAT44(piStack_1a8,*piStack_1b0);
                }
                else {
                  piStack_90 = (int *)0x17;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x18;
                  lVar20 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar20 >> 0x20) + 0x18) = (int)lVar20;
              piStack_90 = (int *)0x19;
              auStack_110[0] = Armor::GetArmorID(iStack_1d4,0);
              piStack_90 = (int *)0x1a;
              puStack_218 = (undefined4 *)func_0x00e91990(*puStack_204,auStack_110);
              if ((uint)piStack_1a8[3] < 4) {
                piStack_90 = (int *)0x1b;
                func_0x00e89b48();
                piStack_90 = (int *)0x1c;
                func_0x00e89944();
              }
              puVar11 = puStack_218;
              if (puStack_218 != (undefined4 *)0x0) {
                piStack_90 = (int *)0x1d;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
                puVar11 = puStack_218;
                if (iVar4 == 0) {
                  piStack_90 = (int *)0x1e;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x1f;
                  func_0x00047c54();
                  puVar11 = extraout_r1_01;
                }
              }
              piStack_1a8[7] = (int)puVar11;
              if ((uint)piStack_1a8[3] < 5) {
                piStack_90 = (int *)0x20;
                func_0x00e89b48();
                piStack_90 = (int *)0x21;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
                lVar20 = ZEXT48(piStack_1a8) << 0x20;
              }
              else {
                piStack_90 = (int *)0x22;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),
                                        *(undefined4 *)*piStack_1b0);
                if (iVar4 == 1) {
                  lVar20 = CONCAT44(piStack_1a8,*piStack_1b0);
                }
                else {
                  piStack_90 = (int *)0x23;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x24;
                  lVar20 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar20 >> 0x20) + 0x20) = (int)lVar20;
              uStack_114 = *(undefined4 *)(iStack_208 + 8);
              piStack_90 = (int *)0x25;
              iVar4 = func_0x00e91990(*puStack_20c,&uStack_114);
              if (iVar4 == 0) {
                piStack_90 = (int *)0x26;
                func_0x00e899f0();
              }
              piStack_90 = (int *)0x27;
              func_0x00e97d5c(&uStack_d0,3);
              piStack_90 = (int *)0x28;
              puStack_218 = (undefined4 *)(*(code *)*puStack_cc)(uStack_d0);
              if ((uint)piStack_1a8[3] < 6) {
                piStack_90 = (int *)0x29;
                func_0x00e89b48();
                piStack_90 = (int *)0x2a;
                func_0x00e89944();
              }
              puVar11 = puStack_218;
              if (puStack_218 != (undefined4 *)0x0) {
                piStack_90 = (int *)0x2b;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
                puVar11 = puStack_218;
                if (iVar4 == 0) {
                  piStack_90 = (int *)0x2c;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x2d;
                  func_0x00047c54();
                  puVar11 = extraout_r1_02;
                }
              }
              piStack_1a8[9] = (int)puVar11;
              if ((uint)piStack_1a8[3] < 7) {
                piStack_90 = (int *)0x2e;
                func_0x00e89b48();
                piStack_90 = (int *)0x2f;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
                lVar20 = ZEXT48(piStack_1a8) << 0x20;
              }
              else {
                piStack_90 = (int *)0x30;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),
                                        *(undefined4 *)*piStack_1b0);
                if (iVar4 == 1) {
                  lVar20 = CONCAT44(piStack_1a8,*piStack_1b0);
                }
                else {
                  piStack_90 = (int *)0x31;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x32;
                  lVar20 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar20 >> 0x20) + 0x28) = (int)lVar20;
              uStack_118 = *(undefined4 *)(iStack_208 + 0xc);
              piStack_90 = (int *)0x33;
              puStack_218 = (undefined4 *)func_0x00e91990(*piStack_1e4,&uStack_118);
              if ((uint)piStack_1a8[3] < 8) {
                piStack_90 = (int *)0x34;
                func_0x00e89b48();
                piStack_90 = (int *)0x35;
                func_0x00e89944();
              }
              puVar11 = puStack_218;
              if (puStack_218 != (undefined4 *)0x0) {
                piStack_90 = (int *)0x36;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
                puVar11 = puStack_218;
                if (iVar4 == 0) {
                  piStack_90 = (int *)0x37;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x38;
                  func_0x00047c54();
                  puVar11 = extraout_r1_03;
                }
              }
              piStack_1a8[0xb] = (int)puVar11;
              if ((uint)piStack_1a8[3] < 9) {
                piStack_90 = (int *)0x39;
                func_0x00e89b48();
                piStack_90 = (int *)0x3a;
                func_0x00e89944();
              }
              if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
                lVar20 = ZEXT48(piStack_1b0) << 0x20;
              }
              else {
                piStack_90 = (int *)0x3b;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),
                                        *(undefined4 *)*piStack_1b0);
                if (iVar4 == 1) {
                  lVar20 = CONCAT44(piStack_1b0,*piStack_1b0);
                }
                else {
                  piStack_90 = (int *)0x3c;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x3d;
                  lVar20 = func_0x00047c54();
                }
              }
              piStack_1b0 = (int *)((ulonglong)lVar20 >> 0x20);
              piStack_1a8[0xc] = (int)lVar20;
              iVar4 = iStack_200;
              if (iStack_200 == 0) {
                piStack_90 = (int *)0x3e;
                func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              piStack_90 = (int *)0x3f;
              uStack_11c = ArmorVerify::GetSkill(iVar4,*(undefined4 *)(iStack_208 + 8),0);
              piStack_90 = (int *)0x40;
              puStack_218 = (undefined4 *)func_0x00e91990(uStack_11c,*piStack_1e4,&uStack_11c);
              if ((uint)piStack_1a8[3] < 10) {
                piStack_90 = (int *)0x41;
                func_0x00e89b48();
                piStack_90 = (int *)0x42;
                func_0x00e89944();
              }
              puVar11 = puStack_218;
              if (puStack_218 != (undefined4 *)0x0) {
                piStack_90 = (int *)0x43;
                iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
                puVar11 = puStack_218;
                if (iVar4 == 0) {
                  piStack_90 = (int *)0x44;
                  func_0x00e89c8c();
                  piStack_90 = (int *)0x45;
                  func_0x00047c54();
                  puVar11 = extraout_r1_04;
                }
              }
              piStack_1a8[0xd] = (int)puVar11;
              if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_1c0 + 0x60) == 0)) {
                piStack_90 = (int *)0x46;
                func_0x00e97f1c();
              }
              piStack_90 = (int *)0x47;
              uVar3 = System.String::Concat(0,piStack_1a8,0);
              piStack_90 = (int *)0x48;
              UnityEngine.Debug::Log(0,uVar3,0);
              piStack_90 = (int *)0x49;
              puStack_218 = (undefined4 *)Armor::GetArmorType(iStack_1d4,0);
              piStack_90 = (int *)0x4a;
              iStack_21c = Armor::GetArmorID(iStack_1d4,0);
              iVar4 = *(int *)(iStack_208 + 0xc);
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar4);
              iStack_208 = *(int *)(iStack_208 + 8);
              piStack_90 = (int *)0x4b;
              uStack_220 = ArmorVerify::GetSkill(iStack_200,iStack_208,0);
              piStack_90 = (int *)0x4c;
              piStack_1a8 = (int *)func_0x00e919f4(*puStack_1bc);
              piStack_90 = (int *)0x4d;
              uStack_238 = 0;
              uStack_23c = uStack_220;
              iStack_240 = iVar4;
              VerifyData::_ctor(uStack_220,piStack_1a8,puStack_218,iStack_21c,iStack_208);
              if (piStack_a4 == (int *)0x0) {
                piStack_90 = (int *)0x4e;
                func_0x00e899f0();
              }
              piStack_90 = (int *)0x4f;
              func_0x00e97d5c(&uStack_c8,0x16,piStack_a4);
              piStack_90 = (int *)0x50;
              (*(code *)*puStack_c4)(uStack_c8,piStack_1a8);
            }
          }
          uStack_12c = CONCAT44(uStack_e4,iStack_e8);
          auVar19._8_4_ = uStack_e0;
          auVar19._0_8_ = uStack_12c;
          auVar19._12_4_ = uStack_dc;
          uStack_124 = auVar19._8_8_;
          piStack_90 = (int *)0xffffffff;
          iVar4 = func_0x00e91990(*puStack_1f0);
          piVar12 = &iStack_108;
          unaff_r6 = piVar13;
          piVar17 = &iStack_e8;
          if (iVar4 == 0) goto LAB_00072d38;
          piStack_90 = (int *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*puStack_1f4);
          piStack_90 = (int *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iStack_9c = iStack_9c + 1;
        }
        piStack_90 = (int *)0xffffffff;
        uVar3 = func_0x00e919f4(*puStack_1d8);
        piStack_90 = (int *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(uVar3,piVar12,0);
        if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piStack_90 = (int *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          piStack_90 = (int *)0xffffffff;
          iVar4 = GameApp::GetNetworkManager(iVar4,0);
          piVar17 = piVar13;
          if (iVar4 != 0) {
            piStack_90 = (int *)0xffffffff;
            NetworkManager::SendRequest(iVar4,uVar3,0);
            piStack_90 = (int *)0xffffffff;
            piStack_98 = (int *)func_0x00e919f4(*puStack_1e8);
            piStack_90 = (int *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(piStack_98,*puStack_1ec);
            if (*(int *)(iStack_a8 + 0x28) != 0) {
              piStack_90 = (int *)0xffffffff;
              iVar4 = UserState::ArmorInOneCollection(*(int *)(iStack_a8 + 0x28),0);
              if (iVar4 != 1) goto LAB_00071b86;
              if (*(int *)(iStack_a8 + 0x28) != 0) {
                piStack_90 = (int *)0xffffffff;
                iVar4 = UserState::GetArmor(*(int *)(iStack_a8 + 0x28),0,0);
                unaff_r6 = &iStack_f8;
                if (iVar4 != 0) {
                  piStack_90 = (int *)0xffffffff;
                  uVar3 = Armor::GetArmorGroupID(iVar4,0);
                  if (*(int *)(iStack_a8 + 0x28) != 0) {
                    piStack_90 = (int *)0xffffffff;
                    iVar4 = UserState::GetArmorRewards(*(int *)(iStack_a8 + 0x28),0);
                    if (iVar4 != 0) {
                      piStack_90 = (int *)0xffffffff;
                      func_0x00e97d5c(&uStack_b0,0x1f);
                      piStack_90 = (int *)0xffffffff;
                      iVar4 = (*(code *)*puStack_ac)(uStack_b0,uVar3);
                      piVar12 = (int *)0x0;
                      if (iVar4 != 0) {
                        piStack_90 = (int *)0xffffffff;
                        iVar5 = ArmorRewards::GetSkills(iVar4,0);
                        piStack_90 = (int *)0xffffffff;
                        iStack_1d4 = iVar4;
                        piVar12 = (int *)ArmorRewards::GetArmorRewardsID(iVar4,0);
                        piStack_90 = (int *)0xffffffff;
                        iStack_208 = func_0x00e919f4(*puStack_210);
                        piStack_90 = (int *)0xffffffff;
                        ArmorRewardsVerify::_ctor(iStack_208,piVar12,0);
                        if (iVar5 != 0) {
                          piStack_90 = (int *)0xffffffff;
                          piStack_1b0 = piVar13;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&iStack_13c,iVar5,*piStack_1b4);
                          iStack_f8 = iStack_13c;
                          uStack_f4 = uStack_138;
                          uStack_f0 = uStack_134;
                          uStack_ec = uStack_130;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  piStack_90 = (int *)0x93;
  iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                    (&iStack_f8,*puStack_1ac);
  piVar13 = piStack_1b0;
  unaff_r8 = piStack_1e4;
  if (iVar4 == 1) {
    piStack_90 = (int *)0x94;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&iStack_f8,*piStack_1cc);
    if (iVar4 == 0) {
      piStack_90 = (int *)0x53;
      func_0x00e899f0();
      iVar4 = extraout_r2_01;
    }
    if ((0x1b < *(uint *)(iVar4 + 8)) || ((1 << (*(uint *)(iVar4 + 8) & 0xff) & 0xc000038U) == 0)) {
      piStack_1a8 = (int *)*puStack_1b8;
      piStack_90 = (int *)0x54;
      iStack_200 = iVar4;
      func_0x00e87108(piStack_1a8);
      piStack_90 = (int *)0x55;
      piVar12 = (int *)func_0x00e860a0(piStack_1a8,8);
      if (piVar12 == (int *)0x0) {
        piStack_90 = (int *)0x56;
        func_0x00e899f0();
        piVar12 = extraout_r1_05;
      }
      piStack_1a8 = piVar12;
      if (piVar12[3] == 0) {
        piStack_90 = (int *)0x57;
        func_0x00e89b48();
        piStack_90 = (int *)0x58;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_214 == (undefined4 *)0x0) {
        iVar4 = 0;
LAB_00071566:
        uVar21 = CONCAT44(iStack_1d4,iVar4);
      }
      else {
        piStack_90 = (int *)0x59;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*(undefined4 *)*piStack_214);
        if (iVar4 == 1) {
          iVar4 = *piStack_214;
          goto LAB_00071566;
        }
        piStack_90 = (int *)0x5a;
        func_0x00e89c8c();
        piStack_90 = (int *)0x5b;
        uVar21 = func_0x00047c54();
        piStack_1a8 = extraout_r2_02;
      }
      iStack_1d4 = (int)((ulonglong)uVar21 >> 0x20);
      piStack_1a8[4] = (int)uVar21;
      piStack_90 = (int *)0x5c;
      uStack_140 = ArmorRewards::GetArmorRewardsID(iStack_1d4,0);
      piStack_90 = (int *)0x5d;
      puStack_218 = (undefined4 *)func_0x00e91990(*piStack_1f8,&uStack_140);
      if ((uint)piStack_1a8[3] < 2) {
        piStack_90 = (int *)0x5e;
        func_0x00e89b48();
        piStack_90 = (int *)0x5f;
        func_0x00e89944();
      }
      puVar11 = puStack_218;
      if (puStack_218 != (undefined4 *)0x0) {
        piStack_90 = (int *)0x60;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
        puVar11 = puStack_218;
        if (iVar4 == 0) {
          piStack_90 = (int *)0x61;
          func_0x00e89c8c();
          piStack_90 = (int *)0x62;
          func_0x00047c54();
          puVar11 = extraout_r1_06;
        }
      }
      piStack_1a8[5] = (int)puVar11;
      if ((uint)piStack_1a8[3] < 3) {
        piStack_90 = (int *)0x63;
        func_0x00e89b48();
        piStack_90 = (int *)0x64;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
        iVar4 = 0;
LAB_00071602:
        uVar21 = CONCAT44(iStack_200,iVar4);
      }
      else {
        piStack_90 = (int *)0x65;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*(undefined4 *)*piStack_1b0);
        if (iVar4 == 1) {
          iVar4 = *piStack_1b0;
          goto LAB_00071602;
        }
        piStack_90 = (int *)0x66;
        func_0x00e89c8c();
        piStack_90 = (int *)0x67;
        uVar21 = func_0x00047c54();
        piStack_1a8 = extraout_r2_03;
      }
      piStack_1a8[6] = (int)uVar21;
      uStack_144 = *(undefined4 *)((int)((ulonglong)uVar21 >> 0x20) + 8);
      piStack_90 = (int *)0x68;
      iVar4 = func_0x00e91990(*puStack_20c,&uStack_144);
      if (iVar4 == 0) {
        piStack_90 = (int *)0x69;
        func_0x00e899f0();
      }
      piStack_90 = (int *)0x6a;
      func_0x00e97d5c(&uStack_c0,3);
      piStack_90 = (int *)0x6b;
      puStack_218 = (undefined4 *)(*(code *)*puStack_bc)(uStack_c0);
      if ((uint)piStack_1a8[3] < 4) {
        piStack_90 = (int *)0x6c;
        func_0x00e89b48();
        piStack_90 = (int *)0x6d;
        func_0x00e89944();
      }
      puVar11 = puStack_218;
      if (puStack_218 != (undefined4 *)0x0) {
        piStack_90 = (int *)0x6e;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
        puVar11 = puStack_218;
        if (iVar4 == 0) {
          piStack_90 = (int *)0x6f;
          func_0x00e89c8c();
          piStack_90 = (int *)0x70;
          func_0x00047c54();
          puVar11 = extraout_r1_07;
        }
      }
      piStack_1a8[7] = (int)puVar11;
      if ((uint)piStack_1a8[3] < 5) {
        piStack_90 = (int *)0x71;
        func_0x00e89b48();
        piStack_90 = (int *)0x72;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
        iVar4 = 0;
LAB_000716e6:
        uVar21 = CONCAT44(piStack_1e4,iVar4);
        piVar12 = piStack_1a8;
      }
      else {
        piStack_90 = (int *)0x73;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*(undefined4 *)*piStack_1b0);
        if (iVar4 == 1) {
          iVar4 = *piStack_1b0;
          goto LAB_000716e6;
        }
        piStack_90 = (int *)0x74;
        func_0x00e89c8c();
        piStack_90 = (int *)0x75;
        uVar21 = func_0x00047c54();
        iStack_200 = extraout_r2_04;
        piVar12 = extraout_r3;
      }
      piStack_1e4 = (int *)((ulonglong)uVar21 >> 0x20);
      piVar12[8] = (int)uVar21;
      uStack_148 = *(undefined4 *)(iStack_200 + 0xc);
      piStack_90 = (int *)0x76;
      puStack_218 = (undefined4 *)func_0x00e91990(*piStack_1e4,&uStack_148);
      if ((uint)piStack_1a8[3] < 6) {
        piStack_90 = (int *)0x77;
        func_0x00e89b48();
        piStack_90 = (int *)0x78;
        func_0x00e89944();
      }
      puVar11 = puStack_218;
      if (puStack_218 != (undefined4 *)0x0) {
        piStack_90 = (int *)0x79;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
        puVar11 = puStack_218;
        if (iVar4 == 0) {
          piStack_90 = (int *)0x7a;
          func_0x00e89c8c();
          piStack_90 = (int *)0x7b;
          func_0x00047c54();
          puVar11 = extraout_r1_08;
        }
      }
      piStack_1a8[9] = (int)puVar11;
      if ((uint)piStack_1a8[3] < 7) {
        piStack_90 = (int *)0x7c;
        func_0x00e89b48();
        piStack_90 = (int *)0x7d;
        func_0x00e89944();
      }
      if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
        iVar4 = 0;
LAB_00071778:
        uVar21 = CONCAT44(piStack_1b0,iVar4);
        iVar4 = iStack_208;
      }
      else {
        piStack_90 = (int *)0x7e;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*(undefined4 *)*piStack_1b0);
        if (iVar4 == 1) {
          iVar4 = *piStack_1b0;
          goto LAB_00071778;
        }
        piStack_90 = (int *)0x7f;
        func_0x00e89c8c();
        piStack_90 = (int *)0x80;
        uVar21 = func_0x00047c54();
        iVar4 = extraout_r2_06;
        piStack_1a8 = extraout_r3_00;
      }
      piStack_1b0 = (int *)((ulonglong)uVar21 >> 0x20);
      piStack_1a8[10] = (int)uVar21;
      if (iVar4 == 0) {
        piStack_90 = (int *)0x81;
        func_0x00e899f0();
        iVar4 = extraout_r2_05;
      }
      piStack_90 = (int *)0x82;
      iStack_208 = iVar4;
      uStack_14c = ArmorRewardsVerify::GetSkill(iVar4,*(undefined4 *)(iStack_200 + 8),0);
      piStack_90 = (int *)0x83;
      puStack_218 = (undefined4 *)func_0x00e91990(uStack_14c,*piStack_1e4,&uStack_14c);
      if ((uint)piStack_1a8[3] < 8) {
        piStack_90 = (int *)0x84;
        func_0x00e89b48();
        piStack_90 = (int *)0x85;
        func_0x00e89944();
      }
      puVar11 = puStack_218;
      if (puStack_218 != (undefined4 *)0x0) {
        piStack_90 = (int *)0x86;
        iVar4 = func_0x00e87760(*(undefined4 *)(*piStack_1a8 + 0x18),*puStack_218);
        puVar11 = puStack_218;
        if (iVar4 == 0) {
          piStack_90 = (int *)0x87;
          func_0x00e89c8c();
          piStack_90 = (int *)0x88;
          func_0x00047c54();
          puVar11 = extraout_r1_09;
        }
      }
      piStack_1a8[0xb] = (int)puVar11;
      if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c0 + 0x60) == 0)) {
        piStack_90 = (int *)0x89;
        func_0x00e97f1c();
      }
      piStack_90 = (int *)0x8a;
      uVar3 = System.String::Concat(0,piStack_1a8,0);
      piStack_90 = (int *)0x8b;
      UnityEngine.Debug::Log(0,uVar3,0);
      piStack_90 = (int *)0x8c;
      puStack_218 = (undefined4 *)ArmorRewards::GetArmorRewardsID(iStack_1d4,0);
      uVar3 = *(undefined4 *)(iStack_200 + 0xc);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
      iStack_200 = *(int *)(iStack_200 + 8);
      piStack_90 = (int *)0x8d;
      iStack_21c = ArmorRewardsVerify::GetSkill(iStack_208,iStack_200,0);
      piStack_90 = (int *)0x8e;
      piStack_1a8 = (int *)func_0x00e919f4(*puStack_1bc);
      piStack_90 = (int *)0x8f;
      uStack_23c = 0;
      iStack_240 = iStack_21c;
      VerifyData::_ctor(iStack_21c,piStack_1a8,puStack_218,iStack_200,uVar3);
      if (piStack_98 == (int *)0x0) {
        piStack_90 = (int *)0x90;
        func_0x00e899f0();
      }
      piStack_90 = (int *)0x91;
      func_0x00e97d5c(&uStack_b8,0x16,piStack_98);
      piStack_90 = (int *)0x92;
      (*(code *)*puStack_b4)(uStack_b8,piStack_1a8);
    }
    goto LAB_000716c4;
  }
  puVar11 = (undefined4 *)0x394;
  uStack_15c = CONCAT44(uStack_f4,iStack_f8);
  auVar19._8_4_ = uStack_f0;
  auVar19._0_8_ = uStack_15c;
  auVar19._12_4_ = uStack_ec;
  piVar12 = (int *)0xffffffff;
  uStack_154 = auVar19._8_8_;
  piStack_90 = (int *)0xffffffff;
  iVar4 = func_0x00e91990(*puStack_1f0);
  piVar17 = unaff_r8;
  piVar6 = piVar13;
  if (iVar4 == 0) goto LAB_00072d5e;
  piStack_90 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_b0,0,*puStack_1f4);
  piStack_90 = (int *)0xffffffff;
  (*(code *)*puStack_ac)(uStack_b0);
  piVar17 = piVar13;
LAB_00071b86:
  piVar12 = piStack_98;
  piVar13 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  puVar11 = (undefined4 *)func_0x00e919f4(*puStack_1d8);
  piStack_90 = (int *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor(puVar11,piVar12,0);
  if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_90 = (int *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  unaff_r6 = piVar13;
  if (iVar4 == 0) goto LAB_00072d38;
  piVar12 = (int *)0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar4 = GameApp::GetNetworkManager(iVar4,0);
  piVar6 = piVar17;
  piStack_1b0 = piVar17;
  if (iVar4 == 0) goto LAB_00072d5e;
  piStack_90 = (int *)0xffffffff;
  NetworkManager::SendRequest(iVar4,puVar11,0);
  piStack_90 = (int *)0xffffffff;
  piVar6 = (int *)func_0x00e919f4(*puStack_1e8);
  piStack_90 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(piVar6,*puStack_1ec);
  piVar15 = piVar17;
  if (*(int *)(iStack_a8 + 0x1c) == 0) {
LAB_0007291c:
    piVar13 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)func_0x00e919f4(*puStack_1d8);
    piStack_90 = (int *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor(piVar12,piVar6,0);
    if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    unaff_r6 = piVar13;
    unaff_r8 = piVar15;
    if (iVar4 == 0) {
LAB_00072d38:
      piStack_90 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar6 = piVar17;
LAB_00072d46:
      piVar13 = unaff_r6;
      puVar11 = (undefined4 *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      func_0x00e89c8c();
      piStack_90 = (int *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      piStack_90 = piVar12;
      func_0x00e89c8c();
      piStack_90 = piVar12;
      func_0x00047c54();
      piVar17 = unaff_r8;
      goto LAB_00072d5e;
    }
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetNetworkManager(iVar4,0);
    if (iVar4 != 0) {
      piStack_90 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar4,piVar12,0);
      piStack_90 = (int *)0xffffffff;
      puStack_1c8 = (undefined4 *)func_0x00e919f4(*puStack_1e8);
      piStack_90 = (int *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(puStack_1c8,*puStack_1ec);
      piStack_90 = (int *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puVar11 = (undefined4 *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar4 = GameApp::GetUserState(iVar4,0);
        piVar6 = piStack_1c4;
        piVar13 = piStack_1f8;
        if (iVar4 == 0) goto LAB_00072d64;
        puStack_1ac = *(undefined4 **)(iVar4 + 0x5c);
        if (puStack_1ac == (undefined4 *)0x0) {
LAB_00072cb4:
          piStack_90 = (int *)0xffffffff;
          piVar12 = (int *)func_0x00e919f4(*puStack_1d8);
          piStack_90 = (int *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor(piVar12,puStack_1c8,0);
          if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piStack_90 = (int *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          unaff_r6 = piVar13;
          unaff_r8 = piVar15;
          if (iVar4 != 0) {
            puVar11 = (undefined4 *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar4 = GameApp::GetNetworkManager(iVar4,0);
            if (iVar4 != 0) {
              piStack_90 = (int *)0xffffffff;
              NetworkManager::SendRequest(iVar4,piVar12,0);
LAB_00072d0e:
              fVar8 = (float)func_0x00e0bfa4(auStack_94);
              return fVar8;
            }
            goto LAB_00072d64;
          }
        }
        else {
          piVar17 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          piStack_1cc = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          piStack_90 = (int *)0xffffffff;
          WeaponUpgradeVerify::_ctor(piStack_1cc,0);
          piVar12 = (int *)0x0;
          piStack_1b4 = (int *)PTR_DAT_0127cfc4;
          while( true ) {
            iVar4 = *piVar6;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar6;
            }
            if (*(int *)(*(int *)(iVar4 + 0x50) + 0x84) <= (int)piVar12) goto LAB_00072cb4;
            uVar3 = *puStack_1b8;
            piStack_90 = (int *)0xffffffff;
            piStack_1a8 = piVar12;
            func_0x00e87108(uVar3);
            piStack_90 = (int *)0xffffffff;
            piVar7 = (int *)func_0x00e860a0(uVar3,6);
            unaff_r6 = piVar13;
            unaff_r8 = piVar15;
            if (piVar7 == (int *)0x0) break;
            if (piVar7[3] == 0) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar6 = piVar17;
            if ((undefined4 *)*piStack_1b4 == (undefined4 *)0x0) {
              iVar4 = 0;
            }
            else {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*(undefined4 *)*piStack_1b4);
              if (iVar4 != 1) goto LAB_00072d46;
              iVar4 = *piStack_1b4;
            }
            piVar7[4] = iVar4;
            piStack_19c = piStack_1a8;
            piStack_90 = (int *)0xffffffff;
            unaff_r8 = (int *)func_0x00e91990(*piVar13,&piStack_19c);
            if ((uint)piVar7[3] < 2) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            piVar12 = piVar13;
            if (unaff_r8 != (int *)0x0) {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*unaff_r8);
              if (iVar4 == 0) goto LAB_00072d46;
            }
            piVar7[5] = (int)unaff_r8;
            if ((uint)piVar7[3] < 3) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = piVar15;
            if ((undefined4 *)*piVar15 == (undefined4 *)0x0) {
              iVar4 = 0;
            }
            else {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*(undefined4 *)*piVar15);
              if (iVar4 != 1) goto LAB_00072d46;
              iVar4 = *piVar15;
            }
            piVar7[6] = iVar4;
            piStack_90 = (int *)0xffffffff;
            uStack_1a0 = WeaponUpgrade::GetDamage(puStack_1ac,piStack_1a8,0);
            piStack_90 = (int *)0xffffffff;
            puVar11 = (undefined4 *)func_0x00e91990(*piVar13,&uStack_1a0);
            if ((uint)piVar7[3] < 4) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar11 != (undefined4 *)0x0) {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11);
              if (iVar4 == 0) goto LAB_00072d46;
            }
            piVar7[7] = (int)puVar11;
            if ((uint)piVar7[3] < 5) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if ((undefined4 *)*piVar15 == (undefined4 *)0x0) {
              iVar4 = 0;
            }
            else {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*(undefined4 *)*piVar15);
              if (iVar4 != 1) goto LAB_00072d46;
              iVar4 = *piVar15;
            }
            unaff_r6 = piStack_1cc;
            piVar7[8] = iVar4;
            if (piStack_1cc == (int *)0x0) break;
            piStack_90 = (int *)0xffffffff;
            uStack_1a4 = WeaponUpgradeVerify::GetDamage(piStack_1cc,piStack_1a8,0);
            piStack_90 = (int *)0xffffffff;
            puVar11 = (undefined4 *)func_0x00e91990(*piVar13,&uStack_1a4);
            if ((uint)piVar7[3] < 6) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e89b48();
              piStack_90 = (int *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar11 != (undefined4 *)0x0) {
              piStack_90 = (int *)0xffffffff;
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11);
              if (iVar4 == 0) goto LAB_00072d46;
            }
            piVar7[9] = (int)puVar11;
            if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c0 + 0x60) == 0))
            {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
            }
            piStack_90 = (int *)0xffffffff;
            uVar3 = System.String::Concat(0,piVar7,0);
            piStack_90 = (int *)0xffffffff;
            UnityEngine.Debug::Log(0,uVar3,0);
            piVar12 = piStack_1a8;
            piStack_90 = (int *)0xffffffff;
            uVar3 = WeaponUpgrade::GetDamage(puStack_1ac,piStack_1a8,0);
            piStack_90 = (int *)0xffffffff;
            unaff_r6 = (int *)WeaponUpgradeVerify::GetDamage(unaff_r6,piVar12,0);
            piStack_90 = (int *)0xffffffff;
            uVar14 = func_0x00e919f4(*puStack_1bc);
            piStack_90 = (int *)0xffffffff;
            iStack_240 = 0;
            VerifyData::_ctor(uVar14,piVar12,uVar3,unaff_r6);
            unaff_r8 = piVar13;
            if (puStack_1c8 == (undefined4 *)0x0) break;
            piStack_90 = (int *)0xffffffff;
            func_0x00e97d5c(&uStack_b0,0x16);
            piStack_90 = (int *)0xffffffff;
            (*(code *)*puStack_ac)(uStack_b0,uVar14);
            piVar12 = (int *)((int)piVar12 + 1);
            piVar6 = piStack_1c4;
            piVar15 = piStack_1b0;
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    piStack_90 = puVar11;
    func_0x00e899f0();
    piStack_90 = (int *)0xffffffff;
    func_0x00e0bfa0();
    piStack_90 = (int *)0xffffffff;
    func_0x00047c54(uStack_1e0);
    unaff_r8 = piVar15;
LAB_00072d80:
    piVar6 = unaff_r8;
    piStack_90 = piVar13;
    func_0x00e899f0();
  }
  else {
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piStack_1a8 = piVar6;
    puVar11 = (undefined4 *)Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    piStack_90 = (int *)0xffffffff;
    WeaponVerify::_ctor(piVar6,puVar11,0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) {
LAB_00072d5e:
      piStack_90 = piVar12;
      func_0x00e899f0();
      piVar15 = piVar17;
      piVar17 = piVar6;
      goto LAB_00072d64;
    }
    piStack_90 = (int *)0xffffffff;
    piStack_1b0 = piVar17;
    uStack_160 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e91990(*piStack_1f8,&uStack_160);
    if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1c0 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfa4,uVar3,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar4 == 1) {
        iVar4 = *puVar11;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    iVar4 = 0;
LAB_00071d12:
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_164 = Weapon::GetRange(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_164);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    piVar12 = (int *)0xffffffff;
    if ((undefined4 *)*piStack_1b0 != (undefined4 *)0x0) {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      if (iVar4 == 1) {
        iVar4 = *piStack_1b0;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    iVar4 = 0;
LAB_00071da2:
    piVar13[6] = iVar4;
    if (piVar6 == (int *)0x0) goto LAB_00072d38;
    iStack_168 = piVar6[2];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_168);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfac);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_16c = Weapon::GetDamageInit(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_16c);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_170 = piVar6[3];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_170);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_174 = Weapon::GetSplashDamageInit(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_174);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_178 = piVar6[4];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_178);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_17c = Weapon::GetSplashDuration(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_17c);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_180 = piVar6[5];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_180);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_184 = Weapon::GetBombRangeInit(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_184);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_188 = piVar6[6];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_188);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_18c = Weapon::GetAttackFrenquencyInit(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_18c);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_190 = piVar6[7];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_190);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    puVar11 = (undefined4 *)*puStack_1b8;
    piStack_90 = (int *)0xffffffff;
    func_0x00e87108(puVar11);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e860a0(puVar11,4);
    piVar17 = unaff_r8;
    if (piVar13 == (int *)0x0) goto LAB_00072d5e;
    if (piVar13[3] == 0) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    puVar11 = (undefined4 *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),**(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar4 != 1) goto LAB_00072d52;
      iVar4 = *puVar11;
    }
    piVar13[4] = iVar4;
    piVar12 = (int *)0xffffffff;
    unaff_r6 = piVar13;
    piVar17 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piStack_90 = (int *)0xffffffff;
    uStack_194 = Weapon::GetSpeedDrag(*(int *)(iStack_a8 + 0x1c),0);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&uStack_194);
    if ((uint)piVar13[3] < 2) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar13[5] = (int)puVar11;
    if ((uint)piVar13[3] < 3) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if ((undefined4 *)*piStack_1b0 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*(undefined4 *)*piStack_1b0);
      piVar12 = (int *)0xffffffff;
      if (iVar4 != 1) goto LAB_00072d46;
      iVar4 = *piStack_1b0;
    }
    piVar13[6] = iVar4;
    iStack_198 = piVar6[8];
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e91990(*unaff_r8,&iStack_198);
    if ((uint)piVar13[3] < 4) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e89b48();
      piStack_90 = (int *)0xffffffff;
      func_0x00e89944();
    }
    if (puVar11 != (undefined4 *)0x0) {
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar4 = func_0x00e87760(*(undefined4 *)(*piVar13 + 0x18),*puVar11);
      if (iVar4 == 0) goto LAB_00072d52;
    }
    piVar12 = (int *)0xffffffff;
    piVar13[7] = (int)puVar11;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar3 = System.String::Concat(0,piVar13,0);
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,uVar3,0);
    piVar15 = unaff_r8;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    unaff_r8 = (int *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piVar13 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetRange(*(int *)(iStack_a8 + 0x1c),0);
    uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    iVar4 = piVar6[2];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0,puVar11,uVar3,0,piVar12);
    if (piStack_1a8 == (int *)0x0) goto LAB_00072d80;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,puVar11);
    unaff_r6 = piVar13;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetDamageInit(*(int *)(iStack_a8 + 0x1c),0);
    iVar4 = piVar6[3];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0_00,piVar13,uVar3,1,piVar12);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,piVar13);
    unaff_r6 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetSplashDamageInit(*(int *)(iStack_a8 + 0x1c),0);
    iVar4 = piVar6[4];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0_01,piVar13,uVar3,2,piVar12);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,piVar13);
    unaff_r6 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetSplashDuration(*(int *)(iStack_a8 + 0x1c),0);
    iVar4 = piVar6[5];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0_02,piVar13,uVar3,3,piVar12);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,piVar13);
    unaff_r6 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetBombRangeInit(*(int *)(iStack_a8 + 0x1c),0);
    iVar4 = piVar6[6];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0_03,piVar13,uVar3,4,piVar12);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,piVar13);
    unaff_r6 = piVar13;
    unaff_r8 = piVar15;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    puVar11 = (undefined4 *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d64;
    piStack_90 = (int *)0xffffffff;
    piVar12 = (int *)Weapon::GetAttackFrenquencyInit(*(int *)(iStack_a8 + 0x1c),0);
    iVar4 = piVar6[7];
    unaff_d8 = CONCAT44(uVar14,iVar4);
    piStack_90 = (int *)0xffffffff;
    piVar13 = (int *)func_0x00e919f4(*puStack_1bc);
    piStack_90 = (int *)0xffffffff;
    uStack_23c = 0;
    iStack_240 = iVar4;
    VerifyData::_ctor(extraout_s0_04,piVar13,uVar3,5,piVar12);
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,piVar13);
    unaff_r6 = piVar13;
    unaff_r8 = piVar6;
    if (*(int *)(iStack_a8 + 0x1c) == 0) goto LAB_00072d38;
    piVar17 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    puVar11 = (undefined4 *)0x0;
    uVar3 = Weapon::get_GunID(*(int *)(iStack_a8 + 0x1c),0);
    if (*(int *)(iStack_a8 + 0x1c) != 0) {
      piStack_90 = (int *)0xffffffff;
      uVar16 = Weapon::GetSpeedDrag(*(int *)(iStack_a8 + 0x1c),0);
      iVar4 = piVar6[8];
      unaff_d8 = CONCAT44(uVar14,iVar4);
      piStack_90 = (int *)0xffffffff;
      uVar14 = func_0x00e919f4(*puStack_1bc);
      piStack_90 = (int *)0xffffffff;
      uStack_23c = 0;
      iStack_240 = iVar4;
      VerifyData::_ctor(extraout_s0_05,uVar14,uVar3,6,uVar16);
      piVar6 = piStack_1a8;
      piStack_90 = (int *)0xffffffff;
      func_0x00e97d5c(&uStack_b0,0x16,piStack_1a8);
      piStack_90 = (int *)0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0,uVar14);
      piVar15 = piStack_1b0;
      goto LAB_0007291c;
    }
  }
  piStack_90 = piVar17;
  iVar4 = func_0x00e899f0();
  uStack_244 = 0x72d8f;
  uStack_264 = unaff_d8;
  piStack_25c = piVar6;
  piStack_258 = piVar17;
  puStack_254 = puVar11;
  piStack_250 = piVar12;
  piStack_24c = piVar13;
  puStack_248 = puVar1;
  if (cRam0141c4cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar3;
    cRam0141c4cc = '\x01';
  }
  if (*(int *)(iVar4 + 0x158) == 0) goto LAB_00072f06;
  fVar8 = (float)Timer::Ready(*(int *)(iVar4 + 0x158),0);
  if (fVar8 != 1.4013e-45) {
    return fVar8;
  }
  iVar5 = TimeManager::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_00072f06;
  uVar21 = TimeManager::get_NetworkTimeSynchronized(iVar5,0);
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if ((float)uVar21 != 1.4013e-45) {
    return (float)uVar21;
  }
  iVar9 = *(int *)(iVar4 + 0x168);
  if (iVar9 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  if (iVar9 == 0 || iVar5 == 0) goto LAB_00072f06;
  uVar3 = *(undefined4 *)(iVar9 + 8);
  uVar14 = *(undefined4 *)(iVar9 + 0xc);
  uVar16 = *(undefined4 *)(iVar9 + 0x10);
  UnityEngine.Transform::get_position(auStack_270,iVar5,0);
  uVar21 = UnityEngine.Vector3::op_Inequality(0,uVar3,uVar14,uVar16);
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
    iVar9 = *(int *)(iVar4 + 0x168);
    if (iVar9 != 0) {
      iVar5 = *(int *)(iVar4 + 0xc);
    }
    if (iVar9 == 0 || iVar5 == 0) goto LAB_00072f06;
    fVar8 = *(float *)(iVar9 + 0x14);
    UnityEngine.Transform::get_eulerAngles(auStack_27c,iVar5,0);
    if (fVar8 != fStack_278) goto LAB_00072e58;
  }
  else {
LAB_00072e58:
    if (*(int *)(iVar4 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_position(&uStack_288,*(int *)(iVar4 + 0xc),0);
    if (*(int *)(iVar4 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_eulerAngles(auStack_294,*(int *)(iVar4 + 0xc),0);
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    SendTransformStateRequest::_ctor(uVar3,uStack_288,uStack_284,uStack_280);
    if (*(int *)(iVar4 + 0x164) == 0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(int *)(iVar4 + 0x164),uVar3,0);
    if (*(int *)(iVar4 + 0xc) == 0) goto LAB_00072f06;
    iVar9 = *(int *)(iVar4 + 0x168);
    UnityEngine.Transform::get_position(&uStack_2a0,*(int *)(iVar4 + 0xc),0);
    iVar5 = extraout_r1_10;
    if (iVar9 != 0) {
      auVar19._0_8_ = uStack_29c;
      *(undefined4 *)(iVar9 + 8) = uStack_2a0;
      *(undefined8 *)(iVar9 + 0xc) = uStack_29c;
      iVar5 = *(int *)(iVar4 + 0xc);
    }
    if (iVar9 == 0 || iVar5 == 0) goto LAB_00072f06;
    iVar9 = *(int *)(iVar4 + 0x168);
    UnityEngine.Transform::get_eulerAngles(auStack_2ac,iVar5,0);
    if (iVar9 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar9 + 0x14) = uStack_2a8;
  }
  if (*(int *)(iVar4 + 0x158) != 0) {
    fVar8 = (float)Timer::Do(*(int *)(iVar4 + 0x158),0);
    return fVar8;
  }
LAB_00072f06:
  uVar21 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
  iVar4 = (int)uVar21;
  if (cRam0141c4bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    puVar10 = PTR_DAT_0127cd10;
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    cRam0141c4bc = '\x01';
  }
  if (*(int *)(iVar4 + 0x170) != 0) {
    fVar8 = (float)Timer::Ready(*(int *)(iVar4 + 0x170),0);
    if (fVar8 != 1.4013e-45) {
      return fVar8;
    }
    uVar21 = Player::InPlayingState(iVar4);
    puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
    if ((float)uVar21 != 1.4013e-45) {
      return (float)uVar21;
    }
    if (*(int *)(iVar4 + 0x48) != 0) {
      uVar3 = PlayerSkill::GetSkill(*(int *)(iVar4 + 0x48),7);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar21 = GameApp::GetInstance(0,0);
      puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) {
        uVar21 = GameApp::GetGameWorld((int)uVar21,0);
        puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          uVar21 = GameWorld::get_TeamSkills((int)uVar21,0);
          puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 != 0) {
            uVar14 = *(undefined4 *)((int)uVar21 + 8);
            uVar21 = GameApp::GetInstance(0,0);
            puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 != 0) {
              uVar21 = GameApp::GetGameMode((int)uVar21,0);
              puVar10 = (undefined *)((ulonglong)uVar21 >> 0x20);
              if ((int)uVar21 != 0) {
                uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                        CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar14),2);
                uVar3 = (undefined4)uVar18;
                iVar5 = GameMode::IsVSMode((int)uVar21,0);
                if (iVar5 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar3 = VSMath::GetAutoRecoverInVS(0,uVar3,0);
                }
                RecoveHP(iVar4,uVar3);
                puVar10 = extraout_r1_11;
                if (*(int *)(iVar4 + 0x170) != 0) {
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x170) + 8);
                  fVar8 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar4 != 0) {
                    *(float *)(iVar4 + 8) = fVar8;
                    return fVar8;
                  }
                  iVar4 = func_0x00e899f0();
                  if (*(char *)(iVar4 + 0xc) != '\0') {
                    uVar3 = UnityEngine.Time::get_time(0,0);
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
                      uVar14 = UnityEngine.Time::get_time(0,0);
                      uVar21 = auVar19._0_8_;
                      iVar4 = *(int *)(iVar4 + 8);
                      uVar3 = extraout_s0_06;
                      if (iVar4 != 0) {
                        uVar21 = CONCAT44(uVar14,uVar14);
                        uVar3 = *(undefined4 *)(iVar4 + 8);
                      }
                      uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                      if (iVar4 != 0) {
                        fVar8 = *(float *)(iVar4 + 0xc);
                        if ((float)uVar21 < *(float *)(iVar4 + 0xc)) {
                          fVar8 = (float)uVar21;
                        }
                        return fVar8;
                      }
                      iVar4 = func_0x00e899f0(uVar14);
                      if (cRam0141dc80 == '\0') {
                        uVar3 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
                        uVar3 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
                        cRam0141dc80 = '\x01';
                      }
                      puVar2 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar4 + 0x10) = 1;
                      *(undefined1 *)(iVar4 + 0x11) = 1;
                      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar4 + 0x18) = 1;
                      *(undefined1 *)(iVar4 + 0x19) = 1;
                      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
                      puVar10 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
                      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar10;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar8 = (float)(*pcRam014249f4)(iVar4);
                      return fVar8;
                    }
                    uVar21 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20)
                    ;
                    if (*(float *)(iVar4 + 0xc) < (float)uVar21) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar8 = (float)func_0x00e899f0(0,puVar10);
  return fVar8;
}



// void LocalPlayer__SendTransform (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ed90

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float LocalPlayer::SendTransform(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 unaff_d9;
  undefined8 in_d16;
  undefined8 uVar10;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  float fStack_38;
  undefined1 auStack_30 [12];
  
  if (cRam0141c4cc == '\0') {
    uVar2 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar2;
    cRam0141c4cc = '\x01';
  }
  if (*(int *)(param_1 + 0x158) == 0) goto LAB_00072f06;
  fVar3 = (float)Timer::Ready(*(int *)(param_1 + 0x158),0);
  if (fVar3 != 1.4013e-45) {
    return fVar3;
  }
  iVar4 = TimeManager::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00072f06;
  uVar10 = TimeManager::get_NetworkTimeSynchronized(iVar4,0);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  if ((float)uVar10 != 1.4013e-45) {
    return (float)uVar10;
  }
  iVar5 = *(int *)(param_1 + 0x168);
  if (iVar5 != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
  }
  if (iVar5 == 0 || iVar4 == 0) goto LAB_00072f06;
  uVar2 = *(undefined4 *)(iVar5 + 8);
  uVar7 = *(undefined4 *)(iVar5 + 0xc);
  uVar8 = *(undefined4 *)(iVar5 + 0x10);
  UnityEngine.Transform::get_position(auStack_30,iVar4,0);
  uVar10 = UnityEngine.Vector3::op_Inequality(0,uVar2,uVar7,uVar8);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    iVar5 = *(int *)(param_1 + 0x168);
    if (iVar5 != 0) {
      iVar4 = *(int *)(param_1 + 0xc);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00072f06;
    fVar3 = *(float *)(iVar5 + 0x14);
    UnityEngine.Transform::get_eulerAngles(auStack_3c,iVar4,0);
    if (fVar3 != fStack_38) goto LAB_00072e58;
  }
  else {
LAB_00072e58:
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_position(&uStack_48,*(int *)(param_1 + 0xc),0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00072f06;
    UnityEngine.Transform::get_eulerAngles(auStack_54,*(int *)(param_1 + 0xc),0);
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    SendTransformStateRequest::_ctor(uVar2,uStack_48,uStack_44,uStack_40);
    if (*(int *)(param_1 + 0x164) == 0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(int *)(param_1 + 0x164),uVar2,0);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_00072f06;
    iVar5 = *(int *)(param_1 + 0x168);
    UnityEngine.Transform::get_position(&uStack_60,*(int *)(param_1 + 0xc),0);
    iVar4 = extraout_r1;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = uStack_60;
      *(undefined8 *)(iVar5 + 0xc) = uStack_5c;
      iVar4 = *(int *)(param_1 + 0xc);
      in_d16 = uStack_5c;
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00072f06;
    iVar5 = *(int *)(param_1 + 0x168);
    UnityEngine.Transform::get_eulerAngles(auStack_6c,iVar4,0);
    if (iVar5 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar5 + 0x14) = uStack_68;
  }
  if (*(int *)(param_1 + 0x158) != 0) {
    fVar3 = (float)Timer::Do(*(int *)(param_1 + 0x158),0);
    return fVar3;
  }
LAB_00072f06:
  uVar10 = func_0x00e899f0();
  puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
  iVar4 = (int)uVar10;
  if (cRam0141c4bc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    puVar6 = PTR_DAT_0127cd10;
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    cRam0141c4bc = '\x01';
  }
  if (*(int *)(iVar4 + 0x170) != 0) {
    fVar3 = (float)Timer::Ready(*(int *)(iVar4 + 0x170),0);
    if (fVar3 != 1.4013e-45) {
      return fVar3;
    }
    uVar10 = Player::InPlayingState(iVar4);
    puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
    if ((float)uVar10 != 1.4013e-45) {
      return (float)uVar10;
    }
    if (*(int *)(iVar4 + 0x48) != 0) {
      uVar2 = PlayerSkill::GetSkill(*(int *)(iVar4 + 0x48),7);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar10 = GameApp::GetInstance(0,0);
      puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        uVar10 = GameApp::GetGameWorld((int)uVar10,0);
        puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) {
          uVar10 = GameWorld::get_TeamSkills((int)uVar10,0);
          puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) {
            uVar7 = *(undefined4 *)((int)uVar10 + 8);
            uVar10 = GameApp::GetInstance(0,0);
            puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 != 0) {
              uVar10 = GameApp::GetGameMode((int)uVar10,0);
              puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 != 0) {
                uVar9 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                                       CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),2);
                uVar2 = (undefined4)uVar9;
                iVar5 = GameMode::IsVSMode((int)uVar10,0);
                if (iVar5 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar2 = VSMath::GetAutoRecoverInVS(0,uVar2,0);
                }
                RecoveHP(iVar4,uVar2);
                puVar6 = extraout_r1_00;
                if (*(int *)(iVar4 + 0x170) != 0) {
                  iVar4 = *(int *)(*(int *)(iVar4 + 0x170) + 8);
                  fVar3 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar4 != 0) {
                    *(float *)(iVar4 + 8) = fVar3;
                    return fVar3;
                  }
                  iVar4 = func_0x00e899f0();
                  if (*(char *)(iVar4 + 0xc) != '\0') {
                    uVar2 = UnityEngine.Time::get_time(0,0);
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
                      uVar7 = UnityEngine.Time::get_time(0,0);
                      iVar4 = *(int *)(iVar4 + 8);
                      uVar2 = extraout_s0;
                      if (iVar4 != 0) {
                        in_d16 = CONCAT44(uVar7,uVar7);
                        uVar2 = *(undefined4 *)(iVar4 + 8);
                      }
                      uVar10 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar2),2,0x20);
                      if (iVar4 != 0) {
                        fVar3 = *(float *)(iVar4 + 0xc);
                        if ((float)uVar10 < *(float *)(iVar4 + 0xc)) {
                          fVar3 = (float)uVar10;
                        }
                        return fVar3;
                      }
                      iVar4 = func_0x00e899f0(uVar7);
                      if (cRam0141dc80 == '\0') {
                        uVar2 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar2;
                        uVar2 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
                        cRam0141dc80 = '\x01';
                      }
                      puVar1 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar4 + 0x10) = 1;
                      *(undefined1 *)(iVar4 + 0x11) = 1;
                      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar4 + 0x18) = 1;
                      *(undefined1 *)(iVar4 + 0x19) = 1;
                      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
                      puVar6 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar1;
                      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar6;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar3 = (float)(*pcRam014249f4)(iVar4);
                      return fVar3;
                    }
                    uVar10 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20)
                    ;
                    if (*(float *)(iVar4 + 0xc) < (float)uVar10) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar3 = (float)func_0x00e899f0(0,puVar6);
  return fVar3;
}



// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ef0c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float LocalPlayer::CheckHPRecovery(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined8 in_d16;
  undefined8 uVar8;
  
  if (cRam0141c4bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdd);
    param_2 = PTR_DAT_0127cd10;
    *(undefined4 *)PTR_DAT_0127cd10 = uVar3;
    cRam0141c4bc = '\x01';
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    fVar4 = (float)Timer::Ready(*(int *)(param_1 + 0x170),0);
    if (fVar4 != 1.4013e-45) {
      return fVar4;
    }
    uVar8 = Player::InPlayingState(param_1);
    param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 != 1.4013e-45) {
      return (float)uVar8;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar3 = PlayerSkill::GetSkill(*(int *)(param_1 + 0x48),7);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar8 = GameApp::GetInstance(0,0);
      param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uVar8 = GameApp::GetGameWorld((int)uVar8,0);
        param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          uVar8 = GameWorld::get_TeamSkills((int)uVar8,0);
          param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 0) {
            uVar7 = *(undefined4 *)((int)uVar8 + 8);
            uVar8 = GameApp::GetInstance(0,0);
            param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
            if ((int)uVar8 != 0) {
              uVar8 = GameApp::GetGameMode((int)uVar8,0);
              param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
              if ((int)uVar8 != 0) {
                uVar6 = FloatVectorAdd(CONCAT44(uVar3,uVar3),
                                       CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar7),2);
                uVar3 = (undefined4)uVar6;
                iVar5 = GameMode::IsVSMode((int)uVar8,0);
                if (iVar5 == 1) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar3 = VSMath::GetAutoRecoverInVS(0,uVar3,0);
                }
                RecoveHP(param_1,uVar3);
                param_2 = extraout_r1;
                if (*(int *)(param_1 + 0x170) != 0) {
                  iVar5 = *(int *)(*(int *)(param_1 + 0x170) + 8);
                  fVar4 = (float)UnityEngine.Time::get_time(0,0);
                  if (iVar5 != 0) {
                    *(float *)(iVar5 + 8) = fVar4;
                    return fVar4;
                  }
                  iVar5 = func_0x00e899f0();
                  if (*(char *)(iVar5 + 0xc) != '\0') {
                    uVar3 = UnityEngine.Time::get_time(0,0);
                    iVar5 = *(int *)(iVar5 + 8);
                    if (iVar5 == 0) {
                      iVar5 = func_0x00e899f0();
                      if (*(int *)(iVar5 + 8) != 0) {
                        return *(float *)(*(int *)(iVar5 + 8) + 0xc);
                      }
                      iVar5 = func_0x00e899f0(0);
                      if (*(char *)(iVar5 + 0xc) == '\0') {
                        return 0.0;
                      }
                      uVar7 = UnityEngine.Time::get_time(0,0);
                      iVar5 = *(int *)(iVar5 + 8);
                      uVar3 = extraout_s0;
                      if (iVar5 != 0) {
                        in_d16 = CONCAT44(uVar7,uVar7);
                        uVar3 = *(undefined4 *)(iVar5 + 8);
                      }
                      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
                      if (iVar5 != 0) {
                        fVar4 = *(float *)(iVar5 + 0xc);
                        if ((float)uVar8 < *(float *)(iVar5 + 0xc)) {
                          fVar4 = (float)uVar8;
                        }
                        return fVar4;
                      }
                      iVar5 = func_0x00e899f0(uVar7);
                      if (cRam0141dc80 == '\0') {
                        uVar3 = func_0x00e8f1d0(0x3d9);
                        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
                        uVar3 = func_0x00e8f1d0(0x130);
                        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
                        cRam0141dc80 = '\x01';
                      }
                      puVar2 = PTR_DAT_0127e770;
                      *(undefined1 *)(iVar5 + 0x10) = 1;
                      *(undefined1 *)(iVar5 + 0x11) = 1;
                      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
                      *(undefined1 *)(iVar5 + 0x18) = 1;
                      *(undefined1 *)(iVar5 + 0x19) = 1;
                      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
                      puVar1 = PTR_DAT_0127cf80;
                      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
                      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      fVar4 = (float)(*pcRam014249f4)(iVar5);
                      return fVar4;
                    }
                    uVar8 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                           CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
                    if (*(float *)(iVar5 + 0xc) < (float)uVar8) {
                      return 1.4013e-45;
                    }
                  }
                  return 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  fVar4 = (float)func_0x00e899f0(0,param_2);
  return fVar4;
}



// void LocalPlayer__SendShootDir (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f248

float LocalPlayer::SendShootDir(int param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  undefined8 uVar8;
  
  if (cRam0141c4d0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf6);
    param_2 = PTR_DAT_0127cc84;
    *(undefined4 *)PTR_DAT_0127cc84 = uVar3;
    cRam0141c4d0 = '\x01';
  }
  iVar5 = 0;
  if (*(int *)(param_1 + 0x15c) != 0) {
    uVar8 = Timer::Ready(*(int *)(param_1 + 0x15c),0);
    param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
    if ((float)uVar8 != 1.4013e-45) {
      return (float)uVar8;
    }
    iVar4 = *(int *)(param_1 + 0x11c);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 8);
    }
    if (iVar4 != 0 && iVar5 != 0) {
      if (*(char *)(iVar5 + 8) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar8 = GameApp::GetInstance(0,0);
        param_2 = (undefined *)((ulonglong)uVar8 >> 0x20);
        iVar5 = 0;
        if ((((int)uVar8 == 0) ||
            (uVar8 = GameApp::GetGameWorld((int)uVar8,0),
            param_2 = (undefined *)((ulonglong)uVar8 >> 0x20), iVar5 = 0, (int)uVar8 == 0)) ||
           (uVar8 = GameWorld::GetCamera((int)uVar8,0),
           param_2 = (undefined *)((ulonglong)uVar8 >> 0x20), iVar5 = 0, (int)uVar8 == 0))
        goto LAB_00073334;
        uVar8 = FPToFixed(CONCAT44(extraout_s1,*(undefined4 *)((int)uVar8 + 0x14)),0,0,3,0x20);
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc84);
        SendPlayerShootAngleVRequest::_ctor(uVar3,(int)uVar8,0);
        iVar5 = 0;
        param_2 = extraout_r1;
        if (*(int *)(param_1 + 0x164) == 0) goto LAB_00073334;
        NetworkManager::SendRequest(*(int *)(param_1 + 0x164),uVar3,0);
        param_2 = extraout_r1_00;
      }
      iVar5 = 0;
      if (*(int *)(param_1 + 0x15c) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x15c) + 8);
        fVar6 = (float)UnityEngine.Time::get_time(0,0);
        if (iVar5 != 0) {
          *(float *)(iVar5 + 8) = fVar6;
          return fVar6;
        }
        iVar5 = func_0x00e899f0();
        if (*(char *)(iVar5 + 0xc) != '\0') {
          uVar3 = UnityEngine.Time::get_time(0,0);
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 == 0) {
            iVar5 = func_0x00e899f0();
            if (*(int *)(iVar5 + 8) != 0) {
              return *(float *)(*(int *)(iVar5 + 8) + 0xc);
            }
            iVar5 = func_0x00e899f0(0);
            if (*(char *)(iVar5 + 0xc) == '\0') {
              return 0.0;
            }
            uVar7 = UnityEngine.Time::get_time(0,0);
            iVar5 = *(int *)(iVar5 + 8);
            uVar3 = extraout_s0;
            if (iVar5 != 0) {
              in_d16 = CONCAT44(uVar7,uVar7);
              uVar3 = *(undefined4 *)(iVar5 + 8);
            }
            uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,uVar3),2,0x20);
            if (iVar5 != 0) {
              fVar6 = *(float *)(iVar5 + 0xc);
              if ((float)uVar8 < *(float *)(iVar5 + 0xc)) {
                fVar6 = (float)uVar8;
              }
              return fVar6;
            }
            iVar5 = func_0x00e899f0(uVar7);
            if (cRam0141dc80 == '\0') {
              uVar3 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar3;
              uVar3 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
              cRam0141dc80 = '\x01';
            }
            puVar2 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar5 + 0x10) = 1;
            *(undefined1 *)(iVar5 + 0x11) = 1;
            *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar5 + 0x18) = 1;
            *(undefined1 *)(iVar5 + 0x19) = 1;
            *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
            puVar1 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
            *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar6 = (float)(*pcRam014249f4)(iVar5);
            return fVar6;
          }
          uVar8 = FloatVectorSub(CONCAT44(uVar3,uVar3),
                                 CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 8)),2,0x20);
          if (*(float *)(iVar5 + 0xc) < (float)uVar8) {
            return 1.4013e-45;
          }
        }
        return 0.0;
      }
    }
  }
LAB_00073334:
  uVar8 = func_0x00e899f0(iVar5,param_2);
  *(int *)((int)(float)uVar8 + 0x138) = (int)((ulonglong)uVar8 >> 0x20);
  return (float)uVar8;
}



// void LocalPlayer__PlayAnimation (LocalPlayer_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x6f36c

int LocalPlayer::PlayAnimation(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
    iVar1 = UnityEngine.Animation::IsPlaying(iVar1,param_2,0);
    if ((iVar1 == 1 && param_3 == 8) &&
       (iVar1 = Player::AnimationPlayed(param_1,param_2,0x3f800000), iVar1 != 1)) {
      return iVar1;
    }
    if (((*(int *)(param_1 + 8) != 0) &&
        (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) &&
       (iVar1 = UnityEngine.Animation::get_Item(iVar1,param_2,0), iVar1 != 0)) {
      UnityEngine.AnimationState::set_wrapMode(iVar1,param_3,0);
      if ((*(int *)(param_1 + 8) != 0) &&
         (iVar1 = UnityEngine.GameObject::get_animation(*(int *)(param_1 + 8),0), iVar1 != 0)) {
        if (pcRam01423df8 == (code *)0x0) {
          pcRam01423df8 =
               (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                       ,param_2,0x3e4ccccd,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*pcRam01423df8)(iVar1,param_2,0x3e4ccccd,0);
        return iVar1;
      }
    }
  }
  func_0x00e899f0();
  return 1;
}



// bool LocalPlayer__IsLocal (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f3f0

undefined4 LocalPlayer::IsLocal(void)

{
  return 1;
}



// void LocalPlayer__OnDead (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f3f4

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float LocalPlayer::OnDead(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c4d4 == '\0') {
    uVar3 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar3;
    cRam0141c4d4 = '\x01';
  }
  Player::OnDead(param_1);
  iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
  if ((((iVar4 != 0) && (iVar4 = UnityEngine.Component::get_transform(iVar4,0), iVar4 != 0)) &&
      (iVar4 = UnityEngine.Transform::Find(iVar4,*(undefined4 *)PTR_DAT_0127cfc8,0), iVar4 != 0)) &&
     (iVar4 = UnityEngine.Component::get_renderer(iVar4,0), iVar4 != 0)) {
    UnityEngine.Renderer::set_enabled(iVar4,1,0);
    iVar4 = *(int *)(param_1 + 0xd4);
    if (iVar4 != 0) {
      iVar9 = *(int *)(iVar4 + 8);
      uVar3 = UnityEngine.Time::get_time(0,0,0,0);
      iVar10 = 0;
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 8) = uVar3;
        iVar10 = *(int *)(iVar4 + 8);
      }
      if (iVar9 != 0 && iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0xc) = 0x40800000;
        *(undefined1 *)(iVar4 + 0xc) = 1;
        return 1.4013e-45;
      }
      iVar9 = func_0x00e899f0();
      puVar11 = &uStack_20;
      piVar12 = &iStack_24;
      iVar9 = *(int *)(iVar9 + 8);
      iStack_24 = iVar4;
      uStack_20 = (int)register0x00000054 + -8;
      fVar6 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar9 != 0) {
        *(float *)(iVar9 + 8) = fVar6;
        return fVar6;
      }
      iStack_80 = 0x19943d;
      iVar4 = func_0x00e899f0();
      piVar5 = (int *)0x0;
      goto code_r0x0019943c;
    }
  }
  piVar5 = (int *)func_0x00e899f0();
  uStack_20 = 0x141c4d4;
  puVar11 = (undefined4 *)((int)register0x00000054 + -0x18);
  iVar10 = 0x141c5a0;
  iStack_24 = param_1;
  if (cRam0141c5a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar3;
    uVar3 = func_0x00e8f1d0(0x175);
    *(undefined4 *)PTR_DAT_0127d094 = uVar3;
    cRam0141c5a0 = '\x01';
  }
  if (piVar5[7] != 0) {
    func_0x00e97d5c(&uStack_38,5);
    (*(code *)*puStack_34)(uStack_38);
    func_0x00e97d5c(&uStack_38,4,piVar5);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    if (iVar4 == 1) {
      Player::UploadStatistaic(piVar5);
    }
    else if (piVar5 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127cc78 + 0xa8);
      if ((uVar8 <= *(byte *)(*piVar5 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar5 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127cc78)) {
        if (piVar5[0x56] == 0) goto LAB_000737b6;
        NetworkTransformInterpolation::Clear();
      }
    }
    puVar1 = PTR_DAT_0127c980;
    *(undefined1 *)((int)piVar5 + 0xf5) = 0;
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar10 = *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_38,10,piVar5);
    (*(code *)*puStack_34)(uStack_38,iVar10,8);
    iVar4 = AudioManager::GetInstance();
    if (iVar4 != 0) {
      AudioManager::PlaySound(iVar4,*(undefined4 *)PTR_DAT_0127d094);
      func_0x00e97d5c(&uStack_38,4,piVar5);
      iVar4 = (*(code *)*puStack_34)(uStack_38);
      if (iVar4 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_000737b6;
        GameWorld::CreateTeamSkills(iVar4,0);
      }
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if (iVar4 == 1) {
          Player::CreateDeadBlood(piVar5);
        }
        func_0x00e97d5c(&uStack_38,4,piVar5);
        iVar4 = (*(code *)*puStack_34)(uStack_38);
        if (iVar4 != 1) {
LAB_000737a8:
          fVar6 = (float)Player::StopGravityForceEffect(piVar5);
          return fVar6;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          iVar4 = GameMode::IsCatchTheFlagMode(iVar4,0);
          if (iVar4 != 1) goto LAB_000737a8;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
            iVar4 = GameWorld::get_FlagInPlayerID(iVar4,0);
            if (iVar4 != piVar5[5]) goto LAB_000737a8;
            if (piVar5[3] != 0) {
              UnityEngine.Transform::get_position(&uStack_44,piVar5[3],0);
              UnityEngine.Vector3::get_up(&uStack_50,0,0);
              uStack_7c = uStack_48;
              uStack_78 = 0;
              iStack_74 = 0;
              UnityEngine.Vector3::op_Multiply(&uStack_5c,0,uStack_50,uStack_4c);
              uStack_7c = uStack_3c;
              uStack_78 = uStack_5c;
              iStack_74 = iStack_58;
              uStack_70 = uStack_54;
              uStack_6c = 0;
              UnityEngine.Vector3::op_Addition(&uStack_68,0,uStack_44,uStack_40);
              uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cabc);
              uStack_7c = uStack_60;
              uStack_78 = 0;
              iStack_74 = 0;
              DropTheFlagRequest::_ctor(uVar3,iVar4,uStack_68,uStack_64);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              iVar10 = iStack_58;
              if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
                NetworkManager::SendRequest(iVar4,uVar3,0);
                goto LAB_000737a8;
              }
            }
          }
        }
      }
    }
  }
LAB_000737b6:
  iVar4 = func_0x00e899f0();
  iStack_80 = 0x737bb;
  iVar4 = *(int *)(iVar4 + 0xd0);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  piVar12 = &uStack_7c;
code_r0x0019943c:
  piVar12[-1] = iStack_80;
  piVar12[-2] = (int)puVar11;
  piVar12[-3] = (int)piVar5;
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar3 = UnityEngine.Time::get_time(0,0);
    iVar9 = *(int *)(iVar4 + 8);
    if (iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      piVar12[-4] = 0x199479;
      piVar12[-5] = (int)(piVar12 + -2);
      if (*(int *)(iVar9 + 8) != 0) {
        return *(float *)(*(int *)(iVar9 + 8) + 0xc);
      }
      iVar9 = func_0x00e899f0(0);
      piVar12[-6] = 0x19948b;
      piVar12[-7] = (int)(piVar12 + -5);
      piVar12[-8] = iVar4;
      if (*(char *)(iVar9 + 0xc) == '\0') {
        return 0.0;
      }
      uVar7 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar9 + 8);
      uVar3 = extraout_s0;
      if (iVar4 != 0) {
        in_d16 = CONCAT44(uVar7,uVar7);
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      uVar13 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar3),2,0x20);
      if (iVar4 != 0) {
        fVar6 = *(float *)(iVar4 + 0xc);
        if ((float)uVar13 < *(float *)(iVar4 + 0xc)) {
          fVar6 = (float)uVar13;
        }
        return fVar6;
      }
      iVar4 = func_0x00e899f0(uVar7);
      piVar12[-9] = 0x1994d1;
      piVar12[-10] = (int)(piVar12 + -7);
      piVar12[-0xb] = iVar10;
      piVar12[-0xc] = iVar9;
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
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
      piVar12[-9] = piVar12[-9];
      piVar12[-10] = piVar12[-10];
      piVar12[-0xb] = piVar12[-0xb];
      piVar12[-0xc] = piVar12[-0xc];
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar4);
      return fVar6;
    }
    uVar13 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(iVar9 + 8)),2
                            ,0x20);
    if (*(float *)(iVar9 + 0xc) < (float)uVar13) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// bool LocalPlayer__CheckLose (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f7bc

float LocalPlayer::CheckLose(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0xd0);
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



// bool LocalPlayer__StartWaitRebirth (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f7d8

float LocalPlayer::StartWaitRebirth(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = UserState::GetBagPosition(*(int *)(param_1 + 0x28),0);
    if (iVar3 == 0) goto LAB_0007383a;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) {
        return 0.0;
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar3 + 0x10 + uVar7 * 4) - 0x57U < 2) break;
      uVar7 = uVar7 + 1;
    }
    if (*(int *)(param_1 + 0xd0) != 0) {
      Timer::SetTimer(*(int *)(param_1 + 0xd0),0x40a00000,0,0);
      return 1.4013e-45;
    }
  }
  func_0x00e899f0();
LAB_0007383a:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0xd4);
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
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
      if (iVar3 != 0) {
        fVar6 = *(float *)(iVar3 + 0xc);
        if ((float)uVar8 < *(float *)(iVar3 + 0xc)) {
          fVar6 = (float)uVar8;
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
    uVar8 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// bool LocalPlayer__DeadAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f840

float LocalPlayer::DeadAnimationCompleted(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0xd4);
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



// bool LocalPlayer__WinAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f85c

float LocalPlayer::WinAnimationCompleted(int param_1)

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
  
  iVar3 = *(int *)(param_1 + 0xd8);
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



// void LocalPlayer__SendRebirthRequest (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f878

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LocalPlayer::SendRebirthRequest(int param_1)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar20;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  uint uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  uint uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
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
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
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
  uint uStack_108;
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
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  float fStack_b8;
  byte bStack_b4;
  float fStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c4d8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_230;
  iStack_78 = iRam00074338 + 0x738b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00074344 | 1) + 0x738c8;
  iStack_cc = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar7;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar7;
  }
  puVar2 = PTR_DAT_0127ccac;
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_124 = 0;
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  uStack_114 = uStack_130;
  uStack_110 = uStack_12c;
  uStack_10c = uStack_128;
  uStack_104 = uStack_130;
  uStack_100 = uStack_12c;
  uStack_fc = uStack_128;
  uStack_e0 = uStack_130;
  uStack_dc = uStack_12c;
  uStack_d8 = uStack_128;
  if (*(char *)(iStack_cc + 0x140) != '\0') goto LAB_000742f4;
  iVar8 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  puVar11 = (undefined4 *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                        (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x14),0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  iVar8 = GameApp::GetInstance(0,0);
  if (iVar8 != 0) {
    puVar11 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar8 = GameApp::GetGameWorld(iVar8,0);
    if (iVar8 == 0) goto LAB_0007431a;
    puStack_90 = (undefined4 *)0xffffffff;
    iStack_c4 = GameWorld::GetRemotePlayers(iVar8,0);
    if (iStack_c8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_c0 = (undefined4 *)UnityEngine.Random::Range(0,0,*(undefined4 *)(iStack_c8 + 0xc),0);
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_bc,*(undefined4 *)PTR_DAT_0127cbac);
      for (puVar11 = puStack_c0; (int)puVar11 < (int)*(undefined4 **)(iStack_c8 + 0xc);
          puVar11 = (undefined4 *)((int)puVar11 + 1)) {
        if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar11) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        if (iStack_bc == 0) goto LAB_00074310;
        uVar7 = *(undefined4 *)(iStack_c8 + (int)puVar11 * 4 + 0x10);
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar7);
      }
      if ((int)puStack_c0 < 1) {
        piStack_1e8 = (int *)puVar2;
        if (iStack_bc == 0) goto LAB_00074310;
      }
      else {
        piStack_1e8 = (int *)puVar2;
        puVar11 = (undefined4 *)0x0;
        iVar8 = iStack_c8 + 0x10;
        do {
          if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar11) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89944();
          }
          if (iStack_bc == 0) goto LAB_00074310;
          uVar7 = *(undefined4 *)(iVar8 + (int)puVar11 * 4);
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar7);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        } while ((int)puVar11 < (int)puStack_c0);
      }
      fVar1 = _UNK_00073f84;
      fStack_a4 = 0.0;
      puStack_ac = (undefined4 *)0xffffffff;
      piStack_1cc = (int *)PTR_DAT_0127cc0c;
      puStack_a8 = (undefined4 *)0xffffffff;
      fStack_a0 = 0.0;
      puVar11 = (undefined4 *)0x0;
      puStack_1c4 = (undefined4 *)PTR_DAT_0127cb74;
      puStack_1b8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1bc = (undefined4 *)PTR_DAT_0127cae0;
      piStack_1ec = (int *)PTR_DAT_0127cc1c;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127caf4;
      uStack_1c8 = 0;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127c314;
      puStack_9c = (undefined4 *)0x0;
      piVar15 = (int *)PTR_DAT_0127cc0c;
      while( true ) {
        puStack_90 = (undefined4 *)0xffffffff;
        puStack_98 = puVar11;
        func_0x00e97d5c(fStack_a0,&uStack_d4,0x14,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = (*(code *)*puStack_d0)(uStack_d4);
        puVar14 = (undefined4 *)0xffffffff;
        if (iVar8 <= (int)puStack_9c) break;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
        if (iVar8 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = UnityEngine.Object::get_name(iVar8,0);
        if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined4 *)0x0;
        if (iVar8 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = System.String::StartsWith(iVar8,*(undefined4 *)(*(int *)(*piVar15 + 0x50) + 8),0);
        puVar11 = puStack_98;
        if (iVar8 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar8 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
          if (iVar8 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
            iVar8 = iStack_c4;
            if (iVar9 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_14c,iVar9,0);
              puVar11 = (undefined4 *)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              puStack_150 = (undefined4 *)0x0;
              puStack_90 = (undefined4 *)0xffffffff;
              uStack_230 = 0;
              UnityEngine.Vector3::_ctor(&uStack_158,0,0x3f800000,0);
              puStack_90 = (undefined4 *)0xffffffff;
              uStack_230 = uStack_144;
              uStack_22c = uStack_158;
              uStack_228 = uStack_154;
              puStack_224 = puStack_150;
              iStack_220 = 0;
              UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_14c,uStack_148);
              if (iVar8 != 0) {
                puVar11 = &uStack_174;
                uStack_1d8 = uStack_164;
                uStack_1dc = uStack_160;
                puStack_1e0 = puStack_15c;
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (puVar11,iStack_c4,*puStack_1c4);
                bStack_b4 = 0;
                uStack_e4 = uStack_174;
                uStack_e0 = uStack_170;
                uStack_dc = uStack_16c;
                uStack_d8 = uStack_168;
                fVar20 = fVar1;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  uStack_1e4 = bStack_b4 ^ 1;
                  do {
                    fStack_b0 = fVar20;
                    do {
                      do {
                        do {
                          puStack_90 = (undefined4 *)0xe;
                          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(fVar20,&uStack_e4,*puStack_1b8);
                          fVar20 = fStack_b0;
                          piVar15 = piStack_1cc;
                          if (iVar8 != 1) {
                            uStack_1b4 = uStack_e4;
                            uStack_1b0 = uStack_e0;
                            uStack_1ac = uStack_dc;
                            uStack_1a8 = uStack_d8;
                            puStack_90 = (undefined4 *)0xffffffff;
                            iVar8 = func_0x00e91990(*puStack_1d0);
                            if (iVar8 == 0) goto LAB_00074310;
                            puStack_90 = (undefined4 *)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*puStack_1d4);
                            puStack_90 = (undefined4 *)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            puVar11 = (undefined4 *)0x0;
                            if (bStack_b4 == 1) {
                              if (fStack_a4 < fVar20) {
                                puStack_ac = puStack_9c;
                                fStack_a4 = fVar20;
                              }
                            }
                            else {
                              puVar14 = puStack_9c;
                              if (_UNK_00074340 <= fVar20) goto LAB_00074184;
                              if (fStack_a0 < fVar20) {
                                puStack_a8 = puStack_9c;
                                fStack_a0 = fVar20;
                              }
                            }
                            goto LAB_00073cbc;
                          }
                          puStack_90 = (undefined4 *)0xf;
                          iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  get_Current(&uStack_e4,*puStack_1bc);
                          fVar20 = extraout_s0;
                        } while (iVar8 == 0);
                        puStack_90 = (undefined4 *)0x1;
                        iStack_1c0 = iVar8;
                        iVar8 = Player::InPlayingState(iVar8);
                        fVar20 = extraout_s0_00;
                      } while (iVar8 != 1);
                      puStack_90 = (undefined4 *)0x2;
                      iVar8 = Player::IsSameTeam(iStack_cc,iStack_1c0);
                      fVar20 = extraout_s0_01;
                    } while (iVar8 != 0);
                    iVar8 = *(int *)(iStack_1c0 + 0xc);
                    if (iVar8 == 0) {
                      puStack_90 = (undefined4 *)0x3;
                      func_0x00e899f0();
                      iVar8 = extraout_r1;
                    }
                    puStack_90 = (undefined4 *)0x4;
                    UnityEngine.Transform::get_position(&uStack_180,iVar8,0);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    puStack_90 = (undefined4 *)0x5;
                    uStack_230 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_18c,0,0x3f800000,0);
                    puVar11 = (undefined4 *)0x6;
                    puStack_90 = (undefined4 *)0x6;
                    uStack_230 = uStack_178;
                    uStack_22c = uStack_18c;
                    uStack_228 = uStack_188;
                    puStack_224 = (undefined4 *)uStack_184;
                    iStack_220 = 0;
                    UnityEngine.Vector3::op_Addition(&uStack_198,0,uStack_180,uStack_17c);
                    puStack_90 = (undefined4 *)0x7;
                    uStack_230 = uStack_190;
                    uStack_22c = uStack_1d8;
                    uStack_228 = uStack_1dc;
                    puStack_224 = puStack_1e0;
                    iStack_220 = 0;
                    UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,uStack_198,uStack_194);
                    uStack_e8 = uStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    puStack_90 = (undefined4 *)0x8;
                    uStack_230 = 0;
                    UnityEngine.Vector3::_ctor(&uStack_140,uStack_1a4,0,uStack_19c);
                    puStack_90 = (undefined4 *)0x9;
                    fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_140,0);
                    fVar20 = fStack_b0;
                    if (fVar10 < fStack_b0) {
                      fVar20 = fVar10;
                    }
                    fStack_b8 = fVar20;
                  } while ((fVar10 < _UNK_00073f88 & uStack_1e4) == 0);
                  puStack_90 = (undefined4 *)0xa;
                  uStack_230 = uStack_f0;
                  uStack_22c = uStack_ec;
                  uStack_228 = uStack_e8;
                  puStack_224 = (undefined4 *)0x0;
                  UnityEngine.Ray::_ctor(&uStack_108,uStack_1d8,uStack_1dc,puStack_1e0);
                  puStack_90 = (undefined4 *)0xb;
                  iStack_1c0 = UnityEngine.Vector3::get_magnitude(&uStack_f0,0);
                  iVar8 = *piStack_1ec;
                  uVar7 = uStack_104;
                  uVar17 = uStack_100;
                  uVar12 = uStack_f4;
                  uVar16 = uStack_f8;
                  uVar18 = uStack_108;
                  uVar19 = uStack_fc;
                  if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
                    uStack_200 = uStack_f4;
                    uStack_1fc = uStack_f8;
                    uStack_1f8 = uStack_fc;
                    uStack_1f4 = uStack_100;
                    uStack_1f0 = uStack_104;
                    uStack_1e4 = uStack_108;
                    if (*(int *)(iVar8 + 0x60) == 0) {
                      puStack_90 = (undefined4 *)0xc;
                      func_0x00e97f1c();
                      iVar8 = *piStack_1ec;
                    }
                    uVar7 = uStack_1f0;
                    uVar17 = uStack_1f4;
                    uVar12 = uStack_200;
                    uVar16 = uStack_1fc;
                    uVar18 = uStack_1e4;
                    uVar19 = uStack_1f8;
                  }
                  iVar8 = *(int *)(iVar8 + 0x50);
                  puStack_90 = (undefined4 *)0xd;
                  uStack_218 = 0;
                  puVar11 = (undefined4 *)(1 << (*(uint *)(iVar8 + 8) & 0x1f));
                  uStack_21c = 1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar8 + 4) & 0x1f) | (uint)puVar11;
                  puStack_224 = &uStack_134;
                  iStack_220 = iStack_1c0;
                  uStack_230 = uVar19;
                  uStack_22c = uVar16;
                  uStack_228 = uVar12;
                  bVar5 = UnityEngine.Physics::Raycast(iStack_1c0,0,uVar18,uVar7,uVar17);
                  bStack_b4 = bVar5 ^ 1 | bStack_b4;
                  fVar20 = fStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        puStack_9c = (undefined4 *)((int)puStack_9c + 1);
      }
LAB_00074184:
      puVar11 = puStack_a8;
      puVar4 = puStack_ac;
      puVar13 = puStack_c0;
      uVar17 = *(undefined4 *)(iStack_c8 + 0xc);
      puStack_90 = (undefined4 *)0xffffffff;
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      puStack_90 = (undefined4 *)0xffffffff;
      if (puVar14 != (undefined4 *)0xffffffff) {
        puVar11 = puVar14;
      }
      if (puVar11 == (undefined4 *)0xffffffff) {
        puVar11 = puVar4;
      }
      if (puVar11 != (undefined4 *)0xffffffff) {
        puVar13 = (undefined4 *)((int)puVar13 + (int)puVar11);
      }
      uVar6 = func_0x00e0c25c(puVar13,uVar17);
      PlayerRebirthRequest::_ctor(uVar7,uVar6,0);
      if (((*(byte *)(*piStack_1e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e8 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined4 *)0xffffffff;
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 != 0) {
        puVar11 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = GameApp::GetNetworkManager(iVar8,0);
        if (iVar8 == 0) goto LAB_0007431a;
        puStack_90 = (undefined4 *)0xffffffff;
        NetworkManager::SendRequest(iVar8,uVar7,0);
        puVar2 = PTR_DAT_0127c380;
        *(undefined1 *)(iStack_cc + 0x140) = 1;
        uVar7 = *(undefined4 *)(iStack_cc + 0x118);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfcc,uVar7,0);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Debug::Log(0,uVar7,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar8 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
        if (iVar9 != 1) goto LAB_000742f4;
        puVar11 = (undefined4 *)0x0;
        if (iVar8 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar8,*(undefined4 *)PTR_DAT_0127cb30);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar9 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
          if (iVar9 != 1) {
LAB_000742f4:
            func_0x00e0bfa4(auStack_94);
            return;
          }
          puVar11 = (undefined4 *)0x0;
          if (iVar8 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar8,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  puStack_90 = puVar11;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void LocalPlayer__SetAimEnemy (LocalPlayer_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x70358

void LocalPlayer::SetAimEnemy(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x17c) = param_2;
  return;
}



// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x70360

void LocalPlayer::SetAimPlayer(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x180) = param_2;
  return;
}



