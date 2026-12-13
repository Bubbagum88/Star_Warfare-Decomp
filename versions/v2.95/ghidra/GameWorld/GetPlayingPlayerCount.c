// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1599f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayingPlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  int iVar6;
  System_String *pSVar7;
  UnityEngine_GameObject *pUVar8;
  undefined1 *puVar9;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar10;
  int iVar11;
  Timer *value;
  int extraout_r1;
  void *pvVar12;
  undefined4 *extraout_r2;
  undefined *puVar13;
  Player *pPVar14;
  Zergling *__this_01;
  Timer *pTVar15;
  uint uVar16;
  undefined4 unaff_r8;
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
  undefined1 auStack_3e0 [4];
  undefined4 *puStack_3dc;
  int iStack_3d8;
  undefined4 *puStack_3d4;
  Player *pPStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined1 auStack_3a4 [4];
  uint uStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  int **ppiStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  int *piStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined *puStack_2fc;
  int iStack_2f8;
  undefined *puStack_2f4;
  UnityEngine_Transform *pUStack_2f0;
  undefined4 uStack_2ec;
  Player *pPStack_2e8;
  Player *pPStack_2e4;
  undefined4 uStack_2d4;
  Player *pPStack_2c0;
  Player *pPStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  short asStack_2b0 [2];
  void *apvStack_2ac [3];
  UnityEngine_Transform UStack_2a0;
  Player *apPStack_288 [4];
  UnityEngine_Transform *pUStack_278;
  undefined4 uStack_274;
  Player *pPStack_270;
  Player *apPStack_26c [3];
  Player *apPStack_260 [4];
  UnityEngine_Transform *pUStack_250;
  undefined4 uStack_24c;
  Player *pPStack_248;
  Player *apPStack_244 [3];
  short asStack_238 [2];
  AStarPathFinding *pAStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  float fStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  AStarPathFinding *pAStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  short sStack_168;
  undefined1 auStack_164 [4];
  Timer *pTStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  Timer **ppTStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  Timer *pTStack_d8;
  undefined4 uStack_d4;
  Timer *pTStack_d0;
  Timer **ppTStack_cc;
  Player *pPStack_c8;
  undefined4 *puStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  uint uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d804;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pTStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a454;
  puStack_70 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d804 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  if (__this->player != (LocalPlayer *)0x0) {
    uStack_90 = 0xffffffff;
    bVar3 = Player::InPlayingState((Player *)__this->player,(void *)0x0);
    if (__this->remotePlayerList != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_b0,__this->remotePlayerList);
      pPStack_c8 = (Player *)PTR_DAT_0127cacc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_98 = (uint)bVar3;
      while( true ) {
        uStack_90 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_b0,pPStack_c8->klass);
        if (!bVar3) break;
        uStack_90 = 4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_b0,(void *)*puStack_c4);
        if (pPVar5 == (Player *)0x0) {
          uStack_90 = 1;
          pPVar5 = (Player *)func_0x00e899f0();
        }
        uStack_90 = 2;
        bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
        if (bVar3) {
          uStack_98 = uStack_98 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_c0 = pvStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      uStack_b4 = uStack_a4;
      uStack_90 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        uVar16 = uStack_98;
        __Unwind_SjLj_Unregister(auStack_94);
        return uVar16;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar5 = (Player *)extraout_r2[1];
  pTStack_d8 = (Timer *)((int)value << 4);
  iStack_16c = (int)value << 8;
  uStack_d4 = 0x15dc4f;
  puStack_13c = (undefined1 *)&pUStack_2f0;
  puVar13 = (undefined *)0x141d808;
  sStack_168 = (short)*extraout_r2;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125a468;
  puStack_140 = &UNK_0015e4fd;
  ppTStack_144 = &pTStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar2 == '\0') {
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    pTStack_160 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_184 = 0.0;
  fStack_1a4 = 0.0;
  pvStack_194 = (void *)0x0;
  uStack_1b4 = 0;
  pAStack_1d4 = (AStarPathFinding *)0x0;
  fStack_1c4 = 0.0;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  uStack_1b0 = uStack_1d0;
  uStack_1ac = uStack_1cc;
  uStack_1a8 = uStack_1c8;
  uStack_1a0 = uStack_1d0;
  uStack_19c = uStack_1cc;
  uStack_198 = uStack_1c8;
  uStack_190 = uStack_1d0;
  uStack_18c = uStack_1cc;
  uStack_188 = uStack_1c8;
  uStack_180 = uStack_1d0;
  uStack_17c = uStack_1cc;
  uStack_178 = uStack_1c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar15 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_160 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_160 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_160 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_160 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_160 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_160 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_160 = (Timer *)0xffffffff;
    uVar25 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar25;
    pTStack_160 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar25 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) != (Player *)0x0) {
      puVar13 = (undefined *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
      if (*(void **)(iStack_16c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_194,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_194,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x8;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_194,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x5;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      pvStack_1f4 = pvStack_194;
      uStack_1f0 = uStack_190;
      uStack_1ec = uStack_18c;
      uStack_1e8 = uStack_188;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_16c + 0x24) = uVar4;
      *(short *)(iStack_16c + 0x28) = sStack_168;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_1a4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_1a4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0xc;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_1a4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x9;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_204 = fStack_1a4;
      uStack_200 = uStack_1a0;
      uStack_1fc = uStack_19c;
      uStack_1f8 = uStack_198;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_184,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_184,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_184,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x1;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_1e4 = fStack_184;
      uStack_1e0 = uStack_180;
      uStack_1dc = uStack_17c;
      uStack_1d8 = uStack_178;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1b4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x10;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1b4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0xd;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      uStack_214 = uStack_1b4;
      uStack_210 = uStack_1b0;
      uStack_20c = uStack_1ac;
      uStack_208 = uStack_1a8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_1c4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_1c4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x14;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_1c4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x11;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      fStack_224 = fStack_1c4;
      uStack_220 = uStack_1c0;
      uStack_21c = uStack_1bc;
      uStack_218 = uStack_1b8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(Player **)(iStack_16c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_16c + 8),(void *)0x0);
    if (*(void **)(iStack_16c + 0xc) != (void *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_1d4,*(void **)(iStack_16c + 0xc));
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_160 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_1d4,(void *)*puStack_2b4);
        if (!bVar3) break;
        pTStack_160 = (Timer *)0x18;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_1d4,(void *)*puStack_2b8);
        if (pPVar5 != (Player *)0x0) {
          pTStack_160 = (Timer *)0x15;
          pPStack_2bc = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_160 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_2bc,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar15 = (Timer *)0xffffffff;
      pAStack_234 = pAStack_1d4;
      uStack_230 = uStack_1d0;
      uStack_22c = uStack_1cc;
      uStack_228 = uStack_1c8;
      pTStack_160 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_160 = (Timer *)0xffffffff;
      (*(code *)*puStack_170)(fStack_174);
      uVar4 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_16c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_160 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_2b4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_238[0] = sStack_168;
  pTStack_160 = (Timer *)0xffffffff;
  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_238);
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_2b8 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_160 = (Timer *)0xffffffff;
  pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar12,(void *)0x0);
  pTStack_160 = (Timer *)0xffffffff;
  pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar7,(void *)0x0);
  pTStack_160 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_c8 == (Player *)0x0) {
    puVar9 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar13 = *(undefined **)(iStack_16c + 0x34);
    if (puVar9 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar9 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar13 != (undefined *)0x0) {
      if (*(uint *)(puVar13 + 0xc) <= uVar16) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar15 = (Timer *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pPStack_2bc = pPVar5;
      UnityEngine.Vector3::get_zero(apPStack_244,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_250,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UVar18 = UnityEngine.Quaternion::get_identity(apPStack_260,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar13 + uVar16 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_2c0 = apPStack_244[0];
        pUStack_2f0 = pUStack_250;
        uStack_2ec = uStack_24c;
        pPStack_2e8 = pPStack_248;
        pPStack_2e4 = apPStack_260[0];
        pPVar5 = pPStack_248;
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
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar9 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar13 = *(undefined **)(iStack_16c + 0x38);
    if (puVar9 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar9 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar13 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar14 = pPVar5;
    pPStack_2bc = pPVar5;
    if (*(uint *)(puVar13 + 0xc) <= uVar16) {
      pPVar14 = (Player *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar15 = (Timer *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_26c,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_278,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    UVar18 = UnityEngine.Quaternion::get_identity(apPStack_288,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar13 + uVar16 * 4 + 0x10);
    pPVar5 = pPVar14;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_2c0 = apPStack_26c[0];
    pUStack_2f0 = pUStack_278;
    uStack_2ec = uStack_274;
    pPStack_2e8 = pPStack_270;
    pPStack_2e4 = apPStack_288[0];
    pPVar5 = apPStack_288[0];
    uVar4 = extraout_s4;
    fVar20 = extraout_s5;
    uVar21 = extraout_s6;
    uVar22 = extraout_s7;
    uVar23 = extraout_s8;
    uVar24 = extraout_s9;
code_r0x0015e686:
    pTStack_160 = (Timer *)0xffffffff;
    pTVar15 = (Timer *)0x0;
    uStack_2d4 = 0;
    UVar17.x = UVar18.w;
    UVar17.y = (float)uVar4;
    UVar17.z = fVar20;
    rotation.y = (float)uVar22;
    rotation.x = (float)uVar21;
    rotation.w = (float)uVar24;
    rotation.z = (float)uVar23;
    pUVar8 = ObjectPool::CreateObject(__this_00,UVar18._0_12_,UVar17,rotation,pPStack_2c0);
    puVar13 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_160 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar15 = (Timer *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar8,*(int *)(*(int *)(*(int *)puVar13 + 0x50) + 0xc),(void *)0x0);
    pPVar5 = pPStack_c8;
    pTStack_160 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_c8,0),(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_174,0xc,__this_01);
    pTStack_160 = (Timer *)0xffffffff;
    (*(code *)*puStack_170)(fStack_174,pUVar8);
    pTStack_160 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_168,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    pUVar10 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_160 = (Timer *)0xffffffff;
    auVar19._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar19._12_4_ = extraout_s3;
    puVar13 = (undefined *)0x0;
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_160 = (Timer *)0xffffffff;
    pUStack_2f0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar10,auVar19._0_12_,UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar5 == (Player *)0x1) {
      pTVar15 = (Timer *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pPVar5 = (Player *)0x0;
      pUVar10 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar13 = (undefined *)0x0;
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_160 = (Timer *)0xffffffff;
      UVar17 = UnityEngine.Transform::get_localScale(&UStack_2a0,pUVar10);
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)UStack_2a0.m_UnityRuntimeReferenceData.instanceID;
      uStack_2ec = 0x3fa66666;
      pPStack_2e8 = (Player *)0x0;
      auVar19._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_2ac,UVar17,d,(void *)0x0);
      auVar19._12_4_ = extraout_s3_00;
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar10,auVar19._0_12_,apvStack_2ac[0]);
    }
    puVar13 = (undefined *)0xffffffff;
    pTStack_160 = (Timer *)0xffffffff;
    pTVar15 = (Timer *)0x0;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      pTStack_160 = (Timer *)0xffffffff;
      pUStack_2f0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar10,auVar19._0_12_,pPStack_2bc);
      asStack_2b0[0] = sStack_168;
      pTStack_160 = (Timer *)0xffffffff;
      pvVar12 = (void *)func_0x00e91990(*puStack_2b4,asStack_2b0);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar13 = (undefined *)0xffffffff;
      pTStack_160 = (Timer *)0xffffffff;
      pSVar7 = System.String::Concat((void *)0x0,(void *)*puStack_2b8,pvVar12,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar8,pSVar7,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      pTStack_160 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar7,(void *)0x0);
      iVar6 = *(int *)(iStack_16c + 0x10);
      pTStack_160 = (Timer *)0xffffffff;
      pPVar5 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      pTVar15 = (Timer *)0x0;
      if (iVar6 != 0) {
        pTStack_160 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_174,0x21,iVar6);
        pTStack_160 = (Timer *)0xffffffff;
        (*(code *)*puStack_170)(fStack_174,pPVar5,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_164);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_160 = (Timer *)puVar13;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_160 = pTVar15;
  func_0x00e899f0();
  pTStack_160 = (Timer *)0xffffffff;
  pTStack_d0 = pTVar15;
  ppTStack_cc = &pTStack_d8;
  func_0x0014db34(pPVar5);
  pTStack_160 = (Timer *)0xffffffff;
  uVar25 = __Unwind_SjLj_Resume();
  puStack_2f4 = &UNK_0015ebd3;
  puStack_2fc = puVar13;
  iStack_2f8 = extraout_r1 << 4;
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_304,0x16);
    iVar6 = (*(code *)*puStack_300)(uStack_304,(int)((ulonglong)uVar25 >> 0x20));
    return iVar6;
  }
  uVar25 = func_0x00e899f0();
  iStack_3d8 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_308 = 0x15ebfb;
  ppiStack_384 = &piStack_30c;
  puStack_37c = auStack_3e0;
  uVar16 = (uint)bRam0141d80c;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125a4a4;
  puStack_380 = &UNK_0015ed73;
  piStack_30c = &iStack_2f8;
  __Unwind_SjLj_Register(auStack_3a4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_3a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  pvVar12 = *(void **)((int)uVar25 + 0xc);
  if (pvVar12 == (void *)0x0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3bc,pvVar12);
    puStack_3dc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_3d4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_3a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3bc,(void *)*puStack_3dc);
      if (!bVar3) {
        iVar6 = 0x49;
        pPVar14 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_3a0 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_3bc,(void *)*puStack_3d4);
      if (pPVar5 == (Player *)0x0) {
        uStack_3a0 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      uStack_3a0 = 2;
      pPStack_3d0 = pPVar5;
      iVar6 = Player::GetUserID(pPVar5,(void *)0x0);
    } while (iVar6 != iStack_3d8);
    iVar6 = 0x4b;
    pPVar14 = pPStack_3d0;
LAB_0015eda4:
    pPVar5 = (Player *)0x0;
    uVar16 = 0xffffffff;
    uStack_3cc = uStack_3bc;
    uStack_3c8 = uStack_3b8;
    uStack_3c4 = uStack_3b4;
    uStack_3c0 = uStack_3b0;
    uStack_3a0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar11 != 0) {
      uStack_3a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3a0 = 0xffffffff;
      (*(code *)*puStack_3a8)(uStack_3ac);
      if ((iVar6 == 0x49) || (iVar6 != 0x4b)) {
        pPVar14 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_3a4);
      return (int)pPVar14;
    }
  }
  uStack_3a0 = uVar16;
  func_0x00e899f0();
  uStack_3a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_3a0 = 0xffffffff;
  func_0x0014db34(pPVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
