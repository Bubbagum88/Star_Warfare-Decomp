// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* GameWorld__SpawnEnemy (GameWorld_o* __this, int32_t eType, int16_t enemyID, UnityEngine_Vector3_o spawnPosition, bool bElite, const MethodInfo* method);
// RVA 0x159c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::SpawnEnemy
                  (GameWorld *__this,int eType,short enemyID,UnityEngine_Vector3 spawnPosition,
                  bool bElite,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_GameObject *pUVar6;
  Player *pPVar7;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  Enemy *pEVar10;
  int iVar11;
  int extraout_r1;
  void *pvVar12;
  undefined *puVar13;
  Zergling *__this_01;
  System_Collections_Hashtable *pSVar14;
  uint uVar15;
  Player *pPVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar22;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar23;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar24;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  undefined1 *puStack00000004;
  Player *in_stack_00000008;
  undefined1 auStack_310 [4];
  undefined4 *puStack_30c;
  int iStack_308;
  undefined4 *puStack_304;
  Enemy *pEStack_300;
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
  undefined1 auStack_2d4 [4];
  uint uStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined *puStack_22c;
  int iStack_228;
  undefined *puStack_224;
  UnityEngine_Transform *pUStack_220;
  undefined4 uStack_21c;
  Player *pPStack_218;
  Player *pPStack_214;
  undefined4 uStack_204;
  Player *pPStack_1f0;
  Player *pPStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  short asStack_1e0 [2];
  void *apvStack_1dc [3];
  UnityEngine_Transform UStack_1d0;
  Player *apPStack_1b8 [4];
  UnityEngine_Transform *pUStack_1a8;
  undefined4 uStack_1a4;
  Player *pPStack_1a0;
  Player *apPStack_19c [3];
  Player *apPStack_190 [4];
  UnityEngine_Transform *pUStack_180;
  undefined4 uStack_17c;
  Player *pPStack_178;
  Player *apPStack_174 [3];
  short asStack_168 [2];
  AStarPathFinding *pAStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  AStarPathFinding *pAStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  short sStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d808;
  pPVar7 = (Player *)(uint)bElite;
  puStack_6c = (undefined1 *)&pUStack_220;
  puVar13 = (undefined *)0x141d808;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a468;
  puStack_70 = &UNK_0015e4fd;
  pGStack_9c = __this;
  sStack_98 = enemyID;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b4 = 0.0;
  fStack_d4 = 0.0;
  pvStack_c4 = (void *)0x0;
  uStack_e4 = 0;
  pAStack_104 = (AStarPathFinding *)0x0;
  fStack_f4 = 0.0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_d8 = uStack_f8;
  uStack_d0 = uStack_100;
  uStack_cc = uStack_fc;
  uStack_c8 = uStack_f8;
  uStack_c0 = uStack_100;
  uStack_bc = uStack_fc;
  uStack_b8 = uStack_f8;
  uStack_b0 = uStack_100;
  uStack_ac = uStack_fc;
  uStack_a8 = uStack_f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  switch(eType) {
  case 0:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_90 = (undefined *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case 1:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 2:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_90 = (undefined *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case 3:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_90 = (undefined *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case 4:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 5:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_90 = (undefined *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case 6:
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_90 = (undefined *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case 7:
    puStack_90 = (undefined *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar25;
    puStack_90 = (undefined *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case 8:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player != (LocalPlayer *)0x0) {
      puVar13 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
      if (pGStack_9c->remotePlayerList == (void *)0x0) goto code_r0x0015eba8;
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_c4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_c4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x8;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_c4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x5;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x6;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      pvStack_124 = pvStack_c4;
      uStack_120 = uStack_c0;
      uStack_11c = uStack_bc;
      uStack_118 = uStack_b8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 8;
code_r0x0015eb74:
      pGStack_9c->bossType = iVar9;
      pGStack_9c->bossID = sStack_98;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_d4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_d4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0xc;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_d4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x9;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0xa;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_134 = fStack_d4;
      uStack_130 = uStack_d0;
      uStack_12c = uStack_cc;
      uStack_128 = uStack_c8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_b4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_b4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_b4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x1;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x2;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_114 = fStack_b4;
      uStack_110 = uStack_b0;
      uStack_10c = uStack_ac;
      uStack_108 = uStack_a8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_e4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x10;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_e4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0xd;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0xe;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      uStack_13c = uStack_dc;
      uStack_138 = uStack_d8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_f4,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_f4,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x14;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_f4,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x11;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x12;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      in_stack_00000008 = (Player *)0x0;
      eType = -1;
      fStack_154 = fStack_f4;
      uStack_150 = uStack_f0;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (pGStack_9c-><InBossBattle>k__BackingField != false) goto code_r0x0015eb7e;
    pGStack_9c-><State>k__BackingField = 1;
    if (pGStack_9c->player == (LocalPlayer *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation((Player *)pGStack_9c->player,(void *)0x0);
    if (pGStack_9c->remotePlayerList != (void *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_104,pGStack_9c->remotePlayerList);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_104,(void *)*puStack_1e4);
        if (!bVar3) break;
        puStack_90 = (undefined *)0x18;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_104,(void *)*puStack_1e8);
        if (pPVar7 != (Player *)0x0) {
          puStack_90 = (undefined *)0x15;
          pPStack_1ec = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            puStack_90 = (undefined *)0x16;
            Player::PlayTeleportAnimation(pPStack_1ec,(void *)0x0);
          }
        }
      }
      eType = -1;
      pAStack_164 = pAStack_104;
      uStack_160 = uStack_100;
      uStack_15c = uStack_fc;
      uStack_158 = uStack_f8;
      puStack_90 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      in_stack_00000008 = (Player *)0x0;
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&fStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(fStack_a4);
      iVar9 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (pGStack_9c-><State>k__BackingField == 1) goto LAB_0015eb80;
  puStack_90 = (undefined *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,eType,(void *)0x0);
  puStack_1e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_168[0] = sStack_98;
  puStack_90 = (undefined *)0xffffffff;
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_168);
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_1e8 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_90 = (undefined *)0xffffffff;
  pSVar5 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar12,(void *)0x0);
  puStack_90 = (undefined *)0xffffffff;
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,pSVar5,(void *)0x0);
  puStack_90 = (undefined *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (in_stack_00000008 == (Player *)0x0) {
    puVar13 = pGStack_9c->enemyObjectPool;
    if (eType - 1U < 7) {
      uVar15 = *(uint *)(&UNK_01199580 + (eType - 1U) * 4);
    }
    else {
      uVar15 = 0;
    }
    if (puVar13 != (undefined *)0x0) {
      if (*(uint *)(puVar13 + 0xc) <= uVar15) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      eType = -1;
      puStack_90 = (undefined *)0xffffffff;
      pPStack_1ec = pPVar7;
      UnityEngine.Vector3::get_zero(apPStack_174,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_180,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UVar18 = UnityEngine.Quaternion::get_identity(apPStack_190,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar13 + uVar15 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_1f0 = apPStack_174[0];
        pUStack_220 = pUStack_180;
        uStack_21c = uStack_17c;
        pPStack_218 = pPStack_178;
        pPStack_214 = apPStack_190[0];
        pPVar7 = pPStack_178;
        uVar4 = extraout_s4_00;
        fVar20 = extraout_s5_00;
        uVar21 = extraout_s6_00;
        uVar22 = extraout_s7_00;
        uVar23 = extraout_s8_00;
        uVar24 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar13 = pGStack_9c->eliteEnemyObjectPool;
    if (eType - 1U < 7) {
      uVar15 = *(uint *)(&UNK_01199580 + (eType - 1U) * 4);
    }
    else {
      uVar15 = 0;
    }
    if (puVar13 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar16 = pPVar7;
    pPStack_1ec = pPVar7;
    if (*(uint *)(puVar13 + 0xc) <= uVar15) {
      pPVar16 = (Player *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    eType = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_19c,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_1a8,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    UVar18 = UnityEngine.Quaternion::get_identity(apPStack_1b8,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar13 + uVar15 * 4 + 0x10);
    pPVar7 = pPVar16;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_1f0 = apPStack_19c[0];
    pUStack_220 = pUStack_1a8;
    uStack_21c = uStack_1a4;
    pPStack_218 = pPStack_1a0;
    pPStack_214 = apPStack_1b8[0];
    pPVar7 = apPStack_1b8[0];
    uVar4 = extraout_s4;
    fVar20 = extraout_s5;
    uVar21 = extraout_s6;
    uVar22 = extraout_s7;
    uVar23 = extraout_s8;
    uVar24 = extraout_s9;
code_r0x0015e686:
    puStack_90 = (undefined *)0xffffffff;
    eType = 0;
    uStack_204 = 0;
    UVar17.x = UVar18.w;
    UVar17.y = (float)uVar4;
    UVar17.z = fVar20;
    rotation.y = (float)uVar22;
    rotation.x = (float)uVar21;
    rotation.w = (float)uVar24;
    rotation.z = (float)uVar23;
    pUVar6 = ObjectPool::CreateObject(__this_00,UVar18._0_12_,UVar17,rotation,pPStack_1f0);
    puVar13 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    eType = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar6,*(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc),(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(in_stack_00000008,0),(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&fStack_a4,0xc,__this_01);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a0)(fStack_a4,pUVar6);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_98,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    puStack_90 = (undefined *)0xffffffff;
    auVar19._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar19._12_4_ = extraout_s3;
    puVar13 = (undefined *)0x0;
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    puStack_90 = (undefined *)0xffffffff;
    pUStack_220 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar8,auVar19._0_12_,UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
    pPVar7 = in_stack_00000008;
    if (in_stack_00000008 == (Player *)0x1) {
      eType = -1;
      puStack_90 = (undefined *)0xffffffff;
      in_stack_00000008 = (Player *)0x0;
      pUVar8 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar13 = (undefined *)0x0;
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      UVar17 = UnityEngine.Transform::get_localScale(&UStack_1d0,pUVar8);
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)UStack_1d0.m_UnityRuntimeReferenceData.instanceID;
      uStack_21c = 0x3fa66666;
      pPStack_218 = (Player *)0x0;
      auVar19._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_1dc,UVar17,d,(void *)0x0);
      auVar19._12_4_ = extraout_s3_00;
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar8,auVar19._0_12_,apvStack_1dc[0]);
      pPVar7 = in_stack_00000008;
    }
    puVar13 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    eType = 0;
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pUStack_220 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar8,auVar19._0_12_,pPStack_1ec);
      asStack_1e0[0] = sStack_98;
      puStack_90 = (undefined *)0xffffffff;
      pvVar12 = (void *)func_0x00e91990(*puStack_1e4,asStack_1e0);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar13 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      pSVar5 = System.String::Concat((void *)0x0,(void *)*puStack_1e8,pvVar12,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar6,pSVar5,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar5,(void *)0x0);
      pSVar14 = pGStack_9c->enemyList;
      puStack_90 = (undefined *)0xffffffff;
      pPVar7 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      eType = 0;
      if (pSVar14 != (System_Collections_Hashtable *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&fStack_a4,0x21,pSVar14);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a0)(fStack_a4,pPVar7,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_94);
        return (Enemy *)__this_01;
      }
    }
  }
code_r0x0015eba8:
  puStack_90 = puVar13;
  func_0x00e899f0();
  in_stack_00000008 = pPVar7;
code_r0x0015ebae:
  puStack_90 = (undefined *)eType;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  puStack00000004 = auStack_68 + 0x60;
  func_0x0014db34(in_stack_00000008);
  puStack_90 = (undefined *)0xffffffff;
  uVar25 = __Unwind_SjLj_Resume();
  puStack_224 = &UNK_0015ebd3;
  puStack_22c = puVar13;
  iStack_228 = extraout_r1 << 4;
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_234,0x16);
    pEVar10 = (Enemy *)(*(code *)*puStack_230)(uStack_234,(int)((ulonglong)uVar25 >> 0x20));
    return pEVar10;
  }
  uVar25 = func_0x00e899f0();
  iStack_308 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_238 = 0x15ebfb;
  ppiStack_2b4 = &piStack_23c;
  puStack_2ac = auStack_310;
  uVar15 = (uint)bRam0141d80c;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_0125a4a4;
  puStack_2b0 = &UNK_0015ed73;
  piStack_23c = &iStack_228;
  __Unwind_SjLj_Register(auStack_2d4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_2d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2ec = 0;
  pvVar12 = *(void **)((int)uVar25 + 0xc);
  if (pvVar12 == (void *)0x0) {
    uStack_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2ec,pvVar12);
    puStack_30c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_304 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_2d0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2ec,(void *)*puStack_30c);
      if (!bVar3) {
        iVar9 = 0x49;
        pEVar10 = (Enemy *)0x0;
        goto LAB_0015eda4;
      }
      uStack_2d0 = 4;
      pEVar10 = (Enemy *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_2ec,(void *)*puStack_304);
      if (pEVar10 == (Enemy *)0x0) {
        uStack_2d0 = 1;
        pEVar10 = (Enemy *)func_0x00e899f0();
      }
      uStack_2d0 = 2;
      pEStack_300 = pEVar10;
      iVar9 = Player::GetUserID((Player *)pEVar10,(void *)0x0);
    } while (iVar9 != iStack_308);
    iVar9 = 0x4b;
    pEVar10 = pEStack_300;
LAB_0015eda4:
    in_stack_00000008 = (Player *)0x0;
    uVar15 = 0xffffffff;
    uStack_2fc = uStack_2ec;
    uStack_2f8 = uStack_2e8;
    uStack_2f4 = uStack_2e4;
    uStack_2f0 = uStack_2e0;
    uStack_2d0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      uStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2d8)(uStack_2dc);
      if ((iVar9 == 0x49) || (iVar9 != 0x4b)) {
        pEVar10 = (Enemy *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_2d4);
      return pEVar10;
    }
  }
  uStack_2d0 = uVar15;
  func_0x00e899f0();
  uStack_2d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2d0 = 0xffffffff;
  func_0x0014db34(in_stack_00000008);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
