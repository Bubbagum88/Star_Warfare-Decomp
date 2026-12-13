// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t GameWorld__GetInGamePlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15975c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetInGamePlayerCount(GameWorld *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  PlayerState *pPVar6;
  int iVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  undefined1 *puVar10;
  ObjectPool *__this_00;
  UnityEngine_Transform *pUVar11;
  int iVar12;
  void *pvVar13;
  Timer *value;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined *puVar14;
  Player *pPVar15;
  Zergling *__this_01;
  uint uVar16;
  Timer *pTVar17;
  undefined4 unaff_r8;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar21;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar22;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar23;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar24;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar25;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_4b0 [4];
  undefined4 *puStack_4ac;
  int iStack_4a8;
  undefined4 *puStack_4a4;
  Player *pPStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  undefined1 auStack_474 [4];
  uint uStack_470;
  undefined *puStack_45c;
  undefined *puStack_458;
  int **ppiStack_454;
  undefined *puStack_450;
  undefined1 *puStack_44c;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined *puStack_3cc;
  int iStack_3c8;
  undefined *puStack_3c4;
  UnityEngine_Transform *pUStack_3c0;
  undefined4 uStack_3bc;
  Player *pPStack_3b8;
  Player *pPStack_3b4;
  undefined4 uStack_3a4;
  Player *pPStack_390;
  Player *pPStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  short asStack_380 [2];
  void *apvStack_37c [3];
  UnityEngine_Transform UStack_370;
  Player *apPStack_358 [4];
  UnityEngine_Transform *pUStack_348;
  undefined4 uStack_344;
  Player *pPStack_340;
  Player *apPStack_33c [3];
  Player *apPStack_330 [4];
  UnityEngine_Transform *pUStack_320;
  undefined4 uStack_31c;
  Player *pPStack_318;
  Player *apPStack_314 [3];
  short asStack_308 [2];
  AStarPathFinding *pAStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  float fStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  void *pvStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  float fStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  AStarPathFinding *pAStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  float fStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  float fStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  short sStack_238;
  undefined1 auStack_234 [4];
  Timer *pTStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  Timer **ppTStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  Timer *pTStack_1a8;
  undefined4 uStack_1a4;
  Timer *pTStack_1a0;
  Timer **ppTStack_19c;
  Player *pPStack_198;
  undefined4 *puStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  uint uStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  PlayerState *pPStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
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
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pPStack_d0;
  uVar16 = (uint)bRam0141d800;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a440;
  puStack_70 = &UNK_0015d913;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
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
    bRam0141d800 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (__this->remotePlayerList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,__this->remotePlayerList);
    puStack_c4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_cc = (int *)PTR_DAT_0127cc68;
    iStack_98 = 1;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar3) break;
      uStack_90 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,(void *)*puStack_c8);
      if (pPVar5 != (Player *)0x0) {
        uStack_90 = 1;
        pPVar6 = Player::get_State(pPVar5,(void *)0x0);
        iVar7 = *piStack_cc;
        if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
          pPStack_d0 = pPVar6;
          if (*(int *)(iVar7 + 0x60) == 0) {
            uStack_90 = 2;
            func_0x00e97f1c();
            iVar7 = *piStack_cc;
            pPVar6 = pPStack_d0;
          }
          else {
          }
        }
        if (pPVar6 != *(PlayerState **)(*(int *)(iVar7 + 0x50) + 0x20)) {
          iStack_98 = iStack_98 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar16 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iVar7 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar7;
    }
  }
  uStack_90 = uVar16;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_d8[0] = (int)((ulonglong)uVar26 >> 0x20) << 4;
  aiStack_d8[1] = 0x15d9e9;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pTStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125a454;
  puStack_140 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_164,&UNK_0015db79,__this->klass,__this->monitor);
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d804 = '\x01';
  }
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_180 = (void *)0x0;
  pPVar5 = *(Player **)((int)uVar26 + 8);
  if (pPVar5 != (Player *)0x0) {
    uStack_160 = 0xffffffff;
    bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
    pvVar13 = *(void **)((int)uVar26 + 0xc);
    if (pvVar13 != (void *)0x0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_180,pvVar13);
      pPStack_198 = (Player *)PTR_DAT_0127cacc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_168 = (uint)bVar3;
      while( true ) {
        uStack_160 = 3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_180,pPStack_198->klass);
        if (!bVar3) break;
        uStack_160 = 4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_180,(void *)*puStack_194);
        if (pPVar5 == (Player *)0x0) {
          uStack_160 = 1;
          pPVar5 = (Player *)func_0x00e899f0();
        }
        uStack_160 = 2;
        bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
        if (bVar3) {
          uStack_168 = uStack_168 + 1;
        }
      }
      unaff_r8 = 0;
      pvStack_190 = pvStack_180;
      uStack_18c = uStack_17c;
      uStack_188 = uStack_178;
      uStack_184 = uStack_174;
      uStack_160 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        uVar16 = uStack_168;
        __Unwind_SjLj_Unregister(auStack_164);
        return uVar16;
      }
    }
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_160 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  pPVar5 = (Player *)extraout_r2[1];
  pTStack_1a8 = (Timer *)((int)value << 4);
  iStack_23c = (int)value << 8;
  uStack_1a4 = 0x15dc4f;
  puStack_20c = (undefined1 *)&pUStack_3c0;
  puVar14 = (undefined *)0x141d808;
  sStack_238 = (short)*extraout_r2;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_0125a468;
  puStack_210 = &UNK_0015e4fd;
  ppTStack_214 = &pTStack_1a8;
  __Unwind_SjLj_Register(auStack_234);
  if (cVar2 == '\0') {
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    pTStack_230 = (Timer *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_254 = 0.0;
  fStack_274 = 0.0;
  pvStack_264 = (void *)0x0;
  uStack_284 = 0;
  pAStack_2a4 = (AStarPathFinding *)0x0;
  fStack_294 = 0.0;
  uStack_290 = uStack_2a0;
  uStack_28c = uStack_29c;
  uStack_288 = uStack_298;
  uStack_280 = uStack_2a0;
  uStack_27c = uStack_29c;
  uStack_278 = uStack_298;
  uStack_270 = uStack_2a0;
  uStack_26c = uStack_29c;
  uStack_268 = uStack_298;
  uStack_260 = uStack_2a0;
  uStack_25c = uStack_29c;
  uStack_258 = uStack_298;
  uStack_250 = uStack_2a0;
  uStack_24c = uStack_29c;
  uStack_248 = uStack_298;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_01 = (Zergling *)0x0;
  pTVar17 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_230 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_230 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_230 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_230 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_230 = (Timer *)0xffffffff;
    __this_01 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_230 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_01,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_230 = (Timer *)0xffffffff;
    uVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_01 = (Zergling *)uVar26;
    pTStack_230 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_01,(void *)((ulonglong)uVar26 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) != (Player *)0x0) {
      puVar14 = (undefined *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
      if (*(void **)(iStack_23c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_264,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x7;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_264,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x8;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pvStack_264,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x5;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      pvStack_2c4 = pvStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_23c + 0x24) = uVar4;
      *(short *)(iStack_23c + 0x28) = sStack_238;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case (Timer *)0x9:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_274,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0xb;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_274,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0xc;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_274,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x9;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0xa;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2d4 = fStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xa:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_254,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x3;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_254,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x4;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_254,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x1;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x2;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2b4 = fStack_254;
      uStack_2b0 = uStack_250;
      uStack_2ac = uStack_24c;
      uStack_2a8 = uStack_248;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xb:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0xf;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_284,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x10;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_284,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0xd;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0xe;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      uStack_2e4 = uStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&fStack_294,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x13;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_294,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x14;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_294,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x11;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x12;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      fStack_2f4 = fStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
      uVar4 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case (Timer *)0xe:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(Player **)(iStack_23c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_23c + 8),(void *)0x0);
    if (*(void **)(iStack_23c + 0xc) != (void *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pAStack_2a4,*(void **)(iStack_23c + 0xc));
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_230 = (Timer *)0x17;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pAStack_2a4,(void *)*puStack_384);
        if (!bVar3) break;
        pTStack_230 = (Timer *)0x18;
        pPVar5 = (Player *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&pAStack_2a4,(void *)*puStack_388);
        if (pPVar5 != (Player *)0x0) {
          pTStack_230 = (Timer *)0x15;
          pPStack_38c = pPVar5;
          bVar3 = Player::InPlayingState(pPVar5,(void *)0x0);
          if (bVar3) {
            pTStack_230 = (Timer *)0x16;
            Player::PlayTeleportAnimation(pPStack_38c,(void *)0x0);
          }
        }
      }
      pPVar5 = (Player *)0x0;
      pTVar17 = (Timer *)0xffffffff;
      pAStack_304 = pAStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      pTStack_230 = (Timer *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 == 0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_230 = (Timer *)0xffffffff;
      (*(code *)*puStack_240)(fStack_244);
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
  if (*(int *)(iStack_23c + 0x80) == 1) goto LAB_0015eb80;
  pTStack_230 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_01,(int)value,(void *)0x0);
  puStack_384 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_308[0] = sStack_238;
  pTStack_230 = (Timer *)0xffffffff;
  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_308);
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_388 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_230 = (Timer *)0xffffffff;
  pSVar8 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar13,(void *)0x0);
  pTStack_230 = (Timer *)0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar8,(void *)0x0);
  pTStack_230 = (Timer *)0xffffffff;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) goto LAB_0015eb80;
  if (pPStack_198 == (Player *)0x0) {
    puVar10 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar14 = *(undefined **)(iStack_23c + 0x34);
    if (puVar10 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar10 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar14 != (undefined *)0x0) {
      if (*(uint *)(puVar14 + 0xc) <= uVar16) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar17 = (Timer *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pPStack_38c = pPVar5;
      UnityEngine.Vector3::get_zero(apPStack_314,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_320,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UVar19 = UnityEngine.Quaternion::get_identity(apPStack_330,(void *)0x0);
      __this_00 = *(ObjectPool **)(puVar14 + uVar16 * 4 + 0x10);
      if (__this_00 != (ObjectPool *)0x0) {
        pPStack_390 = apPStack_314[0];
        pUStack_3c0 = pUStack_320;
        uStack_3bc = uStack_31c;
        pPStack_3b8 = pPStack_318;
        pPStack_3b4 = apPStack_330[0];
        pPVar5 = pPStack_318;
        uVar4 = extraout_s4_00;
        fVar21 = extraout_s5_00;
        uVar22 = extraout_s6_00;
        uVar23 = extraout_s7_00;
        uVar24 = extraout_s8_00;
        uVar25 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar10 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar14 = *(undefined **)(iStack_23c + 0x38);
    if (puVar10 < (undefined1 *)0x7) {
      uVar16 = *(uint *)(&UNK_01199580 + (int)puVar10 * 4);
    }
    else {
      uVar16 = 0;
    }
    if (puVar14 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar15 = pPVar5;
    pPStack_38c = pPVar5;
    if (*(uint *)(puVar14 + 0xc) <= uVar16) {
      pPVar15 = (Player *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar17 = (Timer *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_33c,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_348,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    UVar19 = UnityEngine.Quaternion::get_identity(apPStack_358,(void *)0x0);
    __this_00 = *(ObjectPool **)(puVar14 + uVar16 * 4 + 0x10);
    pPVar5 = pPVar15;
    if (__this_00 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_390 = apPStack_33c[0];
    pUStack_3c0 = pUStack_348;
    uStack_3bc = uStack_344;
    pPStack_3b8 = pPStack_340;
    pPStack_3b4 = apPStack_358[0];
    pPVar5 = apPStack_358[0];
    uVar4 = extraout_s4;
    fVar21 = extraout_s5;
    uVar22 = extraout_s6;
    uVar23 = extraout_s7;
    uVar24 = extraout_s8;
    uVar25 = extraout_s9;
code_r0x0015e686:
    pTStack_230 = (Timer *)0xffffffff;
    pTVar17 = (Timer *)0x0;
    uStack_3a4 = 0;
    UVar18.x = UVar19.w;
    UVar18.y = (float)uVar4;
    UVar18.z = fVar21;
    rotation.y = (float)uVar23;
    rotation.x = (float)uVar22;
    rotation.w = (float)uVar25;
    rotation.z = (float)uVar24;
    pUVar9 = ObjectPool::CreateObject(__this_00,UVar19._0_12_,UVar18,rotation,pPStack_390);
    puVar14 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_230 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar17 = (Timer *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar9,*(int *)(*(int *)(*(int *)puVar14 + 0x50) + 0xc),(void *)0x0);
    pPVar5 = pPStack_198;
    pTStack_230 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_01,SUB41(pPStack_198,0),(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_244,0xc,__this_01);
    pTStack_230 = (Timer *)0xffffffff;
    (*(code *)*puStack_240)(fStack_244,pUVar9);
    pTStack_230 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_01,sStack_238,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    pUVar11 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
    pTStack_230 = (Timer *)0xffffffff;
    auVar20._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_370.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    auVar20._12_4_ = extraout_s3;
    puVar14 = (undefined *)0x0;
    if (pUVar11 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
    pTStack_230 = (Timer *)0xffffffff;
    pUStack_3c0 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::set_localScale
              (pUVar11,auVar20._0_12_,UStack_370.m_UnityRuntimeReferenceData.cachedPtr);
    if (pPVar5 == (Player *)0x1) {
      pTVar17 = (Timer *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pPVar5 = (Player *)0x0;
      pUVar11 = Enemy::GetTransform((Enemy *)__this_01,(void *)0x0);
      puVar14 = (undefined *)0x0;
      if (pUVar11 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
      pTStack_230 = (Timer *)0xffffffff;
      UVar18 = UnityEngine.Transform::get_localScale(&UStack_370,pUVar11);
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)UStack_370.m_UnityRuntimeReferenceData.instanceID;
      uStack_3bc = 0x3fa66666;
      pPStack_3b8 = (Player *)0x0;
      auVar20._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_37c,UVar18,d,(void *)0x0);
      auVar20._12_4_ = extraout_s3_00;
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale(pUVar11,auVar20._0_12_,apvStack_37c[0]);
    }
    puVar14 = (undefined *)0xffffffff;
    pTStack_230 = (Timer *)0xffffffff;
    pTVar17 = (Timer *)0x0;
    pUVar11 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_Transform *)0x0) {
      pTStack_230 = (Timer *)0xffffffff;
      pUStack_3c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_position(pUVar11,auVar20._0_12_,pPStack_38c);
      asStack_380[0] = sStack_238;
      pTStack_230 = (Timer *)0xffffffff;
      pvVar13 = (void *)func_0x00e91990(*puStack_384,asStack_380);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar14 = (undefined *)0xffffffff;
      pTStack_230 = (Timer *)0xffffffff;
      pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_388,pvVar13,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      UnityEngine.Object::set_name((UnityEngine_Object *)pUVar9,pSVar8,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      pTStack_230 = (Timer *)0xffffffff;
      Enemy::set_EnemyName((Enemy *)__this_01,pSVar8,(void *)0x0);
      iVar7 = *(int *)(iStack_23c + 0x10);
      pTStack_230 = (Timer *)0xffffffff;
      pPVar5 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
      pTVar17 = (Timer *)0x0;
      if (iVar7 != 0) {
        pTStack_230 = (Timer *)0xffffffff;
        func_0x00e97d5c(&fStack_244,0x21,iVar7);
        pTStack_230 = (Timer *)0xffffffff;
        (*(code *)*puStack_240)(fStack_244,pPVar5,__this_01);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_234);
        return (int)__this_01;
      }
    }
  }
code_r0x0015eba8:
  pTStack_230 = (Timer *)puVar14;
  func_0x00e899f0();
code_r0x0015ebae:
  pTStack_230 = pTVar17;
  func_0x00e899f0();
  pTStack_230 = (Timer *)0xffffffff;
  pTStack_1a0 = pTVar17;
  ppTStack_19c = &pTStack_1a8;
  func_0x0014db34(pPVar5);
  pTStack_230 = (Timer *)0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  puStack_3c4 = &UNK_0015ebd3;
  puStack_3cc = puVar14;
  iStack_3c8 = extraout_r1 << 4;
  if (*(int *)((int)uVar26 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3d4,0x16);
    iVar7 = (*(code *)*puStack_3d0)(uStack_3d4,(int)((ulonglong)uVar26 >> 0x20));
    return iVar7;
  }
  uVar26 = func_0x00e899f0();
  iStack_4a8 = (int)((ulonglong)uVar26 >> 0x20);
  uStack_3d8 = 0x15ebfb;
  ppiStack_454 = &piStack_3dc;
  puStack_44c = auStack_4b0;
  uVar16 = (uint)bRam0141d80c;
  puStack_45c = PTR____gxx_personality_sj0_0127c070;
  puStack_458 = &UNK_0125a4a4;
  puStack_450 = &UNK_0015ed73;
  piStack_3dc = &iStack_3c8;
  __Unwind_SjLj_Register(auStack_474);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_470 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_480 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48c = 0;
  pvVar13 = *(void **)((int)uVar26 + 0xc);
  if (pvVar13 == (void *)0x0) {
    uStack_470 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_470 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_48c,pvVar13);
    puStack_4ac = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4a4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_470 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_48c,(void *)*puStack_4ac);
      if (!bVar3) {
        iVar7 = 0x49;
        pPVar15 = (Player *)0x0;
        goto LAB_0015eda4;
      }
      uStack_470 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_48c,(void *)*puStack_4a4);
      if (pPVar5 == (Player *)0x0) {
        uStack_470 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      uStack_470 = 2;
      pPStack_4a0 = pPVar5;
      iVar7 = Player::GetUserID(pPVar5,(void *)0x0);
    } while (iVar7 != iStack_4a8);
    iVar7 = 0x4b;
    pPVar15 = pPStack_4a0;
LAB_0015eda4:
    pPVar5 = (Player *)0x0;
    uVar16 = 0xffffffff;
    uStack_49c = uStack_48c;
    uStack_498 = uStack_488;
    uStack_494 = uStack_484;
    uStack_490 = uStack_480;
    uStack_470 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_470 = 0xffffffff;
      func_0x00e97d9c(&uStack_47c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_470 = 0xffffffff;
      (*(code *)*puStack_478)(uStack_47c);
      if ((iVar7 == 0x49) || (iVar7 != 0x4b)) {
        pPVar15 = (Player *)0x0;
      }
      __Unwind_SjLj_Unregister(auStack_474);
      return (int)pPVar15;
    }
  }
  uStack_470 = uVar16;
  func_0x00e899f0();
  uStack_470 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_470 = 0xffffffff;
  func_0x0014db34(pPVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
