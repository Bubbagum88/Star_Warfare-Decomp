// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t GameWorld__GetPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  Player *pPVar7;
  PlayerState *pPVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  undefined1 *puVar11;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar12;
  int iVar13;
  void *pvVar14;
  Timer *value;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined *puVar15;
  Player *pPVar16;
  Zergling *__this_01;
  uint uVar17;
  Timer *pTVar18;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3;
  undefined1 auVar21 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar23;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar24;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar25;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar26;
  undefined8 uVar27;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4c0 [4];
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined4 *puStack_4b4;
  Player *pPStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  int **ppiStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined *puStack_3dc;
  int iStack_3d8;
  undefined *puStack_3d4;
  UnityEngine_Transform *pUStack_3d0;
  undefined4 uStack_3cc;
  Player *pPStack_3c8;
  Player *pPStack_3c4;
  undefined4 uStack_3b4;
  Player *pPStack_3a0;
  Player *pPStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  short asStack_390 [2];
  void *apvStack_38c [3];
  UnityEngine_Transform UStack_380;
  Player *apPStack_368 [4];
  UnityEngine_Transform *pUStack_358;
  undefined4 uStack_354;
  Player *pPStack_350;
  Player *apPStack_34c [3];
  Player *apPStack_340 [4];
  UnityEngine_Transform *pUStack_330;
  undefined4 uStack_32c;
  Player *pPStack_328;
  Player *apPStack_324 [3];
  short asStack_318 [2];
  AStarPathFinding *pAStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  float fStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  float fStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  AStarPathFinding *pAStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  short sStack_248;
  undefined1 auStack_244 [4];
  Timer *pTStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  Timer **ppTStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  Timer *pTStack_1b8;
  undefined4 uStack_1b4;
  Timer *pTStack_1b0;
  Timer **ppTStack_1ac;
  Player *pPStack_1a8;
  undefined4 *puStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  uint uStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  PlayerState *pPStack_e0;
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->remotePlayerList != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x14);
    iVar4 = (*(code *)*puStack_c)(iStack_10);
    return iVar4 + 1;
  }
  puVar5 = (undefined4 *)func_0x00e899f0();
  uStack_14 = 0x15d75d;
  ppiStack_84 = &piStack_18;
  puStack_7c = (undefined1 *)&pPStack_e0;
  uVar17 = (uint)bRam0141d800;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125a440;
  puStack_80 = &UNK_0015d913;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141d800 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if ((void *)puVar5[3] == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c0,(void *)puVar5[3]);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_dc = (int *)PTR_DAT_0127cc68;
    iStack_a8 = 1;
    while( true ) {
      uStack_a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_d4);
      if (!bVar3) break;
      uStack_a0 = 4;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c0,(void *)*puStack_d8);
      if (pPVar7 != (Player *)0x0) {
        uStack_a0 = 1;
        pPVar8 = Player::get_State(pPVar7,(void *)0x0);
        iVar4 = *piStack_dc;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          pPStack_e0 = pPVar8;
          if (*(int *)(iVar4 + 0x60) == 0) {
            uStack_a0 = 2;
            func_0x00e97f1c();
            iVar4 = *piStack_dc;
            pPVar8 = pPStack_e0;
          }
          else {
          }
        }
        if (pPVar8 != *(PlayerState **)(*(int *)(iVar4 + 0x50) + 0x20)) {
          iStack_a8 = iStack_a8 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar17 = 0xffffffff;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      iVar4 = iStack_a8;
      __Unwind_SjLj_Unregister(auStack_a4);
      return iVar4;
    }
  }
  uStack_a0 = uVar17;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_a0 = 0xffffffff;
  uVar27 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_e8[0] = (int)((ulonglong)uVar27 >> 0x20) << 4;
  aiStack_e8[1] = 0x15d9e9;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)&pTStack_1b0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125a454;
  puStack_150 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_174,&UNK_0015db79,*puVar5,puVar5[1]);
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_170 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    cRam0141d804 = '\x01';
  }
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_190 = (void *)0x0;
  pPVar7 = *(Player **)((int)uVar27 + 8);
  if (pPVar7 != (Player *)0x0) {
    uStack_170 = 0xffffffff;
    bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
    pvVar14 = *(void **)((int)uVar27 + 0xc);
    if (pvVar14 != (void *)0x0) {
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_190,pvVar14);
      pPStack_1a8 = (Player *)PTR_DAT_0127cacc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_178 = (uint)bVar3;
      while( true ) {
        uStack_170 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_190,pPStack_1a8->klass);
        if (!bVar3) break;
        uStack_170 = 4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_190,(void *)*puStack_1a4);
        if (pPVar7 == (Player *)0x0) {
          uStack_170 = 1;
          pPVar7 = (Player *)func_0x00e899f0();
        }
        uStack_170 = 2;
        bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
        if (bVar3) {
          uStack_178 = uStack_178 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_1a0 = pvStack_190;
      uStack_19c = uStack_18c;
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_170 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        uVar17 = uStack_178;
        __Unwind_SjLj_Unregister(auStack_174);
        return uVar17;
      }
    }
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_170 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar7 = (Player *)extraout_r2[1];
  pTStack_1b8 = (Timer *)((int)value << 4);
  iStack_24c = (int)value << 8;
  uStack_1b4 = 0x15dc4f;
  puStack_21c = (undefined1 *)&pUStack_3d0;
  puVar15 = (undefined *)0x141d808;
  sStack_248 = (short)*extraout_r2;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_0125a468;
  puStack_220 = &UNK_0015e4fd;
  ppTStack_224 = &pTStack_1b8;
  __Unwind_SjLj_Register(auStack_244);
  if (cVar2 == '\0') {
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar6;
    pTStack_240 = (Timer *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_264 = 0.0;
  fStack_284 = 0.0;
  pvStack_274 = (void *)0x0;
  uStack_294 = 0;
  pAStack_2b4 = (AStarPathFinding *)0x0;
  fStack_2a4 = 0.0;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2ac;
  uStack_298 = uStack_2a8;
  uStack_290 = uStack_2b0;
  uStack_28c = uStack_2ac;
  uStack_288 = uStack_2a8;
  uStack_280 = uStack_2b0;
  uStack_27c = uStack_2ac;
  uStack_278 = uStack_2a8;
  uStack_270 = uStack_2b0;
  uStack_26c = uStack_2ac;
  uStack_268 = uStack_2a8;
  uStack_260 = uStack_2b0;
  uStack_25c = uStack_2ac;
  uStack_258 = uStack_2a8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar18 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_240 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_240 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_240 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_240 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_240 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_240 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_240 = (Timer *)0xffffffff;
    uVar27 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar27;
    pTStack_240 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) != (Player *)0x0) {
      puVar15 = (undefined *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
      if (*(void **)(iStack_24c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_274,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_274,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x8;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_274,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x5;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      pvStack_2d4 = pvStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_24c + 0x24) = uVar6;
      *(short *)(iStack_24c + 0x28) = sStack_248;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_284,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_284,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0xc;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_284,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x9;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_2e4 = fStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_264,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_264,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x4;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_264,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x1;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_2c4 = fStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_294,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x10;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_294,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0xd;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      uStack_2f4 = uStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_2a4,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_2a4,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x14;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_2a4,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x11;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      fStack_304 = fStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(Player **)(iStack_24c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_24c + 8),(void *)0x0);
    if (*(void **)(iStack_24c + 0xc) != (void *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_2b4,*(void **)(iStack_24c + 0xc));
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_240 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_2b4,(void *)*puStack_394);
        if (!bVar3) break;
        pTStack_240 = (Timer *)0x18;
        pPVar7 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_2b4,(void *)*puStack_398);
        if (pPVar7 != (Player *)0x0) {
          pTStack_240 = (Timer *)0x15;
          pPStack_39c = pPVar7;
          bVar3 = Player::InPlayingState(pPVar7,(void *)0x0);
          if (bVar3) {
            pTStack_240 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_39c,(void *)0x0);
          }
        }
      }
      pPVar7 = (Player *)0x0;
      pTVar18 = (Timer *)0xffffffff;
      pAStack_314 = pAStack_2b4;
      uStack_310 = uStack_2b0;
      uStack_30c = uStack_2ac;
      uStack_308 = uStack_2a8;
      pTStack_240 = (Timer *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 == 0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_240 = (Timer *)0xffffffff;
      (*(code *)*puStack_250)(fStack_254);
      uVar6 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (__this_01 == (Zergling *)0x0) {
code_r0x0015eb7e:
    __this_01 = (Zergling *)0x0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_24c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_240 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_394 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_318[0] = sStack_248;
  pTStack_240 = (Timer *)0xffffffff;
  pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_318);
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_398 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_240 = (Timer *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar14,(void *)0x0);
  pTStack_240 = (Timer *)0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar9,(void *)0x0);
  pTStack_240 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_1a8 == (Player *)0x0) {
    puVar11 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar15 = *(undefined **)(iStack_24c + 0x34);
    if (puVar11 < (undefined1 *)0x7) {
      uVar17 = *(uint *)(&UNK_01199580 + (int)puVar11 * 4);
    }
    else {
      uVar17 = 0;
    }
    if (puVar15 != (undefined *)0x0) {
      if (*(uint *)(puVar15 + 0xc) <= uVar17) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar18 = (Timer *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pPStack_39c = pPVar7;
      UnityEngine.Vector3::get_zero(apPStack_324,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_330,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UVar20 = UnityEngine.Quaternion::get_identity(apPStack_340,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar15 + uVar17 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_3a0 = apPStack_324[0];
        pUStack_3d0 = pUStack_330;
        uStack_3cc = uStack_32c;
        pPStack_3c8 = pPStack_328;
        pPStack_3c4 = apPStack_340[0];
        pPVar7 = pPStack_328;
        uVar6 = extraout_s4_00;
        fVar22 = extraout_s5_00;
        uVar23 = extraout_s6_00;
        uVar24 = extraout_s7_00;
        uVar25 = extraout_s8_00;
        uVar26 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar11 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar15 = *(undefined **)(iStack_24c + 0x38);
    if (puVar11 < (undefined1 *)0x7) {
      uVar17 = *(uint *)(&UNK_01199580 + (int)puVar11 * 4);
    }
    else {
      uVar17 = 0;
    }
    if (puVar15 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar16 = pPVar7;
    pPStack_39c = pPVar7;
    if (*(uint *)(puVar15 + 0xc) <= uVar17) {
      pPVar16 = (Player *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar18 = (Timer *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_34c,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_358,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    UVar20 = UnityEngine.Quaternion::get_identity(apPStack_368,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar15 + uVar17 * 4 + 0x10);
    pPVar7 = pPVar16;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_3a0 = apPStack_34c[0];
    pUStack_3d0 = pUStack_358;
    uStack_3cc = uStack_354;
    pPStack_3c8 = pPStack_350;
    pPStack_3c4 = apPStack_368[0];
    pPVar7 = apPStack_368[0];
    uVar6 = extraout_s4;
    fVar22 = extraout_s5;
    uVar23 = extraout_s6;
    uVar24 = extraout_s7;
    uVar25 = extraout_s8;
    uVar26 = extraout_s9;
code_r0x0015e686:
    pTStack_240 = (Timer *)0xffffffff;
    pTVar18 = (Timer *)0x0;
    uStack_3b4 = 0;
    UVar19.x = UVar20.w;
    UVar19.y = (float)uVar6;
    UVar19.z = fVar22;
    rotation.y = (float)uVar24;
    rotation.x = (float)uVar23;
    rotation.w = (float)uVar26;
    rotation.z = (float)uVar25;
    pUVar10 = ObjectPool::CreateObject(__this_00,UVar20._0_12_,UVar19,rotation,pPStack_3a0);
    puVar15 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_240 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar18 = (Timer *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar10,*(int *)(*(int *)(*(int *)puVar15 + 0x50) + 0xc),(void *)0x0);
    pPVar7 = pPStack_1a8;
    pTStack_240 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_1a8,0),(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_254,0xc,__this_01);
    pTStack_240 = (Timer *)0xffffffff;
    (*(code *)*puStack_250)(fStack_254,pUVar10);
    pTStack_240 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_248,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    pUVar12 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_240 = (Timer *)0xffffffff;
    auVar21._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_380.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar21._12_4_ = extraout_s3;
    puVar15 = (undefined *)0x0;
    if (pUVar12 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_240 = (Timer *)0xffffffff;
    pUStack_3d0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar12,auVar21._0_12_,UStack_380.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar7 == (Player *)0x1) {
      pTVar18 = (Timer *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pPVar7 = (Player *)0x0;
      pUVar12 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar15 = (undefined *)0x0;
      if (pUVar12 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_240 = (Timer *)0xffffffff;
      UVar19 = UnityEngine.Transform::get_localScale(&UStack_380,pUVar12);
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)UStack_380.m_UnityRuntimeReferenceData.instanceID;
      uStack_3cc = 0x3fa66666;
      pPStack_3c8 = (Player *)0x0;
      auVar21._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_38c,UVar19,d,(void *)0x0);
      auVar21._12_4_ = extraout_s3_00;
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar12,auVar21._0_12_,apvStack_38c[0]);
    }
    puVar15 = (undefined *)0xffffffff;
    pTStack_240 = (Timer *)0xffffffff;
    pTVar18 = (Timer *)0x0;
    pUVar12 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      pTStack_240 = (Timer *)0xffffffff;
      pUStack_3d0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar12,auVar21._0_12_,pPStack_39c);
      asStack_390[0] = sStack_248;
      pTStack_240 = (Timer *)0xffffffff;
      pvVar14 = (void *)func_0x00e91990(*puStack_394,asStack_390);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar15 = (undefined *)0xffffffff;
      pTStack_240 = (Timer *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,(void *)*puStack_398,pvVar14,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar10,pSVar9,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      pTStack_240 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar9,(void *)0x0);
      iVar4 = *(int *)(iStack_24c + 0x10);
      pTStack_240 = (Timer *)0xffffffff;
      pPVar7 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar10,(void *)0x0);
      pTVar18 = (Timer *)0x0;
      if (iVar4 != 0) {
        pTStack_240 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_254,0x21,iVar4);
        pTStack_240 = (Timer *)0xffffffff;
        (*(code *)*puStack_250)(fStack_254,pPVar7,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_244);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_240 = (Timer *)puVar15;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_240 = pTVar18;
  func_0x00e899f0();
  pTStack_240 = (Timer *)0xffffffff;
  pTStack_1b0 = pTVar18;
  ppTStack_1ac = &pTStack_1b8;
  func_0x0014db34(pPVar7);
  pTStack_240 = (Timer *)0xffffffff;
  uVar27 = __Unwind_SjLj_Resume();
  puStack_3d4 = &UNK_0015ebd3;
  puStack_3dc = puVar15;
  iStack_3d8 = extraout_r1 << 4;
  if (*(int *)((int)uVar27 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3e4,0x16);
    iVar4 = (*(code *)*puStack_3e0)(uStack_3e4,(int)((ulonglong)uVar27 >> 0x20));
    return iVar4;
  }
  uVar27 = func_0x00e899f0();
  iStack_4b8 = (int)((ulonglong)uVar27 >> 0x20);
  uStack_3e8 = 0x15ebfb;
  ppiStack_464 = &piStack_3ec;
  puStack_45c = auStack_4c0;
  uVar17 = (uint)bRam0141d80c;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_0125a4a4;
  puStack_460 = &UNK_0015ed73;
  piStack_3ec = &iStack_3d8;
  __Unwind_SjLj_Register(auStack_484);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStack_480 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141d80c = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  pvVar14 = *(void **)((int)uVar27 + 0xc);
  if (pvVar14 == (void *)0x0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_49c,pvVar14);
    puStack_4bc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_480 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,(void *)*puStack_4bc);
      if (!bVar3) {
        iVar4 = 0x49;
        pPVar16 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_480 = 4;
      pPVar7 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_49c,(void *)*puStack_4b4);
      if (pPVar7 == (Player *)0x0) {
        uStack_480 = 1;
        pPVar7 = (Player *)func_0x00e899f0();
      }
      uStack_480 = 2;
      pPStack_4b0 = pPVar7;
      iVar4 = Player::GetUserID(pPVar7,(void *)0x0);
    } while (iVar4 != iStack_4b8);
    iVar4 = 0x4b;
    pPVar16 = pPStack_4b0;
LAB_0015eda4:
    pPVar7 = (Player *)0x0;
    uVar17 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar13 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      if ((iVar4 == 0x49) || (iVar4 != 0x4b)) {
        pPVar16 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_484);
      return (int)pPVar16;
    }
  }
  uStack_480 = uVar17;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_480 = 0xffffffff;
  func_0x0014db34(pPVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
