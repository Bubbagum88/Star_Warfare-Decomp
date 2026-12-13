// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__CreateTeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15b280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateTeamSkills(GameWorld *__this,void *method)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  TeamSkill *pTVar6;
  PlayerSkill *pPVar7;
  LocalPlayer *extraout_r0;
  LocalPlayer *pLVar8;
  LocalPlayer *extraout_r0_00;
  float extraout_r0_01;
  Player *pPVar9;
  GameApp *pGVar10;
  GameMode *pGVar11;
  uint uVar12;
  float extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *message;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar13;
  void *pvVar14;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  Player *extraout_r1_02;
  int extraout_r1_03;
  TeamSkill *pTVar15;
  undefined *puVar16;
  undefined4 unaff_r8;
  undefined8 uVar17;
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
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d828;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a4fc;
  puStack_70 = &UNK_0015f8ef;
  pGStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar5;
  }
  puVar16 = PTR_DAT_0127df64;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pTVar6 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar6,(void *)0x0);
  pGStack_98-><TeamSkills>k__BackingField = pTVar6;
  puStack_90 = (undefined *)0xffffffff;
  pTVar6 = (TeamSkill *)func_0x00e919f4(*(undefined4 *)puVar16);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pTVar6,(void *)0x0);
  pGStack_98-><OtherTeamSkill>k__BackingField = pTVar6;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
    pvVar14 = *(void **)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pvVar14,(void *)0x0);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) {
      pvVar14 = *(void **)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  pTVar6 = pGStack_98-><TeamSkills>k__BackingField;
  if (pGStack_98->player == (LocalPlayer *)0x0) {
LAB_0015f9d6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pGStack_98->player,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) {
LAB_0015f9d0:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
    pTVar15 = (TeamSkill *)0x0;
    pLVar8 = extraout_r0;
    if (pTVar6 != (TeamSkill *)0x0) {
      pTVar6->teamHpRecovery = (float)extraout_r0;
      pTVar15 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar8 = pGStack_98->player;
    }
    if (pTVar6 == (TeamSkill *)0x0 || pLVar8 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
    pTVar6 = (TeamSkill *)0x0;
    pLVar8 = extraout_r0_00;
    if (pTVar15 != (TeamSkill *)0x0) {
      pTVar15->teamAttackBooth = (float)extraout_r0_00;
      pTVar6 = pGStack_98-><TeamSkills>k__BackingField;
      pLVar8 = pGStack_98->player;
    }
    if (pTVar15 == (TeamSkill *)0x0 || pLVar8 == (LocalPlayer *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    pPVar7 = Player::GetSkills((Player *)pLVar8,(void *)0x0);
    if (pPVar7 == (PlayerSkill *)0x0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
    pvVar14 = extraout_r1;
    if (pTVar6 != (TeamSkill *)0x0) {
      pTVar6->teamDamageReduce = extraout_r0_01;
      pvVar14 = pGStack_98->remotePlayerList;
    }
    if (pTVar6 == (TeamSkill *)0x0 || pvVar14 == (void *)0x0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,pvVar14);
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
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b0,(void *)*puStack_d8);
    if (bVar3) {
      puStack_90 = (undefined *)0x25;
      pPVar9 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,(void *)*puStack_dc);
      if (pPVar9 == (Player *)0x0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        pPVar9 = extraout_r1_02;
      }
      puStack_90 = (undefined *)0x2;
      pPStack_e0 = pPVar9;
      bVar3 = Player::InPlayingState(pPVar9,(void *)0x0);
      if (bVar3) {
        bVar1 = *(byte *)(*piStack_e4 + 0xad);
        pvVar14 = (void *)(uint)bVar1;
        if (((bVar1 & 1) != 0) && (pvVar14 = *(void **)(*piStack_e4 + 0x60), pvVar14 == (void *)0x0)
           ) {
          puStack_90 = (undefined *)0x3;
          func_0x00e97f1c();
          pvVar14 = extraout_r1_00;
        }
        puStack_90 = (undefined *)0x4;
        pGVar10 = GameApp::GetInstance((void *)0x4,pvVar14);
        if (pGVar10 == (GameApp *)0x0) {
          puStack_90 = (undefined *)0x5;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        pGVar11 = pGVar10->gameMode;
        if (pGVar11 == (GameMode *)0x0) {
          puStack_90 = (undefined *)0x6;
          pGVar11 = (GameMode *)func_0x00e899f0();
        }
        if (((pGVar11-><TypeOfNetwork>k__BackingField != 0) &&
            (uVar12 = pGVar11-><ModePlay>k__BackingField - 3, uVar12 < 7)) &&
           ((0x6fU >> (uVar12 & 0x7f) & 1) != 0)) {
          bVar1 = *(byte *)(*piStack_e4 + 0xad);
          pvVar14 = (void *)(uint)bVar1;
          if (((bVar1 & 1) != 0) &&
             (pvVar14 = *(void **)(*piStack_e4 + 0x60), pvVar14 == (void *)0x0)) {
            puStack_90 = (undefined *)0x7;
            func_0x00e97f1c();
            pvVar14 = extraout_r1_01;
          }
          puStack_90 = (undefined *)0x8;
          pGVar10 = GameApp::GetInstance((void *)0x8,pvVar14);
          if (pGVar10 == (GameApp *)0x0) {
            puStack_90 = (undefined *)0x9;
            pGVar10 = (GameApp *)func_0x00e899f0();
          }
          pGVar11 = pGVar10->gameMode;
          if (pGVar11 == (GameMode *)0x0) {
            puStack_90 = (undefined *)0xa;
            pGVar11 = (GameMode *)func_0x00e899f0();
          }
          if (((pGVar11-><TypeOfNetwork>k__BackingField == 0) ||
              (uVar12 = pGVar11-><ModePlay>k__BackingField - 4, 5 < uVar12)) ||
             ((0x33U >> (uVar12 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_90 = (undefined *)0xb;
          bVar3 = Player::IsSameTeam(pPStack_e0,(Player *)pGStack_98->player,(void *)0x0);
          if (!bVar3) {
            puStack_90 = (undefined *)0xc;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0xd;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0xe;
            PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
            puStack_90 = (undefined *)0xf;
            fStack_f4 = extraout_r0_05;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x10;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x11;
            PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
            puStack_90 = (undefined *)0x12;
            fStack_f8 = extraout_r0_06;
            pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
            if (pPVar7 == (PlayerSkill *)0x0) {
              puStack_90 = (undefined *)0x13;
              pPVar7 = (PlayerSkill *)func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x14;
            PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
            uVar17 = CONCAT44(pGStack_98-><OtherTeamSkill>k__BackingField,extraout_r0_07);
            if (pGStack_98-><OtherTeamSkill>k__BackingField == (TeamSkill *)0x0) {
              puStack_90 = (undefined *)0x15;
              uVar17 = func_0x00e899f0();
            }
            iVar13 = (int)((ulonglong)uVar17 >> 0x20);
            if (*(float *)(iVar13 + 8) < fStack_f4) {
              *(float *)(iVar13 + 8) = fStack_f4;
            }
            if (*(float *)(iVar13 + 0xc) < fStack_f8) {
              *(float *)(iVar13 + 0xc) = fStack_f8;
            }
            if ((float)uVar17 < *(float *)(iVar13 + 0x10)) {
              *(float *)(iVar13 + 0x10) = (float)uVar17;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_90 = (undefined *)0x16;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x17;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x18;
        PlayerSkill::GetSkill(pPVar7,0xb,(void *)0x0);
        puStack_90 = (undefined *)0x19;
        fStack_f4 = extraout_r0_02;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1a;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1b;
        PlayerSkill::GetSkill(pPVar7,0xc,(void *)0x0);
        puStack_90 = (undefined *)0x1c;
        fStack_f8 = extraout_r0_03;
        pPVar7 = Player::GetSkills(pPStack_e0,(void *)0x0);
        if (pPVar7 == (PlayerSkill *)0x0) {
          puStack_90 = (undefined *)0x1d;
          pPVar7 = (PlayerSkill *)func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1e;
        PlayerSkill::GetSkill(pPVar7,0x1c,(void *)0x0);
        uVar17 = CONCAT44(pGStack_98-><TeamSkills>k__BackingField,extraout_r0_04);
        if (pGStack_98-><TeamSkills>k__BackingField == (TeamSkill *)0x0) {
          puStack_90 = (undefined *)0x1f;
          uVar17 = func_0x00e899f0();
        }
        iVar13 = (int)((ulonglong)uVar17 >> 0x20);
        fStack_c4 = *(float *)(iVar13 + 8);
        if (*(float *)(iVar13 + 8) < fStack_f4) {
          *(float *)(iVar13 + 8) = fStack_f4;
          fStack_c4 = fStack_f4;
        }
        if (*(float *)(iVar13 + 0xc) < fStack_f8) {
          *(float *)(iVar13 + 0xc) = fStack_f8;
        }
        if ((float)uVar17 < *(float *)(iVar13 + 0x10)) {
          *(float *)(iVar13 + 0x10) = (float)uVar17;
        }
        puStack_90 = (undefined *)0x20;
        pPVar9 = (Player *)func_0x00e91990(*puStack_e8,&fStack_c4);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          puStack_90 = (undefined *)0x21;
          pPStack_e0 = pPVar9;
          func_0x00e97f1c();
          pPVar9 = pPStack_e0;
        }
        puStack_90 = (undefined *)0x22;
        message = System.String::Concat((void *)0x0,(void *)*puStack_f0,pPVar9,(void *)0x0);
        puStack_90 = (undefined *)0x23;
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar16 = (undefined *)0xffffffff;
    uStack_d4 = uStack_b0;
    uStack_d0 = uStack_ac;
    uStack_cc = uStack_a8;
    uStack_c8 = uStack_a4;
    puStack_90 = (undefined *)0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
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
  puStack_90 = puVar16;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  cVar4 = func_0x0014db34(unaff_r8);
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
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_190 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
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
    uVar5 = *(undefined4 *)(cVar4 + 8);
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x16,pvStack_198);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0,uVar5);
    pvVar14 = *(void **)(cVar4 + 0xc);
    if (pvVar14 == (void *)0x0) goto LAB_0015fcb2;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,pvVar14);
    puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_190 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b8,(void *)*puStack_1d4);
      if (!bVar3) break;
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
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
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
