// MainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MainScript___ctor (MainScript_o* __this, const MethodInfo* method);
// RVA 0x16229c

void MainScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MainScript__Start (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1622a4

void MainScript::Start(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// void MainScript__Init (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1622ac

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MainScript::Init(char *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  code *pcVar10;
  char *pcVar11;
  int extraout_r1;
  code *pcVar12;
  code *pcVar13;
  code *pcVar14;
  char *pcVar15;
  code *unaff_r6;
  char *unaff_r8;
  char *unaff_r10;
  code *unaff_r11;
  char **ppcVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar21;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStack_290;
  code *pcStack_28c;
  code *pcStack_288;
  code *pcStack_284;
  undefined4 uStack_280;
  code *pcStack_278;
  code *pcStack_274;
  code *pcStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  code *pcStack_260;
  code *pcStack_25c;
  code *pcStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  code *pcStack_23c;
  code *pcStack_238;
  code *pcStack_234;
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
  code *pcStack_1e0;
  code *pcStack_1dc;
  code *pcStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  code *pcStack_1bc;
  code *pcStack_1b8;
  code *pcStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  code *pcStack_188;
  code *pcStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  code *pcStack_168;
  code *pcStack_164;
  code *pcStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined8 uStack_b4;
  code *pcStack_ac;
  code *pcStack_a8;
  undefined1 auStack_a4 [4];
  code *pcStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  char *pcStack_24;
  char *pcStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141d880 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141d880 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
    if (iVar8 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if (iVar8 == 0) goto LAB_001663a2;
      uVar9 = GameApp::GetNetworkManager(iVar8,0);
      *(undefined4 *)(param_1 + 0x10) = uVar9;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (iVar8 != 0) {
      GameApp::CreateGameWorld(iVar8,0);
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
        GameMode::IsMultiPlayer(iVar8,0);
        param_1[0x14] = '\x01';
        return 1;
      }
    }
  }
LAB_001663a2:
  pcVar10 = (code *)func_0x00e899f0();
  iStack_14 = 0x1663a7;
  ppcVar16 = &pcStack_20;
  pcStack_20 = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d884 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141d884 = '\x01';
  }
  pcVar14 = (code *)PTR_DAT_0127cb14;
  if (pcVar10[0x14] == (code)0x0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsMultiPlayer(iVar8,0);
    if (iVar8 == 1) {
      iVar8 = TimeManager::GetInstance(0,0);
      if (iVar8 != 0) {
        TimeManager::Loop(iVar8,0);
        if (*(int *)(pcVar10 + 0x10) != 0) {
          NetworkManager::ProcessReceivedPackets(*(int *)(pcVar10 + 0x10),0);
          goto LAB_00166434;
        }
      }
    }
    else {
LAB_00166434:
      if (((*(byte *)(*(int *)pcVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      uVar9 = UnityEngine.Time::get_deltaTime(0,0);
      pcVar10 = (code *)0x0;
      if (iVar8 != 0) {
        uStack_b4 = CONCAT44(uVar9,*(int *)(iVar8 + 8));
        if (*(int *)(iVar8 + 8) == 0) {
          uStack_b4 = func_0x00e899f0(0,uVar9,0);
        }
        cVar5 = cRam0141d81c;
        ppiStack_84 = &piStack_18;
        puStack_7c = (undefined1 *)&uStack_290;
        ppcVar16 = (char **)&uStack_290;
        iStack_88 = _DAT_00158c70 + 0x157d66;
        puStack_8c = PTR____gxx_personality_sj0_0127c070;
        iStack_80 = (_DAT_00158c74 | 1) + 0x157d7a;
        pcStack_20 = &cRam0141d880;
        __Unwind_SjLj_Register(auStack_a4);
        if (cVar5 == '\0') {
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xe2);
          *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(8);
          *(undefined4 *)PTR_DAT_0127c370 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x16b);
          *(undefined4 *)PTR_DAT_0127d288 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x273);
          *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x8000010e);
          *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x8000010f);
          *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000110);
          *(undefined4 *)PTR_DAT_0127cacc = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000176);
          *(undefined4 *)PTR_DAT_0127d29c = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000177);
          *(undefined4 *)PTR_DAT_0127d17c = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000178);
          *(undefined4 *)PTR_DAT_0127d130 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8f1d0(0x2d9);
          *(undefined4 *)PTR_DAT_0127e138 = uVar9;
          pcStack_a0 = (code *)0xffffffff;
          uVar9 = func_0x00e8f1d0(0x69);
          *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
          cRam0141d81c = '\x01';
        }
        pcVar14 = (code *)&uStack_d4;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_f4 = 0;
        uStack_ec = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_104 = 0;
        uStack_fc = 0;
        if (*(int *)((int)uStack_b4 + 0x4c) != 0) {
          pcStack_a0 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_b4 + 0x4c),0);
        }
        if (*(int *)((int)uStack_b4 + 0x50) != 0) {
          pcStack_a0 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_b4 + 0x50),0);
        }
        if (*(int *)((int)uStack_b4 + 0x60) != 0) {
          pcStack_a0 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_b4 + 0x60),0);
        }
        iVar8 = *(int *)((int)uStack_b4 + 8);
        if (*(int *)((int)uStack_b4 + 0x80) == 1) {
          pcVar13 = (code *)&cRam0141d81c;
          if (iVar8 == 0) goto LAB_00158dc8;
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = Player::TeleportAnimationEnds(iVar8,0);
          if (iVar8 == 1) {
            pcStack_a0 = (code *)0xffffffff;
            GameWorld::CreateBossLevel((int)uStack_b4,*(undefined4 *)((int)uStack_b4 + 0x24));
          }
          pcStack_274 = (code *)0x0;
          pcVar14 = (code *)0x0;
LAB_00158296:
          pcStack_ac = pcVar14;
          if (0.0 < *(float *)((int)uStack_b4 + 0x2c)) {
            pcStack_a0 = (code *)0xffffffff;
            uVar9 = UnityEngine.Time::get_time(0,0);
            uVar17 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                                    CONCAT44(extraout_s1,*(undefined4 *)((int)uStack_b4 + 0x2c)),2,
                                    0x20);
            pcVar13 = (code *)0xffffffff;
            if (1.0 < (float)uVar17) {
              if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158dc8;
              pcStack_a0 = (code *)0xffffffff;
              Player::ActivatePlayer(*(int *)((int)uStack_b4 + 8),1,0);
            }
            pcStack_a0 = (code *)0xffffffff;
            uVar9 = UnityEngine.Time::get_time(0,0);
            pcVar14 = pcStack_ac;
            uVar17 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)((int)uStack_b4 + 0x2c)),
                                    2,0x20);
            if (0.0 < (float)uVar17) {
              if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158dc8;
              pcVar10 = (code *)0xffffffff;
              pcStack_a0 = (code *)0xffffffff;
              Player::EnableTeleportEffect(*(int *)((int)uStack_b4 + 8),0,0);
              if (*(int *)((int)uStack_b4 + 0xc) == 0) goto LAB_00158dd8;
              pcStack_a0 = (code *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_134,*(int *)((int)uStack_b4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74)
              ;
              uStack_e4 = uStack_134;
              uStack_e0 = uStack_130;
              uStack_dc = uStack_12c;
              uStack_d8 = uStack_128;
              pcStack_270 = (code *)PTR_DAT_0127cacc;
              pcStack_278 = (code *)PTR_DAT_0127cae0;
              while( true ) {
                pcStack_a0 = (code *)0x7;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_e4,*(undefined4 *)pcStack_270);
                pcVar14 = pcStack_274;
                if (iVar8 != 1) break;
                pcStack_a0 = (code *)0x8;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e4,*(undefined4 *)pcStack_278);
                if (iVar8 != 0) {
                  pcStack_a0 = (code *)0x6;
                  Player::EnableTeleportEffect(iVar8,0,0);
                }
              }
              uStack_144 = CONCAT44(uStack_e0,uStack_e4);
              auVar1._8_4_ = uStack_dc;
              auVar1._0_8_ = uStack_144;
              auVar1._12_4_ = uStack_d8;
              unaff_r6 = (code *)0xffffffff;
              uStack_13c = auVar1._8_8_;
              pcStack_a0 = (code *)0xffffffff;
              iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              pcVar10 = (code *)0x1c8;
              if (iVar8 == 0) goto LAB_00158dde;
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
              pcStack_a0 = (code *)0xffffffff;
              (*(code *)*puStack_b8)(uStack_bc);
              pcVar14 = (code *)0x0;
              *(undefined4 *)((int)uStack_b4 + 0x2c) = 0xbf800000;
            }
          }
          unaff_r8 = (char *)0xffffffff;
          pcVar10 = (code *)0x4;
          pcStack_a8 = pcVar14;
          do {
            pcVar14 = pcVar10;
            pcVar13 = *(code **)((int)uStack_b4 + 0x3c);
            if (pcVar13 == (code *)0x0) goto LAB_00158dc8;
            unaff_r6 = pcVar14 + -4;
            if (*(code **)(pcVar13 + 0xc) <= unaff_r6) {
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e89b48();
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e89944();
            }
            if (*(int *)(pcVar13 + (int)pcVar14 * 4) != 0) {
              pcVar13 = *(code **)((int)uStack_b4 + 0x3c);
              if (pcVar13 == (code *)0x0) goto LAB_00158dc8;
              if (*(code **)(pcVar13 + 0xc) <= unaff_r6) {
                pcStack_a0 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_a0 = (code *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(pcVar13 + (int)pcVar14 * 4) == 0) goto LAB_00158dc8;
              pcStack_a0 = (code *)0xffffffff;
              ObjectPool::AutoDestruct(*(int *)(pcVar13 + (int)pcVar14 * 4),0);
            }
            pcVar10 = pcVar14 + 1;
          } while ((int)(pcVar14 + -3) < 8);
          if (*(int *)((int)uStack_b4 + 0x40) == 0) goto LAB_00158dc8;
          pcVar14 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          ObjectPool::AutoDestruct(*(int *)((int)uStack_b4 + 0x40),0);
          pcVar13 = (code *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pcStack_a0 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcStack_a0 = (code *)0xffffffff;
          iVar7 = GameApp::GetInstance();
          iVar8 = 0;
          if (iVar7 != 0) {
            iVar8 = *(int *)(iVar7 + 0x20);
          }
          if (iVar7 == 0 || iVar8 == 0) goto LAB_00158dc8;
          pcVar10 = pcVar13;
          if ((*(int *)(iVar8 + 8) != 0) && (*(int *)(iVar8 + 0xc) - 5U < 2)) {
            if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158da6;
            if (*(int *)((int)uStack_b4 + 0xa4) != 0) {
              pcVar14 = (code *)0xffffffff;
              pcStack_a0 = (code *)0xffffffff;
              unaff_r10 = (char *)UnityEngine.GameObject::get_transform
                                            (*(int *)((int)uStack_b4 + 0xa4),0);
              if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158dd2;
              pcStack_a0 = (code *)0xffffffff;
              unaff_r8 = (char *)0x0;
              iVar8 = Player::GetTransform(*(int *)((int)uStack_b4 + 8),0);
              if (iVar8 != 0) {
                unaff_r6 = (code *)0xffffffff;
                pcStack_a0 = (code *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_150,iVar8,0);
                pcStack_a0 = (code *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_15c,0,0);
                pcStack_a0 = (code *)0xffffffff;
                uStack_290 = uStack_154;
                pcStack_28c = (code *)0x40266666;
                pcStack_288 = (code *)0x0;
                UnityEngine.Vector3::op_Multiply(&pcStack_168,0,uStack_15c,uStack_158);
                pcStack_a0 = (code *)0xffffffff;
                uStack_290 = uStack_148;
                pcStack_28c = pcStack_168;
                pcStack_288 = pcStack_164;
                pcStack_284 = pcStack_160;
                uStack_280 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_174,0,uStack_150,uStack_14c);
                pcVar10 = pcStack_160;
                pcVar14 = pcStack_164;
                if (unaff_r10 == (char *)0x0) goto LAB_00158dde;
                pcStack_a0 = (code *)0xffffffff;
                uStack_290 = 0;
                UnityEngine.Transform::set_localPosition(unaff_r10,uStack_174,uStack_170,uStack_16c)
                ;
                pcStack_a0 = (code *)0xffffffff;
                pcVar14 = (code *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
                pcStack_a0 = (code *)0xffffffff;
                iVar8 = UnityEngine.Object::op_Inequality(0,pcVar14,0,0);
                pcVar13 = pcStack_160;
                if (iVar8 == 1) {
                  if (*(int *)((int)uStack_b4 + 0xa4) != 0) {
                    pcVar10 = (code *)0xffffffff;
                    pcStack_a0 = (code *)0xffffffff;
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(int *)((int)uStack_b4 + 0xa4),1,0);
                    if (*(int *)((int)uStack_b4 + 0xa4) == 0) goto LAB_00158dd8;
                    pcStack_a0 = (code *)0xffffffff;
                    unaff_r10 = (char *)UnityEngine.GameObject::get_transform
                                                  (*(int *)((int)uStack_b4 + 0xa4),0);
                    pcVar13 = pcVar10;
                    if (pcVar14 != (code *)0x0) {
                      unaff_r6 = (code *)0xffffffff;
                      pcStack_a0 = (code *)0xffffffff;
                      unaff_r8 = (char *)0x0;
                      iVar8 = UnityEngine.GameObject::get_transform(pcVar14,0);
                      if (iVar8 == 0) goto LAB_00158dde;
                      pcStack_a0 = (code *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_180,iVar8,0);
                      pcStack_a0 = (code *)0xffffffff;
                      UnityEngine.Vector3::get_up(&pcStack_18c,0,0);
                      pcStack_a0 = (code *)0xffffffff;
                      uStack_290 = uStack_178;
                      pcStack_28c = pcStack_18c;
                      pcStack_288 = pcStack_188;
                      pcStack_284 = pcStack_184;
                      uStack_280 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_198,0,uStack_180,uStack_17c);
                      pcVar13 = pcStack_184;
                      pcVar14 = pcStack_188;
                      if (unaff_r10 != (char *)0x0) {
                        pcStack_a0 = (code *)0xffffffff;
                        uStack_290 = 0;
                        UnityEngine.Transform::LookAt(unaff_r10,uStack_198,uStack_194,uStack_190);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
                else if (*(int *)((int)uStack_b4 + 8) != 0) {
                  pcVar13 = (code *)0xffffffff;
                  pcVar14 = *(code **)((int)uStack_b4 + 0x98);
                  pcStack_a0 = (code *)0xffffffff;
                  pcVar10 = (code *)Player::GetUserID(*(int *)((int)uStack_b4 + 8),0);
                  if (pcVar14 == pcVar10) {
                    iVar8 = *(int *)((int)uStack_b4 + 0xa4);
                    if (iVar8 != 0) {
LAB_00158d98:
                      pcStack_a0 = (code *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(iVar8,0,0);
LAB_00158da6:
                      iVar8 = __Unwind_SjLj_Unregister(auStack_a4);
                      return iVar8;
                    }
                  }
                  else {
                    pcStack_a0 = (code *)0xffffffff;
                    pcVar10 = (code *)GameWorld::GetRemotePlayerByUserID
                                                ((int)uStack_b4,
                                                 *(undefined4 *)((int)uStack_b4 + 0x98));
                    iVar8 = *(int *)((int)uStack_b4 + 0xa4);
                    pcVar13 = pcVar10;
                    if (iVar8 != 0) {
                      if (pcVar10 == (code *)0x0) goto LAB_00158d98;
                      unaff_r6 = (code *)0xffffffff;
                      pcStack_a0 = (code *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(iVar8,1,0);
                      if (*(int *)((int)uStack_b4 + 0xa4) == 0) goto LAB_00158dde;
                      pcStack_a0 = (code *)0xffffffff;
                      iVar8 = UnityEngine.GameObject::get_transform
                                        (*(int *)((int)uStack_b4 + 0xa4),0);
                      pcStack_a0 = (code *)0xffffffff;
                      uVar9 = Player::GetTransform(pcVar10,0);
                      pcVar14 = (code *)0x0;
                      if (iVar8 != 0) {
                        pcStack_a0 = (code *)0xffffffff;
                        UnityEngine.Transform::LookAt(iVar8,uVar9,0);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_00158dc8;
          }
          if (((*(byte *)(*(int *)pcVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pcVar13 + 0x60) == 0)) {
            pcStack_a0 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar14 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = GameApp::GetInstance();
          if (iVar8 == 0) goto LAB_00158dd2;
          if (*(int *)(iVar8 + 0x20) == 0) goto LAB_00158dc8;
          if (*(int *)(*(int *)(iVar8 + 0x20) + 0xc) == 8) {
            if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158da6;
            if (*(int *)((int)uStack_b4 + 0xa8) == 0) goto LAB_00158dc8;
            pcVar14 = (code *)0xffffffff;
            pcStack_a0 = (code *)0xffffffff;
            unaff_r10 = (char *)UnityEngine.GameObject::get_transform
                                          (*(int *)((int)uStack_b4 + 0xa8),0);
            if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158dd2;
            pcStack_a0 = (code *)0xffffffff;
            unaff_r8 = (char *)0x0;
            iVar8 = Player::GetTransform(*(int *)((int)uStack_b4 + 8),0);
            if (iVar8 == 0) goto LAB_00158dc8;
            pcVar14 = (code *)0xffffffff;
            pcStack_a0 = (code *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1a4,iVar8,0);
            pcStack_a0 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&uStack_1b0,0,0);
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = uStack_1a8;
            pcStack_28c = (code *)0x40266666;
            pcStack_288 = (code *)0x0;
            UnityEngine.Vector3::op_Multiply(&pcStack_1bc,0,uStack_1b0,uStack_1ac);
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = uStack_19c;
            pcStack_28c = pcStack_1bc;
            pcStack_288 = pcStack_1b8;
            pcStack_284 = pcStack_1b4;
            uStack_280 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_1c8,0,uStack_1a4,uStack_1a0);
            pcVar10 = pcStack_1b4;
            unaff_r6 = pcStack_1b8;
            if (unaff_r10 == (char *)0x0) goto LAB_00158dd2;
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = 0;
            UnityEngine.Transform::set_localPosition(unaff_r10,uStack_1c8,uStack_1c4,uStack_1c0);
            pcStack_a0 = (code *)0xffffffff;
            unaff_r10 = (char *)GameWorld::GetRemotePlayerByUserID
                                          ((int)uStack_b4,*(undefined4 *)((int)uStack_b4 + 0x9c));
            iVar8 = *(int *)((int)uStack_b4 + 0xa8);
            pcVar13 = pcStack_1b4;
            if (iVar8 == 0) goto LAB_00158dc8;
            if (unaff_r10 == (char *)0x0) {
              pcStack_a0 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActive(iVar8,0,0);
LAB_00158cb4:
              unaff_r8 = (char *)0x0;
              pcVar14 = (code *)0xffffffff;
              pcStack_a0 = (code *)0xffffffff;
              pcVar10 = (code *)GameWorld::GetPlayerByUserID
                                          ((int)uStack_b4,*(undefined4 *)((int)uStack_b4 + 0x9c));
              iVar8 = *(int *)((int)uStack_b4 + 0xb0);
              if (iVar8 == 0) goto LAB_00158dd2;
              if (pcVar10 == (code *)0x0) {
LAB_00158d2e:
                pcStack_a0 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActive(iVar8,0,0);
                goto LAB_00158da6;
              }
              unaff_r6 = (code *)0xffffffff;
              pcStack_a0 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActive(iVar8,1,0);
              if (*(int *)((int)uStack_b4 + 0xb0) != 0) {
                pcStack_a0 = (code *)0xffffffff;
                pcVar14 = (code *)UnityEngine.GameObject::get_transform
                                            (*(int *)((int)uStack_b4 + 0xb0),0);
                pcStack_a0 = (code *)0xffffffff;
                iVar8 = Player::GetTransform(pcVar10,0);
                pcVar13 = pcVar10;
                if (iVar8 != 0) {
                  pcVar10 = (code *)0xffffffff;
                  pcStack_a0 = (code *)0xffffffff;
                  unaff_r6 = (code *)0x0;
                  UnityEngine.Transform::get_position(&uStack_1f8,iVar8,0);
                  if (pcVar14 != (code *)0x0) {
                    pcStack_a0 = (code *)0xffffffff;
                    uStack_290 = 0;
                    UnityEngine.Transform::set_position(pcVar14,uStack_1f8,uStack_1f4,uStack_1f0);
                    goto LAB_00158da6;
                  }
                  goto LAB_00158dd8;
                }
                goto LAB_00158dc8;
              }
              goto LAB_00158dde;
            }
            unaff_r6 = (code *)0xffffffff;
            pcStack_a0 = (code *)0xffffffff;
            UnityEngine.GameObject::SetActive(iVar8,1,0);
            if (*(int *)((int)uStack_b4 + 0xa8) == 0) goto LAB_00158dde;
            pcStack_a0 = (code *)0xffffffff;
            unaff_r8 = (char *)0x0;
            unaff_r11 = (code *)UnityEngine.GameObject::get_transform
                                          (*(int *)((int)uStack_b4 + 0xa8),0);
            pcStack_a0 = (code *)0xffffffff;
            iVar8 = Player::GetTransform(unaff_r10,0);
            pcVar13 = pcStack_1b4;
            if (iVar8 == 0) goto LAB_00158dc8;
            unaff_r6 = (code *)0xffffffff;
            pcStack_a0 = (code *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1d4,iVar8,0);
            pcStack_a0 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&pcStack_1e0,0,0);
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = uStack_1cc;
            pcStack_28c = pcStack_1e0;
            pcStack_288 = pcStack_1dc;
            pcStack_284 = pcStack_1d8;
            uStack_280 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_1ec,0,uStack_1d4,uStack_1d0);
            pcVar10 = pcStack_1dc;
            pcVar14 = pcStack_1d8;
            if (unaff_r11 == (code *)0x0) goto LAB_00158dde;
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = 0;
            UnityEngine.Transform::LookAt(unaff_r11,uStack_1ec,uStack_1e8,uStack_1e4);
            pcVar10 = *(code **)((int)uStack_b4 + 100);
            pcStack_a0 = (code *)0xffffffff;
            pcVar14 = (code *)Player::get_Team(unaff_r10,0);
            puVar4 = PTR_DAT_0127ccd8;
            if (pcVar10 == pcVar14) goto LAB_00158cb4;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e97f1c();
              iVar8 = *(int *)puVar4;
            }
            unaff_r8 = (char *)0xffffffff;
            iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 600);
            pcStack_a0 = (code *)0xffffffff;
            pcVar14 = (code *)Player::get_Team(unaff_r10,0);
            unaff_r6 = (code *)0x0;
            if (iVar8 != 0) {
              uVar9 = extraout_s1_01;
              uVar19 = extraout_s3;
              uVar21 = extraout_s5;
              if (*(code **)(iVar8 + 0xc) <= pcVar14) {
                pcVar10 = (code *)0xffffffff;
                pcStack_a0 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_a0 = (code *)0xffffffff;
                func_0x00e89944();
                uVar9 = extraout_s1_02;
                uVar19 = extraout_s3_00;
                uVar21 = extraout_s5_00;
              }
              iVar8 = iVar8 + (int)pcVar14 * 0x10;
              pcVar14 = (code *)0xffffffff;
              unaff_r6 = (code *)0x0;
              uStack_f4 = *(undefined8 *)(iVar8 + 0x10);
              uStack_290 = *(undefined4 *)(iVar8 + 0x1c);
              uStack_ec = *(undefined8 *)(iVar8 + 0x18);
              uVar17 = FloatVectorMult(CONCAT44(uVar9,*(undefined4 *)(iVar8 + 0x10)),
                                       0x3f0000003f000000,2,0x20);
              uVar18 = FloatVectorMult(CONCAT44(uVar19,*(undefined4 *)(iVar8 + 0x14)),
                                       0x3f0000003f000000,2,0x20);
              uVar20 = FloatVectorMult(CONCAT44(uVar21,*(undefined4 *)(iVar8 + 0x18)),
                                       0x3f0000003f000000,2,0x20);
              pcStack_a0 = (code *)0xffffffff;
              pcStack_28c = (code *)0x0;
              UnityEngine.Color::_ctor((int)uVar17,&uStack_f4,(int)uVar17,(int)uVar18,(int)uVar20);
              if (*(int *)((int)uStack_b4 + 0xa8) != 0) {
                pcStack_a0 = (code *)0xffffffff;
                iVar8 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_b4 + 0xa8),0);
                pcVar13 = pcVar10;
                if (iVar8 == 0) goto LAB_00158dc8;
                pcVar14 = (code *)0xffffffff;
                pcStack_a0 = (code *)0xffffffff;
                iVar8 = UnityEngine.Transform::GetChild(iVar8,0,0);
                if (iVar8 != 0) {
                  pcStack_a0 = (code *)0xffffffff;
                  iVar8 = UnityEngine.Component::get_renderer(iVar8,0);
                  if (iVar8 == 0) goto LAB_00158dc8;
                  pcVar14 = (code *)0xffffffff;
                  pcStack_a0 = (code *)0xffffffff;
                  unaff_r8 = (char *)0x0;
                  iVar8 = UnityEngine.Renderer::get_material(iVar8,0);
                  if (iVar8 != 0) {
                    unaff_r6 = uStack_ec._4_4_;
                    pcStack_a0 = (code *)0xffffffff;
                    uStack_290 = (undefined4)uStack_ec;
                    pcStack_28c = uStack_ec._4_4_;
                    pcStack_288 = (code *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar8,*(undefined4 *)PTR_DAT_0127c8a4,(undefined4)uStack_f4,
                               uStack_f4._4_4_);
                    pcStack_a0 = (code *)0xffffffff;
                    uVar9 = Player::get_Team(unaff_r10,0);
                    *(undefined4 *)((int)uStack_b4 + 100) = uVar9;
                    goto LAB_00158cb4;
                  }
                }
              }
              goto LAB_00158dd2;
            }
            goto LAB_00158dfa;
          }
          if (((*(byte *)(*(int *)pcVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pcVar13 + 0x60) == 0)) {
            pcStack_a0 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar10 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = GameApp::GetInstance();
          if (iVar8 == 0) goto LAB_00158dd8;
          pcVar13 = pcVar10;
          if (*(int *)(iVar8 + 0x20) == 0) goto LAB_00158dc8;
          if (*(int *)(*(int *)(iVar8 + 0x20) + 0xc) != 9) goto LAB_00158da6;
          if (*(int *)((int)uStack_b4 + 0x54) == 0) goto LAB_00158dc8;
          pcStack_a0 = (code *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_208,*(int *)((int)uStack_b4 + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
          uStack_104 = CONCAT44(uStack_204,uStack_208);
          uStack_fc = CONCAT44(uStack_1fc,uStack_200);
          pcStack_270 = (code *)PTR_DAT_0127d130;
          pcStack_278 = (code *)PTR_DAT_0127d17c;
          while( true ) {
            pcStack_a0 = (code *)0xb;
            iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_104,*(undefined4 *)pcStack_270);
            if (iVar8 != 1) break;
            pcStack_a0 = (code *)0xc;
            iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_104,*(undefined4 *)pcStack_278);
            uVar17 = uStack_b4;
            if (iVar8 == 0) {
              pcStack_a0 = (code *)0x9;
              iVar8 = func_0x00e899f0();
              uVar17 = uStack_b4;
            }
            uStack_b4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
            pcStack_a0 = (code *)0xa;
            CMIGift::Loop(iVar8,uStack_b4._4_4_,0);
            uStack_b4 = uVar17;
          }
          pcVar10 = (code *)0x511;
          pcVar14 = (code *)0xffffffff;
          uStack_218 = (undefined4)uStack_104;
          uStack_214 = uStack_104._4_4_;
          uStack_210 = (undefined4)uStack_fc;
          uStack_20c = uStack_fc._4_4_;
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
          if (iVar8 == 0) goto LAB_00158dd2;
          pcStack_a0 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
          pcStack_a0 = (code *)0xffffffff;
          (*(code *)*puStack_b8)(uStack_bc);
          pcVar13 = pcVar10;
          if (*(int *)((int)uStack_b4 + 0x58) == 0) goto LAB_00158dc8;
          pcVar10 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          CMIGift::Loop(*(int *)((int)uStack_b4 + 0x58),uStack_b4._4_4_,0);
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)uStack_b4 + 0xac),0,0);
          if (iVar8 != 1) goto LAB_00158da6;
          pcVar13 = pcVar10;
          if (*(int *)((int)uStack_b4 + 0xac) == 0) goto LAB_00158dc8;
          pcVar14 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          unaff_r10 = (char *)UnityEngine.GameObject::get_transform
                                        (*(int *)((int)uStack_b4 + 0xac),0);
          if (*(int *)((int)uStack_b4 + 8) == 0) goto LAB_00158dd2;
          pcStack_a0 = (code *)0xffffffff;
          unaff_r8 = (char *)0x0;
          iVar8 = Player::GetTransform(*(int *)((int)uStack_b4 + 8),0);
          if (iVar8 == 0) goto LAB_00158dc8;
          pcVar14 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_224,iVar8,0);
          pcStack_a0 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_230,0,0);
          pcStack_a0 = (code *)0xffffffff;
          uStack_290 = uStack_228;
          pcStack_28c = (code *)0x40266666;
          pcStack_288 = (code *)0x0;
          UnityEngine.Vector3::op_Multiply(&pcStack_23c,0,uStack_230,uStack_22c);
          pcStack_a0 = (code *)0xffffffff;
          uStack_290 = uStack_21c;
          pcStack_28c = pcStack_23c;
          pcStack_288 = pcStack_238;
          pcStack_284 = pcStack_234;
          uStack_280 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_248,0,uStack_224,uStack_220);
          pcVar10 = pcStack_234;
          unaff_r6 = pcStack_238;
          if (unaff_r10 == (char *)0x0) goto LAB_00158dd2;
          pcStack_a0 = (code *)0xffffffff;
          uStack_290 = 0;
          UnityEngine.Transform::set_localPosition(unaff_r10,uStack_248,uStack_244,uStack_240);
          pcVar13 = pcStack_234;
          if (*(int *)((int)uStack_b4 + 0x58) == 0) goto LAB_00158dc8;
          pcVar10 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          iVar7 = CMIGift::GetActive(*(int *)((int)uStack_b4 + 0x58),0);
          iVar8 = *(int *)((int)uStack_b4 + 0xac);
          if (iVar8 == 0) goto LAB_00158dd8;
          if (iVar7 != 1) goto LAB_00158d2e;
          pcVar10 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          UnityEngine.GameObject::SetActive(iVar8,1,0);
          if (*(int *)((int)uStack_b4 + 0xac) == 0) goto LAB_00158dd8;
          pcStack_a0 = (code *)0xffffffff;
          unaff_r8 = (char *)0x0;
          pcVar10 = (code *)UnityEngine.GameObject::get_transform(*(int *)((int)uStack_b4 + 0xac),0)
          ;
          pcVar13 = pcVar10;
          if (*(int *)((int)uStack_b4 + 0x58) == 0) goto LAB_00158dc8;
          unaff_r10 = (char *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          CMIGift::GetPosition(&uStack_254,*(int *)((int)uStack_b4 + 0x58),0);
          pcStack_a0 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&pcStack_260,0,0);
          pcStack_a0 = (code *)0xffffffff;
          uStack_290 = uStack_24c;
          pcStack_28c = pcStack_260;
          pcStack_288 = pcStack_25c;
          pcStack_284 = pcStack_258;
          uStack_280 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_26c,0,uStack_254,uStack_250);
          pcVar14 = pcStack_258;
          unaff_r6 = pcStack_25c;
          if (pcVar10 != (code *)0x0) {
            pcStack_a0 = (code *)0xffffffff;
            uStack_290 = 0;
            UnityEngine.Transform::LookAt(pcVar10,uStack_26c,uStack_268,uStack_264);
            goto LAB_00158da6;
          }
        }
        else {
          if (iVar8 != 0) {
            pcStack_a0 = (code *)0xffffffff;
            func_0x00e97d5c(&uStack_bc,7);
            pcStack_a0 = (code *)0xffffffff;
            (*(code *)*puStack_b8)(uStack_bc,uStack_b4._4_4_);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pcStack_a0 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar10 = (code *)0xffffffff;
          pcStack_a0 = (code *)0xffffffff;
          iVar8 = GameApp::GetInstance();
          if (iVar8 == 0) goto LAB_00158dd8;
          pcVar13 = pcVar10;
          if (*(int *)(iVar8 + 0x20) != 0) {
            if (*(int *)(*(int *)(iVar8 + 0x20) + 8) != 0) {
              if (*(int *)((int)uStack_b4 + 0xc) == 0) goto LAB_00158dc8;
              pcStack_a0 = (code *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_114,*(int *)((int)uStack_b4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74)
              ;
              uStack_d4 = uStack_114;
              uStack_d0 = uStack_110;
              uStack_cc = uStack_10c;
              uStack_c8 = uStack_108;
              pcStack_274 = (code *)PTR_DAT_0127cacc;
              pcStack_270 = (code *)PTR_DAT_0127cae0;
              while( true ) {
                pcStack_a0 = (code *)0x4;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_d4,*(undefined4 *)pcStack_274);
                if (iVar8 != 1) break;
                pcStack_a0 = (code *)0x5;
                iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d4,*(undefined4 *)pcStack_270);
                if (iVar8 == 0) {
                  pcStack_a0 = (code *)0x1;
                  func_0x00e899f0();
                }
                pcStack_a0 = (code *)0x2;
                func_0x00e97d5c(&uStack_c4,7);
                unaff_r6 = (code *)0x3;
                pcStack_a0 = (code *)0x3;
                (*(code *)*puStack_c0)(uStack_c4,uStack_b4._4_4_);
              }
              pcVar14 = (code *)0x0;
              unaff_r8 = (char *)0xd8;
              uStack_124 = CONCAT44(uStack_d0,uStack_d4);
              auVar2._8_4_ = uStack_cc;
              auVar2._0_8_ = uStack_124;
              auVar2._12_4_ = uStack_c8;
              pcVar10 = (code *)0xffffffff;
              uStack_11c = auVar2._8_8_;
              pcStack_a0 = (code *)0xffffffff;
              iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar8 == 0) goto LAB_00158dd8;
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
              pcStack_a0 = (code *)0xffffffff;
              (*(code *)*puStack_b8)(uStack_bc);
            }
            unaff_r8 = (char *)0x0;
            pcVar14 = (code *)0x0;
            pcStack_274 = (code *)0x0;
            pcVar13 = (code *)0xffffffff;
            if (*(int *)((int)uStack_b4 + 0x10) != 0) {
              unaff_r6 = (code *)0xffffffff;
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_bc,0x17);
              pcStack_a0 = (code *)0xffffffff;
              uVar9 = (*(code *)*puStack_b8)(uStack_bc);
              pcVar14 = *(code **)PTR_DAT_0127c370;
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e87108(pcVar14);
              pcStack_a0 = (code *)0xffffffff;
              pcVar10 = (code *)func_0x00e860a0(pcVar14,uVar9);
              if (*(int *)((int)uStack_b4 + 0x10) == 0) goto LAB_00158dde;
              pcStack_a0 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_bc,0x1c);
              pcStack_a0 = (code *)0xffffffff;
              iVar8 = (*(code *)*puStack_b8)(uStack_bc);
              pcVar13 = pcVar10;
              if (iVar8 != 0) {
                pcStack_278 = (code *)0x0;
                pcVar14 = (code *)0xffffffff;
                pcStack_a0 = (code *)0xffffffff;
                func_0x00e97d9c(&uStack_bc,3,*(undefined4 *)PTR_DAT_0127d288);
                unaff_r6 = (code *)*puStack_b8;
                pcStack_a0 = (code *)0xffffffff;
                (*unaff_r6)(uStack_bc,pcVar10,0);
                puVar4 = PTR_DAT_0127cac4;
                if (pcVar10 != (code *)0x0) {
                  pcStack_270 = pcVar10 + 0x10;
                  unaff_r8 = (char *)0x0;
                  while( true ) {
                    unaff_r10 = puVar4;
                    if ((int)*(char **)(pcVar10 + 0xc) <= (int)unaff_r8) break;
                    unaff_r6 = *(code **)((int)uStack_b4 + 0x10);
                    if (*(char **)(pcVar10 + 0xc) <= unaff_r8) {
                      pcStack_a0 = (code *)0xffffffff;
                      func_0x00e89b48();
                      pcStack_a0 = (code *)0xffffffff;
                      func_0x00e89944();
                    }
                    pcVar13 = pcVar10;
                    unaff_r11 = pcVar10;
                    if (unaff_r6 == (code *)0x0) goto LAB_00158dc8;
                    pcVar13 = *(code **)(pcStack_270 + (int)unaff_r8 * 4);
                    pcStack_a0 = (code *)0xffffffff;
                    func_0x00e97d5c(&uStack_bc,0x1e,unaff_r6);
                    pcStack_a0 = (code *)0xffffffff;
                    piVar6 = (int *)(*(code *)*puStack_b8)(uStack_bc,pcVar13);
                    if (piVar6 == (int *)0x0) goto LAB_00158dc8;
                    pcVar12 = (code *)(uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    unaff_r6 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
                    if (((unaff_r6 < pcVar12) ||
                        (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar12 * 4 + -4) !=
                         *(int *)puVar4)) || (piVar6 == (int *)0x0)) goto LAB_00158dc8;
                    pcStack_a0 = (code *)0xffffffff;
                    func_0x00e97d5c(&uStack_bc,0x24);
                    pcStack_a0 = (code *)0xffffffff;
                    (*(code *)*puStack_b8)(uStack_bc,uStack_b4._4_4_);
                    unaff_r8 = unaff_r8 + 1;
                  }
                  pcVar14 = pcStack_278;
                  goto LAB_00158296;
                }
                goto LAB_00158dd2;
              }
            }
          }
LAB_00158dc8:
          pcStack_a0 = (code *)0xffffffff;
          func_0x00e899f0();
          pcVar10 = pcVar13;
LAB_00158dd2:
          pcStack_a0 = pcVar14;
          func_0x00e899f0();
LAB_00158dd8:
          pcStack_a0 = pcVar10;
          func_0x00e899f0();
LAB_00158dde:
          pcStack_a0 = unaff_r6;
          func_0x00e899f0();
          pcStack_a0 = (code *)0xffffffff;
          __Unwind_SjLj_Resume();
          pcStack_a0 = (code *)0xffffffff;
          func_0x0014db34(pcStack_274);
LAB_00158dfa:
          pcStack_a0 = (code *)unaff_r8;
          func_0x00e899f0();
        }
        pcStack_24 = (char *)0x158e0b;
        pcStack_a0 = (code *)unaff_r10;
        uVar17 = func_0x00e899f0();
        goto GameApp_LateLoop;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  pcStack_24 = (char *)0x166473;
  if (cRam0141d888 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141d888 = '\x01';
  }
  if (*(char *)(iVar8 + 0x14) == '\0') {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  uVar9 = UnityEngine.Time::get_deltaTime(0,0);
  uVar17 = CONCAT44(uVar9,iVar8);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar9 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar9;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar9;
    }
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e1e8);
    *(undefined4 *)(iVar8 + 0xc) = uVar9;
    puVar4 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar4;
    }
    *(undefined4 *)(iVar8 + 0x10) = **(undefined4 **)(iVar7 + 0x50);
    return iVar8;
  }
GameApp_LateLoop:
  ppcVar16[-1] = pcStack_24;
  ppcVar16[-2] = (char *)&piStack_18;
  iVar8 = *(int *)((int)uVar17 + 8);
  uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),iVar8);
  if (iVar8 == 0) {
    uVar17 = func_0x00e899f0();
  }
  ppcVar16[-1] = ppcVar16[-1];
  ppcVar16[-2] = ppcVar16[-2];
  ppcVar16[-3] = (char *)unaff_r6;
  ppcVar16[-4] = (char *)pcVar14;
  ppcVar16[-5] = (char *)pcVar10;
  ppcVar16[-6] = (char *)unaff_r11;
  ppcVar16[-7] = unaff_r10;
  ppcVar16[-8] = unaff_r8;
  *(undefined8 *)(ppcVar16 + -0x18) = unaff_d8;
  *(undefined8 *)(ppcVar16 + -0x16) = unaff_d9;
  *(undefined8 *)(ppcVar16 + -0x14) = unaff_d10;
  *(undefined8 *)(ppcVar16 + -0x12) = unaff_d11;
  *(undefined8 *)(ppcVar16 + -0x10) = unaff_d12;
  *(undefined8 *)(ppcVar16 + -0xe) = unaff_d13;
  *(undefined8 *)(ppcVar16 + -0xc) = unaff_d14;
  *(undefined8 *)(ppcVar16 + -10) = unaff_d15;
  ppcVar16[-0x32] = (char *)((ulonglong)uVar17 >> 0x20);
  pcVar11 = (char *)(iRam00159064 + 0x158e5e);
  pcVar15 = (char *)(uint)bRam0141d824;
  ppcVar16[-0x1f] = PTR____gxx_personality_sj0_0127c070;
  ppcVar16[-0x1e] = pcVar11;
  uVar3 = uRam00159068;
  ppcVar16[-0x1d] = (char *)(ppcVar16 + -2);
  ppcVar16[-0x1b] = (char *)(ppcVar16 + -0x34);
  ppcVar16[-0x1c] = (char *)((uVar3 | 1) + 0x158e76);
  __Unwind_SjLj_Register(ppcVar16 + -0x25);
  if (pcVar15 == (char *)0x0) {
    pcVar15 = (char *)0xffffffff;
    ppcVar16[-0x24] = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    ppcVar16[-0x24] = (char *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    ppcVar16[-0x24] = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    ppcVar16[-0x24] = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    ppcVar16[-0x24] = (char *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141d824 = 1;
  }
  ppcVar16[-0x2b] = (char *)0x0;
  ppcVar16[-0x2a] = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppcVar16[-0x29] = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppcVar16[-0x28] = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = *(int *)((int)uVar17 + 8);
  if (iVar8 != 0) {
    ppcVar16[-0x24] = (char *)0xffffffff;
    Player::AdjustAnimationInLateUpdate(iVar8,ppcVar16[-0x32],0);
  }
  iVar8 = *(int *)((int)uVar17 + 0xc);
  if (iVar8 == 0) {
    ppcVar16[-0x24] = (char *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar9 = *(undefined4 *)PTR_DAT_0127cb74;
    ppcVar16[-0x24] = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(ppcVar16 + -0x2b,iVar8,uVar9);
    ppcVar16[-0x30] = PTR_DAT_0127cacc;
    ppcVar16[-0x31] = PTR_DAT_0127cae0;
    while( true ) {
      uVar9 = *(undefined4 *)ppcVar16[-0x30];
      ppcVar16[-0x24] = (char *)0x2;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (ppcVar16 + -0x2b,uVar9);
      puVar4 = PTR_DAT_0127caf4;
      if (iVar8 != 1) break;
      uVar9 = *(undefined4 *)ppcVar16[-0x31];
      ppcVar16[-0x24] = (char *)0x3;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (ppcVar16 + -0x2b,uVar9);
      if (iVar8 != 0) {
        ppcVar16[-0x24] = (char *)0x1;
        Player::AdjustAnimationInLateUpdate(iVar8,ppcVar16[-0x32],0);
      }
    }
    unaff_r8 = (char *)0x0;
    pcVar15 = (char *)0xffffffff;
    ppcVar16[-0x2f] = ppcVar16[-0x2b];
    ppcVar16[-0x2e] = ppcVar16[-0x2a];
    ppcVar16[-0x2d] = ppcVar16[-0x29];
    ppcVar16[-0x2c] = ppcVar16[-0x28];
    uVar9 = *(undefined4 *)puVar4;
    ppcVar16[-0x24] = (char *)0xffffffff;
    iVar8 = func_0x00e91990(uVar9);
    if (iVar8 != 0) {
      uVar9 = *(undefined4 *)PTR_DAT_0127c314;
      ppcVar16[-0x24] = (char *)0xffffffff;
      func_0x00e97d9c(ppcVar16 + -0x27,0,uVar9);
      pcVar10 = *(code **)ppcVar16[-0x26];
      ppcVar16[-0x24] = (char *)0xffffffff;
      (*pcVar10)(ppcVar16[-0x27]);
      iVar8 = __Unwind_SjLj_Unregister(ppcVar16 + -0x25);
      return iVar8;
    }
  }
  ppcVar16[-0x24] = pcVar15;
  func_0x00e899f0();
  ppcVar16[-0x24] = (char *)0xffffffff;
  func_0x0014db34(unaff_r8);
  ppcVar16[-0x24] = (char *)0xffffffff;
  __Unwind_SjLj_Resume();
  return *(int *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// void MainScript__Update (MainScript_o* __this, const MethodInfo* method);
// RVA 0x1623a8

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MainScript::Update(code *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int extraout_r1;
  code *pcVar12;
  code *pcVar13;
  uint uVar14;
  code *unaff_r6;
  uint unaff_r8;
  undefined *unaff_r10;
  code *unaff_r11;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStack_280;
  code *pcStack_27c;
  code *pcStack_278;
  code *pcStack_274;
  undefined4 uStack_270;
  code *pcStack_268;
  code *pcStack_264;
  code *pcStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  code *pcStack_250;
  code *pcStack_24c;
  code *pcStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  code *pcStack_224;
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
  code *pcStack_1d0;
  code *pcStack_1cc;
  code *pcStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  code *pcStack_1a8;
  code *pcStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  code *pcStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  code *pcStack_158;
  code *pcStack_154;
  code *pcStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined8 uStack_a4;
  code *pcStack_9c;
  code *pcStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar15 = (undefined4 *)(auStack_68 + 0x58);
  if (cRam0141d884 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141d884 = '\x01';
  }
  pcVar13 = (code *)PTR_DAT_0127cb14;
  if (param_1[0x14] == (code)0x0) {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
    iVar10 = GameMode::IsMultiPlayer(iVar10,0);
    if (iVar10 == 1) {
      iVar10 = TimeManager::GetInstance(0,0);
      if (iVar10 != 0) {
        TimeManager::Loop(iVar10,0);
        if (*(int *)(param_1 + 0x10) != 0) {
          NetworkManager::ProcessReceivedPackets(*(int *)(param_1 + 0x10),0);
          goto LAB_00166434;
        }
      }
    }
    else {
LAB_00166434:
      if (((*(byte *)(*(int *)pcVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      uVar9 = UnityEngine.Time::get_deltaTime(0,0);
      param_1 = (code *)0x0;
      if (iVar10 != 0) {
        uStack_a4 = CONCAT44(uVar9,*(int *)(iVar10 + 8));
        if (*(int *)(iVar10 + 8) == 0) {
          uStack_a4 = func_0x00e899f0(0,uVar9,0);
        }
        cVar5 = cRam0141d81c;
        puStack_74 = auStack_68 + 0x60;
        puStack_6c = (undefined1 *)&uStack_280;
        puVar15 = &uStack_280;
        iStack_78 = _DAT_00158c70 + 0x157d66;
        puStack_7c = PTR____gxx_personality_sj0_0127c070;
        iStack_70 = (_DAT_00158c74 | 1) + 0x157d7a;
        __Unwind_SjLj_Register(auStack_94);
        if (cVar5 == '\0') {
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xe2);
          *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(8);
          *(undefined4 *)PTR_DAT_0127c370 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x16b);
          *(undefined4 *)PTR_DAT_0127d288 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e7f8(0x273);
          *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x8000010e);
          *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x8000010f);
          *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000110);
          *(undefined4 *)PTR_DAT_0127cacc = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000176);
          *(undefined4 *)PTR_DAT_0127d29c = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000177);
          *(undefined4 *)PTR_DAT_0127d17c = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8e864(0x80000178);
          *(undefined4 *)PTR_DAT_0127d130 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8f1d0(0x2d9);
          *(undefined4 *)PTR_DAT_0127e138 = uVar9;
          pcStack_90 = (code *)0xffffffff;
          uVar9 = func_0x00e8f1d0(0x69);
          *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
          cRam0141d81c = '\x01';
        }
        pcVar13 = (code *)&uStack_c4;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c8 = 0;
        uStack_e4 = 0;
        uStack_dc = 0;
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_f4 = 0;
        uStack_ec = 0;
        if (*(int *)((int)uStack_a4 + 0x4c) != 0) {
          pcStack_90 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_a4 + 0x4c),0);
        }
        if (*(int *)((int)uStack_a4 + 0x50) != 0) {
          pcStack_90 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_a4 + 0x50),0);
        }
        if (*(int *)((int)uStack_a4 + 0x60) != 0) {
          pcStack_90 = (code *)0xffffffff;
          VSClock::Update(*(int *)((int)uStack_a4 + 0x60),0);
        }
        iVar10 = *(int *)((int)uStack_a4 + 8);
        if (*(int *)((int)uStack_a4 + 0x80) == 1) {
          pcVar12 = (code *)&cRam0141d81c;
          if (iVar10 == 0) goto LAB_00158dc8;
          pcStack_90 = (code *)0xffffffff;
          iVar10 = Player::TeleportAnimationEnds(iVar10,0);
          if (iVar10 == 1) {
            pcStack_90 = (code *)0xffffffff;
            GameWorld::CreateBossLevel((int)uStack_a4,*(undefined4 *)((int)uStack_a4 + 0x24));
          }
          pcStack_264 = (code *)0x0;
          pcVar13 = (code *)0x0;
LAB_00158296:
          pcStack_9c = pcVar13;
          if (0.0 < *(float *)((int)uStack_a4 + 0x2c)) {
            pcStack_90 = (code *)0xffffffff;
            uVar9 = UnityEngine.Time::get_time(0,0);
            uVar16 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                                    CONCAT44(extraout_s1,*(undefined4 *)((int)uStack_a4 + 0x2c)),2,
                                    0x20);
            pcVar12 = (code *)0xffffffff;
            if (1.0 < (float)uVar16) {
              if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158dc8;
              pcStack_90 = (code *)0xffffffff;
              Player::ActivatePlayer(*(int *)((int)uStack_a4 + 8),1,0);
            }
            pcStack_90 = (code *)0xffffffff;
            uVar9 = UnityEngine.Time::get_time(0,0);
            pcVar13 = pcStack_9c;
            uVar16 = FloatVectorSub(CONCAT44(uVar9,uVar9),
                                    CONCAT44(extraout_s1_00,*(undefined4 *)((int)uStack_a4 + 0x2c)),
                                    2,0x20);
            if (0.0 < (float)uVar16) {
              if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158dc8;
              param_1 = (code *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              Player::EnableTeleportEffect(*(int *)((int)uStack_a4 + 8),0,0);
              if (*(int *)((int)uStack_a4 + 0xc) == 0) goto LAB_00158dd8;
              pcStack_90 = (code *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_124,*(int *)((int)uStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74)
              ;
              uStack_d4 = uStack_124;
              uStack_d0 = uStack_120;
              uStack_cc = uStack_11c;
              uStack_c8 = uStack_118;
              pcStack_260 = (code *)PTR_DAT_0127cacc;
              pcStack_268 = (code *)PTR_DAT_0127cae0;
              while( true ) {
                pcStack_90 = (code *)0x7;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_d4,*(undefined4 *)pcStack_260);
                pcVar13 = pcStack_264;
                if (iVar10 != 1) break;
                pcStack_90 = (code *)0x8;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_d4,*(undefined4 *)pcStack_268);
                if (iVar10 != 0) {
                  pcStack_90 = (code *)0x6;
                  Player::EnableTeleportEffect(iVar10,0,0);
                }
              }
              uStack_134 = CONCAT44(uStack_d0,uStack_d4);
              auVar1._8_4_ = uStack_cc;
              auVar1._0_8_ = uStack_134;
              auVar1._12_4_ = uStack_c8;
              unaff_r6 = (code *)0xffffffff;
              uStack_12c = auVar1._8_8_;
              pcStack_90 = (code *)0xffffffff;
              iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              param_1 = (code *)0x1c8;
              if (iVar10 == 0) goto LAB_00158dde;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
              pcStack_90 = (code *)0xffffffff;
              (*(code *)*puStack_a8)(uStack_ac);
              pcVar13 = (code *)0x0;
              *(undefined4 *)((int)uStack_a4 + 0x2c) = 0xbf800000;
            }
          }
          unaff_r8 = 0xffffffff;
          pcVar8 = (code *)0x4;
          pcStack_98 = pcVar13;
          do {
            pcVar13 = pcVar8;
            pcVar12 = *(code **)((int)uStack_a4 + 0x3c);
            if (pcVar12 == (code *)0x0) goto LAB_00158dc8;
            unaff_r6 = pcVar13 + -4;
            if (*(code **)(pcVar12 + 0xc) <= unaff_r6) {
              pcStack_90 = (code *)0xffffffff;
              func_0x00e89b48();
              pcStack_90 = (code *)0xffffffff;
              func_0x00e89944();
            }
            if (*(int *)(pcVar12 + (int)pcVar13 * 4) != 0) {
              pcVar12 = *(code **)((int)uStack_a4 + 0x3c);
              if (pcVar12 == (code *)0x0) goto LAB_00158dc8;
              if (*(code **)(pcVar12 + 0xc) <= unaff_r6) {
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89944();
              }
              if (*(int *)(pcVar12 + (int)pcVar13 * 4) == 0) goto LAB_00158dc8;
              pcStack_90 = (code *)0xffffffff;
              ObjectPool::AutoDestruct(*(int *)(pcVar12 + (int)pcVar13 * 4),0);
            }
            pcVar8 = pcVar13 + 1;
          } while ((int)(pcVar13 + -3) < 8);
          if (*(int *)((int)uStack_a4 + 0x40) == 0) goto LAB_00158dc8;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          ObjectPool::AutoDestruct(*(int *)((int)uStack_a4 + 0x40),0);
          pcVar12 = (code *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pcStack_90 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcStack_90 = (code *)0xffffffff;
          iVar7 = GameApp::GetInstance();
          iVar10 = 0;
          if (iVar7 != 0) {
            iVar10 = *(int *)(iVar7 + 0x20);
          }
          if (iVar7 == 0 || iVar10 == 0) goto LAB_00158dc8;
          param_1 = pcVar12;
          if ((*(int *)(iVar10 + 8) != 0) && (*(int *)(iVar10 + 0xc) - 5U < 2)) {
            if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158da6;
            if (*(int *)((int)uStack_a4 + 0xa4) != 0) {
              pcVar13 = (code *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              unaff_r10 = (undefined *)
                          UnityEngine.GameObject::get_transform(*(int *)((int)uStack_a4 + 0xa4),0);
              if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158dd2;
              pcStack_90 = (code *)0xffffffff;
              unaff_r8 = 0;
              iVar10 = Player::GetTransform(*(int *)((int)uStack_a4 + 8),0);
              if (iVar10 != 0) {
                unaff_r6 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_140,iVar10,0);
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_14c,0,0);
                pcStack_90 = (code *)0xffffffff;
                uStack_280 = uStack_144;
                pcStack_27c = (code *)0x40266666;
                pcStack_278 = (code *)0x0;
                UnityEngine.Vector3::op_Multiply(&pcStack_158,0,uStack_14c,uStack_148);
                pcStack_90 = (code *)0xffffffff;
                uStack_280 = uStack_138;
                pcStack_27c = pcStack_158;
                pcStack_278 = pcStack_154;
                pcStack_274 = pcStack_150;
                uStack_270 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_140,uStack_13c);
                param_1 = pcStack_150;
                pcVar13 = pcStack_154;
                if (unaff_r10 == (undefined *)0x0) goto LAB_00158dde;
                pcStack_90 = (code *)0xffffffff;
                uStack_280 = 0;
                UnityEngine.Transform::set_localPosition(unaff_r10,uStack_164,uStack_160,uStack_15c)
                ;
                pcStack_90 = (code *)0xffffffff;
                pcVar13 = (code *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
                pcStack_90 = (code *)0xffffffff;
                iVar10 = UnityEngine.Object::op_Inequality(0,pcVar13,0,0);
                pcVar12 = pcStack_150;
                if (iVar10 == 1) {
                  if (*(int *)((int)uStack_a4 + 0xa4) != 0) {
                    param_1 = (code *)0xffffffff;
                    pcStack_90 = (code *)0xffffffff;
                    UnityEngine.GameObject::SetActiveRecursively
                              (*(int *)((int)uStack_a4 + 0xa4),1,0);
                    if (*(int *)((int)uStack_a4 + 0xa4) == 0) goto LAB_00158dd8;
                    pcStack_90 = (code *)0xffffffff;
                    unaff_r10 = (undefined *)
                                UnityEngine.GameObject::get_transform
                                          (*(int *)((int)uStack_a4 + 0xa4),0);
                    pcVar12 = param_1;
                    if (pcVar13 != (code *)0x0) {
                      unaff_r6 = (code *)0xffffffff;
                      pcStack_90 = (code *)0xffffffff;
                      unaff_r8 = 0;
                      iVar10 = UnityEngine.GameObject::get_transform(pcVar13,0);
                      if (iVar10 == 0) goto LAB_00158dde;
                      pcStack_90 = (code *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_170,iVar10,0);
                      pcStack_90 = (code *)0xffffffff;
                      UnityEngine.Vector3::get_up(&pcStack_17c,0,0);
                      pcStack_90 = (code *)0xffffffff;
                      uStack_280 = uStack_168;
                      pcStack_27c = pcStack_17c;
                      pcStack_278 = pcStack_178;
                      pcStack_274 = pcStack_174;
                      uStack_270 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_188,0,uStack_170,uStack_16c);
                      pcVar12 = pcStack_174;
                      pcVar13 = pcStack_178;
                      if (unaff_r10 != (undefined *)0x0) {
                        pcStack_90 = (code *)0xffffffff;
                        uStack_280 = 0;
                        UnityEngine.Transform::LookAt(unaff_r10,uStack_188,uStack_184,uStack_180);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
                else if (*(int *)((int)uStack_a4 + 8) != 0) {
                  pcVar12 = (code *)0xffffffff;
                  pcVar13 = *(code **)((int)uStack_a4 + 0x98);
                  pcStack_90 = (code *)0xffffffff;
                  pcVar8 = (code *)Player::GetUserID(*(int *)((int)uStack_a4 + 8),0);
                  if (pcVar13 == pcVar8) {
                    iVar10 = *(int *)((int)uStack_a4 + 0xa4);
                    if (iVar10 != 0) {
LAB_00158d98:
                      pcStack_90 = (code *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(iVar10,0,0);
LAB_00158da6:
                      iVar10 = __Unwind_SjLj_Unregister(auStack_94);
                      return iVar10;
                    }
                  }
                  else {
                    pcStack_90 = (code *)0xffffffff;
                    param_1 = (code *)GameWorld::GetRemotePlayerByUserID
                                                ((int)uStack_a4,
                                                 *(undefined4 *)((int)uStack_a4 + 0x98));
                    iVar10 = *(int *)((int)uStack_a4 + 0xa4);
                    pcVar12 = param_1;
                    if (iVar10 != 0) {
                      if (param_1 == (code *)0x0) goto LAB_00158d98;
                      unaff_r6 = (code *)0xffffffff;
                      pcStack_90 = (code *)0xffffffff;
                      UnityEngine.GameObject::SetActiveRecursively(iVar10,1,0);
                      if (*(int *)((int)uStack_a4 + 0xa4) == 0) goto LAB_00158dde;
                      pcStack_90 = (code *)0xffffffff;
                      iVar10 = UnityEngine.GameObject::get_transform
                                         (*(int *)((int)uStack_a4 + 0xa4),0);
                      pcStack_90 = (code *)0xffffffff;
                      uVar9 = Player::GetTransform(param_1,0);
                      pcVar13 = (code *)0x0;
                      if (iVar10 != 0) {
                        pcStack_90 = (code *)0xffffffff;
                        UnityEngine.Transform::LookAt(iVar10,uVar9,0);
                        goto LAB_00158da6;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_00158dc8;
          }
          if (((*(byte *)(*(int *)pcVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pcVar12 + 0x60) == 0)) {
            pcStack_90 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          iVar10 = GameApp::GetInstance();
          if (iVar10 == 0) goto LAB_00158dd2;
          if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
          if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) == 8) {
            if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158da6;
            if (*(int *)((int)uStack_a4 + 0xa8) == 0) goto LAB_00158dc8;
            pcVar13 = (code *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            unaff_r10 = (undefined *)
                        UnityEngine.GameObject::get_transform(*(int *)((int)uStack_a4 + 0xa8),0);
            if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158dd2;
            pcStack_90 = (code *)0xffffffff;
            unaff_r8 = 0;
            iVar10 = Player::GetTransform(*(int *)((int)uStack_a4 + 8),0);
            if (iVar10 == 0) goto LAB_00158dc8;
            pcVar13 = (code *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_194,iVar10,0);
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&uStack_1a0,0,0);
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = uStack_198;
            pcStack_27c = (code *)0x40266666;
            pcStack_278 = (code *)0x0;
            UnityEngine.Vector3::op_Multiply(&pcStack_1ac,0,uStack_1a0,uStack_19c);
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = uStack_18c;
            pcStack_27c = pcStack_1ac;
            pcStack_278 = pcStack_1a8;
            pcStack_274 = pcStack_1a4;
            uStack_270 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_1b8,0,uStack_194,uStack_190);
            param_1 = pcStack_1a4;
            unaff_r6 = pcStack_1a8;
            if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = 0;
            UnityEngine.Transform::set_localPosition(unaff_r10,uStack_1b8,uStack_1b4,uStack_1b0);
            pcStack_90 = (code *)0xffffffff;
            unaff_r10 = (undefined *)
                        GameWorld::GetRemotePlayerByUserID
                                  ((int)uStack_a4,*(undefined4 *)((int)uStack_a4 + 0x9c));
            iVar10 = *(int *)((int)uStack_a4 + 0xa8);
            pcVar12 = pcStack_1a4;
            if (iVar10 == 0) goto LAB_00158dc8;
            if (unaff_r10 == (undefined *)0x0) {
              pcStack_90 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActive(iVar10,0,0);
LAB_00158cb4:
              unaff_r8 = 0;
              pcVar13 = (code *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              param_1 = (code *)GameWorld::GetPlayerByUserID
                                          ((int)uStack_a4,*(undefined4 *)((int)uStack_a4 + 0x9c));
              iVar10 = *(int *)((int)uStack_a4 + 0xb0);
              if (iVar10 == 0) goto LAB_00158dd2;
              if (param_1 == (code *)0x0) {
LAB_00158d2e:
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActive(iVar10,0,0);
                goto LAB_00158da6;
              }
              unaff_r6 = (code *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActive(iVar10,1,0);
              if (*(int *)((int)uStack_a4 + 0xb0) != 0) {
                pcStack_90 = (code *)0xffffffff;
                pcVar13 = (code *)UnityEngine.GameObject::get_transform
                                            (*(int *)((int)uStack_a4 + 0xb0),0);
                pcStack_90 = (code *)0xffffffff;
                iVar10 = Player::GetTransform(param_1,0);
                pcVar12 = param_1;
                if (iVar10 != 0) {
                  param_1 = (code *)0xffffffff;
                  pcStack_90 = (code *)0xffffffff;
                  unaff_r6 = (code *)0x0;
                  UnityEngine.Transform::get_position(&uStack_1e8,iVar10,0);
                  if (pcVar13 != (code *)0x0) {
                    pcStack_90 = (code *)0xffffffff;
                    uStack_280 = 0;
                    UnityEngine.Transform::set_position(pcVar13,uStack_1e8,uStack_1e4,uStack_1e0);
                    goto LAB_00158da6;
                  }
                  goto LAB_00158dd8;
                }
                goto LAB_00158dc8;
              }
              goto LAB_00158dde;
            }
            unaff_r6 = (code *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.GameObject::SetActive(iVar10,1,0);
            if (*(int *)((int)uStack_a4 + 0xa8) == 0) goto LAB_00158dde;
            pcStack_90 = (code *)0xffffffff;
            unaff_r8 = 0;
            unaff_r11 = (code *)UnityEngine.GameObject::get_transform
                                          (*(int *)((int)uStack_a4 + 0xa8),0);
            pcStack_90 = (code *)0xffffffff;
            iVar10 = Player::GetTransform(unaff_r10,0);
            pcVar12 = pcStack_1a4;
            if (iVar10 == 0) goto LAB_00158dc8;
            unaff_r6 = (code *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Transform::get_position(&uStack_1c4,iVar10,0);
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&pcStack_1d0,0,0);
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = uStack_1bc;
            pcStack_27c = pcStack_1d0;
            pcStack_278 = pcStack_1cc;
            pcStack_274 = pcStack_1c8;
            uStack_270 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_1dc,0,uStack_1c4,uStack_1c0);
            param_1 = pcStack_1cc;
            pcVar13 = pcStack_1c8;
            if (unaff_r11 == (code *)0x0) goto LAB_00158dde;
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = 0;
            UnityEngine.Transform::LookAt(unaff_r11,uStack_1dc,uStack_1d8,uStack_1d4);
            param_1 = *(code **)((int)uStack_a4 + 100);
            pcStack_90 = (code *)0xffffffff;
            pcVar13 = (code *)Player::get_Team(unaff_r10,0);
            puVar4 = PTR_DAT_0127ccd8;
            if (param_1 == pcVar13) goto LAB_00158cb4;
            iVar10 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar4;
            }
            unaff_r8 = 0xffffffff;
            iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
            pcStack_90 = (code *)0xffffffff;
            pcVar13 = (code *)Player::get_Team(unaff_r10,0);
            unaff_r6 = (code *)0x0;
            if (iVar10 != 0) {
              uVar9 = extraout_s1_01;
              uVar11 = extraout_s3;
              uVar19 = extraout_s5;
              if (*(code **)(iVar10 + 0xc) <= pcVar13) {
                param_1 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89944();
                uVar9 = extraout_s1_02;
                uVar11 = extraout_s3_00;
                uVar19 = extraout_s5_00;
              }
              iVar10 = iVar10 + (int)pcVar13 * 0x10;
              pcVar13 = (code *)0xffffffff;
              unaff_r6 = (code *)0x0;
              uStack_e4 = *(undefined8 *)(iVar10 + 0x10);
              uStack_280 = *(undefined4 *)(iVar10 + 0x1c);
              uStack_dc = *(undefined8 *)(iVar10 + 0x18);
              uVar16 = FloatVectorMult(CONCAT44(uVar9,*(undefined4 *)(iVar10 + 0x10)),
                                       0x3f0000003f000000,2,0x20);
              uVar17 = FloatVectorMult(CONCAT44(uVar11,*(undefined4 *)(iVar10 + 0x14)),
                                       0x3f0000003f000000,2,0x20);
              uVar18 = FloatVectorMult(CONCAT44(uVar19,*(undefined4 *)(iVar10 + 0x18)),
                                       0x3f0000003f000000,2,0x20);
              pcStack_90 = (code *)0xffffffff;
              pcStack_27c = (code *)0x0;
              UnityEngine.Color::_ctor((int)uVar16,&uStack_e4,(int)uVar16,(int)uVar17,(int)uVar18);
              if (*(int *)((int)uStack_a4 + 0xa8) != 0) {
                pcStack_90 = (code *)0xffffffff;
                iVar10 = UnityEngine.GameObject::get_transform(*(int *)((int)uStack_a4 + 0xa8),0);
                pcVar12 = param_1;
                if (iVar10 == 0) goto LAB_00158dc8;
                pcVar13 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                iVar10 = UnityEngine.Transform::GetChild(iVar10,0,0);
                if (iVar10 != 0) {
                  pcStack_90 = (code *)0xffffffff;
                  iVar10 = UnityEngine.Component::get_renderer(iVar10,0);
                  if (iVar10 == 0) goto LAB_00158dc8;
                  pcVar13 = (code *)0xffffffff;
                  pcStack_90 = (code *)0xffffffff;
                  unaff_r8 = 0;
                  iVar10 = UnityEngine.Renderer::get_material(iVar10,0);
                  if (iVar10 != 0) {
                    unaff_r6 = uStack_dc._4_4_;
                    pcStack_90 = (code *)0xffffffff;
                    uStack_280 = (undefined4)uStack_dc;
                    pcStack_27c = uStack_dc._4_4_;
                    pcStack_278 = (code *)0x0;
                    UnityEngine.Material::SetColor
                              (iVar10,*(undefined4 *)PTR_DAT_0127c8a4,(undefined4)uStack_e4,
                               uStack_e4._4_4_);
                    pcStack_90 = (code *)0xffffffff;
                    uVar9 = Player::get_Team(unaff_r10,0);
                    *(undefined4 *)((int)uStack_a4 + 100) = uVar9;
                    goto LAB_00158cb4;
                  }
                }
              }
              goto LAB_00158dd2;
            }
            goto LAB_00158dfa;
          }
          if (((*(byte *)(*(int *)pcVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pcVar12 + 0x60) == 0)) {
            pcStack_90 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          param_1 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          iVar10 = GameApp::GetInstance();
          if (iVar10 == 0) goto LAB_00158dd8;
          pcVar12 = param_1;
          if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
          if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) != 9) goto LAB_00158da6;
          if (*(int *)((int)uStack_a4 + 0x54) == 0) goto LAB_00158dc8;
          pcStack_90 = (code *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&uStack_1f8,*(int *)((int)uStack_a4 + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
          uStack_f4 = CONCAT44(uStack_1f4,uStack_1f8);
          uStack_ec = CONCAT44(uStack_1ec,uStack_1f0);
          pcStack_260 = (code *)PTR_DAT_0127d130;
          pcStack_268 = (code *)PTR_DAT_0127d17c;
          while( true ) {
            pcStack_90 = (code *)0xb;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_f4,*(undefined4 *)pcStack_260);
            if (iVar10 != 1) break;
            pcStack_90 = (code *)0xc;
            iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               (&uStack_f4,*(undefined4 *)pcStack_268);
            uVar16 = uStack_a4;
            if (iVar10 == 0) {
              pcStack_90 = (code *)0x9;
              iVar10 = func_0x00e899f0();
              uVar16 = uStack_a4;
            }
            uStack_a4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
            pcStack_90 = (code *)0xa;
            CMIGift::Loop(iVar10,uStack_a4._4_4_,0);
            uStack_a4 = uVar16;
          }
          param_1 = (code *)0x511;
          pcVar13 = (code *)0xffffffff;
          uStack_208 = (undefined4)uStack_f4;
          uStack_204 = uStack_f4._4_4_;
          uStack_200 = (undefined4)uStack_ec;
          uStack_1fc = uStack_ec._4_4_;
          pcStack_90 = (code *)0xffffffff;
          iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
          if (iVar10 == 0) goto LAB_00158dd2;
          pcStack_90 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
          pcStack_90 = (code *)0xffffffff;
          (*(code *)*puStack_a8)(uStack_ac);
          pcVar12 = param_1;
          if (*(int *)((int)uStack_a4 + 0x58) == 0) goto LAB_00158dc8;
          param_1 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          CMIGift::Loop(*(int *)((int)uStack_a4 + 0x58),uStack_a4._4_4_,0);
          pcStack_90 = (code *)0xffffffff;
          iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)uStack_a4 + 0xac),0,0);
          if (iVar10 != 1) goto LAB_00158da6;
          pcVar12 = param_1;
          if (*(int *)((int)uStack_a4 + 0xac) == 0) goto LAB_00158dc8;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          unaff_r10 = (undefined *)
                      UnityEngine.GameObject::get_transform(*(int *)((int)uStack_a4 + 0xac),0);
          if (*(int *)((int)uStack_a4 + 8) == 0) goto LAB_00158dd2;
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          iVar10 = Player::GetTransform(*(int *)((int)uStack_a4 + 8),0);
          if (iVar10 == 0) goto LAB_00158dc8;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_214,iVar10,0);
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_220,0,0);
          pcStack_90 = (code *)0xffffffff;
          uStack_280 = uStack_218;
          pcStack_27c = (code *)0x40266666;
          pcStack_278 = (code *)0x0;
          UnityEngine.Vector3::op_Multiply(&pcStack_22c,0,uStack_220,uStack_21c);
          pcStack_90 = (code *)0xffffffff;
          uStack_280 = uStack_20c;
          pcStack_27c = pcStack_22c;
          pcStack_278 = pcStack_228;
          pcStack_274 = pcStack_224;
          uStack_270 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_238,0,uStack_214,uStack_210);
          param_1 = pcStack_224;
          unaff_r6 = pcStack_228;
          if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
          pcStack_90 = (code *)0xffffffff;
          uStack_280 = 0;
          UnityEngine.Transform::set_localPosition(unaff_r10,uStack_238,uStack_234,uStack_230);
          pcVar12 = pcStack_224;
          if (*(int *)((int)uStack_a4 + 0x58) == 0) goto LAB_00158dc8;
          param_1 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          iVar7 = CMIGift::GetActive(*(int *)((int)uStack_a4 + 0x58),0);
          iVar10 = *(int *)((int)uStack_a4 + 0xac);
          if (iVar10 == 0) goto LAB_00158dd8;
          if (iVar7 != 1) goto LAB_00158d2e;
          param_1 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.GameObject::SetActive(iVar10,1,0);
          if (*(int *)((int)uStack_a4 + 0xac) == 0) goto LAB_00158dd8;
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          param_1 = (code *)UnityEngine.GameObject::get_transform(*(int *)((int)uStack_a4 + 0xac),0)
          ;
          pcVar12 = param_1;
          if (*(int *)((int)uStack_a4 + 0x58) == 0) goto LAB_00158dc8;
          unaff_r10 = (undefined *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          CMIGift::GetPosition(&uStack_244,*(int *)((int)uStack_a4 + 0x58),0);
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&pcStack_250,0,0);
          pcStack_90 = (code *)0xffffffff;
          uStack_280 = uStack_23c;
          pcStack_27c = pcStack_250;
          pcStack_278 = pcStack_24c;
          pcStack_274 = pcStack_248;
          uStack_270 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_25c,0,uStack_244,uStack_240);
          pcVar13 = pcStack_248;
          unaff_r6 = pcStack_24c;
          if (param_1 != (code *)0x0) {
            pcStack_90 = (code *)0xffffffff;
            uStack_280 = 0;
            UnityEngine.Transform::LookAt(param_1,uStack_25c,uStack_258,uStack_254);
            goto LAB_00158da6;
          }
        }
        else {
          if (iVar10 != 0) {
            pcStack_90 = (code *)0xffffffff;
            func_0x00e97d5c(&uStack_ac,7);
            pcStack_90 = (code *)0xffffffff;
            (*(code *)*puStack_a8)(uStack_ac,uStack_a4._4_4_);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pcStack_90 = (code *)0xffffffff;
            func_0x00e97f1c();
          }
          param_1 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          iVar10 = GameApp::GetInstance();
          if (iVar10 == 0) goto LAB_00158dd8;
          pcVar12 = param_1;
          if (*(int *)(iVar10 + 0x20) != 0) {
            if (*(int *)(*(int *)(iVar10 + 0x20) + 8) != 0) {
              if (*(int *)((int)uStack_a4 + 0xc) == 0) goto LAB_00158dc8;
              pcStack_90 = (code *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator
                        (&uStack_104,*(int *)((int)uStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74)
              ;
              uStack_c4 = uStack_104;
              uStack_c0 = uStack_100;
              uStack_bc = uStack_fc;
              uStack_b8 = uStack_f8;
              pcStack_264 = (code *)PTR_DAT_0127cacc;
              pcStack_260 = (code *)PTR_DAT_0127cae0;
              while( true ) {
                pcStack_90 = (code *)0x4;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                   (&uStack_c4,*(undefined4 *)pcStack_264);
                if (iVar10 != 1) break;
                pcStack_90 = (code *)0x5;
                iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_c4,*(undefined4 *)pcStack_260);
                if (iVar10 == 0) {
                  pcStack_90 = (code *)0x1;
                  func_0x00e899f0();
                }
                pcStack_90 = (code *)0x2;
                func_0x00e97d5c(&uStack_b4,7);
                unaff_r6 = (code *)0x3;
                pcStack_90 = (code *)0x3;
                (*(code *)*puStack_b0)(uStack_b4,uStack_a4._4_4_);
              }
              pcVar13 = (code *)0x0;
              unaff_r8 = 0xd8;
              uStack_114 = CONCAT44(uStack_c0,uStack_c4);
              auVar2._8_4_ = uStack_bc;
              auVar2._0_8_ = uStack_114;
              auVar2._12_4_ = uStack_b8;
              param_1 = (code *)0xffffffff;
              uStack_10c = auVar2._8_8_;
              pcStack_90 = (code *)0xffffffff;
              iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar10 == 0) goto LAB_00158dd8;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
              pcStack_90 = (code *)0xffffffff;
              (*(code *)*puStack_a8)(uStack_ac);
            }
            unaff_r8 = 0;
            pcVar13 = (code *)0x0;
            pcStack_264 = (code *)0x0;
            pcVar12 = (code *)0xffffffff;
            if (*(int *)((int)uStack_a4 + 0x10) != 0) {
              unaff_r6 = (code *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x17);
              pcStack_90 = (code *)0xffffffff;
              uVar9 = (*(code *)*puStack_a8)(uStack_ac);
              pcVar13 = *(code **)PTR_DAT_0127c370;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e87108(pcVar13);
              pcStack_90 = (code *)0xffffffff;
              param_1 = (code *)func_0x00e860a0(pcVar13,uVar9);
              if (*(int *)((int)uStack_a4 + 0x10) == 0) goto LAB_00158dde;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x1c);
              pcStack_90 = (code *)0xffffffff;
              iVar10 = (*(code *)*puStack_a8)(uStack_ac);
              pcVar12 = param_1;
              if (iVar10 != 0) {
                pcStack_268 = (code *)0x0;
                pcVar13 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                func_0x00e97d9c(&uStack_ac,3,*(undefined4 *)PTR_DAT_0127d288);
                unaff_r6 = (code *)*puStack_a8;
                pcStack_90 = (code *)0xffffffff;
                (*unaff_r6)(uStack_ac,param_1,0);
                puVar4 = PTR_DAT_0127cac4;
                if (param_1 != (code *)0x0) {
                  pcStack_260 = param_1 + 0x10;
                  unaff_r8 = 0;
                  while( true ) {
                    unaff_r10 = puVar4;
                    if ((int)*(uint *)(param_1 + 0xc) <= (int)unaff_r8) break;
                    unaff_r6 = *(code **)((int)uStack_a4 + 0x10);
                    if (*(uint *)(param_1 + 0xc) <= unaff_r8) {
                      pcStack_90 = (code *)0xffffffff;
                      func_0x00e89b48();
                      pcStack_90 = (code *)0xffffffff;
                      func_0x00e89944();
                    }
                    pcVar12 = param_1;
                    unaff_r11 = param_1;
                    if (unaff_r6 == (code *)0x0) goto LAB_00158dc8;
                    pcVar12 = *(code **)(pcStack_260 + unaff_r8 * 4);
                    pcStack_90 = (code *)0xffffffff;
                    func_0x00e97d5c(&uStack_ac,0x1e,unaff_r6);
                    pcStack_90 = (code *)0xffffffff;
                    piVar6 = (int *)(*(code *)*puStack_a8)(uStack_ac,pcVar12);
                    if (piVar6 == (int *)0x0) goto LAB_00158dc8;
                    pcVar8 = (code *)(uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    unaff_r6 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
                    if (((unaff_r6 < pcVar8) ||
                        (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar8 * 4 + -4) != *(int *)puVar4
                        )) || (piVar6 == (int *)0x0)) goto LAB_00158dc8;
                    pcStack_90 = (code *)0xffffffff;
                    func_0x00e97d5c(&uStack_ac,0x24);
                    pcStack_90 = (code *)0xffffffff;
                    (*(code *)*puStack_a8)(uStack_ac,uStack_a4._4_4_);
                    unaff_r8 = unaff_r8 + 1;
                  }
                  pcVar13 = pcStack_268;
                  goto LAB_00158296;
                }
                goto LAB_00158dd2;
              }
            }
          }
LAB_00158dc8:
          pcStack_90 = (code *)0xffffffff;
          func_0x00e899f0();
          param_1 = pcVar12;
LAB_00158dd2:
          pcStack_90 = pcVar13;
          func_0x00e899f0();
LAB_00158dd8:
          pcStack_90 = param_1;
          func_0x00e899f0();
LAB_00158dde:
          pcStack_90 = unaff_r6;
          func_0x00e899f0();
          pcStack_90 = (code *)0xffffffff;
          __Unwind_SjLj_Resume();
          pcStack_90 = (code *)0xffffffff;
          func_0x0014db34(pcStack_264);
LAB_00158dfa:
          pcStack_90 = (code *)unaff_r8;
          func_0x00e899f0();
        }
        uVar9 = 0x158e0b;
        pcStack_90 = (code *)unaff_r10;
        uVar16 = func_0x00e899f0();
        goto GameApp_LateLoop;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uVar9 = 0x166473;
  if (cRam0141d888 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141d888 = '\x01';
  }
  if (*(char *)(iVar10 + 0x14) == '\0') {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  uVar11 = UnityEngine.Time::get_deltaTime(0,0);
  uVar16 = CONCAT44(uVar11,iVar10);
  if (iVar10 == 0) {
    iVar10 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar9 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar9;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar9;
    }
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(uVar9,*(undefined4 *)PTR_DAT_0127e1e8);
    *(undefined4 *)(iVar10 + 0xc) = uVar9;
    puVar4 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar4;
    }
    *(undefined4 *)(iVar10 + 0x10) = **(undefined4 **)(iVar7 + 0x50);
    return iVar10;
  }
GameApp_LateLoop:
  *(undefined4 *)((int)puVar15 + -4) = uVar9;
  *(int *)((int)puVar15 + -8) = (int)(auStack_68 + 0x60);
  iVar10 = *(int *)((int)uVar16 + 8);
  uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iVar10);
  if (iVar10 == 0) {
    uVar16 = func_0x00e899f0();
  }
  *(undefined4 *)((int)puVar15 + -4) = *(undefined4 *)((int)puVar15 + -4);
  *(int *)((int)puVar15 + -8) = *(int *)((int)puVar15 + -8);
  *(code **)((int)puVar15 + -0xc) = unaff_r6;
  *(code **)((int)puVar15 + -0x10) = pcVar13;
  *(code **)((int)puVar15 + -0x14) = param_1;
  *(code **)((int)puVar15 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar15 + -0x1c) = unaff_r10;
  *(uint *)((int)puVar15 + -0x20) = unaff_r8;
  *(undefined8 *)((int)puVar15 + -0x60) = unaff_d8;
  *(undefined8 *)((int)puVar15 + -0x58) = unaff_d9;
  *(undefined8 *)((int)puVar15 + -0x50) = unaff_d10;
  *(undefined8 *)((int)puVar15 + -0x48) = unaff_d11;
  *(undefined8 *)((int)puVar15 + -0x40) = unaff_d12;
  *(undefined8 *)((int)puVar15 + -0x38) = unaff_d13;
  *(undefined8 *)((int)puVar15 + -0x30) = unaff_d14;
  *(undefined8 *)((int)puVar15 + -0x28) = unaff_d15;
  *(int *)((int)puVar15 + -200) = (int)((ulonglong)uVar16 >> 0x20);
  iVar10 = iRam00159064 + 0x158e5e;
  uVar14 = (uint)bRam0141d824;
  *(undefined **)((int)puVar15 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)((int)puVar15 + -0x78) = iVar10;
  uVar3 = uRam00159068;
  *(undefined1 **)((int)puVar15 + -0x74) = (undefined1 *)((int)puVar15 + -8);
  *(undefined1 **)((int)puVar15 + -0x6c) = (undefined1 *)((int)puVar15 + -0xd0);
  *(uint *)((int)puVar15 + -0x70) = (uVar3 | 1) + 0x158e76;
  __Unwind_SjLj_Register((undefined1 *)((int)puVar15 + -0x94));
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141d824 = 1;
  }
  *(undefined4 *)((int)puVar15 + -0xac) = 0;
  *(undefined4 *)((int)puVar15 + -0xa8) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar15 + -0xa4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar15 + -0xa0) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = *(int *)((int)uVar16 + 8);
  if (iVar10 != 0) {
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(iVar10,*(undefined4 *)((int)puVar15 + -200),0);
  }
  iVar10 = *(int *)((int)uVar16 + 0xc);
  if (iVar10 == 0) {
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar9 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)puVar15 + -0xac),iVar10,uVar9);
    *(undefined **)((int)puVar15 + -0xc0) = PTR_DAT_0127cacc;
    *(undefined **)((int)puVar15 + -0xc4) = PTR_DAT_0127cae0;
    while( true ) {
      uVar9 = **(undefined4 **)((int)puVar15 + -0xc0);
      *(undefined4 *)((int)puVar15 + -0x90) = 2;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         ((undefined1 *)((int)puVar15 + -0xac),uVar9);
      puVar4 = PTR_DAT_0127caf4;
      if (iVar10 != 1) break;
      uVar9 = **(undefined4 **)((int)puVar15 + -0xc4);
      *(undefined4 *)((int)puVar15 + -0x90) = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)puVar15 + -0xac),uVar9);
      if (iVar10 != 0) {
        *(undefined4 *)((int)puVar15 + -0x90) = 1;
        Player::AdjustAnimationInLateUpdate(iVar10,*(undefined4 *)((int)puVar15 + -200),0);
      }
    }
    unaff_r8 = 0;
    uVar14 = 0xffffffff;
    *(undefined4 *)((int)puVar15 + -0xbc) = *(undefined4 *)((int)puVar15 + -0xac);
    *(undefined4 *)((int)puVar15 + -0xb8) = *(undefined4 *)((int)puVar15 + -0xa8);
    *(undefined4 *)((int)puVar15 + -0xb4) = *(undefined4 *)((int)puVar15 + -0xa4);
    *(undefined4 *)((int)puVar15 + -0xb0) = *(undefined4 *)((int)puVar15 + -0xa0);
    uVar9 = *(undefined4 *)puVar4;
    *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
    iVar10 = func_0x00e91990(uVar9);
    if (iVar10 != 0) {
      uVar9 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)puVar15 + -0x9c),0,uVar9);
      pcVar13 = (code *)**(undefined4 **)((int)puVar15 + -0x98);
      *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
      (*pcVar13)(*(undefined4 *)((int)puVar15 + -0x9c));
      iVar10 = __Unwind_SjLj_Unregister((undefined1 *)((int)puVar15 + -0x94));
      return iVar10;
    }
  }
  *(uint *)((int)puVar15 + -0x90) = uVar14;
  func_0x00e899f0();
  *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
  func_0x0014db34(unaff_r8);
  *(undefined4 *)((int)puVar15 + -0x90) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(int *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// void MainScript__LateUpdate (MainScript_o* __this, const MethodInfo* method);
// RVA 0x162474

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MainScript::LateUpdate(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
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
  
  if (cRam0141d888 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d888 = '\x01';
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar2 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar2;
    }
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127e1e8);
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    puVar1 = PTR_DAT_0127c380;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(iVar4 + 0x50);
    return iVar3;
  }
  uVar6 = CONCAT44(uVar2,*(int *)(iVar3 + 8));
  if (*(int *)(iVar3 + 8) == 0) {
    uVar6 = func_0x00e899f0(0,uVar2,0);
  }
  uStack_c8 = (undefined4)((ulonglong)uVar6 >> 0x20);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00159064 + 0x158e5e;
  uVar5 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00159068 | 1) + 0x158e76;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d824 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  iVar3 = *(int *)((int)uVar6 + 8);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(iVar3,uStack_c8,0);
  }
  iVar3 = *(int *)((int)uVar6 + 0xc);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar3 != 1) break;
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar3 != 0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(iVar3,uStack_c8,0);
      }
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      iVar3 = __Unwind_SjLj_Unregister(auStack_94);
      return iVar3;
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(int *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



