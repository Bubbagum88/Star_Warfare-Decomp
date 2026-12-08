// PlayerRebirthResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerRebirthResponse___ctor (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x1b85a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthResponse::_ctor(PlayerRebirthResponse *__this,void *method)

{
  return;
}



// void PlayerRebirthResponse__ReadData (PlayerRebirthResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b85ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthResponse::ReadData(PlayerRebirthResponse *__this,void *data,void *method)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  TeamSkill *pTVar5;
  PlayerSkill *pPVar6;
  LocalPlayer *extraout_r0;
  LocalPlayer *extraout_r0_00;
  float extraout_r0_01;
  Player *pPVar7;
  uint uVar8;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 uVar9;
  BytesBuffer *__this_00;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *__this_01;
  LocalPlayer *pLVar12;
  Lobby *__this_02;
  int iVar13;
  UnityEngine_Camera *__this_03;
  UnityEngine_GUILayer *y;
  GameMode *pGVar14;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_04;
  PlayerState *arg1;
  System_String *pSVar15;
  GameWorld *__this_05;
  RemotePlayer *__this_06;
  void *pvVar16;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  TeamSkill *pTVar17;
  undefined *puVar18;
  undefined4 unaff_r8;
  undefined8 uVar19;
  undefined1 auStack_200 [12];
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  UnityEngine_GUILayoutEntry *pUStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [4];
  undefined4 uStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  int *piStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  int aiStack_128 [2];
  undefined1 auStack_120 [8];
  float fStack_118;
  float fStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  undefined4 *puStack_108;
  int *piStack_104;
  Player *pPStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  GameWorld *pGStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_34;
  undefined4 *in_stack_ffffffd0;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e160 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar9;
    cRam0141e160 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar9);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar10 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar10;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->spawnPointIndex = bVar3;
    return;
  }
  iVar10 = func_0x00e899f0();
  iStack_18 = 0x1bc619;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e164 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x475);
    cRam0141e164 = '\x01';
    *(undefined4 *)PTR_DAT_0127ec9c = uVar9;
  }
  puVar18 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
LAB_001bc8fa:
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if ((__this_01 == (GameWorld *)0x0) ||
     (pLVar12 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar12 == (LocalPlayer *)0x0)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_001bc8fa;
  iVar13 = Lobby::GetChannelID(__this_02,(void *)0x0);
  if (*(int *)(iVar10 + 0xc) == iVar13) {
    __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_03 != (UnityEngine_Camera *)0x0) {
      y = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (bVar4) {
        if (y == (UnityEngine_GUILayer *)0x0) goto LAB_001bc8fa;
        func_0x00e97d5c(&uStack_34,5,y);
        (*(code *)*in_stack_ffffffd0)(uStack_34);
      }
      Player::ReSpawnAtPoint((Player *)pLVar12,(uint)*(byte *)(iVar10 + 0x10),(void *)0x0);
      iVar10 = *(int *)puVar18;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 != (GameApp *)0x0) &&
         (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar14,(void *)0x0);
        if (bVar4) {
          x = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (x == (UnityEngine_GameObject *)0x0) goto LAB_001bc8fa;
            __this_04 = (InGameUIScript *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (x,*(void **)PTR_DAT_0127cb30);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar4) {
              if (__this_04 == (InGameUIScript *)0x0) goto LAB_001bc8fa;
              InGameUIScript::OnVSRebirth(__this_04,(void *)0x0);
            }
          }
        }
        arg1 = Player::get_State((Player *)pLVar12,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar15 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec9c,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
        return;
      }
    }
    goto LAB_001bc8fa;
  }
  iVar13 = *(int *)puVar18;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 == (GameApp *)0x0) ||
     (__this_05 = GameApp::GetGameWorld(pGVar11,(void *)0x0), __this_05 == (GameWorld *)0x0))
  goto LAB_001bc8fa;
  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_05,*(int *)(iVar10 + 0xc),(void *)0x0);
  if (__this_06 == (RemotePlayer *)0x0) {
    return;
  }
  Player::ReSpawnAtPoint((Player *)__this_06,(uint)*(byte *)(iVar10 + 0x10),(void *)0x0);
  cVar1 = cRam0141d828;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_120;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125a4fc;
  puStack_90 = &UNK_0015f8ef;
  pGStack_b8 = __this_01;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar9;
    puStack_b0 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar9;
  }
  puVar18 = PTR_DAT_0127df64;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  puStack_b0 = (undefined *)0xffffffff;
  pTVar5 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_b0 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar5,(void *)0x0);
  pGStack_b8-><TeamSkills>k__BackingField = pTVar5;
  puStack_b0 = (undefined *)0xffffffff;
  pTVar5 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)puVar18);
  puStack_b0 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar5,(void *)0x0);
  pGStack_b8-><OtherTeamSkill>k__BackingField = pTVar5;
  if (pGStack_b8->player == (LocalPlayer *)0x0) {
    pvVar16 = *(void **)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_b0 = (undefined *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pGStack_b8->player,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) {
      pvVar16 = *(void **)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  pTVar5 = pGStack_b8-><TeamSkills>k__BackingField;
  if (pGStack_b8->player == (LocalPlayer *)0x0) {
LAB_0015f9d6:
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e899f0();
    puStack_b0 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pGStack_b8->player,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) {
LAB_0015f9d0:
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_b0 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
    pTVar17 = (TeamSkill *)0x0;
    pLVar12 = extraout_r0;
    if (pTVar5 != (TeamSkill *)0x0) {
      pTVar5->teamHpRecovery = (float)extraout_r0;
      pTVar17 = pGStack_b8-><TeamSkills>k__BackingField;
      pLVar12 = pGStack_b8->player;
    }
    if (pTVar5 == (TeamSkill *)0x0 || pLVar12 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pLVar12,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_b0 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
    pTVar5 = (TeamSkill *)0x0;
    pLVar12 = extraout_r0_00;
    if (pTVar17 != (TeamSkill *)0x0) {
      pTVar17->teamAttackBooth = (float)extraout_r0_00;
      pTVar5 = pGStack_b8-><TeamSkills>k__BackingField;
      pLVar12 = pGStack_b8->player;
    }
    if (pTVar17 == (TeamSkill *)0x0 || pLVar12 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pLVar12,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_b0 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
    pvVar16 = extraout_r1;
    if (pTVar5 != (TeamSkill *)0x0) {
      pTVar5->teamDamageReduce = extraout_r0_01;
      pvVar16 = pGStack_b8->remotePlayerList;
    }
    if (pTVar5 == (TeamSkill *)0x0 || pvVar16 == (void *)0x0) goto LAB_0015f9d6;
    puStack_b0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e0,pvVar16);
    uStack_d0 = uStack_e0;
    uStack_cc = uStack_dc;
    uStack_c8 = uStack_d8;
    uStack_c4 = uStack_d4;
    puStack_f8 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_fc = (undefined4 *)PTR_DAT_0127cae0;
    piStack_104 = (int *)PTR_DAT_0127cb14;
    puStack_108 = (undefined4 *)PTR_DAT_0127c378;
    piStack_10c = (int *)PTR_DAT_0127c380;
    puStack_110 = (undefined4 *)PTR_DAT_0127e1b4;
LAB_0015f7f4:
    puStack_b0 = (undefined *)0x24;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d0,(void *)*puStack_f8);
    if (bVar4) {
      puStack_b0 = (undefined *)0x25;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d0,(void *)*puStack_fc);
      if (pPVar7 == (Player *)0x0) {
        puStack_b0 = (undefined *)0x1;
        func_0x00e899f0();
        pPVar7 = extraout_r1_02;
      }
      puStack_b0 = (undefined *)0x2;
      pPStack_100 = pPVar7;
      bVar4 = Player::InPlayingState(pPVar7,(void *)0x0);
      if (bVar4) {
        bVar3 = *(byte *)(*piStack_104 + 0xad);
        pvVar16 = (void *)(uint)bVar3;
        if (((bVar3 & 1) != 0) &&
           (pvVar16 = *(void **)(*piStack_104 + 0x60), pvVar16 == (void *)0x0)) {
          puStack_b0 = (undefined *)0x3;
          func_0x00e97f1c();
          pvVar16 = extraout_r1_00;
        }
        puStack_b0 = (undefined *)0x4;
        pGVar11 = GameApp::GetInstance((void *)0x4,pvVar16);
        if (pGVar11 == (GameApp *)0x0) {
          puStack_b0 = (undefined *)0x5;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        pGVar14 = pGVar11->gameMode;
        if (pGVar14 == (GameMode *)0x0) {
          puStack_b0 = (undefined *)0x6;
          pGVar14 = (GameMode *)func_0x00e899f0();
        }
        if (((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar8 = pGVar14-><ModePlay>k__BackingField - 3, uVar8 < 7)) &&
           ((0x6fU >> (uVar8 & 0x7f) & 1) != 0)) {
          bVar3 = *(byte *)(*piStack_104 + 0xad);
          pvVar16 = (void *)(uint)bVar3;
          if (((bVar3 & 1) != 0) &&
             (pvVar16 = *(void **)(*piStack_104 + 0x60), pvVar16 == (void *)0x0)) {
            puStack_b0 = (undefined *)0x7;
            func_0x00e97f1c();
            pvVar16 = extraout_r1_01;
          }
          puStack_b0 = (undefined *)0x8;
          pGVar11 = GameApp::GetInstance((void *)0x8,pvVar16);
          if (pGVar11 == (GameApp *)0x0) {
            puStack_b0 = (undefined *)0x9;
            pGVar11 = (GameApp *)func_0x00e899f0();
          }
          pGVar14 = pGVar11->gameMode;
          if (pGVar14 == (GameMode *)0x0) {
            puStack_b0 = (undefined *)0xa;
            pGVar14 = (GameMode *)func_0x00e899f0();
          }
          if (((pGVar14-><TypeOfNetwork>k__BackingField == 0) ||
              (uVar8 = pGVar14-><ModePlay>k__BackingField - 4, 5 < uVar8)) ||
             ((0x33U >> (uVar8 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_b0 = (undefined *)0xb;
          bVar4 = Player::IsSameTeam(pPStack_100,(Player *)pGStack_b8->player,(void *)0x0);
          if (!bVar4) {
            puStack_b0 = (undefined *)0xc;
            pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_b0 = (undefined *)0xd;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0xe;
            PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
            puStack_b0 = (undefined *)0xf;
            fStack_114 = extraout_r0_05;
            pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_b0 = (undefined *)0x10;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0x11;
            PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
            puStack_b0 = (undefined *)0x12;
            fStack_118 = extraout_r0_06;
            pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_b0 = (undefined *)0x13;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_b0 = (undefined *)0x14;
            PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
            uVar19 = CONCAT44(pGStack_b8-><OtherTeamSkill>k__BackingField,extraout_r0_07);
            if (pGStack_b8-><OtherTeamSkill>k__BackingField == (TeamSkill *)0x0) {
              puStack_b0 = (undefined *)0x15;
              uVar19 = func_0x00e899f0();
            }
            iVar10 = (int)((ulonglong)uVar19 >> 0x20);
            if (*(float *)(iVar10 + 8) < fStack_114) {
              *(float *)(iVar10 + 8) = fStack_114;
            }
            if (*(float *)(iVar10 + 0xc) < fStack_118) {
              *(float *)(iVar10 + 0xc) = fStack_118;
            }
            if ((float)uVar19 < *(float *)(iVar10 + 0x10)) {
              *(float *)(iVar10 + 0x10) = (float)uVar19;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_b0 = (undefined *)0x16;
        pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_b0 = (undefined *)0x17;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x18;
        PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
        puStack_b0 = (undefined *)0x19;
        fStack_114 = extraout_r0_02;
        pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_b0 = (undefined *)0x1a;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x1b;
        PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
        puStack_b0 = (undefined *)0x1c;
        fStack_118 = extraout_r0_03;
        pPVar6 = Player::GetSkills(pPStack_100,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_b0 = (undefined *)0x1d;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_b0 = (undefined *)0x1e;
        PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
        uVar19 = CONCAT44(pGStack_b8-><TeamSkills>k__BackingField,extraout_r0_04);
        if (pGStack_b8-><TeamSkills>k__BackingField == (TeamSkill *)0x0) {
          puStack_b0 = (undefined *)0x1f;
          uVar19 = func_0x00e899f0();
        }
        iVar10 = (int)((ulonglong)uVar19 >> 0x20);
        fStack_e4 = *(float *)(iVar10 + 8);
        if (*(float *)(iVar10 + 8) < fStack_114) {
          *(float *)(iVar10 + 8) = fStack_114;
          fStack_e4 = fStack_114;
        }
        if (*(float *)(iVar10 + 0xc) < fStack_118) {
          *(float *)(iVar10 + 0xc) = fStack_118;
        }
        if ((float)uVar19 < *(float *)(iVar10 + 0x10)) {
          *(float *)(iVar10 + 0x10) = (float)uVar19;
        }
        puStack_b0 = (undefined *)0x20;
        pPVar7 = (Player *)func_0x00e91990(*puStack_108,&fStack_e4);
        if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
          puStack_b0 = (undefined *)0x21;
          pPStack_100 = pPVar7;
          func_0x00e97f1c();
          pPVar7 = pPStack_100;
        }
        puStack_b0 = (undefined *)0x22;
        pSVar15 = System.String::Concat((void *)0x0,(void *)*puStack_110,pPVar7,(void *)0x0);
        puStack_b0 = (undefined *)0x23;
        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar18 = (undefined *)0xffffffff;
    uStack_f4 = uStack_d0;
    uStack_f0 = uStack_cc;
    uStack_ec = uStack_c8;
    uStack_e8 = uStack_c4;
    puStack_b0 = (undefined *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined *)0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      if (pGStack_b8->player != (LocalPlayer *)0x0) {
        puStack_b0 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth((Player *)pGStack_b8->player,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_b4);
        return;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_b0 = puVar18;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  cVar2 = func_0x0014db34(unaff_r8);
  cVar1 = cRam0141d814;
  aiStack_128[0] = extraout_r1_03 << 4;
  aiStack_128[1] = 0x15f9fd;
  piStack_194 = aiStack_128;
  puStack_18c = auStack_200;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_0125a554;
  puStack_190 = &UNK_0015fbff;
  __Unwind_SjLj_Register(auStack_1b4);
  if (cVar1 == '\0') {
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    uStack_1b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    cRam0141d814 = '\x01';
  }
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1d8 = 0;
  uStack_1b0 = 0xffffffff;
  pvStack_1b8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_1b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_1b8,*(void **)PTR_DAT_0127df04);
  if (pvStack_1b8 != (void *)0x0) {
    uVar9 = *(undefined4 *)(cVar2 + 8);
    uStack_1b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1c0,0x16,pvStack_1b8);
    uStack_1b0 = 0xffffffff;
    (*(code *)*puStack_1bc)(uStack_1c0,uVar9);
    pvVar16 = *(void **)(cVar2 + 0xc);
    if (pvVar16 == (void *)0x0) goto LAB_0015fcb2;
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d8,pvVar16);
    puStack_1f4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_1b0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d8,(void *)*puStack_1f4);
      if (!bVar4) break;
      uStack_1b0 = 4;
      pUStack_1ec = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1d8,(void *)*puStack_1f0);
      uStack_1b0 = 1;
      func_0x00e97d5c(&uStack_1c8,0x16,pvStack_1b8);
      uStack_1b0 = 2;
      (*(code *)*puStack_1c4)(uStack_1c8,pUStack_1ec);
    }
    unaff_r8 = 0;
    uStack_1e8 = uStack_1d8;
    uStack_1e4 = uStack_1d4;
    uStack_1e0 = uStack_1d0;
    uStack_1dc = uStack_1cc;
    uStack_1b0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1bc)(uStack_1c0);
      __Unwind_SjLj_Unregister(auStack_1b4);
      return;
    }
  }
  uStack_1b0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_1b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void PlayerRebirthResponse__ProcessLogic (PlayerRebirthResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthResponse::ProcessLogic(PlayerRebirthResponse *__this,void *method)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  TeamSkill *pTVar5;
  PlayerSkill *pPVar6;
  LocalPlayer *extraout_r0;
  LocalPlayer *extraout_r0_00;
  float extraout_r0_01;
  Player *pPVar7;
  uint uVar8;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *__this_00;
  LocalPlayer *pLVar11;
  Lobby *__this_01;
  int iVar12;
  UnityEngine_Camera *__this_02;
  UnityEngine_GUILayer *y;
  GameMode *pGVar13;
  UnityEngine_GameObject *x;
  InGameUIScript *__this_03;
  PlayerState *arg1;
  System_String *pSVar14;
  GameWorld *__this_04;
  RemotePlayer *__this_05;
  void *pvVar15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  TeamSkill *pTVar16;
  undefined *puVar17;
  undefined4 unaff_r8;
  undefined8 uVar18;
  undefined1 auStack_1e0 [12];
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  UnityEngine_GUILayoutEntry *pUStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  void *pvStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int *piStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int aiStack_108 [2];
  undefined1 auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  Player *pPStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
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
  GameWorld *pGStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e164 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    uVar9 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x475);
    cRam0141e164 = '\x01';
    *(undefined4 *)PTR_DAT_0127ec9c = uVar9;
  }
  puVar17 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
LAB_001bc8fa:
    func_0x00e899f0();
    return;
  }
  __this_00 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if ((__this_00 == (GameWorld *)0x0) ||
     (pLVar11 = GameWorld::GetPlayer(__this_00,(void *)0x0), pLVar11 == (LocalPlayer *)0x0)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_001bc8fa;
  iVar12 = Lobby::GetChannelID(__this_01,(void *)0x0);
  if (__this->playerID == iVar12) {
    __this_02 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_02 != (UnityEngine_Camera *)0x0) {
      y = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)__this_02,*(void **)PTR_DAT_0127ca88);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (bVar4) {
        if (y == (UnityEngine_GUILayer *)0x0) goto LAB_001bc8fa;
        func_0x00e97d5c(&uStack_20,5,y);
        (*(code *)*in_stack_ffffffe4)(uStack_20);
      }
      Player::ReSpawnAtPoint((Player *)pLVar11,(uint)__this->spawnPointIndex,(void *)0x0);
      iVar12 = *(int *)puVar17;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 != (GameApp *)0x0) &&
         (pGVar13 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar13,(void *)0x0);
        if (bVar4) {
          x = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (x == (UnityEngine_GameObject *)0x0) goto LAB_001bc8fa;
            __this_03 = (InGameUIScript *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (x,*(void **)PTR_DAT_0127cb30);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar4) {
              if (__this_03 == (InGameUIScript *)0x0) goto LAB_001bc8fa;
              InGameUIScript::OnVSRebirth(__this_03,(void *)0x0);
            }
          }
        }
        arg1 = Player::get_State((Player *)pLVar11,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar14 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ec9c,arg1,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
        return;
      }
    }
    goto LAB_001bc8fa;
  }
  iVar12 = *(int *)puVar17;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (__this_04 = GameApp::GetGameWorld(pGVar10,(void *)0x0), __this_04 == (GameWorld *)0x0))
  goto LAB_001bc8fa;
  __this_05 = GameWorld::GetRemotePlayerByUserID(__this_04,__this->playerID,(void *)0x0);
  if (__this_05 == (RemotePlayer *)0x0) {
    return;
  }
  Player::ReSpawnAtPoint((Player *)__this_05,(uint)__this->spawnPointIndex,(void *)0x0);
  cVar2 = cRam0141d828;
  iStack_74 = (int)register0x00000054 + -8;
  puStack_6c = auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4fc;
  puStack_70 = &UNK_0015f8ef;
  pGStack_98 = __this_00;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar9;
    puStack_90 = (undefined *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar9;
  }
  puVar17 = PTR_DAT_0127df64;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pTVar5 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar5,(void *)0x0);
  pGStack_98-><TeamSkills>k__BackingField = pTVar5;
  puStack_90 = (undefined *)0xffffffff;
  pTVar5 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)puVar17);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar5,(void *)0x0);
  pGStack_98-><OtherTeamSkill>k__BackingField = pTVar5;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
    pvVar15 = *(void **)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pvVar15,(void *)0x0);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) {
      pvVar15 = *(void **)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  pTVar5 = pGStack_98-><TeamSkills>k__BackingField;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
LAB_0015f9d6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) {
LAB_0015f9d0:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
    pTVar16 = (TeamSkill *)0x0;
    pLVar11 = extraout_r0;
    if (pTVar5 != (TeamSkill *)0x0) {
      pTVar5->teamHpRecovery = (float)extraout_r0;
      pTVar16 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar11 = pGStack_98->player;
    }
    if (pTVar5 == (TeamSkill *)0x0 || pLVar11 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pLVar11,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
    pTVar5 = (TeamSkill *)0x0;
    pLVar11 = extraout_r0_00;
    if (pTVar16 != (TeamSkill *)0x0) {
      pTVar16->teamAttackBooth = (float)extraout_r0_00;
      pTVar5 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar11 = pGStack_98->player;
    }
    if (pTVar16 == (TeamSkill *)0x0 || pLVar11 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar6 = Player::GetSkills((Player *)pLVar11,(void *)0x0);
    if (pPVar6 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
    pvVar15 = extraout_r1;
    if (pTVar5 != (TeamSkill *)0x0) {
      pTVar5->teamDamageReduce = extraout_r0_01;
      pvVar15 = pGStack_98->remotePlayerList;
    }
    if (pTVar5 == (TeamSkill *)0x0 || pvVar15 == (void *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,pvVar15);
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_dc = (undefined4 *)PTR_DAT_0127cae0;
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    puStack_e8 = (undefined4 *)PTR_DAT_0127c378;
    piStack_ec = (int *)PTR_DAT_0127c380;
    puStack_f0 = (undefined4 *)PTR_DAT_0127e1b4;
LAB_0015f7f4:
    puStack_90 = (undefined *)0x24;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,(void *)*puStack_d8);
    if (bVar4) {
      puStack_90 = (undefined *)0x25;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,(void *)*puStack_dc);
      if (pPVar7 == (Player *)0x0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        pPVar7 = extraout_r1_02;
      }
      puStack_90 = (undefined *)0x2;
      pPStack_e0 = pPVar7;
      bVar4 = Player::InPlayingState(pPVar7,(void *)0x0);
      if (bVar4) {
        bVar1 = *(byte *)(*piStack_e4 + 0xad);
        pvVar15 = (void *)(uint)bVar1;
        if (((bVar1 & 1) != 0) && (pvVar15 = *(void **)(*piStack_e4 + 0x60), pvVar15 == (void *)0x0)
           ) {
          puStack_90 = (undefined *)0x3;
          func_0x00e97f1c();
          pvVar15 = extraout_r1_00;
        }
        puStack_90 = (undefined *)0x4;
        pGVar10 = GameApp::GetInstance((void *)0x4,pvVar15);
        if (pGVar10 == (GameApp *)0x0) {
          puStack_90 = (undefined *)0x5;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        pGVar13 = pGVar10->gameMode;
        if (pGVar13 == (GameMode *)0x0) {
          puStack_90 = (undefined *)0x6;
          pGVar13 = (GameMode *)func_0x00e899f0();
        }
        if (((pGVar13-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar8 = pGVar13-><ModePlay>k__BackingField - 3, uVar8 < 7)) &&
           ((0x6fU >> (uVar8 & 0x7f) & 1) != 0)) {
          bVar1 = *(byte *)(*piStack_e4 + 0xad);
          pvVar15 = (void *)(uint)bVar1;
          if (((bVar1 & 1) != 0) &&
             (pvVar15 = *(void **)(*piStack_e4 + 0x60), pvVar15 == (void *)0x0)) {
            puStack_90 = (undefined *)0x7;
            func_0x00e97f1c();
            pvVar15 = extraout_r1_01;
          }
          puStack_90 = (undefined *)0x8;
          pGVar10 = GameApp::GetInstance((void *)0x8,pvVar15);
          if (pGVar10 == (GameApp *)0x0) {
            puStack_90 = (undefined *)0x9;
            pGVar10 = (GameApp *)func_0x00e899f0();
          }
          pGVar13 = pGVar10->gameMode;
          if (pGVar13 == (GameMode *)0x0) {
            puStack_90 = (undefined *)0xa;
            pGVar13 = (GameMode *)func_0x00e899f0();
          }
          if (((pGVar13-><TypeOfNetwork>k__BackingField == 0) ||
              (uVar8 = pGVar13-><ModePlay>k__BackingField - 4, 5 < uVar8)) ||
             ((0x33U >> (uVar8 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_90 = (undefined *)0xb;
          bVar4 = Player::IsSameTeam(pPStack_e0,(Player *)pGStack_98->player,(void *)0x0);
          if (!bVar4) {
            puStack_90 = (undefined *)0xc;
            pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0xd;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0xe;
            PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
            puStack_90 = (undefined *)0xf;
            fStack_f4 = extraout_r0_05;
            pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x10;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x11;
            PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
            puStack_90 = (undefined *)0x12;
            fStack_f8 = extraout_r0_06;
            pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar6 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x13;
              pPVar6 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x14;
            PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
            uVar18 = CONCAT44(pGStack_98-><OtherTeamSkill>k__BackingField,extraout_r0_07);
            if (pGStack_98-><OtherTeamSkill>k__BackingField == (TeamSkill *)0x0) {
              puStack_90 = (undefined *)0x15;
              uVar18 = func_0x00e899f0();
            }
            iVar12 = (int)((ulonglong)uVar18 >> 0x20);
            if (*(float *)(iVar12 + 8) < fStack_f4) {
              *(float *)(iVar12 + 8) = fStack_f4;
            }
            if (*(float *)(iVar12 + 0xc) < fStack_f8) {
              *(float *)(iVar12 + 0xc) = fStack_f8;
            }
            if ((float)uVar18 < *(float *)(iVar12 + 0x10)) {
              *(float *)(iVar12 + 0x10) = (float)uVar18;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_90 = (undefined *)0x16;
        pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x17;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x18;
        PlayerSkill::GetSkill(pPVar6,0xb,(void *)0x0);
        puStack_90 = (undefined *)0x19;
        fStack_f4 = extraout_r0_02;
        pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1a;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1b;
        PlayerSkill::GetSkill(pPVar6,0xc,(void *)0x0);
        puStack_90 = (undefined *)0x1c;
        fStack_f8 = extraout_r0_03;
        pPVar6 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar6 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1d;
          pPVar6 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1e;
        PlayerSkill::GetSkill(pPVar6,0x1c,(void *)0x0);
        uVar18 = CONCAT44(pGStack_98-><TeamSkills>k__BackingField,extraout_r0_04);
        if (pGStack_98-><TeamSkills>k__BackingField == (TeamSkill *)0x0) {
          puStack_90 = (undefined *)0x1f;
          uVar18 = func_0x00e899f0();
        }
        iVar12 = (int)((ulonglong)uVar18 >> 0x20);
        fStack_c4 = *(float *)(iVar12 + 8);
        if (*(float *)(iVar12 + 8) < fStack_f4) {
          *(float *)(iVar12 + 8) = fStack_f4;
          fStack_c4 = fStack_f4;
        }
        if (*(float *)(iVar12 + 0xc) < fStack_f8) {
          *(float *)(iVar12 + 0xc) = fStack_f8;
        }
        if ((float)uVar18 < *(float *)(iVar12 + 0x10)) {
          *(float *)(iVar12 + 0x10) = (float)uVar18;
        }
        puStack_90 = (undefined *)0x20;
        pPVar7 = (Player *)func_0x00e91990(*puStack_e8,&fStack_c4);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          puStack_90 = (undefined *)0x21;
          pPStack_e0 = pPVar7;
          func_0x00e97f1c();
          pPVar7 = pPStack_e0;
        }
        puStack_90 = (undefined *)0x22;
        pSVar14 = System.String::Concat((void *)0x0,(void *)*puStack_f0,pPVar7,(void *)0x0);
        puStack_90 = (undefined *)0x23;
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar17 = (undefined *)0xffffffff;
    uStack_d4 = uStack_b0;
    uStack_d0 = uStack_ac;
    uStack_cc = uStack_a8;
    uStack_c8 = uStack_a4;
    puStack_90 = (undefined *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pGStack_98->player != (LocalPlayer *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth((Player *)pGStack_98->player,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_90 = puVar17;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  cVar3 = func_0x0014db34(unaff_r8);
  cVar2 = cRam0141d814;
  aiStack_108[0] = extraout_r1_03 << 4;
  aiStack_108[1] = 0x15f9fd;
  piStack_174 = aiStack_108;
  puStack_16c = auStack_1e0;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125a554;
  puStack_170 = &UNK_0015fbff;
  __Unwind_SjLj_Register(auStack_194);
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    uStack_190 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    cRam0141d814 = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_190 = 0xffffffff;
  pvStack_198 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_198,*(void **)PTR_DAT_0127df04);
  if (pvStack_198 != (void *)0x0) {
    uVar9 = *(undefined4 *)(cVar3 + 8);
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x16,pvStack_198);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0,uVar9);
    pvVar15 = *(void **)(cVar3 + 0xc);
    if (pvVar15 == (void *)0x0) goto LAB_0015fcb2;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,pvVar15);
    puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_190 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b8,(void *)*puStack_1d4);
      if (!bVar4) break;
      uStack_190 = 4;
      pUStack_1cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1b8,(void *)*puStack_1d0);
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,0x16,pvStack_198);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8,pUStack_1cc);
    }
    unaff_r8 = 0;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_190 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      __Unwind_SjLj_Unregister(auStack_194);
      return;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_190 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



