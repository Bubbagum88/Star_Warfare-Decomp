// AttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AttackState___ctor (AttackState_o* __this, const MethodInfo* method);
// RVA 0x71318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttackState::_ctor(AttackState *__this,void *method)

{
  return;
}



// void AttackState__NextState (AttackState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7b18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttackState::NextState(AttackState *__this,Player *player,float deltaTime,void *method)

{
  ushort uVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 motion;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  PlayerSkill *__this_00;
  undefined4 uVar6;
  ThirdPersonStandardCameraScript *extraout_r0;
  int iVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  InputInfo *pIVar10;
  ThirdPersonStandardCameraScript *pTVar11;
  AudioManager *pAVar12;
  void *__this_01;
  void *__this_02;
  System_String *pSVar13;
  System_String *pSVar14;
  undefined4 *puVar15;
  WeaponAdjuster *pWVar16;
  InputInfo *extraout_r0_00;
  InputInfo *extraout_r0_01;
  InputInfo *extraout_r0_02;
  void *pvVar17;
  float extraout_r0_03;
  Sniper *pSVar18;
  InputInfo *extraout_r0_04;
  AudioManager *pAVar19;
  void *__this_03;
  void *__this_04;
  undefined4 *puVar20;
  undefined4 uVar21;
  GameMode *pGVar22;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *extraout_r1_15;
  void *extraout_r1_16;
  void *extraout_r1_17;
  void *extraout_r1_18;
  void *extraout_r1_19;
  void *extraout_r1_20;
  void *extraout_r1_21;
  void *method_04;
  void *extraout_r1_22;
  void *extraout_r1_23;
  Player *__this_05;
  Player *__this_06;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r1_24;
  void *method_10;
  void *extraout_r1_25;
  Player *__this_07;
  void *method_11;
  Player *__this_08;
  Player *__this_09;
  Player *__this_10;
  Player *pPVar23;
  Player *__this_11;
  void *method_12;
  LocalPlayer *__this_12;
  void *pvVar24;
  void *extraout_r2;
  void *method_13;
  void *method_14;
  Weapon *extraout_r2_00;
  Weapon *extraout_r2_01;
  Weapon *pWVar25;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  undefined4 extraout_r2_02;
  InputController *pIVar26;
  uint uVar27;
  InputController *pIVar28;
  code *pcVar29;
  ThirdPersonStandardCameraScript *pTVar30;
  UnityEngine_Transform *pUVar31;
  InputController *unaff_r6;
  int *piVar32;
  int *piVar33;
  Sniper *unaff_r10;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float percent;
  float percent_00;
  float percent_01;
  float percent_02;
  float percent_03;
  float percent_04;
  float fVar34;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  float extraout_s0_12;
  float extraout_s1;
  float fVar35;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s2;
  float fVar36;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float d;
  undefined4 extraout_s3;
  float angle;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float angle_00;
  float extraout_s3_02;
  float angle_01;
  float d_00;
  undefined8 uVar37;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  Player *pPStack_1ec;
  undefined4 uStack_1e8;
  undefined4 ****ppppuStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  Player *pPStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 ****ppppuStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  Player *pPStack_1b4;
  undefined4 ****ppppuStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  Player *pPStack_19c;
  undefined4 uStack_198;
  undefined4 ****ppppuStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  Player *pPStack_184;
  undefined4 uStack_180;
  ThirdPersonStandardCameraScript *pTStack_17c;
  int ***pppiStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  code *pcStack_168;
  AudioManager *pAStack_164;
  ThirdPersonStandardCameraScript *pTStack_160;
  undefined1 ***pppuStack_15c;
  undefined4 uStack_158;
  ThirdPersonStandardCameraScript *pTStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [24];
  void *pvStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [8];
  ThirdPersonStandardCameraScript *pTStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int *piStack_108;
  Sniper *pSStack_104;
  Player *pPStack_100;
  Player *pPStack_fc;
  undefined *puStack_f8;
  InputController *pIStack_f4;
  undefined1 **ppuStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [4];
  undefined4 *puStack_e4;
  InputController *pIStack_e0;
  ThirdPersonStandardCameraScript *pTStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  InputController *pIStack_b8;
  InputController *pIStack_b4;
  undefined4 auStack_b0 [3];
  void *apvStack_a4 [3];
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined4 auStack_8c [3];
  void *apvStack_80 [3];
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *pvStack_50;
  undefined8 uStack_4c;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pIVar28 = (InputController *)(auStack_44 + 0x14);
  pTVar30 = (ThirdPersonStandardCameraScript *)0x141c5e4;
  __this_00 = (PlayerSkill *)(uint)bRam0141c5e4;
  pvVar24 = method;
  if (__this_00 == (PlayerSkill *)0x0) {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (InputController *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8f1d0(0x183);
    *(undefined4 *)PTR_DAT_0127d0cc = uVar6;
    uVar6 = func_0x00e8f1d0(0x184);
    *(undefined4 *)PTR_DAT_0127d0d0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x185);
    *(undefined4 *)PTR_DAT_0127d0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x186);
    *(undefined4 *)PTR_DAT_0127d0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x187);
    *(undefined4 *)PTR_DAT_0127d0dc = uVar6;
    __this_00 = (PlayerSkill *)func_0x00e8f1d0(0xe2);
    bRam0141c5e4 = 1;
    *(PlayerSkill **)PTR_DAT_0127ce48 = __this_00;
    pvVar24 = extraout_r2;
  }
  if (player != (Player *)0x0) {
    __this_00 = player->playerSkill;
  }
  piVar32 = method;
  if (player == (Player *)0x0 || __this_00 == (PlayerSkill *)0x0) goto LAB_0008094a;
  unaff_r10 = (Sniper *)player->weapon;
  unaff_r6 = player-><inputController>k__BackingField;
  PlayerSkill::GetSkill(__this_00,0x1b,pvVar24);
  func_0x00e97d5c(&uStack_38,4,player);
  iVar7 = (*(code *)*uStack_34)(uStack_38);
  pTVar30 = extraout_r0;
  if (iVar7 != 1) goto LAB_0007f5de;
  fVar34 = extraout_s0;
  fVar35 = extraout_s1;
  fVar36 = extraout_s2;
  if ((float)extraout_r0 <= 0.0) {
LAB_0007f362:
    if (player->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(fVar34,fVar35,fVar36,&uStack_38,6);
      iVar7 = (*(code *)*uStack_34)(uStack_38);
      if (iVar7 == 0x11) {
LAB_0007f3bc:
        if (player->weapon != (Weapon *)0x0) {
          func_0x00e97d5c(&uStack_38,0x1b);
          pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
          uVar6 = extraout_s0_00;
          uVar21 = extraout_s1_00;
          fVar34 = extraout_s2_00;
          if (pIVar10 != (InputInfo *)0x1) goto LAB_0007f4d8;
          if (unaff_r10 != (Sniper *)0x0) goto LAB_0007f3e4;
        }
      }
      else {
        if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
        func_0x00e97d5c(&uStack_38,6);
        iVar7 = (*(code *)*uStack_34)(uStack_38);
        if (iVar7 == 0x12) goto LAB_0007f3bc;
        if (unaff_r10 == (Sniper *)0x0) goto LAB_0008094a;
        func_0x00e97d5c(&uStack_38,6,unaff_r10);
        iVar7 = (*(code *)*uStack_34)(uStack_38);
        if (iVar7 == 0x29) goto LAB_0007f3bc;
LAB_0007f3e4:
        func_0x00e97d5c(&uStack_38,7,unaff_r10);
        iVar7 = (*(code *)*uStack_34)(uStack_38);
        if (iVar7 == 1) {
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar7 = (*(code *)*uStack_34)(uStack_38);
          if (iVar7 == 0xc) goto LAB_0007f43e;
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar7 = (*(code *)*uStack_34)(uStack_38);
          if (iVar7 == 0x10) goto LAB_0007f43e;
          func_0x00e97d5c(&uStack_38,6,unaff_r10);
          iVar7 = (*(code *)*uStack_34)(uStack_38);
          if (iVar7 == 8) goto LAB_0007f43e;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar8 == (GameApp *)0x0) ||
              (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0)) ||
             (pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0),
             pTVar11 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_0008094a;
          uVar6 = 7;
LAB_0007f4ca:
          func_0x00e97d5c(&uStack_38,uVar6);
          pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38,method);
          uVar6 = extraout_s0_01;
          uVar21 = extraout_s1_01;
          fVar34 = extraout_s2_01;
LAB_0007f4d8:
          if (unaff_r6 != (InputController *)0x0) {
            pIVar10 = unaff_r6->inputInfo;
          }
          if (unaff_r6 != (InputController *)0x0 && pIVar10 != (InputInfo *)0x0) {
            UVar2.y = (float)uVar21;
            UVar2.x = (float)uVar6;
            UVar2.z = fVar34;
            Player::Move(player,UVar2,(void *)(pIVar10->moveDirection).x);
            if (unaff_r6->inputInfo != (InputInfo *)0x0) {
              bVar5 = InputInfo::IsMoving(unaff_r6->inputInfo,(void *)0x0);
              if (bVar5) {
                if ((float)extraout_r0 <= 0.0) {
                  Player::PlayWalkSound(player,method_00);
                  goto LAB_0007f5de;
                }
                pAVar12 = AudioManager::GetInstance((void *)0x1,method_00);
                if (pAVar12 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar12,*(System_String **)PTR_DAT_0127d0cc,method_13);
                  pTVar30 = (ThirdPersonStandardCameraScript *)
                            AudioManager::GetInstance(__this_01,method_01);
                  if (player->playerTransform != (UnityEngine_Transform *)0x0) {
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_68 + 0xc),
                                       player->playerTransform);
                    fVar34 = UVar2.x;
                    fVar35 = UVar2.y;
                    fVar36 = UVar2.z;
                    pIVar28 = unaff_r6;
                    if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0) {
                      puVar15 = (undefined4 *)(auStack_68 + 0xc);
                      puVar20 = (undefined4 *)PTR_DAT_0127d0d0;
                      goto LAB_0007f5b4;
                    }
                  }
                }
              }
              else {
                player->runningPhase = -1;
                pAVar12 = AudioManager::GetInstance((void *)0xffffffff,method_00);
                if (pAVar12 != (AudioManager *)0x0) {
                  if ((float)extraout_r0 <= 0.0) {
                    AudioManager::StopSound(pAVar12,*(System_String **)PTR_DAT_0127d0dc,method_14);
LAB_0007f5de:
                    if (player->weapon != (Weapon *)0x0) {
                      func_0x00e97d5c(&uStack_38,0x14);
                      (*(code *)*uStack_34)(uStack_38);
                      if (player->weapon != (Weapon *)0x0) {
                        func_0x00e97d5c(&uStack_38,0x11);
                        (*(code *)*uStack_34)(uStack_38,method);
                        if (player->weapon != (Weapon *)0x0) {
                          func_0x00e97d5c(&uStack_38,0x12);
                          (*(code *)*uStack_34)(uStack_38);
                          pIVar28 = method;
                          if (player->weapon != (Weapon *)0x0) {
                            pIStack_b4 = unaff_r6;
                            func_0x00e97d5c(&uStack_38,7);
                            pTVar30 = (ThirdPersonStandardCameraScript *)
                                      (*(code *)*uStack_34)(uStack_38);
                            func_0x00e97d5c(&uStack_38,4,player);
                            piVar32 = (int *)0x8;
                            if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0) {
                              piVar32 = (int *)0x2;
                            }
                            iVar7 = (*(code *)*uStack_34)(uStack_38);
                            if (iVar7 != 1) goto LAB_0007f774;
                            if (unaff_r10 != (Sniper *)0x0) {
                              func_0x00e97d5c(&uStack_38,6,unaff_r10);
                              iVar7 = (*(code *)*uStack_34)(uStack_38);
                              if (iVar7 != 0x11) {
                                func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                iVar7 = (*(code *)*uStack_34)(uStack_38);
                                if (iVar7 != 0x12) {
                                  func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                  iVar7 = (*(code *)*uStack_34)(uStack_38);
                                  if (iVar7 != 0x29) goto LAB_0007f774;
                                }
                              }
                              unaff_r6 = (InputController *)
                                         (uint)*(byte *)((int)unaff_r10->klass + 0xa8);
                              pIVar26 = (InputController *)
                                        (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                              pSVar18 = (Sniper *)0x0;
                              if ((pIVar26 <= unaff_r6) &&
                                 (*(int *)(*(int *)((int)unaff_r10->klass + 0x58) + (int)pIVar26 * 4
                                          + -4) == *(int *)PTR_DAT_0127cca0)) {
                                pSVar18 = unaff_r10;
                              }
                              pIVar10 = (InputInfo *)0x0;
                              if (pIStack_b4 != (InputController *)0x0) {
                                pIVar10 = pIStack_b4->inputInfo;
                              }
                              if (pIStack_b4 != (InputController *)0x0 &&
                                  pIVar10 != (InputInfo *)0x0) {
                                if (pIVar10->fire == false) {
                                  if (pSVar18 != (Sniper *)0x0) {
                                    bVar5 = Sniper::AttackDoneReadyZoomOut(pSVar18,(void *)0x0);
                                    if (!bVar5) goto LAB_0007f774;
                                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar8 != (GameApp *)0x0) {
                                      pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
                                      if (pGVar9 != (GameWorld *)0x0) {
                                        pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0);
                                        if (pTVar11 != (ThirdPersonStandardCameraScript *)0x0) {
                                          func_0x00e97d5c(&uStack_38,10);
                                          (*(code *)*uStack_34)(uStack_38,method);
                                          goto LAB_0007f774;
                                        }
                                      }
                                    }
                                  }
                                }
                                else {
                                  player-><SniperAttack>k__BackingField = false;
LAB_0007f774:
                                  if (player->weapon != (Weapon *)0x0) {
                                    func_0x00e97d5c(&uStack_38,0x1b);
                                    iVar7 = (*(code *)*uStack_34)(uStack_38);
                                    if (iVar7 == 1) {
                                      func_0x00e97d5c(&uStack_38,4,player);
                                      pTVar30 = (ThirdPersonStandardCameraScript *)
                                                (*(code *)*uStack_34)(uStack_38);
                                      if (unaff_r10 == (Sniper *)0x0) goto LAB_0008094a;
                                      func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                      pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                                      pIVar26 = pIStack_b4;
                                      if (pTVar30 == (ThirdPersonStandardCameraScript *)0x1) {
                                        fVar34 = extraout_s0_02;
                                        pIVar26 = method;
                                        if (pIVar10 != (InputInfo *)0x11) {
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          fVar34 = extraout_s0_03;
                                          if (iVar7 == 0x12) goto LAB_0007f7f8;
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          fVar34 = extraout_s0_04;
                                          if (iVar7 == 0x29) goto LAB_0007f7f8;
                                          Player::Attack(player,method_03);
                                          pIVar10 = extraout_r0_00;
                                          unaff_r6 = pIStack_b4;
                                          goto LAB_0007fee6;
                                        }
LAB_0007f7f8:
                                        unaff_r6 = pIStack_b4;
                                        pIVar10 = *(InputInfo **)PTR_DAT_0127cca0;
                                        uVar27 = (uint)(byte)pIVar10[4].dir;
                                        pSVar18 = (Sniper *)0x0;
                                        if ((uVar27 <= *(byte *)((int)unaff_r10->klass + 0xa8)) &&
                                           (*(InputInfo **)
                                             (*(int *)((int)unaff_r10->klass + 0x58) + uVar27 * 4 +
                                             -4) == pIVar10)) {
                                          pSVar18 = unaff_r10;
                                        }
                                        if (pIStack_b4 != (InputController *)0x0) {
                                          pIVar10 = pIStack_b4->inputInfo;
                                        }
                                        if (pIStack_b4 == (InputController *)0x0 ||
                                            pIVar10 == (InputInfo *)0x0) goto LAB_0008094a;
                                        if ((pIVar10->fire == false) &&
                                           (player-><SniperAttack>k__BackingField == false)) {
                                          player-><SniperAttack>k__BackingField = true;
                                          Player::Attack(player,(void *)0x0);
                                          pIVar10 = extraout_r0_02;
                                          goto LAB_0007fee6;
                                        }
                                        if (pSVar18 == (Sniper *)0x0) goto LAB_0008094a;
                                        Sniper::Aim(pSVar18,fVar34,method);
                                        if (unaff_r6->inputInfo == (InputInfo *)0x0)
                                        goto LAB_0008094a;
                                        bVar5 = InputInfo::IsMoving(unaff_r6->inputInfo,(void *)0x0)
                                        ;
                                        if (bVar5) {
                                          if (0.0 < (float)extraout_r0) {
                                            pIVar10 = unaff_r6->inputInfo;
                                            goto LAB_0007fa2a;
                                          }
                                          goto LAB_0007fc08;
                                        }
LAB_0007fa84:
                                        piVar32 = (int *)PTR_DAT_0127c980;
                                        iVar7 = *(int *)PTR_DAT_0127c980;
                                        uVar1 = *(ushort *)(iVar7 + 0xac);
                                        pvVar24 = (void *)(uVar1 & 0x100);
                                        if (0.0 < (float)extraout_r0) {
                                          if (((uVar1 & 0x100) != 0) &&
                                             (*(int *)(iVar7 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          uVar6 = *(undefined4 *)(*(int *)(*piVar32 + 0x50) + 0x20);
                                          func_0x00e97d5c(&uStack_38,10,player);
                                          (*(code *)*uStack_34)(uStack_38,uVar6,2);
                                          pSVar13 = *(System_String **)
                                                     (*(int *)(*piVar32 + 0x50) + 0x20);
                                          pvVar24 = extraout_r1_01;
LAB_0007fadc:
                                          pSVar14 = Player::GetWeaponAnimationSuffixAlter
                                                              (player,pvVar24);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar13 = System.String::Concat
                                                              ((void *)0x0,pSVar13,pSVar14,
                                                               (void *)0x0);
                                          uVar6 = 0xb;
                                          goto LAB_000808c6;
                                        }
                                        if (((uVar1 & 0x100) != 0) &&
                                           (pvVar24 = *(void **)(iVar7 + 0x60),
                                           pvVar24 == (void *)0x0)) {
                                          func_0x00e97f1c();
                                          pvVar24 = extraout_r1_03;
                                          goto LAB_00080884;
                                        }
                                        goto LAB_00080886;
                                      }
                                      pIVar28 = pIVar26;
                                      if (pIVar10 == (InputInfo *)0x11) {
LAB_0007fa00:
                                        if (pIVar26 != (InputController *)0x0) {
                                          pIVar10 = pIVar26->inputInfo;
                                        }
                                        if (pIVar26 != (InputController *)0x0 &&
                                            pIVar10 != (InputInfo *)0x0) {
                                          if (pIVar10->fire != false) {
                                            bVar5 = InputInfo::IsMoving(pIVar10,(void *)0x0);
                                            if (!bVar5) goto LAB_0007fa84;
                                            if (0.0 < (float)extraout_r0) {
                                              pIVar10 = pIVar26->inputInfo;
LAB_0007fa2a:
                                              puVar4 = PTR_DAT_0127c980;
                                              pIVar28 = pIVar26;
                                              if (pIVar10 != (InputInfo *)0x0) {
                                                iVar7 = pIVar10->dir;
                                                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                pSVar13 = AnimationString::GetFlyAniString
                                                                    ((void *)0x0,iVar7,(void *)0x0);
                                                func_0x00e97d5c(&uStack_38,10,player);
                                                (*(code *)*uStack_34)(uStack_38,pSVar13,2);
                                                pSVar13 = *(System_String **)
                                                           (*(int *)(*(int *)puVar4 + 0x50) + 0x34);
                                                pvVar24 = extraout_r1_00;
                                                goto LAB_0007fadc;
                                              }
                                              goto LAB_0008094a;
                                            }
LAB_0007fc08:
                                            puVar4 = PTR_DAT_0127c980;
                                            iVar7 = *(int *)PTR_DAT_0127c980;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_02;
                                            }
                                            pSVar13 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 4);
                                            goto LAB_0008088a;
                                          }
                                          pWVar16 = Weapon::get_Adjuster
                                                              ((Weapon *)unaff_r10,(void *)0x0);
                                          if (pWVar16 != (WeaponAdjuster *)0x0) {
                                            fVar34 = pWVar16->angleOffsetH;
                                            uVar37 = FloatVectorAdd(CONCAT44(extraout_s1_02,fVar34),
                                                                    0xbf000000bf000000,2);
                                            unaff_r6 = (InputController *)0x0;
                                            uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_s3,
                                                                                     0x3c8efa35),2,
                                                                     0x20);
                                            if (0.0 < (float)extraout_r0) {
                                              fVar34 = 0.20943952;
                                            }
                                            uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_02,
                                                                                    fVar34),2);
                                            uVar6 = (undefined4)uVar37;
                                            pUVar31 = player->playerTransform;
                                            UVar2 = UnityEngine.Vector3::get_up
                                                              (auStack_74,(void *)0x0);
                                            uStack_d0 = uStack_6c;
                                            uStack_cc = 0;
                                            UVar2 = UnityEngine.Vector3::op_UnaryNegation
                                                              (apvStack_80,UVar2,(void *)0x0);
                                            pTVar30 = (ThirdPersonStandardCameraScript *)0x0;
                                            if (pUVar31 != (UnityEngine_Transform *)0x0) {
                                              uStack_cc = 0;
                                              uStack_d0 = uVar6;
                                              UnityEngine.Transform::RotateAround
                                                        (pUVar31,UVar2,angle,apvStack_80[0]);
                                              func_0x00e97d5c(&uStack_38,0x1a,unaff_r10);
                                              (*(code *)*uStack_34)(uStack_38);
                                              pTVar30 = (ThirdPersonStandardCameraScript *)
                                                        player->playerTransform;
                                              UVar2 = UnityEngine.Vector3::get_up
                                                                (auStack_8c,(void *)0x0);
                                              fVar34 = UVar2.x;
                                              fVar35 = UVar2.y;
                                              fVar36 = UVar2.z;
                                              if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0)
                                              {
                                                puVar15 = auStack_8c;
                                                angle_01 = extraout_s3_00;
                                                goto LAB_0007fec2;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                        pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                                        if (pIVar10 == (InputInfo *)0x12) goto LAB_0007fa00;
                                        func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                        pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                                        if (pIVar10 == (InputInfo *)0x29) goto LAB_0007fa00;
                                        pWVar16 = Weapon::get_Adjuster
                                                            ((Weapon *)unaff_r10,(void *)0x0);
                                        if (pWVar16 == (WeaponAdjuster *)0x0) goto LAB_0008094a;
                                        uVar6 = 0x3c8efa35;
                                        unaff_r6 = (InputController *)0x0;
                                        uVar37 = FloatVectorMult(CONCAT44(extraout_s3_01,
                                                                          pWVar16->angleOffsetH),
                                                                 CONCAT44(extraout_s1_06,0x3c8efa35)
                                                                 ,2,0x20);
                                        if (0.0 < (float)extraout_r0) {
                                          uVar6 = 0xbc8efa35;
                                        }
                                        uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_06,uVar6
                                                                               ),2);
                                        uVar6 = (undefined4)uVar37;
                                        pUVar31 = player->playerTransform;
                                        UVar2 = UnityEngine.Vector3::get_up(auStack_98,(void *)0x0);
                                        uStack_d0 = uStack_90;
                                        uStack_cc = 0;
                                        UVar2 = UnityEngine.Vector3::op_UnaryNegation
                                                          (apvStack_a4,UVar2,(void *)0x0);
                                        pTVar30 = (ThirdPersonStandardCameraScript *)0x0;
                                        if (pUVar31 == (UnityEngine_Transform *)0x0)
                                        goto LAB_0008094a;
                                        uStack_cc = 0;
                                        uStack_d0 = uVar6;
                                        UnityEngine.Transform::RotateAround
                                                  (pUVar31,UVar2,angle_00,apvStack_a4[0]);
                                        func_0x00e97d5c(&uStack_38,0x1a,unaff_r10);
                                        (*(code *)*uStack_34)(uStack_38);
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  player->playerTransform;
                                        UVar2 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
                                        fVar34 = UVar2.x;
                                        fVar35 = UVar2.y;
                                        fVar36 = UVar2.z;
                                        if (pTVar30 == (ThirdPersonStandardCameraScript *)0x0)
                                        goto LAB_0008094a;
                                        puVar15 = auStack_b0;
                                        angle_01 = extraout_s3_02;
LAB_0007fec2:
                                        uStack_cc = 0;
                                        axis.y = fVar35;
                                        axis.x = fVar34;
                                        axis.z = fVar36;
                                        uStack_d0 = uVar6;
                                        UnityEngine.Transform::RotateAround
                                                  ((UnityEngine_Transform *)pTVar30,axis,angle_01,
                                                   (void *)*puVar15);
                                        pIVar10 = extraout_r0_01;
                                        unaff_r6 = pIVar26;
LAB_0007fee6:
                                        if (unaff_r6 != (InputController *)0x0) {
                                          pIVar10 = unaff_r6->inputInfo;
                                        }
                                        pIVar28 = pIVar26;
                                        if (unaff_r6 == (InputController *)0x0 ||
                                            pIVar10 == (InputInfo *)0x0) goto LAB_0008094a;
                                        bVar5 = InputInfo::IsMoving(pIVar10,(void *)0x0);
                                        puVar4 = PTR_DAT_0127c980;
                                        if (!bVar5) {
                                          if ((float)extraout_r0 <= 0.0) {
                                            iVar7 = *(int *)PTR_DAT_0127c980;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 != (void *)0x0)) {
                                              pIStack_b4 = unaff_r6;
                                            }
                                            else {
                                              pIStack_b4 = unaff_r6;
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_13;
                                            }
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 8);
                                            pSVar13 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            pTVar30 = (ThirdPersonStandardCameraScript *)
                                                      System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            uVar6 = 0xc;
                                          }
                                          else {
                                            func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar7 == 0xc) {
LAB_0007ff9a:
                                              uVar6 = *(undefined4 *)PTR_DAT_0127ce48;
                                              pIStack_b4 = unaff_r6;
                                            }
                                            else {
                                              func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                              iVar7 = (*(code *)*uStack_34)(uStack_38);
                                              puVar4 = PTR_DAT_0127c980;
                                              if (iVar7 == 0x10) goto LAB_0007ff9a;
                                              pIStack_b4 = unaff_r6;
                                              if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              uVar6 = *(undefined4 *)
                                                       (*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                                            }
                                            func_0x00e97d5c(&uStack_38,10,player);
                                            (*(code *)*uStack_34)(uStack_38,uVar6,2);
                                            puVar4 = PTR_DAT_0127c980;
                                            iVar7 = *(int *)PTR_DAT_0127c980;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_12;
                                            }
                                            pSVar13 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 0x38);
LAB_000803ac:
                                            pSVar14 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            pTVar30 = (ThirdPersonStandardCameraScript *)
                                                      System.String::Concat
                                                                ((void *)0x0,pSVar13,pSVar14,
                                                                 (void *)0x0);
                                            uVar6 = 10;
                                          }
                                          func_0x00e97d5c(&uStack_38,uVar6,player);
                                          unaff_r6 = (InputController *)*uStack_34;
                                          piVar33 = piVar32;
                                          goto LAB_00080442;
                                        }
                                        if ((float)extraout_r0 <= 0.0) {
                                          if (player->weapon != (Weapon *)0x0) {
                                            pIStack_b4 = unaff_r6;
                                            func_0x00e97d5c(&uStack_38,6);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar7 != 0xb) {
                                              if (player->weapon == (Weapon *)0x0)
                                              goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar7 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar7 != 0x15) {
                                                if (player->weapon == (Weapon *)0x0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                if (iVar7 != 0xc) {
                                                  if (player->weapon == (Weapon *)0x0)
                                                  goto LAB_0008094a;
                                                  func_0x00e97d5c(&uStack_38,6);
                                                  iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                  puVar4 = PTR_DAT_0127c980;
                                                  if (iVar7 != 0x10) {
                                                    iVar7 = *(int *)PTR_DAT_0127c980;
                                                    pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                       (pvVar24 = *(void **)(iVar7 + 0x60),
                                                       pvVar24 == (void *)0x0)) {
                                                      func_0x00e97f1c();
                                                      iVar7 = *(int *)puVar4;
                                                      pvVar24 = extraout_r1_23;
                                                    }
                                                    pSVar14 = *(System_String **)
                                                               (*(int *)(iVar7 + 0x50) + 4);
                                                    pSVar13 = Player::GetWeaponAnimationSuffixAlter
                                                                        (player,pvVar24);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    pTVar30 = (ThirdPersonStandardCameraScript *)
                                                              System.String::Concat
                                                                        ((void *)0x0,pSVar14,pSVar13
                                                                         ,(void *)0x0);
                                                    goto LAB_0007ff3e;
                                                  }
                                                }
                                              }
                                            }
LAB_00080028:
                                            if ((float)extraout_r0 <= 0.0) {
LAB_000800d2:
                                              puVar4 = PTR_DAT_0127c980;
                                              iVar7 = *(int *)PTR_DAT_0127c980;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_06;
                                              }
                                              pSVar13 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 0xc);
                                            }
                                            else {
                                              if (player->weapon == (Weapon *)0x0)
                                              goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar7 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar7 != 0xb) {
                                                if (player->weapon == (Weapon *)0x0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                if (iVar7 != 0x15) {
                                                  if (player->weapon == (Weapon *)0x0)
                                                  goto LAB_0008094a;
                                                  func_0x00e97d5c(&uStack_38,6);
                                                  iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                  if (iVar7 != 0xc) {
                                                    if (player->weapon == (Weapon *)0x0)
                                                    goto LAB_0008094a;
                                                    func_0x00e97d5c(&uStack_38,6);
                                                    iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                    if (iVar7 != 0x10) goto LAB_000800d2;
                                                  }
                                                }
                                              }
                                              puVar4 = PTR_DAT_0127c980;
                                              iVar7 = *(int *)PTR_DAT_0127c980;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_05;
                                              }
                                              pSVar13 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 0x3c);
                                            }
                                            goto LAB_000803ac;
                                          }
                                        }
                                        else if (unaff_r6->inputInfo != (InputInfo *)0x0) {
                                          iVar7 = unaff_r6->inputInfo->dir;
                                          pIStack_b4 = unaff_r6;
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pTVar30 = (ThirdPersonStandardCameraScript *)
                                                    AnimationString::GetFlyAniString
                                                              ((void *)0x0,iVar7,(void *)0x0);
LAB_0007ff3e:
                                          func_0x00e97d5c(&uStack_38,10,player);
                                          unaff_r6 = (InputController *)*uStack_34;
                                          (*(code *)unaff_r6)(uStack_38,pTVar30,2);
                                          goto LAB_00080028;
                                        }
                                      }
                                    }
                                    else {
                                      if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
                                      func_0x00e97d5c(&uStack_38,7);
                                      iVar7 = (*(code *)*uStack_34)(uStack_38);
                                      pIVar28 = pIStack_b4;
                                      if (iVar7 != 0) goto LAB_00080444;
                                      pIVar10 = (InputInfo *)0x0;
                                      if (pIStack_b4 != (InputController *)0x0) {
                                        pIVar10 = pIStack_b4->inputInfo;
                                      }
                                      if (pIStack_b4 == (InputController *)0x0 ||
                                          pIVar10 == (InputInfo *)0x0) goto LAB_0008094a;
                                      bVar5 = InputInfo::IsMoving(pIVar10,(void *)0x0);
                                      pIVar26 = (InputController *)PTR_DAT_0127c980;
                                      if (bVar5) {
                                        if ((float)extraout_r0 <= 0.0) {
                                          if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar7 != 0xb) {
                                            if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
                                            func_0x00e97d5c(&uStack_38,6);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar7 != 0x15) {
                                              if (player->weapon == (Weapon *)0x0)
                                              goto LAB_0008094a;
                                              func_0x00e97d5c(&uStack_38,6);
                                              iVar7 = (*(code *)*uStack_34)(uStack_38);
                                              if (iVar7 != 0xc) {
                                                if (player->weapon == (Weapon *)0x0)
                                                goto LAB_0008094a;
                                                func_0x00e97d5c(&uStack_38,6);
                                                iVar7 = (*(code *)*uStack_34)(uStack_38);
                                                puVar4 = PTR_DAT_0127c980;
                                                if (iVar7 != 0x10) {
                                                  iVar7 = *(int *)PTR_DAT_0127c980;
                                                  pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                     (pvVar24 = *(void **)(iVar7 + 0x60),
                                                     pvVar24 == (void *)0x0)) {
                                                    func_0x00e97f1c();
                                                    iVar7 = *(int *)puVar4;
                                                    pvVar24 = extraout_r1;
                                                  }
                                                  pSVar14 = *(System_String **)
                                                             (*(int *)(iVar7 + 0x50) + 4);
                                                  pSVar13 = Player::GetWeaponAnimationSuffixAlter
                                                                      (player,pvVar24);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pSVar13 = System.String::Concat
                                                                      ((void *)0x0,pSVar14,pSVar13,
                                                                       (void *)0x0);
                                                  func_0x00e97d5c(&uStack_38,10,player);
                                                  (*(code *)*uStack_34)(uStack_38,pSVar13,2);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  PTR_DAT_0127c980;
                                        iVar7 = *(int *)PTR_DAT_0127c980;
                                        pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                        pIStack_b4 = pIVar28;
                                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                           (pvVar24 = *(void **)(iVar7 + 0x60),
                                           pvVar24 == (void *)0x0)) {
                                          func_0x00e97f1c();
                                          iVar7 = *(int *)pTVar30;
                                          pvVar24 = extraout_r1_07;
                                        }
                                        pIStack_b8 = (InputController *)pTVar30;
                                        unaff_r6 = *(InputController **)
                                                    (*(int *)(iVar7 + 0x50) + 0xc);
                                        if (0.0 < (float)extraout_r0) {
                                          if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar7 != 0xc) {
                                            if (player->weapon == (Weapon *)0x0) goto LAB_0008094a;
                                            func_0x00e97d5c(&uStack_38,6);
                                            uVar37 = (*(code *)*uStack_34)(uStack_38);
                                            pvVar24 = (void *)((ulonglong)uVar37 >> 0x20);
                                            if ((int)uVar37 != 0x10) goto LAB_0008018e;
                                          }
                                          pIVar28 = pIStack_b8;
                                          pvVar17 = pIStack_b8->klass;
                                          pvVar24 = (void *)(uint)*(byte *)((int)pvVar17 + 0xad);
                                          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                                             (pvVar24 = *(void **)((int)pvVar17 + 0x60),
                                             pvVar24 == (void *)0x0)) {
                                            func_0x00e97f1c();
                                            pvVar17 = pIVar28->klass;
                                            pvVar24 = extraout_r1_08;
                                          }
                                          unaff_r6 = *(InputController **)
                                                      (*(int *)((int)pvVar17 + 0x50) + 0x3c);
                                        }
LAB_0008018e:
                                        pSVar13 = Player::GetWeaponAnimationSuffix(player,pvVar24);
                                        piVar32 = (int *)PTR_DAT_0127c380;
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  System.String::Concat
                                                            ((void *)0x0,(System_String *)unaff_r6,
                                                             pSVar13,(void *)0x0);
                                        func_0x00e97d5c(&uStack_38,9,player);
                                        uVar37 = (*(code *)*uStack_34)(uStack_38,pTVar30);
                                        method = pIVar28;
                                        if ((int)uVar37 == 1) {
                                          pTVar30 = (ThirdPersonStandardCameraScript *)
                                                    Player::GetWeaponAnimationSuffix
                                                              (player,(void *)((ulonglong)uVar37 >>
                                                                              0x20));
                                          if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                                             (*(int *)(*piVar32 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pSVar13 = System.String::Concat
                                                              ((void *)0x0,(System_String *)unaff_r6
                                                               ,(System_String *)pTVar30,(void *)0x0
                                                              );
                                          bVar5 = Player::AnimationPlayed
                                                            (player,pSVar13,percent_00,
                                                             (void *)0x3f800000);
                                          pIVar26 = pIStack_b8;
                                          if (bVar5) {
                                            pvVar17 = pIStack_b8->klass;
                                            uVar1 = *(ushort *)((int)pvVar17 + 0xac);
                                            pvVar24 = (void *)(uVar1 & 0x100);
                                            if ((float)extraout_r0 <= 0.0) {
                                              if (((uVar1 & 0x100) != 0) &&
                                                 (pvVar24 = *(void **)((int)pvVar17 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                pvVar17 = pIVar26->klass;
                                                pvVar24 = extraout_r1_11;
                                              }
                                              pSVar13 = *(System_String **)
                                                         (*(int *)((int)pvVar17 + 0x50) + 4);
                                              goto LAB_00080302;
                                            }
                                            if (((uVar1 & 0x100) != 0) &&
                                               (pvVar24 = *(void **)((int)pvVar17 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              pvVar17 = pIVar26->klass;
                                              pvVar24 = extraout_r1_09;
                                            }
                                            pSVar13 = *(System_String **)
                                                       (*(int *)((int)pvVar17 + 0x50) + 0x34);
LAB_0008024e:
                                            pSVar14 = Player::GetWeaponAnimationSuffixAlter
                                                                (player,pvVar24);
                                            if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                                               (*(int *)(*piVar32 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pTVar30 = (ThirdPersonStandardCameraScript *)
                                                      System.String::Concat
                                                                ((void *)0x0,pSVar13,pSVar14,
                                                                 (void *)0x0);
                                            uVar6 = 0xb;
                                            piVar33 = piVar32;
                                            goto LAB_00080334;
                                          }
                                        }
                                      }
                                      else {
                                        iVar7 = *(int *)PTR_DAT_0127c980;
                                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar7 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar7 = *(int *)pIVar26;
                                        }
                                        pvVar24 = *(void **)(iVar7 + 0x50);
                                        if ((float)extraout_r0 <= 0.0) {
                                          puVar15 = (undefined4 *)((int)pvVar24 + 8);
                                        }
                                        else {
                                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar7 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            pvVar24 = *(void **)(*(int *)pIVar26 + 0x50);
                                          }
                                          puVar15 = (undefined4 *)((int)pvVar24 + 0x38);
                                        }
                                        unaff_r6 = (InputController *)*puVar15;
                                        pSVar13 = Player::GetWeaponAnimationSuffix(player,pvVar24);
                                        piVar32 = (int *)PTR_DAT_0127c380;
                                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0)
                                           && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  System.String::Concat
                                                            ((void *)0x0,(System_String *)unaff_r6,
                                                             pSVar13,(void *)0x0);
                                        func_0x00e97d5c(&uStack_38,9,player);
                                        uVar37 = (*(code *)*uStack_34)(uStack_38,pTVar30);
                                        method = pIVar26;
                                        if ((int)uVar37 != 1) goto LAB_00080444;
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  Player::GetWeaponAnimationSuffix
                                                            (player,(void *)((ulonglong)uVar37 >>
                                                                            0x20));
                                        if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                                           (*(int *)(*piVar32 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar13 = System.String::Concat
                                                            ((void *)0x0,(System_String *)unaff_r6,
                                                             (System_String *)pTVar30,(void *)0x0);
                                        bVar5 = Player::AnimationPlayed
                                                          (player,pSVar13,percent,(void *)0x3f800000
                                                          );
                                        if (!bVar5) goto LAB_00080444;
                                        if (0.0 < (float)extraout_r0) {
                                          pIVar28 = pIVar26;
                                          if (unaff_r10 == (Sniper *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar7 == 0xc) {
LAB_0007fdd4:
                                            if (((*(byte *)(*(int *)pIVar26 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)pIVar26 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar6 = *(undefined4 *)
                                                     (*(int *)(*(int *)pIVar26 + 0x50) + 0x20);
                                            func_0x00e97d5c(&uStack_38,0xb,player);
                                            (*(code *)*uStack_34)(uStack_38,uVar6,2);
                                          }
                                          else {
                                            func_0x00e97d5c(&uStack_38,6,unaff_r10);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38);
                                            if (iVar7 == 0x10) goto LAB_0007fdd4;
                                          }
                                          iVar7 = *(int *)pIVar26;
                                          pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                             (pvVar24 = *(void **)(iVar7 + 0x60),
                                             pvVar24 == (void *)0x0)) {
                                            func_0x00e97f1c();
                                            iVar7 = *(int *)pIVar26;
                                            pvVar24 = extraout_r1_04;
                                          }
                                          pSVar13 = *(System_String **)
                                                     (*(int *)(iVar7 + 0x50) + 0x20);
                                          goto LAB_0008024e;
                                        }
                                        iVar7 = *(int *)pIVar26;
                                        pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                           (pvVar24 = *(void **)(iVar7 + 0x60),
                                           pvVar24 == (void *)0x0)) {
                                          func_0x00e97f1c();
                                          iVar7 = *(int *)pIVar26;
                                          pvVar24 = extraout_r1_10;
                                        }
                                        pSVar13 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
LAB_00080302:
                                        pSVar14 = Player::GetWeaponAnimationSuffixAlter
                                                            (player,pvVar24);
                                        if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) &&
                                           (*(int *)(*piVar32 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pTVar30 = (ThirdPersonStandardCameraScript *)
                                                  System.String::Concat
                                                            ((void *)0x0,pSVar13,pSVar14,(void *)0x0
                                                            );
                                        uVar6 = 0xc;
                                        piVar33 = piVar32;
LAB_00080334:
                                        func_0x00e97d5c(&uStack_38,uVar6,player);
                                        piVar32 = (int *)0x2;
                                        unaff_r6 = (InputController *)*uStack_34;
LAB_00080442:
                                        (*(code *)unaff_r6)(uStack_38,pTVar30,piVar32);
                                        method = pIVar26;
                                        piVar32 = piVar33;
                                      }
LAB_00080444:
                                      pIVar10 = (InputInfo *)0x0;
                                      if (pIStack_b4 != (InputController *)0x0) {
                                        pIVar10 = pIStack_b4->inputInfo;
                                      }
                                      pIVar28 = method;
                                      if (pIStack_b4 != (InputController *)0x0 &&
                                          pIVar10 != (InputInfo *)0x0) {
                                        if (pIVar10->fire != false) {
                                          if (unaff_r10 == (Sniper *)0x0) goto LAB_0008094a;
                                          func_0x00e97d5c(&uStack_38,0x18,unaff_r10);
                                          iVar7 = (*(code *)*uStack_34)(uStack_38);
                                          if (iVar7 != 0) {
                                            return;
                                          }
                                        }
                                        if (player->weapon != (Weapon *)0x0) {
                                          bVar5 = Weapon::GetWaitForAttackAnimationStop
                                                            (player->weapon,(void *)0x0);
                                          puVar4 = PTR_DAT_0127c980;
                                          if (bVar5) {
                                            iVar7 = *(int *)PTR_DAT_0127c980;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_14;
                                            }
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 8);
                                            pSVar13 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            puVar3 = PTR_DAT_0127c380;
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            pSVar13 = System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            func_0x00e97d5c(&uStack_38,9,player);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38,pSVar13);
                                            if (iVar7 == 1) {
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_15;
                                              }
                                              pSVar14 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 8);
                                              pSVar13 = Player::GetWeaponAnimationSuffix
                                                                  (player,pvVar24);
                                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pSVar13 = System.String::Concat
                                                                  ((void *)0x0,pSVar14,pSVar13,
                                                                   (void *)0x0);
                                              bVar5 = Player::AnimationPlayed
                                                                (player,pSVar13,percent_01,
                                                                 (void *)0x3f800000);
                                              if (!bVar5) {
                                                return;
                                              }
                                            }
                                            iVar7 = *(int *)puVar4;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_16;
                                            }
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 0xc);
                                            pSVar13 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pSVar13 = System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            func_0x00e97d5c(&uStack_38,9,player);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38,pSVar13);
                                            if (iVar7 == 1) {
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_17;
                                              }
                                              pSVar14 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 0xc);
                                              pSVar13 = Player::GetWeaponAnimationSuffix
                                                                  (player,pvVar24);
                                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pSVar13 = System.String::Concat
                                                                  ((void *)0x0,pSVar14,pSVar13,
                                                                   (void *)0x0);
                                              bVar5 = Player::AnimationPlayed
                                                                (player,pSVar13,percent_02,
                                                                 (void *)0x3f800000);
                                              if (!bVar5) {
                                                return;
                                              }
                                            }
                                            iVar7 = *(int *)puVar4;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_18;
                                            }
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 0x38);
                                            pSVar13 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pSVar13 = System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            func_0x00e97d5c(&uStack_38,9,player);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38,pSVar13);
                                            if (iVar7 == 1) {
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_19;
                                              }
                                              pSVar14 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 0x38);
                                              pSVar13 = Player::GetWeaponAnimationSuffix
                                                                  (player,pvVar24);
                                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pSVar13 = System.String::Concat
                                                                  ((void *)0x0,pSVar14,pSVar13,
                                                                   (void *)0x0);
                                              bVar5 = Player::AnimationPlayed
                                                                (player,pSVar13,percent_03,
                                                                 (void *)0x3f800000);
                                              if (!bVar5) {
                                                return;
                                              }
                                            }
                                            iVar7 = *(int *)puVar4;
                                            pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                               (pvVar24 = *(void **)(iVar7 + 0x60),
                                               pvVar24 == (void *)0x0)) {
                                              func_0x00e97f1c();
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = extraout_r1_20;
                                            }
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(iVar7 + 0x50) + 0x3c);
                                            pSVar13 = Player::GetWeaponAnimationSuffix
                                                                (player,pvVar24);
                                            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pSVar13 = System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            func_0x00e97d5c(&uStack_38,9,player);
                                            iVar7 = (*(code *)*uStack_34)(uStack_38,pSVar13);
                                            if (iVar7 == 1) {
                                              iVar7 = *(int *)puVar4;
                                              pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                                 (pvVar24 = *(void **)(iVar7 + 0x60),
                                                 pvVar24 == (void *)0x0)) {
                                                func_0x00e97f1c();
                                                iVar7 = *(int *)puVar4;
                                                pvVar24 = extraout_r1_21;
                                              }
                                              pSVar14 = *(System_String **)
                                                         (*(int *)(iVar7 + 0x50) + 0x3c);
                                              pSVar13 = Player::GetWeaponAnimationSuffix
                                                                  (player,pvVar24);
                                              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pSVar13 = System.String::Concat
                                                                  ((void *)0x0,pSVar14,pSVar13,
                                                                   (void *)0x0);
                                              bVar5 = Player::AnimationPlayed
                                                                (player,pSVar13,percent_04,
                                                                 (void *)0x3f800000);
                                              if (!bVar5) {
                                                return;
                                              }
                                            }
                                          }
                                          puVar4 = PTR_DAT_0127cc68;
                                          if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          uVar6 = **(undefined4 **)(*(int *)puVar4 + 0x50);
                                          func_0x00e97d5c(&uStack_38,5,player);
                                          (*(code *)*uStack_34)(uStack_38,uVar6);
                                          piVar32 = (int *)PTR_DAT_0127c980;
                                          iVar7 = *(int *)PTR_DAT_0127c980;
                                          uVar1 = *(ushort *)(iVar7 + 0xac);
                                          pvVar24 = (void *)(uVar1 & 0x100);
                                          if (0.0 < (float)extraout_r0) {
                                            if (((uVar1 & 0x100) != 0) &&
                                               (*(int *)(iVar7 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            uVar6 = *(undefined4 *)
                                                     (*(int *)(*piVar32 + 0x50) + 0x20);
                                            func_0x00e97d5c(&uStack_38,10,player);
                                            (*(code *)*uStack_34)(uStack_38,uVar6,2);
                                            pSVar14 = *(System_String **)
                                                       (*(int *)(*piVar32 + 0x50) + 0x20);
                                            pSVar13 = Player::GetWeaponAnimationSuffixAlter
                                                                (player,method_04);
                                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            pSVar13 = System.String::Concat
                                                                ((void *)0x0,pSVar14,pSVar13,
                                                                 (void *)0x0);
                                            uVar6 = 10;
                                            goto LAB_000808c6;
                                          }
                                          if ((uVar1 & 0x100) != 0) {
                                            pvVar24 = *(void **)(iVar7 + 0x60);
                                            if (pvVar24 == (void *)0x0) {
                                              func_0x00e97f1c();
                                              pvVar24 = extraout_r1_22;
                                            }
LAB_00080884:
                                            iVar7 = *piVar32;
                                          }
LAB_00080886:
                                          pSVar13 = (System_String *)**(undefined4 **)(iVar7 + 0x50)
                                          ;
LAB_0008088a:
                                          pSVar14 = Player::GetWeaponAnimationSuffixAlter
                                                              (player,pvVar24);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          pSVar13 = System.String::Concat
                                                              ((void *)0x0,pSVar13,pSVar14,
                                                               (void *)0x0);
                                          uVar6 = 0xc;
LAB_000808c6:
                                          func_0x00e97d5c(&uStack_38,uVar6,player);
                                          (*(code *)*uStack_34)(uStack_38,pSVar13,2);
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
                  else {
                    AudioManager::StopSound(pAVar12,*(System_String **)PTR_DAT_0127d0d4,method_14);
                    pTVar30 = (ThirdPersonStandardCameraScript *)
                              AudioManager::GetInstance(__this_02,method_02);
                    if (player->playerTransform != (UnityEngine_Transform *)0x0) {
                      UVar2 = UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_68,player->playerTransform
                                        );
                      fVar34 = UVar2.x;
                      fVar35 = UVar2.y;
                      fVar36 = UVar2.z;
                      pIVar28 = unaff_r6;
                      if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0) {
                        puVar15 = (undefined4 *)auStack_68;
                        puVar20 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_0007f5b4:
                        uStack_d0 = puVar15[2];
                        pos.y = fVar35;
                        pos.x = fVar34;
                        pos.z = fVar36;
                        AudioManager::PlaySoundSingleAt
                                  ((AudioManager *)pTVar30,(System_String *)*puVar20,pos,
                                   (void *)*puVar15);
                        pIVar28 = unaff_r6;
                        goto LAB_0007f5de;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_0007f43e:
          if (player->weapon != (Weapon *)0x0) {
            func_0x00e97d5c(&uStack_38,6);
            iVar7 = (*(code *)*uStack_34)(uStack_38);
            if (iVar7 == 3) {
LAB_0007f47c:
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 != (GameApp *)0x0) {
                pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
                if (pGVar9 != (GameWorld *)0x0) {
                  pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0);
                  if (pTVar11 != (ThirdPersonStandardCameraScript *)0x0) {
                    uVar6 = 8;
                    goto LAB_0007f4ca;
                  }
                }
              }
            }
            else if (player->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(&uStack_38,6);
              iVar7 = (*(code *)*uStack_34)(uStack_38);
              if (iVar7 == 0xe) goto LAB_0007f47c;
              if (player->weapon != (Weapon *)0x0) {
                func_0x00e97d5c(&uStack_38,6);
                pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                uVar6 = extraout_s0_05;
                uVar21 = extraout_s1_03;
                fVar34 = extraout_s2_02;
                if (pIVar10 == (InputInfo *)0x11) goto LAB_0007f4d8;
                if (player->weapon != (Weapon *)0x0) {
                  func_0x00e97d5c(&uStack_38,6);
                  pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                  uVar6 = extraout_s0_06;
                  uVar21 = extraout_s1_04;
                  fVar34 = extraout_s2_03;
                  if (pIVar10 == (InputInfo *)0x12) goto LAB_0007f4d8;
                  if (player->weapon != (Weapon *)0x0) {
                    func_0x00e97d5c(&uStack_38,6);
                    pIVar10 = (InputInfo *)(*(code *)*uStack_34)(uStack_38);
                    uVar6 = extraout_s0_07;
                    uVar21 = extraout_s1_05;
                    fVar34 = extraout_s2_04;
                    if (pIVar10 == (InputInfo *)0x29) goto LAB_0007f4d8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar8 != (GameApp *)0x0) &&
                        (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0),
                        pGVar9 != (GameWorld *)0x0)) &&
                       (pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0),
                       pTVar11 != (ThirdPersonStandardCameraScript *)0x0)) {
                      uVar6 = 10;
                      goto LAB_0007f4ca;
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
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      pIVar28 = (InputController *)0x0;
      pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      if (pGVar9 != (GameWorld *)0x0) {
        pTVar30 = GameWorld::GetCamera(pGVar9,(void *)0x0);
        UVar2 = UnityEngine.Vector3::get_up(auStack_44,(void *)0x0);
        uStack_d0 = uStack_3c;
        uStack_cc = 0x3e800000;
        uStack_c8 = 0;
        UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_50,UVar2,d,(void *)0x0);
        fVar34 = UVar2.x;
        fVar35 = UVar2.y;
        fVar36 = UVar2.z;
        if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0) {
          (pTVar30->pivotOffset).x = (float)pvStack_50;
          (pTVar30->pivotOffset).y = (float)(undefined4)uStack_4c;
          (pTVar30->pivotOffset).z = (float)uStack_4c._4_4_;
          goto LAB_0007f362;
        }
      }
    }
  }
LAB_0008094a:
  fVar34 = (float)func_0x00e899f0();
  uStack_d4 = 0x8094f;
  pIStack_e0 = pIVar28;
  pTStack_dc = pTVar30;
  puStack_d8 = auStack_44 + 0x3c;
  if (cRam0141c5e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    cRam0141c5e8 = '\x01';
    fVar34 = extraout_s0_08;
  }
  pAVar12 = (AudioManager *)PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    fVar34 = (float)func_0x00e97f1c();
  }
  if (__this_05 != (Player *)0x0) {
    bVar5 = Player::AnimationPlayed
                      (__this_05,*(System_String **)(*(int *)(*(int *)pAVar12 + 0x50) + 0x10),fVar34
                       ,(void *)0x3f800000);
    puVar4 = PTR_DAT_0127cc68;
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = **(undefined4 **)(*(int *)puVar4 + 0x50);
      func_0x00e97d5c(auStack_e8,5,__this_05);
      (*(code *)*puStack_e4)(auStack_e8,uVar6);
    }
    return;
  }
  func_0x00e899f0();
  uStack_ec = 0x80a0f;
  puStack_f8 = (undefined *)pAVar12;
  pTVar30 = (ThirdPersonStandardCameraScript *)0x141c5ec;
  pWVar25 = extraout_r2_00;
  piStack_108 = piVar32;
  pSStack_104 = unaff_r10;
  pPStack_100 = player;
  pPStack_fc = __this_05;
  pIStack_f4 = unaff_r6;
  ppuStack_f0 = &puStack_d8;
  if (cRam0141c5ec == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar6;
    uVar6 = func_0x00e8e7f8(0xc2);
    pAVar12 = (AudioManager *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8f1d0(0x183);
    *(undefined4 *)PTR_DAT_0127d0cc = uVar6;
    uVar6 = func_0x00e8f1d0(0x184);
    *(undefined4 *)PTR_DAT_0127d0d0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x185);
    *(undefined4 *)PTR_DAT_0127d0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x186);
    *(undefined4 *)PTR_DAT_0127d0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x187);
    cRam0141c5ec = '\x01';
    *(undefined4 *)PTR_DAT_0127d0dc = uVar6;
    pWVar25 = extraout_r2_01;
  }
  if (__this_06 != (Player *)0x0) {
    pWVar25 = __this_06->weapon;
  }
  pcVar29 = (code *)0x0;
  if (__this_06 != (Player *)0x0 && pWVar25 != (Weapon *)0x0) {
    pIVar28 = __this_06-><inputController>k__BackingField;
    func_0x00e97d5c(&uStack_118,5);
    (*(code *)*puStack_114)(uStack_118);
    if (__this_06->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_118,0x12);
      (*(code *)*puStack_114)(uStack_118);
      if ((__this_06->playerSkill != (PlayerSkill *)0x0) &&
         (PlayerSkill::GetSkill(__this_06->playerSkill,0x1b,method_15),
         __this_06->weapon != (Weapon *)0x0)) {
        func_0x00e97d5c(&uStack_118,6);
        (*(code *)*puStack_114)(uStack_118);
        func_0x00e97d5c(&uStack_118,4,__this_06);
        pIVar10 = (InputInfo *)(*(code *)*puStack_114)(uStack_118);
        if (pIVar10 == (InputInfo *)0x1) {
          fVar34 = extraout_s0_09;
          fVar35 = extraout_s1_07;
          fVar36 = extraout_s2_05;
          if (extraout_r0_03 <= 0.0) {
LAB_00080c10:
            if (__this_06->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(fVar34,fVar35,fVar36,&uStack_118,6);
              iVar7 = (*(code *)*puStack_114)(uStack_118);
              if (iVar7 == 0x11) {
LAB_00080c6a:
                pSVar18 = (Sniper *)__this_06->weapon;
                if (pSVar18 != (Sniper *)0x0) {
                  pTVar30 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)((int)pSVar18->klass + 0xa8);
                  pTVar11 = (ThirdPersonStandardCameraScript *)
                            (uint)*(byte *)(*(int *)PTR_DAT_0127cca0 + 0xa8);
                  if (((pTVar30 < pTVar11) ||
                      (*(int *)(*(int *)((int)pSVar18->klass + 0x58) + (int)pTVar11 * 4 + -4) !=
                       *(int *)PTR_DAT_0127cca0)) || (pSVar18 == (Sniper *)0x0)) {
LAB_00080caa:
                    if (__this_06->weapon != (Weapon *)0x0) {
                      func_0x00e97d5c(&uStack_118,6);
                      iVar7 = (*(code *)*puStack_114)(uStack_118);
                      if (iVar7 == 3) {
LAB_00080ce6:
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (((pGVar8 != (GameApp *)0x0) &&
                            (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0),
                            pGVar9 != (GameWorld *)0x0)) &&
                           (pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0),
                           pTVar11 != (ThirdPersonStandardCameraScript *)0x0)) {
                          uVar6 = 8;
LAB_00080d84:
                          func_0x00e97d5c(&uStack_118,uVar6);
                          pIVar10 = (InputInfo *)(*(code *)*puStack_114)(uStack_118,extraout_r2_00);
                          uVar6 = extraout_s0_11;
                          uVar21 = extraout_s1_09;
                          fVar34 = extraout_s2_07;
                          goto LAB_00080d92;
                        }
                      }
                      else if (__this_06->weapon != (Weapon *)0x0) {
                        func_0x00e97d5c(&uStack_118,6);
                        iVar7 = (*(code *)*puStack_114)(uStack_118);
                        if (iVar7 == 0xe) goto LAB_00080ce6;
                        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (((pGVar8 == (GameApp *)0x0) ||
                            (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0),
                            pGVar9 == (GameWorld *)0x0)) ||
                           (pTVar11 = GameWorld::GetCamera(pGVar9,(void *)0x0),
                           pTVar11 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_0008113e;
                        uVar6 = 10;
                        goto LAB_00080d84;
                      }
                    }
                  }
                  else {
                    bVar5 = Sniper::AttackDoneReadyZoomOut(pSVar18,(void *)0x0);
                    pIVar10 = (InputInfo *)(uint)bVar5;
                    uVar6 = extraout_s0_10;
                    uVar21 = extraout_s1_08;
                    fVar34 = extraout_s2_06;
                    if (pIVar10 == (InputInfo *)0x1) goto LAB_00080caa;
LAB_00080d92:
                    if (pIVar28 != (InputController *)0x0) {
                      pIVar10 = pIVar28->inputInfo;
                    }
                    if (pIVar28 != (InputController *)0x0 && pIVar10 != (InputInfo *)0x0) {
                      motion.y = (float)uVar21;
                      motion.x = (float)uVar6;
                      motion.z = fVar34;
                      Player::Move(__this_06,motion,(void *)(pIVar10->moveDirection).x);
                      pIVar10 = extraout_r0_04;
                      goto LAB_00080dae;
                    }
                  }
                }
              }
              else if (__this_06->weapon != (Weapon *)0x0) {
                func_0x00e97d5c(&uStack_118,6);
                iVar7 = (*(code *)*puStack_114)(uStack_118);
                if (iVar7 == 0x12) goto LAB_00080c6a;
                if (__this_06->weapon == (Weapon *)0x0) goto LAB_0008113e;
                func_0x00e97d5c(&uStack_118,6);
                iVar7 = (*(code *)*puStack_114)(uStack_118);
                if (iVar7 == 0x29) goto LAB_00080c6a;
                goto LAB_00080caa;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 != (GameApp *)0x0) {
              pAVar12 = (AudioManager *)0x0;
              pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
              if (pGVar9 != (GameWorld *)0x0) {
                pTVar30 = GameWorld::GetCamera(pGVar9,(void *)0x0);
                UVar2 = UnityEngine.Vector3::get_up(auStack_124,(void *)0x0);
                pTStack_154 = pTStack_11c;
                uStack_150 = 0x3e800000;
                uStack_14c = 0;
                UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_130,UVar2,d_00,(void *)0x0);
                fVar34 = UVar2.x;
                fVar35 = UVar2.y;
                fVar36 = UVar2.z;
                if (pTVar30 != (ThirdPersonStandardCameraScript *)0x0) {
                  (pTVar30->pivotOffset).x = (float)pvStack_130;
                  (pTVar30->pivotOffset).y = (float)(undefined4)uStack_12c;
                  (pTVar30->pivotOffset).z = (float)uStack_12c._4_4_;
                  goto LAB_00080c10;
                }
              }
            }
          }
        }
        else {
LAB_00080dae:
          if (pIVar28 != (InputController *)0x0) {
            pIVar10 = pIVar28->inputInfo;
          }
          if (pIVar28 != (InputController *)0x0 && pIVar10 != (InputInfo *)0x0) {
            bVar5 = InputInfo::IsMoving(pIVar10,(void *)0x0);
            puVar4 = PTR_DAT_0127c980;
            if (bVar5) {
              if (extraout_r0_03 <= 0.0) {
                iVar7 = *(int *)PTR_DAT_0127c980;
                pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                   (pvVar24 = *(void **)(iVar7 + 0x60), pvVar24 == (void *)0x0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar4;
                  pvVar24 = extraout_r1_24;
                }
                pSVar14 = *(System_String **)(*(int *)(iVar7 + 0x50) + 4);
                pSVar13 = Player::GetWeaponAnimationSuffixAlter(__this_06,pvVar24);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pAVar12 = (AudioManager *)
                          System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
                func_0x00e97d5c(&uStack_118,10,__this_06);
                pTVar30 = (ThirdPersonStandardCameraScript *)*puStack_114;
                (*(code *)pTVar30)(uStack_118,pAVar12,2);
                Player::PlayWalkSound(__this_06,method_10);
LAB_000810d2:
                if (pIVar28->inputInfo != (InputInfo *)0x0) {
                  if (pIVar28->inputInfo->fire == false) {
                    return;
                  }
                  if (__this_06->weapon != (Weapon *)0x0) {
                    func_0x00e97d5c(&uStack_118,0x18);
                    iVar7 = (*(code *)*puStack_114)(uStack_118);
                    puVar4 = PTR_DAT_0127cc68;
                    if (iVar7 != 1) {
                      return;
                    }
                    if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
                    func_0x00e97d5c(&uStack_118,5,__this_06);
                    (*(code *)*puStack_114)(uStack_118,uVar6);
                    return;
                  }
                }
              }
              else if (pIVar28->inputInfo != (InputInfo *)0x0) {
                iVar7 = pIVar28->inputInfo->dir;
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar13 = AnimationString::GetFlyAniString((void *)0x0,iVar7,(void *)0x0);
                func_0x00e97d5c(&uStack_118,10,__this_06);
                (*(code *)*puStack_114)(uStack_118,pSVar13,2);
                pSVar14 = *(System_String **)(*(int *)(*(int *)puVar4 + 0x50) + 0x34);
                pSVar13 = Player::GetWeaponAnimationSuffixAlter(__this_06,method_06);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pAVar12 = (AudioManager *)
                          System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
                func_0x00e97d5c(&uStack_118,10,__this_06);
                pTVar30 = (ThirdPersonStandardCameraScript *)*puStack_114;
                uVar37 = (*(code *)pTVar30)(uStack_118,pAVar12,2);
                pAVar19 = AudioManager::GetInstance
                                    ((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
                if (pAVar19 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar19,*(System_String **)PTR_DAT_0127d0cc,method_16);
                  pAVar12 = AudioManager::GetInstance(__this_03,method_07);
                  if (__this_06->playerTransform != (UnityEngine_Transform *)0x0) {
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_148 + 0xc),
                                       __this_06->playerTransform);
                    fVar34 = UVar2.x;
                    fVar35 = UVar2.y;
                    fVar36 = UVar2.z;
                    if (pAVar12 != (AudioManager *)0x0) {
                      puVar15 = (undefined4 *)(auStack_148 + 0xc);
                      puVar20 = (undefined4 *)PTR_DAT_0127d0d0;
                      goto LAB_00080fb8;
                    }
                  }
                }
              }
            }
            else {
              __this_06->runningPhase = -1;
              puVar4 = PTR_DAT_0127c980;
              if (extraout_r0_03 <= 0.0) {
                pAVar19 = AudioManager::GetInstance((void *)0xffffffff,method_05);
                if (pAVar19 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar19,*(System_String **)PTR_DAT_0127d0dc,method_18);
                  puVar4 = PTR_DAT_0127c980;
                  iVar7 = *(int *)PTR_DAT_0127c980;
                  pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                     (pvVar24 = *(void **)(iVar7 + 0x60), pvVar24 == (void *)0x0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar4;
                    pvVar24 = extraout_r1_25;
                  }
                  pSVar14 = (System_String *)**(undefined4 **)(iVar7 + 0x50);
                  pSVar13 = Player::GetWeaponAnimationSuffixAlter(__this_06,pvVar24);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pAVar12 = (AudioManager *)
                            System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
                  func_0x00e97d5c(&uStack_118,10,__this_06);
                  pTVar30 = (ThirdPersonStandardCameraScript *)*puStack_114;
                  (*(code *)pTVar30)(uStack_118,pAVar12,2);
                  goto LAB_000810d2;
                }
              }
              else {
                if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                func_0x00e97d5c(&uStack_118,10,__this_06);
                pcVar29 = (code *)*puStack_114;
                (*pcVar29)(uStack_118,uVar6,2);
                pSVar14 = *(System_String **)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
                pSVar13 = Player::GetWeaponAnimationSuffixAlter(__this_06,method_08);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pAVar12 = (AudioManager *)
                          System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
                func_0x00e97d5c(&uStack_118,10,__this_06);
                pTVar30 = (ThirdPersonStandardCameraScript *)*puStack_114;
                uVar37 = (*(code *)pTVar30)(uStack_118,pAVar12,2);
                pAVar19 = AudioManager::GetInstance
                                    ((void *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
                if (pAVar19 != (AudioManager *)0x0) {
                  AudioManager::StopSound(pAVar19,*(System_String **)PTR_DAT_0127d0d4,method_17);
                  pAVar12 = AudioManager::GetInstance(__this_04,method_09);
                  if (__this_06->playerTransform != (UnityEngine_Transform *)0x0) {
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_148,
                                       __this_06->playerTransform);
                    fVar34 = UVar2.x;
                    fVar35 = UVar2.y;
                    fVar36 = UVar2.z;
                    if (pAVar12 != (AudioManager *)0x0) {
                      puVar15 = (undefined4 *)auStack_148;
                      puVar20 = (undefined4 *)PTR_DAT_0127d0d8;
LAB_00080fb8:
                      pTVar30 = (ThirdPersonStandardCameraScript *)puVar15[2];
                      pos_00.y = fVar35;
                      pos_00.x = fVar34;
                      pos_00.z = fVar36;
                      pTStack_154 = pTVar30;
                      AudioManager::PlaySoundSingleAt
                                (pAVar12,(System_String *)*puVar20,pos_00,(void *)*puVar15);
                      goto LAB_000810d2;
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
LAB_0008113e:
  func_0x00e899f0();
  uStack_158 = 0x81143;
  uVar6 = 0x141c5f0;
  pcStack_168 = pcVar29;
  pAStack_164 = pAVar12;
  pTStack_160 = pTVar30;
  pppuStack_15c = &ppuStack_f0;
  if (cRam0141c5f0 == '\0') {
    uVar21 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar21;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    cRam0141c5f0 = '\x01';
  }
  if (__this_07 != (Player *)0x0) {
    func_0x00e97d5c(&uStack_170,4,__this_07);
    iVar7 = (*(code *)*puStack_16c)(uStack_170);
    if (iVar7 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_170,0x11,__this_07);
    iVar7 = (*(code *)*puStack_16c)(uStack_170);
    if (iVar7 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_170,0xe,__this_07);
    iVar7 = (*(code *)*puStack_16c)(uStack_170);
    puVar4 = PTR_DAT_0127cc68;
    pTVar30 = (ThirdPersonStandardCameraScript *)PTR_DAT_0127cb14;
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&uStack_170,5,__this_07);
      (*(code *)*puStack_16c)(uStack_170,uVar6);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar22 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar22 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsVSMode(pGVar22,(void *)0x0);
      puVar4 = PTR_DAT_0127cc68;
      if (bVar5) {
        Player::OnWaitVSRebirth(__this_07,method_11);
        puVar4 = PTR_DAT_0127cc68;
        iVar7 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = *(int *)puVar4;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_170,5,__this_07);
      (*(code *)*puStack_16c)(uStack_170,uVar6);
      if (((*(byte *)(*(int *)pTVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)pTVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
        GameWorld::set_State(pGVar9,3,(void *)0x0);
        return;
      }
    }
  }
  fVar34 = (float)func_0x00e899f0();
  uStack_174 = 0x812f7;
  pPStack_184 = __this_07;
  uStack_180 = uVar6;
  pTStack_17c = pTVar30;
  pppiStack_178 = (int ***)&pppuStack_15c;
  if (cRam0141c5f4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5f4 = '\x01';
    fVar34 = extraout_s0_12;
  }
  if (__this_08 != (Player *)0x0) {
    Player::DoGravityForce(__this_08,fVar34,method_19);
    func_0x00e97d5c(&uStack_18c,4,__this_08);
    iVar7 = (*(code *)*puStack_188)(uStack_18c);
    if (iVar7 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar8 != (GameApp *)0x0) &&
        (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
       (pTVar30 = GameWorld::GetCamera(pGVar9,(void *)0x0),
       pTVar30 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_18c,10);
      (*(code *)*puStack_188)(uStack_18c,method_19);
      return;
    }
  }
  func_0x00e899f0();
  uStack_190 = 0x813a3;
  uStack_198 = 0x141c5f4;
  pPVar23 = __this_09;
  pPStack_19c = __this_08;
  ppppuStack_194 = &pppiStack_178;
  if (cRam0141c5f8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    pPVar23 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5f8 = '\x01';
  }
  if (__this_09 != (Player *)0x0) {
    Player::GetKnocked(__this_09,pPVar23);
    func_0x00e97d5c(&uStack_1a8,4,__this_09);
    iVar7 = (*(code *)*puStack_1a4)(uStack_1a8);
    if (iVar7 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar8 != (GameApp *)0x0) &&
        (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
       (pTVar30 = GameWorld::GetCamera(pGVar9,(void *)0x0),
       pTVar30 != (ThirdPersonStandardCameraScript *)0x0)) {
      func_0x00e97d5c(&uStack_1a8,0xb);
      (*(code *)*puStack_1a4)(uStack_1a8,extraout_r2_02);
      return;
    }
  }
  func_0x00e899f0();
  uStack_1ac = 0x8144d;
  pPVar23 = __this_10;
  pPStack_1b4 = __this_09;
  ppppuStack_1b0 = &ppppuStack_194;
  if (cRam0141c5fc == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    pPVar23 = (Player *)PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5fc = '\x01';
  }
  if (__this_10 != (Player *)0x0) {
    bVar5 = Player::DoVSLose(__this_10,pPVar23);
    if (!bVar5) {
      return;
    }
    func_0x00e97d5c(&uStack_1c0,4,__this_10);
    iVar7 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (iVar7 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
      GameWorld::set_State(pGVar9,3,(void *)0x0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_1c4 = 0x814e1;
  uStack_1cc = 0x141c5f8;
  uStack_1d0 = 0x141c5fc;
  uVar6 = 0x141c600;
  pPStack_1d4 = __this_10;
  ppppuStack_1c8 = &ppppuStack_1b0;
  if (cRam0141c600 == '\0') {
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar21;
    cRam0141c600 = '\x01';
  }
  if (__this_11 == (Player *)0x0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_1dc,4,__this_11);
  iVar7 = (*(code *)*puStack_1d8)(uStack_1dc);
  if (iVar7 == 1) {
    func_0x00e97d5c(&uStack_1dc,0x10,__this_11);
    iVar7 = (*(code *)*puStack_1d8)(uStack_1dc);
    puVar4 = PTR_DAT_0127cb14;
    if (iVar7 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar22 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar22 == (GameMode *)0x0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_1e0 = 0x81653;
        pPStack_1ec = __this_11;
        uStack_1e8 = uVar6;
        ppppuStack_1e4 = &ppppuStack_1c8;
        if (cRam0141c604 == '\0') {
          uVar6 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar6;
          cRam0141c604 = '\x01';
        }
        if (__this_12 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_1f4,4,__this_12);
        uVar37 = (*(code *)*puStack_1f0)(uStack_1f4);
        if (((int)uVar37 == 1) &&
           (bVar5 = Player::DoWaitVSRebirth((Player *)__this_12,(void *)((ulonglong)uVar37 >> 0x20))
           , bVar5)) {
          uVar27 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar27 <= *(byte *)((int)__this_12->klass + 0xa8)) &&
             (pvVar24 = *(void **)(*(int *)((int)__this_12->klass + 0x58) + uVar27 * 4 + -4),
             pvVar24 == *(void **)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(__this_12,pvVar24);
          }
        }
        return;
      }
      bVar5 = GameMode::IsVSMode(pGVar22,(void *)0x0);
      puVar3 = PTR_DAT_0127cc68;
      if (bVar5) {
        Player::OnWaitVSRebirth(__this_11,method_12);
        puVar4 = PTR_DAT_0127cc68;
        iVar7 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = *(int *)puVar4;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_1dc,5,__this_11);
        (*(code *)*puStack_1d8)(uStack_1dc,uVar6);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_1dc,5,__this_11);
        (*(code *)*puStack_1d8)(uStack_1dc,uVar6);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
        goto LAB_0008164e;
        GameWorld::set_State(pGVar9,3,(void *)0x0);
      }
    }
  }
  return;
}



